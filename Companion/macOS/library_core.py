# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'library_core.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Library management for lumaXMB: albums, movies, photos, games and their artwork, placed exactly where\nthe app looks (src/media.c, media_library.h, worker.c, cover_art.c, media_cover_worker.h, scan_roots.h).\n\nWhere the app scans\n  ux0:/data/lumaXMB/media/music/<Artist>/<Album>/   albums: a folder of tracks; the artist is the album\'s\n                                                    parent folder (Albums, music, Playlists -> Unknown Artist)\n  ux0:/data/lumaXMB/media/video/<Title (Year)>.mp4  movies (MP4 only), ux0:/data/lumaXMB/media/photos/...\n  ux0:/music, ux0:/picture                          the system folders, also scanned\n  ux0:/app/<TITLEID>                                Vita titles; ux0:/pspemu/PSP/GAME/<dir>/EBOOT.PBP and\n                                                    ux0:/pspemu/ISO/*.iso|.cso PSP and PS1 titles\n  ux0:/data/lumaXMB/library-roots.txt               extra roots, one \"<kind>\\t<path>\" per line\n                                                    (0 photos, 1 music, 2 video, 3 PSP games)\nSupported files  music .mp3 .flac .m4a .aac .wav   video .mp4   photos .png .jpg .jpeg\n\nArtwork\n  Albums and movies: a sidecar image next to the media is what the app prefers (media_art_source.h):\n  for an album folder \"cover.png\"; for a movie \"<same stem>.png\". The app caches it itself under\n  ux0:/data/lumaXMB/covers/M<hash>.png. Online: the same sources the app uses, MusicBrainz + Cover Art\n  Archive for albums, TMDB (needs the user\'s own key) for movies.\n  Games: ux0:/data/lumaXMB/covers/<id>.png, id = TITLEID for Vita titles, \"P\" + FNV-1a of the file path\n  for PSP/PS1 titles; online from the hexflow-covers repository, the app\'s own source.\n\nEvery write goes through the verified transport (.part, read-back, rename). Network access is only the\nimage and search requests named above, and only when asked."""
from __future__ import annotations
import io
import json
import re
import struct
import time
import urllib.parse
import urllib.request
from pathlib import Path
from PIL import Image
import companion_core
DATA = 'ux0:/data/lumaXMB'
MEDIA = DATA + '/media'
MUSIC_ROOTS = (MEDIA + '/music', 'ux0:/music')
VIDEO_ROOTS = (MEDIA + '/video',)
PHOTO_ROOTS = (MEDIA + '/photos', 'ux0:/picture')
COVERS = DATA + '/covers'
ROOTS_FILE = DATA + '/library-roots.txt'
TMDB_KEY_FILE = DATA + '/artwork/tmdb-key.txt'
KINDS = {0: 'photos', 1: 'music', 2: 'video', 3: 'PSP games'}
MUSIC_EXT = ('.mp3', '.flac', '.m4a', '.aac', '.wav')
VIDEO_EXT = ('.mp4',)
PHOTO_EXT = ('.png', '.jpg', '.jpeg')
ART_EXT = ('.png', '.jpg', '.jpeg')
USER_AGENT = 'lumaXMB-Companion/2.0 (PlayStation Vita personal media library; desktop companion)'
HEXFLOW = 'https://raw.githubusercontent.com/jimbob4000/hexflow-covers/main/Covers/{platform}/{remote}.png'
COVER_MAX = 600
def is_kind(name: str, kind: str) -> bool:
    low = name.lower()
    return low.endswith({'music': MUSIC_EXT, 'video': VIDEO_EXT, 'photos': PHOTO_EXT}[kind])
def safe_name(name: str, fallback='Untitled') -> str:
    """A folder or file name the Vita\'s FAT storage and the app\'s path rules accept."""
    name = re.sub('[\\\\/:*?\"<>|\\x00-\\x1f]', ' ', name).strip(' .')
    name = re.sub('\\s+', ' ', name)
    return name[:100] or fallback
def valid_root(path: str) -> bool:
    """scan_root_path() in scan_roots.h."""
    if not path or len(path) >= 512 or (not path.startswith(('ux0:/', 'uma0:/', 'imc0:/', 'xmc0:/'))) or (len(path) < 6):
        return False
    else:
        if any((ord(c) < 32 or c == '\\' for c in path)) or ':' in path[5:] or ('/../' in path) or ('/./' in path) or ('//' in path):
            return False
        else:
            if path.endswith('/..') or path.endswith('/.'):
                return False
            else:
                return True
def fnv1a(text: str, seed: int=2166136261) -> int:
    h = seed
    for b in text.encode('utf-8'):
        h = (h ^ b) * 16777619 & 4294967295
    return h
def media_cover_id(path: str, kind: int) -> str:
    """cover_media_key(): the app\'s cache name for a media item (kind 0 photo, 1 music, 2 video)."""
    return 'M%08X' % fnv1a(path, 2166136261 ^ kind)
def read_roots(target):
    """[(kind, path)] from library-roots.txt (or its .bak), as scan_roots_load() keeps them."""
    for remote in [ROOTS_FILE, ROOTS_FILE + '.bak']:
        if target.exists(remote):
            rows = []
            for line in target.read(remote, 65536).decode('utf-8', 'replace').replace('\r', '').split('\n'):
                if len(line) > 2 and line[0] in '0123' and (line[1] == '\t') and valid_root(line[2:]):
                                row = (int(line[0]), line[2:].rstrip('/'))
                                if row not in rows and len(rows) < 8:
                                        rows.append(row)
            return rows
    return []
def write_roots(target, rows):
    """Save roots the way the app does: previous file kept as .bak, new file verified by read-back."""
    rows = [(int(k), p.rstrip('/')) for k, p in rows]
    if len(rows) > 8:
        raise ValueError('lumaXMB keeps at most 8 extra library folders')
    else:
        for k, p in rows:
            if k not in KINDS or not valid_root(p):
                raise ValueError(f'Not a usable library folder: {p}')
        if target.exists(ROOTS_FILE):
            target.put_bytes(target.read(ROOTS_FILE, 65536), ROOTS_FILE + '.bak')
        target.put_bytes(''.join((f'{k}\t{p}\n' for k, p in rows)).encode('utf-8'), ROOTS_FILE)
        return rows
def _text(data: bytes, encoding: int) -> str:
    try:
        if encoding == 0:
            return data.decode('latin-1').strip('\x00').strip()
        else:
            if encoding == 1:
                return data.decode('utf-16').strip('\x00').strip()
            else:
                if encoding == 2:
                    return data.decode('utf-16-be').strip('\x00').strip()
                else:
                    return data.decode('utf-8', 'replace').strip('\x00').strip()
    except UnicodeDecodeError:
        return ''
def id3_tags(buf: bytes) -> dict:
    """ID3v2.3/2.4 text frames from the start of an MP3: artist, albumartist, album, title, date."""
    # ***<module>.id3_tags: Failure: Different control flow
    out = {}
    if len(buf) < 10 or buf[:3] != b'ID3':
        return out
    else:
        major = buf[3]
        size = buf[6] << 21 | buf[7] << 14 | buf[8] << 7 | buf[9]
        pos, end = (10, min(len(buf), 10 + size))
        if buf[5] & 64:
            ext = struct.unpack('>I', buf[10:14])[0]
            if major == 4:
                ext = buf[10] << 21 | buf[11] << 14 | buf[12] << 7 | buf[13]
            pos += ext if major == 4 else ext + 4
        names = {'TPE1': 'artist', 'TPE2': 'albumartist', 'TALB': 'album', 'TIT2': 'title', 'TDRC': 'date', 'TYER': 'date'}
        while pos + 10 <= end:
            fid = buf[pos:pos + 4]
            if not fid.strip(b'\x00') or not all((65 <= c <= 90 or 48 <= c <= 57 for c in fid)):
                return out
            if major == 4:
                fsize = buf[pos + 4] << 21 | buf[pos + 5] << 14 | buf[pos + 6] << 7 | buf[pos + 7]
            else:
                fsize = struct.unpack('>I', buf[pos + 4:pos + 8])[0]
            body = buf[pos + 10:pos + 10 + fsize]
            pos += 10 + fsize
            key = names.get(fid.decode('ascii'))
            if key and body and (key not in out):
                value = _text(body[1:], body[0])
                if value:
                    out[key] = value[:4] if key == 'date' else value
        return out
def flac_tags(buf: bytes) -> dict:
    out = {}
    if len(buf) < 8 or buf[:4] != b'fLaC':
        return out
    pos = 4
    while pos + 4 <= len(buf):
        head = buf[pos]
        last, kind = (head & 128, head & 127)
        length = int.from_bytes(buf[pos + 1:pos + 4], 'big')
        block = buf[pos + 4:pos + 4 + length]
        if kind == 4 and len(block) >= 8:
            p = 0
            vendor = struct.unpack('<I', block[p:p + 4])[0]
            p += 4 + vendor
            if p + 4 <= len(block):
                count = struct.unpack('<I', block[p:p + 4])[0]
                p += 4
                for _ in range(min(count, 256)):
                    if p + 4 > len(block):
                        return out
                    n = struct.unpack('<I', block[p:p + 4])[0]
                    p += 4
                    item = block[p:p + n].decode('utf-8', 'replace')
                    p += n
                    k, _, v = item.partition('=')
                    k = k.upper()
                    if k in ['ARTIST', 'ALBUMARTIST', 'ALBUM', 'TITLE', 'DATE'] and v.strip() and (k.lower() not in out):
                        out[k.lower()] = v.strip()[:4] if k == 'DATE' else v.strip()
            return out
        if last or (length == 0 and kind != 4):
            return out
        pos += 4 + length
    return out
def m4a_tags(buf: bytes) -> dict:
    """iTunes-style metadata when the moov atom is near the start of the file."""
    out = {}
    names = {b'\xa9ART': 'artist', b'aART': 'albumartist', b'\xa9alb': 'album', b'\xa9nam': 'title', b'\xa9day': 'date'}
    def walk(start, end, path):
        pos = start
        while pos + 8 <= end:
            size, kind = struct.unpack('>I4s', buf[pos:pos + 8])
            if size == 1:
                size = struct.unpack('>Q', buf[pos + 8:pos + 16])[0]
            if size < 8:
                return
            inner = pos + 8
            if kind == b'meta':
                inner += 4
            if kind in (b'moov', b'udta', b'meta', b'ilst') and path + [kind] != [b'moov', b'udta', b'meta', b'ilst', None]:
                walk(inner, min(end, pos + size), path + [kind])
            elif path[(-1):] == [b'ilst'] and kind in names:
                p = inner
                while p + 16 <= min(end, pos + size):
                    dsize, dkind = struct.unpack('>I4s', buf[p:p + 8])
                    if dkind == b'data' and dsize >= 16:
                        value = buf[p + 16:p + dsize].decode('utf-8', 'replace').strip()
                        if value and names[kind] not in out:
                            out[names[kind]] = value[:4] if names[kind] == 'date' else value
                        break
                    p += max(8, dsize)
            pos += size
    walk(0, len(buf), [])
    return out
def read_tags(buf: bytes, name: str) -> dict:
    low = name.lower()
    if low.endswith('.mp3'):
        return id3_tags(buf)
    else:
        if low.endswith('.flac'):
            return flac_tags(buf)
        else:
            if low.endswith(('.m4a', '.aac')):
                return m4a_tags(buf)
            else:
                return {}
def album_identity(folder_name: str, parent_name: str, tags: dict) -> tuple:
    """(artist, album) the way the app labels an album: folder names, tags when present."""
    artist = 'Unknown Artist' if parent_name.lower() in ['albums', 'music', 'playlists', ''] else parent_name
    album = folder_name
    if tags.get('album'):
        album = tags['album']
    if tags.get('albumartist') or tags.get('artist'):
        artist = tags.get('albumartist') or tags['artist']
    return (artist, album)
def entries(target, folder):
    """(name, size, is_dir) rows of one listing; a missing or unreadable folder is empty."""
    try:
        return target.listdir_ex(folder)
    except Exception:
        return []
def _walk_music(target, root, depth, out, limit):
    rows = entries(target, root)
    if not rows:
        return
    else:
        names = [n for n, _, _ in rows]
        tracks = [n for n, _, d in rows if not d and is_kind(n, 'music')]
        art = [n for n, _, d in rows if not d and n.lower().endswith(ART_EXT)]
        if tracks:
            parent = root.rsplit('/', 1)[0].rsplit('/', 1)[(-1)]
            folder = root.rsplit('/', 1)[(-1)]
            artist, album = album_identity(folder, parent, {})
            out.append(dict(kind='album', remote=root, name=album, artist=artist, tracks=sorted(tracks), art=sorted(art), cover_id=media_cover_id(root, 1)))
        if depth >= 4 or len(out) >= limit:
            return None
        else:
            for n, _, d in rows:
                if not d:
                    continue
                else:
                    if n.startswith('.'):
                        continue
                    else:
                        _walk_music(target, f'{root}/{n}', depth + 1, out, limit)
            del names
def _walk_video(target, root, depth, out):
    rows = entries(target, root)
    art = {n.rsplit('.', 1)[0].lower(): n for n, _, d in rows if not d and n.lower().endswith(ART_EXT)}
    for n, size, d in rows:
        if n.startswith('.'):
            continue
        else:
            child = f'{root}/{n}'
            if not d and is_kind(n, 'video'):
                stem = n.rsplit('.', 1)[0]
                out.append(dict(kind='movie', remote=child, name=stem, folder=root, art=art.get(stem.lower()), size=size, cover_id=media_cover_id(child, 2)))
            else:
                if d and depth < 3:
                        _walk_video(target, child, depth + 1, out)
def list_games(target, cache=None):
    """Vita titles from ux0:/app and PSP/PS1 titles from the PSP folders, with cover status. One listing
    per folder; Vita titles are read from param.sfo once and remembered in cache["titles"]; PSP disc ids
    (which need partial reads of the image) are resolved later by resolve_disc, on demand."""
    cache = cache if cache is not None else {}
    titles = cache.setdefault('titles', {})
    covers = {n for n, _, d in entries(target, COVERS) if not d}
    games = []
    for tid, _, d in entries(target, 'ux0:/app'):
        if not d or len(tid) != 9 or (not tid.isalnum()) or (not tid.isupper() and (not tid.isdigit())):
            continue
        name = titles.get(tid)
        if name is None:
            try:
                meta = companion_core.sfo_strings(target.read(f'ux0:/app/{tid}/sce_sys/param.sfo', 65536))
            except Exception:
                continue
            name = titles[tid] = meta.get('TITLE', tid) or tid
        games.append(dict(kind='game', id=tid, remote=tid, platform='PSVita', name=name, pending=False, icon=f'ux0:/app/{tid}/sce_sys/icon0.png', cover=f'{COVERS}/{tid}.png'))
    discs = cache.setdefault('discs', {})
    for root in ['ux0:/pspemu/PSP/GAME', 'ux0:/pspemu/ISO']:
        for n, size, d in entries(target, root):
            path = f'{root}/{n}'
            if root.endswith('GAME') and d:
                games.append(psp_entry(f'{path}/EBOOT.PBP', n, discs))
            elif not d and n.lower().endswith(('.iso', '.cso')):
                games.append(psp_entry(path, n.rsplit('.', 1)[0], discs))
    for g in games:
        g['has_cover'] = g['cover'].rsplit('/', 1)[1] in covers
    return games
def psp_entry(path, name, discs):
    gid = 'P%08X' % fnv1a(path)
    known = discs.get(path)
    disc, ps1 = (known[0], bool(known[1])) if known else ('', False)
    return dict(kind='game', id=gid, remote=disc, platform='PS1' if ps1 else 'PSP', name=name, path=path, pending=(known is None), icon=None, cover=f'{COVERS}/{gid}.png', note='' if disc else ('disc id read when you ask for its cover' if known is None else 'no disc id readable (CSO or unusual image): use an image file'))
def resolve_disc(target, game, cache=None):
    """Read a PSP/PS1 title\'s disc id from its EBOOT.PBP or ISO (a few partial reads) and remember it."""
    if game.get('kind') != 'game' or not game.get('path') or (not game.get('pending')):
        return game
    else:
        discs = (cache if cache is not None else {}).setdefault('discs', {})
        path = game['path']
        try:
            disc, ps1 = pbp_disc_id(target, path) if path.upper().endswith('EBOOT.PBP') else iso_disc_id(target, path) if path.lower().endswith('.iso') else ('', False)
        except Exception:
            disc, ps1 = ('', False)
        discs[path] = [disc, ps1]
        game.update(remote=disc, platform='PS1' if ps1 else 'PSP', pending=False, note='' if disc else 'no disc id readable (CSO or unusual image): use an image file')
        return game
def sfo_disc(data: bytes):
    try:
        meta = companion_core.sfo_strings(data)
    except Exception:
        return ('', False)
    disc = ''.join((c for c in meta.get('DISC_ID', '') if c != '-'))[:15]
    if len(disc) != 9 or not all((c.isupper() or c.isdigit() for c in disc)):
        disc = ''
    return (disc, meta.get('CATEGORY', '') == 'ME')
def pbp_disc_id(target, eboot):
    head = target.peek(eboot, 40)
    if len(head) < 40 or head[:4] != b'\x00PBP':
        return ('', False)
    offsets = struct.unpack('<8I', head[8:40])
    size = offsets[1] - offsets[0]
    if not 0 < size <= 65536:
        return ('', False)
    return sfo_disc(target.peek(eboot, size, offsets[0]))
def iso_disc_id(target, iso):
    """PARAM.SFO out of a plain ISO 9660 image: PVD at sector 16, root directory, PSP_GAME/PARAM.SFO."""
    try:
        pvd = target.peek(iso, 2048, 32768)
        if pvd[1:6] != b'CD001':
            return ('', False)
        root_lba, root_size = (struct.unpack('<I', pvd[158:162])[0], struct.unpack('<I', pvd[166:170])[0])
        def entries(lba, size):
            data = target.peek(iso, min(size, 65536), lba * 2048)
            pos, found = (0, {})
            while pos + 33 < len(data):
                length = data[pos]
                if not length:
                    pos = (pos // 2048 + 1) * 2048
                    continue
                extent = struct.unpack('<I', data[pos + 2:pos + 6])[0]
                esize = struct.unpack('<I', data[pos + 10:pos + 14])[0]
                flags = data[pos + 25]
                nlen = data[pos + 32]
                name = data[pos + 33:pos + 33 + nlen].decode('ascii', 'replace').split(';')[0].upper()
                found[name] = (extent, esize, bool(flags & 2))
                pos += length
            return found
        game = entries(root_lba, root_size).get('PSP_GAME')
        if not game or not game[2]:
            return ('', False)
        sfo = entries(game[0], game[1]).get('PARAM.SFO')
        if sfo and (not sfo[2]):
            if not 0 < sfo[1] <= 65536:
                return ('', False)
            return sfo_disc(target.peek(iso, sfo[1], sfo[0] * 2048))
        return ('', False)
    except Exception:
        return ('', False)
def list_library(target, roots=None, cache=None):
    """dict(albums, movies, photos, games, roots) for the connected Vita. cache (a dict the caller keeps\n    between runs) spares the Vita re-reading title names and disc ids it already gave."""
    roots = read_roots(target) if roots is None else roots
    albums, movies, photos = ([], [], [])
    for root in list(MUSIC_ROOTS) + [p for k, p in roots if k == 1]:
        _walk_music(target, root, 0, albums, 400)
    for root in list(VIDEO_ROOTS) + [p for k, p in roots if k == 2]:
        _walk_video(target, root, 0, movies)
    for root in list(PHOTO_ROOTS) + [p for k, p in roots if k == 0]:
        for n, _, d in entries(target, root):
            if not d:
                continue
            else:
                if n.startswith('.'):
                    continue
                else:
                    child = f'{root}/{n}'
                    count = sum((1 for m, _, sub in entries(target, child) if not sub and is_kind(m, 'photos')))
                    photos.append(dict(kind='photos', remote=child, name=n, count=count))
    seen, unique = (set(), [])
    for a in albums:
        if a['remote'].lower() not in seen:
            seen.add(a['remote'].lower())
            unique.append(a)
    return dict(albums=unique, movies=movies, photos=photos, games=list_games(target, cache), roots=roots)
def album_tags_on_vita(target, album):
    """Tags from the first track\'s header (a small partial read), to label and search an album properly."""
    for n in album['tracks'][:2]:
        try:
            tags = read_tags(target.peek(f"{album['remote']}/{n}", 262144), n)
        except Exception:
            tags = {}
        if tags:
            return tags
    return {}
def plan_album(folder: Path):
    """What one local album folder would become on the Vita: (artist, album, tracks, art, skipped)."""
    folder = Path(folder)
    files = sorted((p for p in folder.iterdir() if p.is_file()))
    tracks = [p for p in files if is_kind(p.name, 'music')]
    art = [p for p in files if p.suffix.lower() in ART_EXT]
    skipped = [p.name for p in files if p not in tracks and p not in art]
    tags = {}
    for p in tracks[:3]:
        with p.open('rb') as f:
            tags = read_tags(f.read(2097152), p.name)
        if tags:
            break
    artist, album = album_identity(folder.name, folder.parent.name, tags)
    return dict(artist=safe_name(artist, 'Unknown Artist'), album=safe_name(album, folder.name), tracks=tracks, art=art, skipped=skipped, tags=tags, source=str(folder))
def plan_music(folder: Path):
    """One album, or every album folder under an artist folder."""
    folder = Path(folder)
    if any((is_kind(p.name, 'music') for p in folder.iterdir() if p.is_file())):
        return [plan_album(folder)]
    else:
        plans = []
        for sub in sorted((p for p in folder.iterdir() if p.is_dir())):
            if any((is_kind(p.name, 'music') for p in sub.iterdir() if p.is_file())):
                plans.append(plan_album(sub))
        return plans
def copy_files(target, pairs, progress=lambda done, total: None, status=lambda s: None, replace=False):
    """Verified copies of [(local Path, remote)]: files already there with the same size are skipped\n    unless replace. Returns (copied, skipped)."""
    total = sum((p.stat().st_size for p, _ in pairs)) or 1
    moved, copied, skipped = (0, [], [])
    for local, remote in pairs:
        size = local.stat().st_size
        if not replace and target.size_of(remote) == size:
            skipped.append(remote)
            moved += size
            progress(moved, total)
        else:
            status(f'Copying {local.name}…')
            def step(n):
                nonlocal moved
                moved += n
                progress(min(moved, total), total)
            target.put_file(local, remote, step)
            copied.append(remote)
    return (copied, skipped)
def add_album(target, plan, progress=lambda d, t: None, status=lambda s: None, replace=False):
    dest = f"{MEDIA}/music/{plan['artist']}/{plan['album']}"
    pairs = [(p, f'{dest}/{safe_name(p.name, p.name)}') for p in plan['tracks'] + plan['art']]
    copied, skipped = copy_files(target, pairs, progress, status, replace)
    return dict(remote=dest, copied=copied, skipped=skipped, not_supported=plan['skipped'])
def add_movies(target, files, progress=lambda d, t: None, status=lambda s: None, replace=False):
    pairs, not_supported = ([], [])
    for f in files:
        f = Path(f)
        if not is_kind(f.name, 'video'):
            not_supported.append(f.name)
            continue
        else:
            pairs.append((f, f'{MEDIA}/video/{safe_name(f.stem, f.stem)}{f.suffix.lower()}'))
            for ext in ART_EXT:
                side = f.with_suffix(ext)
                if side.is_file():
                    pairs.append((side, f'{MEDIA}/video/{safe_name(f.stem, f.stem)}{ext}'))
                    break
    copied, skipped = copy_files(target, pairs, progress, status, replace)
    return dict(remote=f'{MEDIA}/video', copied=copied, skipped=skipped, not_supported=not_supported)
def add_photos(target, folder, progress=lambda d, t: None, status=lambda s: None, replace=False):
    # ***<module>.add_photos: Failure: Different bytecode
    folder = Path(folder)
    files = sorted((p for p in folder.iterdir() if p.is_file() and is_kind(p.name, 'photos')))
    not_supported = [p.name for p in folder.iterdir() if p.is_file() and (not is_kind(p.name, 'photos'))]
    dest = f'{MEDIA}/photos/{safe_name(folder.name)}'
    copied, skipped = copy_files(target, [(p, f'{dest}/{safe_name(p.name, p.name)}') for p in files], progress, status, replace)
    return dict(remote=dest, copied=copied, skipped=skipped, not_supported=not_supported)
def ssl_context():
    """The default context; if the environment points certificate variables (SSL_CERT_FILE, SSL_CERT_DIR,\n    REQUESTS_CA_BUNDLE) at files that do not exist on this PC, they are dropped and the system store is\n    used, instead of every artwork request failing with \'No such file or directory\'."""
    import os
    import ssl
    try:
        return ssl.create_default_context()
    except FileNotFoundError as error:
        raise OSError(f'This build cannot start TLS: a certificate file the interpreter expects is missing ({error}). Reinstall the companion from a fresh build.')
    except OSError:
        for name in ['SSL_CERT_FILE', 'SSL_CERT_DIR', 'REQUESTS_CA_BUNDLE', 'CURL_CA_BUNDLE']:
            os.environ.pop(name, None)
        return ssl.create_default_context()
def http_get(url, timeout=15, accept=None):
    """GET with the companion's user agent; None on 404, OSError on failure."""
    req = urllib.request.Request(url, headers={'User-Agent': USER_AGENT, 'Accept': accept or '*/*'})
    try:
        opener = urllib.request.build_opener(urllib.request.HTTPSHandler(context=ssl_context()))
        with opener.open(req, timeout=timeout) as r:
            data = r.read(4194304)
            if r.status != 200:
                return None
            return data
    except urllib.error.HTTPError as error:
        if error.code == 404:
            return None
        if error.code == 401:
            raise OSError('TMDB rejected the key (HTTP 401). Use the 32-character API key (v3 auth) from your TMDB account settings, not the long read access token.')
        raise OSError(f'HTTP {error.code} from {urllib.parse.urlparse(url).netloc}')
    except urllib.error.URLError as error:
        raise OSError(f'Could not reach {urllib.parse.urlparse(url).netloc}: {error.reason}')
def cover_png(data: bytes, portrait=False) -> bytes:
    """Any image the PC can read, as a PNG the app accepts (<= 1024 px); covers keep their proportions."""
    with Image.open(io.BytesIO(data)) as im:
        im = im.convert('RGBA' if im.mode in ['RGBA', 'LA', 'P'] else 'RGB')
        scale = min(1.0, COVER_MAX / max(im.width, im.height))
        if scale < 1.0:
            im = im.resize((max(1, int(im.width * scale)), max(1, int(im.height * scale))), Image.Resampling.LANCZOS)
        out = io.BytesIO()
        im.save(out, format='PNG', optimize=True)
        return out.getvalue()
def normalize(s: str) -> str:
    return ''.join((c for c in s.lower() if c.isalnum() or ord(c) >= 128))
def find_album_cover(artist, album, get=http_get, pause=1.1):
    """MusicBrainz release search with exact title and artist credit, then the Cover Art Archive front\n    image, as media_cover_remote() does. Returns PNG bytes or None."""
    if not artist or not album or artist == 'Unknown Artist':
        return None
    else:
        query = urllib.parse.quote(f'release:\"{album}\" AND artist:\"{artist}\"')
        data = get(f'https://musicbrainz.org/ws/2/release/?fmt=json&limit=12&query={query}', accept='application/json')
        if not data:
            return
        else:
            try:
                releases = json.loads(data).get('releases', [])
            except ValueError:
                return None
            for rel in releases:
                if normalize(rel.get('title', '')) != normalize(album):
                    continue
                else:
                    credits = rel.get('artist-credit', [])
                    if not any((normalize(c.get('name', '')) == normalize(artist) or normalize(c.get('artist', {}).get('name', '')) == normalize(artist) for c in credits)):
                        continue
                    else:
                        if rel.get('cover-art-archive', {}).get('front') is False:
                            continue
                        else:
                            mbid = rel.get('id', '')
                            if not re.fullmatch('[0-9a-f-]{36}', mbid):
                                continue
                            else:
                                time.sleep(pause)
                                image = get(f'https://coverartarchive.org/release/{mbid}/front-250', accept='image/*')
                                if not image:
                                    continue
                                else:
                                    return cover_png(image)
            return None
def movie_title_year(name: str):
    """artwork_movie_title(): the title with a trailing year removed, and that year."""
    title = re.sub('\\.(mp4|mkv)$', '', name, flags=re.I)
    year = 0
    m = re.search('(?:^|[ ._(\\[])((?:1[89]|20)\\d\\d)(?=$|[ ._)\\]])', title)
    if m and 1888 <= int(m.group(1)) <= 2099:
            year = int(m.group(1))
            title = title[:m.start(1)]
    title = title.replace('.', ' ').replace('_', ' ').rstrip(' ([-')
    return (title.strip(), year)
def find_movie_poster(name, key, get=http_get):
    """TMDB search with the user\'s own key (32 hex), exact title and year as the app requires; w342 poster."""
    if not re.fullmatch('[0-9a-f]{32}', key or ''):
        raise ValueError('Movie posters need your own TMDB API key (32 hex characters), as in lumaXMB\'s Movie artwork access')
    else:
        title, year = movie_title_year(name)
        data = get(f'https://api.themoviedb.org/3/search/movie?api_key={key}&query={urllib.parse.quote(title)}&include_adult=false', accept='application/json')
        if not data:
            return
        else:
            try:
                rows = json.loads(data).get('results', [])
            except ValueError:
                return
            matches = [r for r in rows if normalize(r.get('title', '')) == normalize(title) and (not year or str(r.get('release_date', ''))[:4] == str(year))]
            posters = [r.get('poster_path', '') for r in matches if re.fullmatch('/[A-Za-z0-9.]{5,127}', r.get('poster_path', '') or '')]
            if len(matches) != 1 or not posters:
                return None
            else:
                image = get(f'https://image.tmdb.org/t/p/w342{posters[0]}', accept='image/*')
                return cover_png(image) if image else None
def find_game_cover(platform, remote, get=http_get):
    if not remote or len(remote) != 9:
        return None
    else:
        image = get(HEXFLOW.format(platform=platform, remote=remote), accept='image/png')
        return cover_png(image) if image else None
def apply_album_cover(target, album, png: bytes):
    remote = f"{album['remote']}/cover.png"
    target.put_bytes(png, remote)
    return remote
def apply_movie_cover(target, movie, png: bytes):
    remote = f"{movie['folder']}/{movie['name']}.png"
    target.put_bytes(png, remote)
    return remote
def apply_game_cover(target, game, png: bytes):
    target.put_bytes(png, game['cover'])
    return game['cover']
PSP_ROOTS = ('ux0:/pspemu/PSP/GAME', 'ux0:/pspemu/ISO')
def deletable(remote: str, roots=()) -> bool:
    """Only things inside the library folders the app scans (music, video, photos, the PSP folders and the\n    extra library roots) may be deleted, and never a root itself."""
    # ***<module>.deletable: Failure: Different control flow
    bases = list(MUSIC_ROOTS) + list(VIDEO_ROOTS) + list(PHOTO_ROOTS) + list(PSP_ROOTS) + [p for _, p in roots]
    r = (remote or '').rstrip('/')
    return any((r.startswith(b.rstrip('/') + '/') for b in bases)) and valid_root(r)
def removable(remote: str) -> bool:
    return deletable(remote)
def remove_tree(target, folder, status=lambda s: None, depth=0, removed=None):
    """Delete a folder with everything in it (a few levels at most), files first, then the folders."""
    removed = [] if removed is None else removed
    if depth > 4:
        raise ValueError(f'{folder} is nested too deeply to remove from here')
    else:
        for n, _, d in target.listdir_ex(folder):
            child = f'{folder}/{n}'
            if d:
                remove_tree(target, child, status, depth + 1, removed)
            else:
                status(f'Removing {n}…')
                target.remove(child)
                removed.append(child)
        target.rmdir(folder)
        return removed
def remove_item(target, kind, item, status=lambda s: None, roots=()):
    """Delete a library item from the Vita: an album folder (tracks and art), a movie (and its poster), a\n    photo folder, or a PSP/PS1 title (its folder or disc image, with its cover). Only items inside the\n    library folders are accepted; Vita titles are applications and are refused. Returns the paths removed."""
    removed = []
    def drop_cover(cover_id=None, cover=None):
        for remote in ([f'{COVERS}/{cover_id}.png'] if cover_id else []) + ([cover] if cover else []):
            try:
                if target.exists(remote):
                    target.remove(remote)
                    removed.append(remote)
            except Exception:
                pass
    if kind == 'games':
        if item.get('platform') == 'PSVita' or not item.get('path'):
            raise ValueError('Vita titles are installed applications; uninstall them on the Vita (LiveArea or VitaShell), not from here')
        else:
            path = item['path']
            if not deletable(path, roots):
                raise ValueError(f'{path} is outside the library folders; remove it on the Vita yourself')
            else:
                if path.upper().endswith('/EBOOT.PBP'):
                    remove_tree(target, path.rsplit('/', 1)[0], status, removed=removed)
                else:
                    status(f"Removing {path.rsplit('/', 1)[1]}…")
                    target.remove(path)
                    removed.append(path)
                drop_cover(cover=item.get('cover'))
                return removed
    else:
        if kind in ['albums', 'photos']:
            folder = item['remote']
            if not deletable(folder, roots):
                raise ValueError(f'{folder} is outside the library folders; remove it on the Vita yourself')
            else:
                remove_tree(target, folder, status, removed=removed)
                drop_cover(cover_id=item.get('cover_id'))
                return removed
        else:
            if kind == 'movies':
                if not deletable(item['remote'], roots):
                    raise ValueError(f"{item['remote']} is outside the library folders; remove it on the Vita yourself")
                else:
                    for remote in [item['remote']] + ([f"{item['folder']}/{item['art']}"] if item.get('art') else []):
                        status(f"Removing {remote.rsplit('/', 1)[1]}…")
                        target.remove(remote)
                        removed.append(remote)
                    drop_cover(cover_id=item.get('cover_id'))
                    return removed
            else:
                raise ValueError('Nothing to remove for this item')
def read_tmdb_key(target):
    if target.exists(TMDB_KEY_FILE):
        key = target.read(TMDB_KEY_FILE, 64).decode('ascii', 'replace').strip()
        if re.fullmatch('[0-9a-f]{32}', key):
            return key
    return ''
def write_tmdb_key(target, key):
    if not re.fullmatch('[0-9a-f]{32}', key):
        raise ValueError('A TMDB API key is 32 hex characters')
    else:
        target.put_bytes(key.encode('ascii'), TMDB_KEY_FILE)
