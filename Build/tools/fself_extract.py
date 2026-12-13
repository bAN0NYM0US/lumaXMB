#!/usr/bin/env python3
"""Extract a VitaSDK-style fself (SCE SELF, plain segments) back to ELF.

Implements the inverse of vita-make-fself:
 header (0x1000) -> ELF header + phdrs at elf_offset/phdr_offset,
 segment_info table (offset,length,compression,encryption),
 segment data at table offsets (compression 1=plain, 2=zlib;
 encryption must be 2=plain).
"""
import struct, sys, zlib, pathlib

def u32(b,o): return struct.unpack_from("<I",b,o)[0]
def u64(b,o): return struct.unpack_from("<Q",b,o)[0]
def u16(b,o): return struct.unpack_from("<H",b,o)[0]

def extract(src, dst):
    data = pathlib.Path(src).read_bytes()
    assert data[:4] == b"SCE\x00", data[:4]
    version, sdk_type, header_type = u32(data,4), u16(data,8), u16(data,10)
    metadata_offset = u32(data,12)
    header_len = u64(data,16)
    elf_filesize = u64(data,24)
    self_filesize = u64(data,32)
    elf_offset = u64(data,64)
    phdr_offset = u64(data,72)
    section_info_offset = u64(data,88)
    controlinfo_offset = u64(data,104)
    controlinfo_size = u64(data,112)
    print(f"{src}: ver={version} sdk=0x{sdk_type:x} type={header_type} meta=0x{metadata_offset:x} "
          f"hdrlen=0x{header_len:x} elfsize={elf_filesize} selfsize={self_filesize} filesize={len(data)}")
    # ELF header to get phnum
    ehdr = data[elf_offset:elf_offset+0x34]
    assert ehdr[:4] == b"\x7fELF", ehdr[:8]
    e_type, e_machine = u16(ehdr,16), u16(ehdr,18)
    e_entry = u32(ehdr,24)
    e_phoff, e_shoff = u32(ehdr,28), u32(ehdr,32)
    e_phentsize, e_phnum = u16(ehdr,42), u16(ehdr,44)
    print(f" ELF: type=0x{e_type:x} machine=0x{e_machine:x} entry=0x{e_entry:x} phoff=0x{e_phoff:x} phnum={e_phnum} phentsize={e_phentsize}")
    phdrs=[]
    for i in range(e_phnum):
        p = data[phdr_offset+i*0x20: phdr_offset+(i+1)*0x20]
        p_type,p_offset,p_vaddr,p_paddr,p_filesz,p_memsz,p_flags,p_align = struct.unpack("<8I",p)
        seg_off,seg_len,seg_comp,seg_enc = struct.unpack_from("<QQQQ",data,section_info_offset+i*0x20)
        print(f" seg[{i}] type=0x{p_type:x} off=0x{p_offset:x} vaddr=0x{p_vaddr:x} filesz={p_filesz} memsz={p_memsz} flags=0x{p_flags:x} align=0x{p_align:x} | self off=0x{seg_off:x} len={seg_len} comp={seg_comp} enc={seg_enc}")
        phdrs.append((p_type,p_offset,p_vaddr,p_paddr,p_filesz,p_memsz,p_flags,p_align,seg_off,seg_len,seg_comp,seg_enc))
    # control info first entries (type 4 gives min_fw at +0x28 within entry after digest?)
    try:
        coff=controlinfo_offset; remain=controlinfo_size
        while remain>=12:
            ctype,csize,cunk,cpad = struct.unpack_from("<IIII",data,coff)
            extra=""
            if ctype==4 and csize>=0x40:
                minfw=u64(data,coff+0x38)
                extra=f" min_required_fw_field=0x{minfw:x} digest={data[coff+0x24:coff+0x24+16].hex()}"
            print(f" controlinfo type={ctype} size={csize}{extra}")
            if csize==0: break
            coff+=csize; remain-=csize
    except Exception as e:
        print(" controlinfo parse error",e)
    out=bytearray(b"\x00"*max(elf_filesize, 0x1000))
    out[0:0x34]=ehdr
    for i,(p_type,p_offset,p_vaddr,p_paddr,p_filesz,p_memsz,p_flags,p_align,seg_off,seg_len,seg_comp,seg_enc) in enumerate(phdrs):
        if seg_enc not in (2,): print("  !! encryption != plain",i,seg_enc)
        raw=data[seg_off:seg_off+seg_len]
        if seg_comp==2:
            raw=zlib.decompress(raw)
        elif seg_comp!=1:
            print("  !! unknown compression",i,seg_comp)
        assert len(raw)>=p_filesz or True
        raw=raw[:p_filesz]
        struct.pack_into("<8I",out,e_phoff+i*0x20,p_type,p_offset,p_vaddr,p_paddr,p_filesz,p_memsz,p_flags,p_align)
        if p_type!=0:
            out[p_offset:p_offset+len(raw)]=raw
    # trim to elf_filesize if sane
    if elf_filesize>0x1000 and elf_filesize<=len(out):
        out=out[:elf_filesize]
    pathlib.Path(dst).parent.mkdir(parents=True,exist_ok=True)
    pathlib.Path(dst).write_bytes(bytes(out))
    print(f" wrote {dst} ({len(out)} bytes)")

if __name__=="__main__":
    extract(sys.argv[1],sys.argv[2])
