// Decompiled by Ghidra headless from: full-xmb-resident-0988c5b37565bd33.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

uint FUN_81000000(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0xffffffff;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    iVar3 = 8;
    uVar4 = uVar4 ^ *pbVar2;
    do {
      iVar3 = iVar3 + -1;
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar4 >> 1;
    } while (iVar3 != 0);
    pbVar2 = pbVar1;
  } while (pbVar1 != param_1 + param_2);
  return ~uVar4;
}



// ---- FUN_81000044 @ 81000044 ----

bool FUN_81000044(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((((*param_1 == 0 && param_1[1] == 0) || (param_1[2] == 0 && param_1[3] == 0)) ||
        (param_1[4] == 0 && param_1[5] == 0)) ||
       ((param_1[6] == 0 && param_1[7] == 0 || (param_1[8] == 0 && param_1[9] == 0)))) ||
      ((param_1[10] == 0 && param_1[0xb] == 0 ||
       ((iVar1 = param_1[0xc], iVar1 == 0 || (iVar2 = param_1[0xd], iVar2 == 0)))))) ||
     (param_1[0xe] == 0)) {
    return false;
  }
  if (param_1[0xf] == 0) {
    return iVar1 != iVar2;
  }
  return iVar1 != param_1[0xe] && (iVar1 == iVar2 && param_1[0xf] == 1);
}



// ---- FUN_81000108 @ 81000108 ----

uint FUN_81000108(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  undefined8 local_38;
  undefined1 auStack_30 [36];
  
  local_3c = -1;
  thunk_FUN_8100c530(auStack_30,0,0x20);
  local_38 = 0;
  if ((((param_2 == 0) || (iVar2 = FUN_8100c650(&local_3c,param_1), iVar2 < 0)) ||
      (local_3c != param_2)) ||
     ((iVar2 = FUN_8100c660(local_3c,auStack_30), iVar2 < 0 ||
      (iVar2 = FUN_8100c540(auStack_30,param_1), iVar2 != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8100c630(local_3c,&local_38);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}



// ---- FUN_810001a8 @ 810001a8 ----

bool FUN_810001a8(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  if ((((*param_1 != 0x3156584c) || (param_1[1] != 4)) || (param_1[2] != 0x948)) ||
     (0x11 < param_1[3] - 1U)) {
    return false;
  }
  if (param_1[4] != 0 || param_1[5] != 0) {
    uVar5 = param_1[9];
    if (((param_1[8] != 0 || uVar5 != 0) && (param_1[0xc] != 0)) && (param_1[0xd] != 0)) {
      uVar3 = param_1[10];
      uVar4 = param_1[0xb] - (uint)(uVar3 == 0);
      if (((uVar4 <= param_4 && (uint)(param_3 <= uVar3 - 1) <= uVar4 - param_4) &&
          (-(param_4 - (param_1[0xb] + (uint)(param_3 < uVar3))) < (uint)(param_3 - uVar3 < 0x7a121)
          )) && (param_1[0x223] == 0)) {
        if ((param_1[0x24e] != 0) &&
           (((param_1[0x24e] != 1 || (param_1[0x21f] != param_1[0x21e])) || (param_1[0x220] == 0))))
        {
          return false;
        }
        if (param_1[0x24f] == 0) {
          if (param_1[0x251] != 0) {
            return false;
          }
          if (param_1[0x24d] == 0) {
            uVar4 = param_1[0x248];
            uVar3 = param_1[0x249];
            if (param_1[3] == 0x12) {
              if (((uVar4 != 0 || uVar3 != 0) &&
                   (uVar3 <= uVar5 && (uint)((uint)param_1[8] <= uVar4) <= uVar3 - uVar5)) &&
                 (param_1[0x24a] == 0xb)) {
                if (2 < (uint)param_1[0x24b]) {
                  return false;
                }
                goto LAB_8100032c;
              }
            }
            else if (uVar4 == 0 && uVar3 == 0) {
              if (param_1[0x24a] != 0) {
                return false;
              }
              if (param_1[0x24b] != 0) {
                return false;
              }
              if (param_1[0x24c] != 0) {
                return false;
              }
LAB_8100032c:
              iVar2 = param_1[0x250];
              iVar1 = FUN_81000000(param_1,0x940);
              return iVar2 == iVar1;
            }
          }
        }
      }
    }
  }
  return false;
}



// ---- FUN_81000390 @ 81000390 ----

void FUN_81000390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_8100c4f0();
  if (iVar1 < 0) {
    return;
  }
  FUN_8100c620(iVar1,param_2,param_3,0,0);
  FUN_8100c480(iVar1);
  return;
}



// ---- FUN_810003e0 @ 810003e0 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_810003e0(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  bool bVar5;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [3];
  
  if (*(int *)(DAT_81000588 + 4) == -1 && DAT_8108a350 == 0xffffffff) {
    uVar1 = 0xfffff82e;
  }
  else {
    bVar5 = 0xfffffffe < DAT_8108a350;
    DAT_8108a350 = DAT_8108a350 + 1;
    local_cc = param_3;
    DAT_8108a354 = *(int *)(DAT_81000588 + 4) + (uint)bVar5;
    local_34 = 0;
    local_c8 = DAT_81089200;
    uStack_c4 = DAT_81089204;
    uStack_c0 = DAT_81089208;
    uStack_bc = DAT_8108920c;
    local_30[1] = 0;
    local_b8 = DAT_81089210;
    uStack_b4 = DAT_81089214;
    uStack_b0 = DAT_81089218;
    uStack_ac = DAT_8108921c;
    local_a8 = DAT_81089220;
    uStack_a4 = DAT_81089224;
    uStack_a0 = DAT_81089228;
    uStack_9c = DAT_8108922c;
    local_98 = DAT_81089230;
    uStack_94 = DAT_81089234;
    uStack_90 = DAT_81089238;
    uStack_8c = DAT_8108923c;
    local_48 = 0x3f;
    local_80 = DAT_8108a350;
    local_40 = DAT_8108999c;
    local_44 = param_4;
    local_50 = DAT_8108a260;
    if (DAT_810899c0 != 0 || DAT_810899c4 != 0) {
      local_50 = DAT_810899c0;
    }
    local_58 = DAT_8108a374;
    local_4c = DAT_8108a264;
    if (DAT_810899c0 != 0 || DAT_810899c4 != 0) {
      local_4c = DAT_810899c4;
    }
    local_78 = _DAT_8108a210;
    uStack_74 = DAT_8108a214;
    local_30[0] = 0xffffffff;
    local_3c = DAT_8108a370;
    local_d0 = 0xb0;
    local_60 = param_5;
    local_38 = DAT_8108a390;
    local_88 = param_6;
    local_7c = DAT_8108a354;
    local_54 = 0;
    local_70 = _DAT_8108a218;
    uStack_6c = DAT_8108a21c;
    local_68 = _DAT_8108a220;
    uStack_64 = DAT_8108a224;
    local_d8 = DAT_81000580;
    puVar4 = (uint *)&local_d8;
    do {
      puVar3 = (uint *)((int)puVar4 + 1);
      iVar2 = 8;
      local_30[0] = local_30[0] ^ (byte)*puVar4;
      do {
        iVar2 = iVar2 + -1;
        local_30[0] = (int)(local_30[0] << 0x1f) >> 0x1f & 0xedb88320U ^ local_30[0] >> 1;
      } while (iVar2 != 0);
      puVar4 = puVar3;
    } while (puVar3 != local_30);
    local_30[0] = ~local_30[0];
    uVar1 = (*param_2)(param_1,&DAT_810891f0,&local_d8);
  }
  return uVar1;
}



// ---- FUN_8100058c @ 8100058c ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8100058c(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0x50;
  while( true ) {
    do {
      cVar2 = DAT_81088868;
      bVar1 = (bool)hasExclusiveAccess(0x81088868);
    } while (!bVar1);
    DAT_81088868 = '\x01';
    DataMemoryBarrier(0xb);
    if (cVar2 == '\0') break;
    FUN_8100c490(0xfa);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xfffff82d;
    }
  }
  DAT_81088930 = *(undefined4 *)(DAT_8100067c + 0x1a0);
  iVar3 = *(int *)(DAT_8100067c + 0x188);
  DAT_810888e4 = iVar3;
  thunk_FUN_8100c520(&DAT_81088938,DAT_8100067c + -0x1000,0x7b0);
  DAT_81088924 = DAT_8108884c;
  DAT_81088928 = DAT_81088848;
  _DAT_81088910 = DAT_81080010;
  DAT_81088914 = DAT_81080014;
  if (param_1 != 0) {
    thunk_FUN_8100c520(&DAT_810890e8,param_1,0xb0);
  }
  if (iVar3 - 0x14U < 2) {
    DAT_8108892c = 0;
  }
  DataMemoryBarrier(0xb);
  DAT_81088868 = 0;
  return 0;
}



// ---- FUN_81000680 @ 81000680 ----

void FUN_81000680(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_3 + 0x9c) != 0) {
    DAT_81088848 = *(undefined4 *)(param_3 + 0x80);
    DAT_8108884c = *(int *)(param_3 + 0x9c);
  }
  FUN_8100058c(param_3);
  return;
}



// ---- FUN_810006b0 @ 810006b0 ----

bool FUN_810006b0(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  if ((((param_1 == (int *)0x0) || (*param_1 != 0x3146584c)) || (param_1[1] != 3)) ||
     ((param_1[2] != 0x7b0 || (param_1[3] != 0x3f)))) {
    return false;
  }
  iVar1 = FUN_81000044(param_1 + 4);
  if (((iVar1 != 0) && (iVar1 = FUN_8100c510(param_1 + 0x14,"LUMAXMB01",10), iVar1 == 0)) &&
     (*(char *)((int)param_1 + 0x59) == '\0')) {
    pbVar3 = (byte *)((int)param_1 + 0x4f);
    do {
      pbVar3 = pbVar3 + 1;
      uVar2 = *pbVar3 - 0x41;
      uVar4 = *pbVar3 - 0x30;
      bVar9 = 0x18 < uVar2;
      bVar8 = uVar2 == 0x19;
      if (0x19 < uVar2) {
        bVar9 = 8 < uVar4;
        bVar8 = uVar4 == 9;
      }
      if (bVar9 && !bVar8) {
        return false;
      }
    } while (pbVar3 != (byte *)(param_1 + 0x16));
    pbVar5 = (byte *)((int)param_1 + 0x59);
    pbVar3 = (byte *)((int)param_1 + 0x5f);
    do {
      pbVar5 = pbVar5 + 1;
      if (*pbVar5 != 0) {
        return false;
      }
    } while (pbVar3 != pbVar5);
    if (*(char *)((int)param_1 + 0x69) == '\0') {
      do {
        pbVar3 = pbVar3 + 1;
        uVar2 = *pbVar3 - 0x41;
        uVar4 = *pbVar3 - 0x30;
        bVar9 = 0x18 < uVar2;
        bVar8 = uVar2 == 0x19;
        if (0x19 < uVar2) {
          bVar9 = 8 < uVar4;
          bVar8 = uVar4 == 9;
        }
        if (bVar9 && !bVar8) {
          return false;
        }
      } while (pbVar3 != (byte *)(param_1 + 0x1a));
      pcVar6 = (char *)((int)param_1 + 0x69);
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 != '\0') {
          return false;
        }
      } while (pcVar6 != (char *)((int)param_1 + 0x6f));
      if ((char)param_1[0x1c] != '\0') {
        iVar1 = FUN_8100c500(param_1 + 0x1c,0,0x100);
        if (((((iVar1 != 0) && ((uint)param_1[0x5c] < 10)) && (-1 < param_1[0x60])) &&
            (((uint)param_1[0x5f] < 3 && ((uint)param_1[0x62] < 2)))) &&
           (((uint)param_1[99] < 2 &&
            (iVar7 = param_1[0x1ea], iVar1 = FUN_81000000(param_1 + 0x1c,0x738), iVar7 == iVar1))))
        {
          iVar7 = param_1[0x1eb];
          iVar1 = FUN_81000000(param_1,0x7ac);
          return iVar7 == iVar1;
        }
      }
    }
  }
  return false;
}



// ---- FUN_81000898 @ 81000898 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81000898(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined4 unaff_r7;
  byte *pbVar12;
  uint uVar13;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 uVar14;
  int local_60;
  int local_5c;
  undefined8 local_58;
  undefined1 auStack_50 [44];
  
  if ((DAT_810891d4 != 0) && (param_1 - 1U < 0x12 && param_3 != 0)) {
    local_5c = -1;
    thunk_FUN_8100c530(auStack_50,0,0x20);
    iVar4 = (int)DAT_810891c4;
    local_58 = 0;
    iVar3 = FUN_8100c4d0();
    if ((iVar4 == iVar3) &&
       ((((iVar4 = FUN_8100c650(&local_5c,"NPXS19999"), -1 < iVar4 && (DAT_810891c0 == local_5c)) &&
         (iVar4 = FUN_8100c660(DAT_810891c0,auStack_50), -1 < iVar4)) &&
        ((iVar4 = FUN_8100c540(auStack_50,"NPXS19999"), iVar4 == 0 &&
         (iVar4 = FUN_8100c630(local_5c,&local_58), -1 < iVar4)))))) {
      if (param_1 != 1) {
        if ((param_2 == 0) || (iVar4 = FUN_810006b0(param_2), iVar4 == 0)) {
          return -0x7d1;
        }
        if (DAT_810891d8 == 0) {
          if (param_1 == 0x12) {
            return -0x7d5;
          }
        }
        else if ((1 < param_1 - 4U) && (param_1 != 0xe)) {
          if (param_1 == 0x12) {
            if (DAT_810891e8 != 0xb) {
              return -0x7d5;
            }
            if (DAT_810891e0 == 0 && DAT_810891e4 == 0) {
              return -0x7d5;
            }
            if (DAT_810891ec != 0) {
              return -0x7d5;
            }
          }
          else {
            if (param_1 != 7) {
              return -0x7d5;
            }
            if (DAT_810891e8 != 7) {
              return -0x7d5;
            }
          }
        }
      }
      if (DAT_810891bc == -1 && DAT_810891b8 == 0xffffffff) {
        return -0x7d5;
      }
      uVar5 = FUN_8100c530(&DAT_81083640,0,0x948);
      DAT_81083660 = DAT_810891b8 + 1;
      piVar10 = (int *)VectorTableLookup(param_2,uVar5,4);
      puVar11 = (undefined8 *)VectorTableLookup(unaff_r7,uVar5,4);
      iVar4 = piVar10[7] + (uint)(0xfffffffe < DAT_810891b8);
      DAT_8108364c = param_1;
      DAT_810891b8 = DAT_81083660;
      piVar10[7] = iVar4;
      *(int *)((int)puVar11 + 0x24) = iVar4;
      puVar11[2] = in_d20;
      puVar11[3] = in_d21;
      uVar14 = FUN_8100c4e0();
      puVar1 = DAT_81000e18;
      puVar11[5] = uVar14;
      puVar11[6] = *puVar1;
      if (param_2 != 0) {
        thunk_FUN_8100c520(puVar11 + 8,param_2,0x7b0);
      }
      iVar4 = DAT_81000e1c;
      if (param_1 == 0x12) {
        iVar3 = piVar10[0x10];
        iVar6 = piVar10[0x11];
        *(undefined4 *)((int)puVar11 + 0x92c) = 0;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(puVar11 + 0x125) = 0xb;
        piVar10[0x13] = 1;
        *(int *)(iVar4 + -0xc) = iVar3;
        *(int *)(iVar4 + -8) = iVar6;
      }
      uVar14 = DAT_81000e10;
      *(undefined4 *)(puVar11 + 1) = 0x948;
      *puVar11 = uVar14;
      uVar7 = 0xffffffff;
      pbVar2 = &DAT_81083640;
      do {
        pbVar12 = pbVar2;
        iVar4 = 8;
        uVar7 = uVar7 ^ *pbVar12;
        do {
          iVar4 = iVar4 + -1;
          uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
        } while (iVar4 != 0);
        pbVar2 = pbVar12 + 1;
      } while ((uint *)(pbVar12 + 1) != &DAT_81083f80);
      DAT_81083f80 = ~uVar7;
      iVar6 = FUN_8100c620(piVar10[0xc],&DAT_81083640,0x948,0,0);
      iVar3 = DAT_81083664;
      iVar4 = DAT_81083660;
      if (iVar6 < 0) {
        if (piVar10[0xe] == 0) {
          piVar10[0x12] = param_1;
          piVar10[0x13] = 0;
          piVar10[0x10] = iVar4;
          piVar10[0x11] = iVar3;
        }
LAB_81000dc0:
        piVar10[0xe] = 1;
        return iVar6;
      }
      iVar4 = 4;
      uVar7 = *(uint *)(pbVar12 + -0x917) + 5000000;
      uVar13 = *(int *)(pbVar12 + -0x913) + (uint)(0xffb3b4bf < *(uint *)(pbVar12 + -0x917));
      do {
        uVar14 = FUN_8100c4e0();
        uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
        if (uVar13 < uVar8 || uVar8 - uVar13 < (uint)(uVar7 <= (uint)uVar14)) break;
        local_60 = uVar7 - (uint)uVar14;
        FUN_8100c530(&DAT_81082cf8,0,0x948);
        iVar6 = FUN_8100c5f0(piVar10[0xb],&DAT_81082cf8,0x948,0,0,&local_60);
        if (iVar6 < 0) {
          if (piVar10[0xe] == 0) {
            piVar10[0x13] = 0;
            iVar3 = DAT_81083664;
            iVar4 = DAT_81083660;
            piVar10[0x12] = param_1;
            piVar10[0x10] = iVar4;
            piVar10[0x11] = iVar3;
          }
          goto LAB_81000dc0;
        }
        uVar14 = FUN_8100c4e0();
        iVar6 = DAT_81083664;
        iVar3 = DAT_81083660;
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        uVar8 = (uint)uVar14;
        if (uVar13 <= uVar9 && (uint)(uVar8 <= uVar7) <= uVar13 - uVar9) {
          if (piVar10[0xe] == 0) {
            piVar10[0x13] = 0;
            piVar10[0x12] = param_1;
            piVar10[0x10] = iVar3;
            piVar10[0x11] = iVar6;
          }
          piVar10[0xe] = 1;
          return -0x7d4;
        }
        iVar3 = FUN_810001a8(&DAT_81082cf8,uVar9,uVar8,uVar9);
        if ((((((iVar3 != 0) && (DAT_81082d04 == DAT_8108364c)) &&
              (DAT_81082d0c == piVar10[1] && DAT_81082d08 == *piVar10)) &&
             (((DAT_81082d1c == DAT_81083664 && DAT_81082d18 == DAT_81083660 &&
               (_DAT_81082d28 == piVar10[9])) &&
              ((ram0x81082d2c == piVar10[10] &&
               ((DAT_81083570 == piVar10[8] &&
                (DAT_81000e20[1] == piVar10[3] && *DAT_81000e20 == piVar10[2])))))))) &&
            (DAT_81082d10 != 0 || DAT_81082d14 != 0)) &&
           (((piVar10[4] == 0 && piVar10[5] == 0 ||
              DAT_81082d14 == piVar10[5] && DAT_81082d10 == piVar10[4] &&
             (DAT_8108366c < DAT_81082d24 ||
              DAT_81082d24 - DAT_8108366c < (uint)(DAT_81083668 <= DAT_81082d20))) &&
            ((param_1 == 1 ||
             (iVar3 = FUN_8100c510(DAT_81000e20 + -0x20c,DAT_81000e24,0x7b0), iVar3 == 0)))))) {
          local_5c = -1;
          thunk_FUN_8100c530(auStack_50,0,0x20);
          iVar3 = piVar10[9];
          local_58 = 0;
          iVar4 = FUN_8100c4d0();
          if ((((iVar3 != iVar4) || (iVar4 = FUN_8100c650(&local_5c,"NPXS19999"), iVar4 < 0)) ||
              (piVar10[8] != local_5c)) ||
             (((iVar4 = FUN_8100c660(piVar10[8],auStack_50), iVar4 < 0 ||
               (iVar4 = FUN_8100c540(auStack_50,"NPXS19999"), iVar4 != 0)) ||
              (iVar4 = FUN_8100c630(local_5c,&local_58), iVar4 < 0)))) {
            iVar3 = DAT_81083664;
            iVar4 = DAT_81083660;
            if (piVar10[0xe] == 0) {
              piVar10[0x12] = param_1;
              piVar10[0x13] = 0;
              piVar10[0x10] = iVar4;
              piVar10[0x11] = iVar3;
            }
            piVar10[0xe] = 1;
            return -0x7d2;
          }
          if (param_1 == 0x12) {
            thunk_FUN_8100c530(auStack_50,0);
            if (DAT_8108361c != DAT_81083f64 || DAT_81083618 != DAT_81083f60) {
              return -0x7d2;
            }
            if (DAT_81083620 != 0xb) {
              return -0x7d2;
            }
            if (DAT_81083628 != ram0x81082d30) {
              return -0x7d2;
            }
            if (DAT_81082d34 != 0x3f) {
              return -0x7d2;
            }
            if (DAT_81083574 != piVar10[9]) {
              return -0x7d2;
            }
            if (DAT_81083578 != piVar10[10]) {
              return -0x7d2;
            }
            if ((ram0x81082d30 != -0x7d3 || DAT_81083624 != 1) ||
               (iVar4 = FUN_8100c510(DAT_81000e28,auStack_50,0x28), iVar4 != 0)) {
              if (DAT_81083624 != 2) {
                return -0x7d2;
              }
              if (DAT_81083588 == 0 && DAT_8108358c == 0) {
                return -0x7d2;
              }
              if (DAT_81083598 == 0) {
                return -0x7d2;
              }
              if (DAT_8108359c == 0) {
                return -0x7d2;
              }
              if (DAT_810835a0 == 0) {
                return -0x7d2;
              }
              if (DAT_810835a4 == 0) {
                return -0x7d2;
              }
              if (DAT_810835a8 != 0 || ram0x81082d30 != 0) {
                return -0x7d2;
              }
              if (1 < DAT_810835ac - 1U) {
                return -0x7d2;
              }
              uVar7 = DAT_81083594 - (uint)(DAT_81083590 == 0);
              if (uVar9 < uVar7 || uVar7 - uVar9 < (uint)(uVar8 <= DAT_81083590 - 1)) {
                return -0x7d2;
              }
              if ((uint)(uVar8 - DAT_81083590 < 0x7a121) <=
                  -(uVar9 - (DAT_81083594 + (uint)(uVar8 < DAT_81083590)))) {
                return -0x7d2;
              }
            }
          }
          else if ((param_1 != 7) || (piVar10[0x12] != 7)) goto LAB_81000efc;
          piVar10[0xe] = 0;
          piVar10[0x10] = 0;
          piVar10[0x11] = 0;
          piVar10[0x12] = 0;
          piVar10[0x13] = 0;
LAB_81000efc:
          iVar4 = DAT_81082d14;
          if (piVar10[4] == 0 && piVar10[5] == 0) {
            piVar10[4] = DAT_81082d10;
            piVar10[5] = iVar4;
          }
          thunk_FUN_8100c520(param_3,&DAT_81082cf8,0x948);
          return ram0x81082d30;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = DAT_81083664;
      iVar4 = DAT_81083660;
      if (piVar10[0xe] == 0) {
        piVar10[0x13] = 0;
        piVar10[0x12] = param_1;
        piVar10[0x10] = iVar4;
        piVar10[0x11] = iVar3;
      }
      piVar10[0xe] = 1;
      return -0x7d4;
    }
  }
  return -0x7d2;
}



// ---- FUN_810010b8 @ 810010b8 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_810010b8(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_7d8 [1972];
  
  if (param_1[1] == 0) {
    return;
  }
  if (param_1[2] == 0) {
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  if (param_1[4] == 0) {
    return;
  }
  if (DAT_81086ef8 != 0x3243584c) {
    return;
  }
  if (DAT_81086efc != 3) {
    return;
  }
  if (DAT_81086f00 != 0x7f0) {
    return;
  }
  if (4 < DAT_81086f04 - 1) {
    return;
  }
  iVar3 = FUN_810006b0(&DAT_81086f08);
  iVar4 = DAT_810876e4;
  if (iVar3 == 0) {
    return;
  }
  uVar5 = DAT_810876bc - (DAT_810876b8 == 0);
  if (param_4 < uVar5 || uVar5 - param_4 < (uint)(param_3 <= DAT_810876b8 - 1)) {
    return;
  }
  if ((uint)(param_3 - DAT_810876b8 < 0x1e8481) <=
      -(param_4 - (DAT_810876bc + (param_3 < DAT_810876b8)))) {
    return;
  }
  if (DAT_810876c0 == 0 && DAT_810876c4 == 0) {
    return;
  }
  if (DAT_810876e0 == 0) {
    return;
  }
  if (DAT_810876d0 == 0 && DAT_810876d4 == 0) {
    return;
  }
  iVar3 = FUN_81000000(&DAT_81086ef8,0x7ec);
  uVar2 = DAT_8108a344;
  uVar5 = DAT_8108a340;
  if (iVar4 != iVar3) {
    return;
  }
  if (DAT_8108a378 == 0x13 || DAT_8108a378 == 0) {
    if (DAT_81086f04 != 1) {
      return;
    }
    if (DAT_81086f3c < DAT_8108a344 ||
        DAT_8108a344 - DAT_81086f3c < (uint)(DAT_81086f38 <= DAT_8108a340)) {
      return;
    }
    thunk_FUN_8100c520(auStack_7d8,&DAT_81086f08,0x7b0);
    iVar4 = DAT_81086f50;
    uVar1 = DAT_81086f30;
    thunk_FUN_8100c530(&DAT_810891f0,0,0x11a8);
    thunk_FUN_8100c520(&DAT_810891f0,auStack_7d8,0x7b0);
    DAT_8108a348 = param_3 + 30000000;
    DAT_810899a8 = uVar1;
    DAT_810899a0 = iVar4;
    DAT_8108a34c = param_4 + (0xfe363c7f < param_3);
    DAT_8108a340 = uVar5;
    DAT_8108a344 = uVar2;
  }
  else {
    iVar4 = FUN_8100c510(&DAT_810891f0,DAT_81001748,0x7b0);
    if (iVar4 != 0) {
      return;
    }
  }
  if ((((((DAT_81086ef8 == 0x3243584c) && (DAT_81086efc == 3)) && (DAT_81086f00 == 0x7f0)) &&
       ((DAT_81086f04 - 1 < 5 &&
        (iVar3 = FUN_810006b0(DAT_81001748), iVar4 = DAT_810876e4, iVar3 != 0)))) &&
      (uVar5 = DAT_810876bc - (DAT_810876b8 == 0),
      uVar5 <= param_4 && (uint)(param_3 <= DAT_810876b8 - 1) <= uVar5 - param_4)) &&
     ((((-(param_4 - (DAT_810876bc + (param_3 < DAT_810876b8))) <
         (uint)(param_3 - DAT_810876b8 < 0x1e8481) && (DAT_810876c0 != 0 || DAT_810876c4 != 0)) &&
       ((DAT_810876e0 != 0 &&
        (((DAT_810876d0 != 0 || DAT_810876d4 != 0 &&
          (iVar3 = FUN_81000000(&DAT_81086ef8,0x7ec), iVar4 == iVar3)) &&
         (iVar4 = FUN_8100c510(&DAT_810891f0,DAT_81001748,0x7b0), iVar4 == 0)))))) &&
      (DAT_810876e0 == DAT_810899a0)))) {
    if ((DAT_810876d4 == DAT_810899a8._4_4_ && DAT_810876d0 == (int)DAT_810899a8) &&
       (DAT_810899b4 <= DAT_810876c4 &&
        (uint)(DAT_810876c0 <= _DAT_810899b0) <= DAT_810899b4 - DAT_810876c4)) {
      uVar5 = 1 << (DAT_81086f04 & 0xff);
      if (((uVar5 | 0x20) & DAT_810899a4) != 0) {
        return;
      }
      if (DAT_81086f04 != 5 && DAT_810899c8 != 0) {
LAB_81001498:
        iVar4 = DAT_810899c8;
        if (DAT_810899c8 == -0x836) {
          return;
        }
        goto LAB_810012c0;
      }
      if ((DAT_810876e0 == DAT_81089238) &&
         (DAT_810899a8._4_4_ == DAT_8108921c && (int)DAT_810899a8 == DAT_81089218)) {
        if (DAT_81086f04 == 1) {
          if ((DAT_810876c8 == 0 && DAT_810876d8 == 0) && (DAT_810876cc == 0 && DAT_810876dc == 0))
          {
LAB_81001588:
            DAT_810899a4 = uVar5 | DAT_810899a4;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086f04 == 2) {
          if ((((DAT_810899a4 & 2) != 0) && (DAT_810876c8 != 0 || DAT_810876cc != 0)) &&
             ((DAT_810876cc < DAT_810876bc ||
               DAT_810876bc - DAT_810876cc < (uint)(DAT_810876c8 <= DAT_810876b8) &&
              (DAT_810876d8 == 0 && DAT_810876dc == 0)))) {
            DAT_810899a4 = DAT_810899a4 | 4;
            _DAT_810899b8 = DAT_810876c8;
            DAT_810899bc = DAT_810876cc;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086f04 == 3) {
          if ((((DAT_810899a4 & 4) != 0) &&
              (DAT_810876cc == DAT_810899bc && DAT_810876c8 == _DAT_810899b8)) &&
             (DAT_810876d8 == 0 && DAT_810876dc == 0)) {
            DAT_810899a4 = DAT_810899a4 | 8;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086f04 != 4) goto LAB_81001588;
      }
      else if (2 < DAT_81086f04 - 1) {
        if (DAT_81086f04 == 4) {
          if ((((DAT_810876c8 == 0 && DAT_810876cc == 0) ||
               (DAT_810876bc <= DAT_810876cc &&
                (uint)(DAT_810876c8 <= DAT_810876b8) <= DAT_810876bc - DAT_810876cc)) ||
              (DAT_810899c0 == 0 && DAT_810899c4 == 0)) ||
             (DAT_810899c4 != DAT_810876dc || DAT_810899c0 != DAT_810876d8)) goto LAB_810012b8;
          DAT_810899a4 = DAT_810899a4 | 0x10;
        }
        else {
          DAT_810899a4 = uVar5 | DAT_810899a4;
        }
LAB_81001460:
        DAT_810899b4 = DAT_810876c4;
        _DAT_810899b0 = DAT_810876c0;
        iVar3 = (*(code *)param_1[2])(*param_1,1,&DAT_810891f0,&DAT_81086ef8,0x7f0);
        iVar4 = DAT_81001750;
        if (iVar3 == 0) {
          DAT_8108a340 = DAT_81086f38;
          DAT_8108a344 = DAT_81086f3c;
          if (DAT_81086f04 != 5) {
            if (DAT_81086f04 == 1) {
              if (DAT_8108a378 == 0) {
                DAT_8108a378 = 1;
                return;
              }
            }
            else if (DAT_81086f04 == 2) {
              if (DAT_8108a378 == 2) {
                DAT_8108a378 = 3;
                uVar6 = *(undefined4 *)((int)DAT_8100174c + 4);
                *(undefined4 *)(DAT_81001750 + -8) = *(undefined4 *)DAT_8100174c;
                *(undefined4 *)(iVar4 + -4) = uVar6;
                return;
              }
            }
            else if (DAT_81086f04 == 3) {
              if (DAT_8108a378 == 4) {
                DAT_8108a340 = DAT_81086f38;
                DAT_8108a344 = DAT_81086f3c;
                DAT_8108a378 = 5;
                return;
              }
            }
            else if ((DAT_81086f04 == 4) && (DAT_8108a378 == 0xf)) {
              DAT_8108a340 = DAT_81086f38;
              DAT_8108a344 = DAT_81086f3c;
              DAT_8108a360 = *DAT_8100174c;
              DAT_8108a368 = *DAT_8100174c;
              DAT_8108a378 = 0x10;
              return;
            }
            if (DAT_8108a390 == 0) {
              DAT_8108a340 = DAT_81086f38;
              DAT_8108a344 = DAT_81086f3c;
              DAT_8108a378 = 0x14;
              DAT_8108a390 = 0xfffff82e;
              return;
            }
            DAT_8108a340 = DAT_81086f38;
            DAT_8108a344 = DAT_81086f3c;
            DAT_8108a378 = 0x14;
            return;
          }
          if (DAT_8108a378 == 0x10) {
            DAT_8108a340 = DAT_81086f38;
            DAT_8108a344 = DAT_81086f3c;
            DAT_8108a378 = 0x11;
            DAT_8108a394 = 1;
            return;
          }
          if (DAT_8108a390 == 0) {
            DAT_8108a340 = DAT_81086f38;
            DAT_8108a344 = DAT_81086f3c;
            DAT_8108a378 = 0x14;
            DAT_8108a390 = 0xfffff82b;
            DAT_8108a394 = 1;
            return;
          }
          DAT_8108a340 = DAT_81086f38;
          DAT_8108a344 = DAT_81086f3c;
          DAT_8108a378 = 0x14;
          DAT_8108a394 = 1;
          return;
        }
        DAT_810899c8 = iVar3;
        goto LAB_81001498;
      }
    }
  }
LAB_810012b8:
  iVar4 = -0x7d2;
LAB_810012c0:
  if (DAT_8108a390 == 0) {
    DAT_8108a390 = iVar4;
  }
  DAT_8108a378 = 0x14;
  return;
}



// ---- thunk_FUN_8100c520 @ 81001754 ----

undefined4 thunk_FUN_8100c520(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_8100c530 @ 81001758 ----

undefined4 thunk_FUN_8100c530(void)

{
  return 0xffffffff;
}



// ---- FUN_8100175c @ 8100175c ----

undefined4 FUN_8100175c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *local_a4;
  undefined1 auStack_a0 [32];
  undefined4 local_80;
  undefined1 auStack_7c [4];
  int local_78;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  
  piVar1 = DAT_81001824;
  if ((*DAT_8100181c == 0) && (*DAT_81001824 == 0)) {
    *DAT_8100181c = 1;
    thunk_FUN_8100c530(auStack_a0,0,0x20);
    thunk_FUN_8100c530(auStack_7c,0,0x34);
    local_80 = 0x38;
    thunk_FUN_8100c530(auStack_44,0,0x34);
    local_48 = 0x38;
    uVar2 = FUN_8100c4d0();
    iVar3 = FUN_8100c660(uVar2,auStack_a0);
    if ((iVar3 < 0) ||
       ((((pcVar4 = (code *)FUN_8100c540(auStack_a0,PTR_s_NPXS19999_8100182c), pcVar4 != (code *)0x0
          || (iVar3 = FUN_8100c420(PTR_s_SceShell_81001830,&local_80), iVar3 < 0)) ||
         (local_78 != DAT_81001834)) ||
        ((iVar3 = FUN_8100c420(DAT_81001838,&local_48), iVar3 < 0 || (local_40 != DAT_8100183c))))))
    {
      return DAT_81001828;
    }
    local_a4 = pcVar4;
    iVar3 = FUN_8100c430(DAT_81001838,DAT_81001844,DAT_81001840,&local_a4);
    if ((-1 < iVar3) &&
       ((local_a4 != (code *)0x0 && (iVar3 = (*local_a4)(0x40,0x2988), iVar3 != 0)))) {
      thunk_FUN_8100c530(iVar3,0,0x2988);
      *piVar1 = iVar3;
      return 0;
    }
  }
  return DAT_81001820;
}



// ---- thunk_FUN_8100c510 @ 81001848 ----

undefined4 thunk_FUN_8100c510(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_8100c500 @ 8100184c ----

undefined4 thunk_FUN_8100c500(void)

{
  return 0xffffffff;
}



// ---- FUN_81001850 @ 81001850 ----

void FUN_81001850(undefined4 param_1)

{
  FUN_8100c560(param_1,0x1000);
  return;
}



// ---- thunk_FUN_8100c540 @ 81001858 ----

undefined4 thunk_FUN_8100c540(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_8100c550 @ 8100185c ----

undefined4 thunk_FUN_8100c550(void)

{
  return 0xffffffff;
}



// ---- FUN_81001860 @ 81001860 ----

void FUN_81001860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8100c570(param_1,param_2,param_3);
  return;
}



// ---- FUN_8100188c @ 8100188c ----

void FUN_8100188c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 auStack_1b8 [192];
  undefined1 auStack_f8 [224];
  
  if (param_1 != 0 && DAT_81088860 != 0) {
    iVar9 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x34);
    if (iVar9 != 0 || iVar8 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar11 = param_2;
      FUN_81001860(auStack_f8,0xe0,
                   "ux0:/data/0988c5b37565bd33/close-step-%016llx-%016llx-%016llx-%u.json",param_1,
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18),uVar3,iVar9,iVar8,param_2);
      iVar1 = FUN_81007b60(auStack_f8,0xe0,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined8 *)(param_1 + 0x30));
      if (iVar1 == 0) {
        uVar10 = FUN_8100c4e0();
        iVar9 = FUN_81001860(auStack_1b8,0xc0,
                             "{\"diagnostic_only\":true,\"step\":%u,\"sample\":%llu,\"result\":%d}\n"
                             ,param_2,uVar10,param_3,uVar3,iVar9,iVar8,uVar11);
        iVar8 = DAT_81088860;
        if (iVar9 - 1U < 0xbf) {
          puVar5 = (uint *)(DAT_81088860 + 0x2980);
          uVar4 = *puVar5;
          DataMemoryBarrier(0xb);
          if ((uVar4 - *(int *)(DAT_81088860 + 0x2984) < 8) &&
             (uVar2 = FUN_8100c560(auStack_f8,0x1000), uVar2 < 0xe0)) {
            iVar6 = (uVar4 & 7) * 0x530;
            iVar1 = FUN_8100c560(auStack_f8,0x1000);
            iVar7 = iVar8 + iVar6;
            FUN_8100c520(iVar7,auStack_f8,iVar1 + 1);
            FUN_8100c520(iVar8 + iVar6 + 0xe0,auStack_1b8,iVar9);
            *(int *)(iVar7 + 0x52c) = iVar9;
            DataMemoryBarrier(0xb);
            *puVar5 = uVar4 + 1;
          }
        }
      }
    }
  }
  return;
}



// ---- FUN_810019f0 @ 810019f0 ----

int FUN_810019f0(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_174;
  uint local_170 [22];
  undefined1 auStack_118 [244];
  
  uVar13 = FUN_8100c4e0();
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  uVar2 = (uint)uVar13;
  if (0x7f0 < param_5) {
    return -0x7d1;
  }
  iVar9 = *(int *)(param_3 + 0x18);
  iVar10 = *(int *)(param_3 + 0x1c);
  iVar11 = *(int *)(param_3 + 0x30);
  iVar12 = *(int *)(param_3 + 0x34);
  if (iVar11 == 0 && iVar12 == 0 || iVar9 == 0 && iVar10 == 0) {
    return -0x7d5;
  }
  iVar3 = DAT_81083f94;
  if ((iVar10 != DAT_81083f94 || iVar9 != DAT_81083f90) ||
     (iVar3 = DAT_81083f8c, iVar12 != DAT_81083f8c || iVar11 != DAT_81083f88)) {
    iVar3 = FUN_81001860(auStack_118,0x80,"ux0:/data/0988c5b37565bd33/%016llx",iVar3,iVar9,iVar10);
    if (0x7e < iVar3 - 1U) {
      return -0x7d5;
    }
    thunk_FUN_8100c530(local_170,0,0x58);
    iVar4 = FUN_8100c590(auStack_118,0x1ff);
    if (iVar4 < 0) {
      iVar4 = FUN_8100c580(auStack_118,local_170);
      if (iVar4 < 0) {
        return -0x7d5;
      }
      if ((local_170[0] & 0xf000) != 0x1000) {
        return -0x7d5;
      }
    }
    uVar5 = FUN_81001860(auStack_118 + iVar3,0x80U - iVar3,"/%016llx");
    if ((int)uVar5 < 1) {
      return -0x7d5;
    }
    if (0x80U - iVar3 <= uVar5) {
      return -0x7d5;
    }
    thunk_FUN_8100c530(local_170,0,0x58);
    iVar3 = FUN_8100c590(auStack_118,0x1ff);
    if (iVar3 < 0) {
      iVar3 = FUN_8100c580(auStack_118,local_170);
      if (iVar3 < 0) {
        return -0x7d5;
      }
      if ((local_170[0] & 0xf000) != 0x1000) {
        return -0x7d5;
      }
    }
    DAT_81083f88 = iVar11;
    DAT_81083f8c = iVar12;
    DAT_81083f90 = iVar9;
    DAT_81083f94 = iVar10;
  }
  FUN_8100c530(&DAT_81084f48,0,0xfb0);
  DAT_81084f48 = DAT_81001eb8;
  DAT_81084f50 = param_2;
  thunk_FUN_8100c520(&DAT_81084f58,param_3,0x7b0);
  FUN_8100c520(&DAT_81085708,param_4,param_5);
  uVar5 = 0xffffffff;
  pbVar1 = &DAT_81084f58;
  do {
    pbVar6 = pbVar1;
    DAT_8108803c = 8;
    uVar5 = uVar5 ^ *pbVar6;
    do {
      DAT_8108803c = DAT_8108803c + -1;
      uVar5 = (int)(uVar5 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar5 >> 1;
    } while (DAT_8108803c != 0);
    pbVar1 = pbVar6 + 1;
  } while (pbVar6 + 1 != (byte *)&DAT_81085ef8);
  *(uint *)(pbVar6 + -0xfa3) = ~uVar5;
  DAT_81088040 = param_2;
  if (param_2 == 1) {
    DAT_8108803c = *(int *)(param_4 + 0xc);
    DAT_81088048 = 0;
    DAT_81088068 = 0;
    DAT_81088070 = 0;
    DAT_81088050 = 0;
    DAT_81088058 = 0;
    DAT_81088060 = 0;
    FUN_81001860(auStack_118,0xf0,
                 "ux0:/data/0988c5b37565bd33/worker-%016llx-%016llx-%016llx-%u-%u.once",
                 &DAT_81088048,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),1,DAT_8108803c);
    iVar9 = FUN_81007b60(auStack_118,0xf0,*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x30),
                         *(undefined4 *)(param_3 + 0x34));
    if (iVar9 != 0) {
      return -0x7d5;
    }
  }
  else {
    DAT_81088048 = 0;
    DAT_81088068 = 0;
    DAT_81088070 = 0;
    DAT_81088050 = 0;
    DAT_81088058 = 0;
    DAT_81088060 = 0;
    FUN_81001860(auStack_118,0xf0,
                 "ux0:/data/0988c5b37565bd33/worker-%016llx-%016llx-%016llx-%u-%u.once",
                 &DAT_81088048,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),param_2,0);
    iVar9 = FUN_81007b60(auStack_118,0xf0,*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x30),
                         *(undefined4 *)(param_3 + 0x34));
    if (iVar9 != 0) {
      return -0x7d5;
    }
    if (param_2 == 2) {
      FUN_8100188c(param_3,0,0);
    }
  }
  uVar13 = FUN_8100c4e0();
  iVar9 = FUN_8100c5a0(auStack_118,0xa02,0x1b6);
  uVar14 = FUN_8100c4e0();
  DAT_81088060 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  if (iVar9 < 0) {
    return iVar9;
  }
  uVar13 = FUN_8100c4e0();
  iVar10 = FUN_8100c470(iVar9,&DAT_81084f48,0xfb0);
  uVar14 = FUN_8100c4e0();
  DAT_81088058 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  uVar13 = FUN_8100c4e0();
  iVar11 = (int)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  if (param_2 == 2) {
    FUN_8100188c(param_3,1,iVar10);
    if (iVar10 == 0xfb0) {
      uVar8 = FUN_8100c460(iVar9,0);
      local_174 = uVar8 >> 0x1f;
    }
    else {
      uVar8 = 0xffffffff;
      local_174 = 1;
    }
    FUN_8100188c(param_3,2,uVar8);
  }
  else {
    if (iVar10 != 0xfb0) {
      uVar13 = FUN_8100c4e0();
      DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                              (iVar11 + (uint)((uint)uVar13 < uVar5)),(uint)uVar13 - uVar5);
      uVar13 = FUN_8100c4e0();
      FUN_8100c440(iVar9);
      uVar14 = FUN_8100c4e0();
      DAT_81088050 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                              ((int)((ulonglong)uVar13 >> 0x20) +
                              (uint)((uint)uVar14 < (uint)uVar13)),(uint)uVar14 - (uint)uVar13);
      uVar13 = FUN_8100c4e0();
      DAT_81088070 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                              (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
      return -0x7d5;
    }
    local_174 = FUN_8100c460(iVar9,0);
    local_174 = local_174 >> 0x1f;
  }
  uVar13 = FUN_8100c4e0();
  DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) - (iVar11 + (uint)((uint)uVar13 < uVar5))
                          ,(uint)uVar13 - uVar5);
  uVar13 = FUN_8100c4e0();
  iVar9 = FUN_8100c440(iVar9);
  uVar14 = FUN_8100c4e0();
  DAT_81088050 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  uVar13 = FUN_8100c4e0();
  DAT_81088070 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) - (iVar7 + (uint)((uint)uVar13 < uVar2)),
                          (uint)uVar13 - uVar2);
  if (iVar10 != 0xfb0) {
    local_174 = 1;
  }
  if (local_174 != 0 || iVar9 < 0) {
    return -0x7d5;
  }
  uVar13 = FUN_8100c4e0();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  FUN_8100c530(&DAT_81083f98,0,0xfb0);
  iVar9 = FUN_8100c5a0(auStack_118,1,0);
  if (iVar9 < 0) {
    uVar13 = FUN_8100c4e0();
    DAT_81088048 = (ulonglong)
                   ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
    uVar13 = FUN_8100c4e0();
    DAT_81088070 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                            (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
  }
  else {
    iVar11 = FUN_8100c450(iVar9,&DAT_81083f98,0xfb0);
    if (iVar11 == 0xfb0) {
      iVar11 = FUN_8100c450(iVar9,local_170,1);
      iVar9 = FUN_8100c440(iVar9);
      if (-1 < iVar9) {
        iVar9 = iVar11;
      }
      if (iVar9 == 0) {
        iVar9 = FUN_8100c510(&DAT_81084f48,&DAT_81083f98,0xfb0);
        uVar13 = FUN_8100c4e0();
        DAT_81088048 = (ulonglong)
                       ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
        uVar13 = FUN_8100c4e0();
        DAT_81088070 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                                (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
        if (param_2 != 2) {
          if (iVar9 == 0) {
            return 0;
          }
          return -0x7d5;
        }
        if (iVar9 == 0) {
          FUN_8100188c(param_3,3,0);
          return 0;
        }
        goto LAB_81002030;
      }
    }
    else {
      FUN_8100c440(iVar9);
    }
    uVar13 = FUN_8100c4e0();
    DAT_81088048 = (ulonglong)
                   ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
    uVar13 = FUN_8100c4e0();
    DAT_81088070 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                            (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
  }
  if (param_2 != 2) {
    return -0x7d5;
  }
LAB_81002030:
  FUN_8100188c(param_3,3,0xfffff82b);
  return -0x7d5;
}



// ---- FUN_81002130 @ 81002130 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81002130(uint param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 uVar10;
  int local_48;
  int iStack_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  
  if ((*(int *)(DAT_81002628 + 0x188) == 0 || *(int *)(DAT_81002628 + 0x188) == 0x13) &&
     (iVar3 = DAT_81088084 + (uint)(param_1 < DAT_81088080),
     param_2 != iVar3 || (uint)(param_2 - iVar3) < (uint)(499999 < param_1 - DAT_81088080))) {
    DAT_81088080 = param_1;
    DAT_81088084 = param_2;
    FUN_8100c530(&DAT_81080028,0,0x948);
    iVar3 = FUN_81000898(1,0,&DAT_81080028);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (DAT_81080064 != 0x3f) {
      return -0x7d5;
    }
    if (DAT_810808ac != 0) {
      if (DAT_810808ac == DAT_8108884c) {
        if (DAT_810808b0 != DAT_81088848) {
          return -0x7d2;
        }
      }
      else {
        if (DAT_810880b8 == 0 && DAT_810880bc == 0) {
          FUN_8100c530(&DAT_81088088,0,0x7b0);
          DAT_810880e0 = 0x31;
          DAT_810880f0 = 0x31;
          uVar6 = 0xffffffff;
          DAT_81088100 = 0x31;
          DAT_810880d8 = DAT_81002610;
          DAT_810880e8 = DAT_81002610;
          DAT_810880d4 = 1;
          DAT_810880a8 = DAT_81088850;
          DAT_810880f8 = DAT_81002610;
          DAT_810880b0 = DAT_81088848;
          DAT_810880c0 = DAT_81080010;
          DAT_810880c4 = DAT_81080014;
          DAT_810880c8 = DAT_810888a4;
          DAT_81088088 = DAT_81002618;
          DAT_81088090 = DAT_81002620;
          DAT_810880cc = DAT_81088854;
          DAT_81088098 = _DAT_810888b0;
          DAT_810880a0 = _DAT_810888b8;
          DAT_810880d0 = DAT_8108884c;
          pbVar9 = (byte *)&DAT_810880f8;
          do {
            pbVar8 = pbVar9 + 1;
            iVar3 = 8;
            uVar6 = uVar6 ^ *pbVar9;
            do {
              iVar3 = iVar3 + -1;
              uVar6 = (int)(uVar6 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar6 >> 1;
            } while (iVar3 != 0);
            pbVar9 = pbVar8;
          } while (pbVar8 != DAT_81002630);
          DAT_81088830 = ~uVar6;
          uVar6 = 0xffffffff;
          pbVar9 = (byte *)&DAT_81088088;
          do {
            pbVar8 = pbVar9 + 1;
            iVar3 = 8;
            uVar6 = uVar6 ^ *pbVar9;
            do {
              iVar3 = iVar3 + -1;
              uVar6 = (int)(uVar6 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar6 >> 1;
            } while (iVar3 != 0);
            pbVar9 = pbVar8;
          } while (pbVar8 != DAT_81002634);
          DAT_81088834 = ~uVar6;
          DAT_810880ac = 0;
          DAT_810880b4 = 0;
          DAT_810880b8 = param_1;
          DAT_810880bc = param_2;
        }
        iVar3 = FUN_81000898(0x10,&DAT_81088088,&DAT_81080028);
        if (iVar3 != -0x7d3) {
          if (iVar3 != 0) {
            return iVar3;
          }
          local_48 = *DAT_8100262c;
          iStack_44 = DAT_8100262c[1];
          uVar6 = DAT_8100262c[2];
          iVar3 = DAT_8100262c[3];
          local_38 = DAT_8100262c[4];
          local_34 = DAT_8100262c[5];
          iStack_30 = DAT_8100262c[6];
          iStack_2c = DAT_8100262c[7];
          local_28 = DAT_8100262c[8];
          iStack_24 = DAT_8100262c[9];
          if ((((local_28 != 0) && (local_38 != 0)) && (local_34 != 0)) &&
             ((local_38 == DAT_810808ac && (local_34 == DAT_810808b0)))) {
            if (iStack_44 == DAT_81080014 + (uint)(0xfffffffe < DAT_81080010) &&
                local_48 == DAT_81080010 + 1) {
              local_40 = uVar6;
              local_3c = iVar3;
              uVar10 = FUN_8100c4e0();
              uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
              uVar4 = (uint)uVar10;
              uVar7 = iVar3 - (uint)(uVar6 == 0);
              if ((uVar7 <= uVar5 && (uint)(uVar4 <= uVar6 - 1) <= uVar7 - uVar5) &&
                 (-(uVar5 - (iVar3 + (uint)(uVar4 < uVar6))) < (uint)(uVar4 - uVar6 < 0x7a121))) {
                iVar3 = FUN_810019f0(0,3,&DAT_81088088,&local_48,0x28);
                if (iVar3 != 0) {
                  return iVar3;
                }
                iVar3 = FUN_81000898(0x10,&DAT_81088088,&DAT_81080028);
                if (iVar3 != 0) {
                  return iVar3;
                }
                if (((((DAT_810808c8 == local_38) && (DAT_810808cc == local_34)) &&
                     (DAT_810808bc == iStack_44 && DAT_810808b8 == local_48)) &&
                    ((DAT_810808c8 == DAT_810808ac && (DAT_810808cc == DAT_810808b0)))) &&
                   (DAT_81080064 == 0x3f)) {
                  iVar3 = 0x50;
                  while( true ) {
                    do {
                      cVar2 = DAT_81088868;
                      bVar1 = (bool)hasExclusiveAccess(0x81088868);
                    } while (!bVar1);
                    DAT_81088868 = '\x01';
                    DataMemoryBarrier(0xb);
                    if (cVar2 == '\0') break;
                    FUN_8100c490(0xfa);
                    iVar3 = iVar3 + -1;
                    if (iVar3 == 0) {
                      return -0x7d3;
                    }
                  }
                  _DAT_81080010 = CONCAT44(iStack_44,local_48);
                  DAT_8108884c = local_38;
                  DAT_81088924 = local_38;
                  DAT_81088928 = local_34;
                  DAT_81088848 = local_34;
                  _DAT_81088910 = _DAT_81080010;
                  thunk_FUN_8100c530(&DAT_810890e8,0,0xb0);
                  DataMemoryBarrier(0xb);
                  DAT_81088868 = cVar2;
                  thunk_FUN_8100c530(&DAT_81088088,0,0x7b0);
                  return 0;
                }
              }
            }
          }
          return -0x7d2;
        }
      }
    }
  }
  return 0;
}



// ---- FUN_81002638 @ 81002638 ----

void FUN_81002638(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined1 auStack_4e0 [224];
  undefined1 auStack_400 [1000];
  
  FUN_81001860(auStack_4e0,0xe0,
               "ux0:/data/0988c5b37565bd33/presentation-failure-%016llx-%016llx-%016llx-%u.json",
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0xc));
  iVar1 = FUN_81007b60(auStack_4e0,0xe0,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    iVar2 = FUN_81001860(auStack_400,1000,
                         "{\"diagnostic_only\":true,\"build\":\"%016llx\",\"boot\":%llu,\"request\":%llu,\"op\":%u,\"result\":%d,\"owned_pid\":%u,\"owned_thread\":%u,\"generation\":%llu,\"magic\":%u,\"profile\":%u,\"epoch\":%llu,\"sample\":%llu,\"shell\":%u,\"expected\":%u,\"owner\":%u,\"thread\":%d,\"frame_result\":%d,\"width\":%u,\"height\":%u,\"pitch\":%u,\"format\":%u,\"head\":%u,\"index\":%u,\"vblank\":%u,\"vcount\":%u}\n"
                         ,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined8 *)(param_1 + 0x18),
                         *(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0xc),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x8a0),
                         *(undefined4 *)(param_2 + 0x8a4),*(undefined8 *)(param_2 + 0x890),
                         *(undefined4 *)(param_2 + 0x8b8),*(undefined4 *)(param_2 + 0x8c4),
                         *(undefined8 *)(param_2 + 0x8c8),*(undefined8 *)(param_2 + 0x8d0),
                         *(undefined4 *)(param_2 + 0x8d8),*(undefined4 *)(param_2 + 0x8dc),
                         *(undefined4 *)(param_2 + 0x8e0),*(undefined4 *)(param_2 + 0x908),
                         *(undefined4 *)(param_2 + 0x904),*(undefined4 *)(param_2 + 0x8f4),
                         *(undefined4 *)(param_2 + 0x8f8),*(undefined4 *)(param_2 + 0x8fc),
                         *(undefined4 *)(param_2 + 0x900),*(undefined4 *)(param_2 + 0x8e4),
                         *(undefined4 *)(param_2 + 0x8e8),*(undefined4 *)(param_2 + 0x8ec),
                         *(undefined4 *)(param_2 + 0x8f0));
    iVar1 = DAT_81088860;
    if (iVar2 - 1U < 999) {
      puVar7 = (uint *)(DAT_81088860 + 0x2980);
      uVar6 = *puVar7;
      DataMemoryBarrier(0xb);
      if ((uVar6 - *(int *)(DAT_81088860 + 0x2984) < 8) &&
         (uVar3 = FUN_8100c560(auStack_4e0,0x1000), uVar3 < 0xe0)) {
        iVar5 = (uVar6 & 7) * 0x530;
        iVar8 = iVar1 + iVar5;
        iVar4 = FUN_8100c560(auStack_4e0,0x1000);
        FUN_8100c520(iVar8,auStack_4e0,iVar4 + 1);
        FUN_8100c520(iVar1 + iVar5 + 0xe0,auStack_400,iVar2);
        *(int *)(iVar8 + 0x52c) = iVar2;
        DataMemoryBarrier(0xb);
        *puVar7 = uVar6 + 1;
      }
    }
  }
  return;
}



// ---- FUN_81002838 @ 81002838 ----

int FUN_81002838(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_8100c4e0();
  iVar1 = FUN_81000898(param_2,param_3,param_4);
  if (param_2 == 0xc) {
    FUN_8100188c(param_3,4,iVar1);
  }
  else if ((iVar1 == -0x7d2) && (param_2 == 8 || param_2 == 0x11)) {
    if ((*(int *)(param_4 + 0xc) == param_2) &&
       ((*(int *)(param_4 + 0x38) == -0x7d2 &&
        (iVar2 = FUN_8100c510(param_4 + 0x40,param_3,0x7b0), iVar2 == 0)))) {
      uVar5 = FUN_8100c4e0();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = FUN_810001a8(param_4,uVar3,(int)uVar5,uVar3);
      if (iVar2 != 0) {
        FUN_81002638(param_3,param_4);
      }
    }
  }
  else if ((((param_2 == 0xb) && (DAT_810891d8 != 0)) && (DAT_810891e8 == 0xb)) &&
          ((DAT_810891ec == 0 &&
           (iVar2 = FUN_81000898(0x12,param_3,param_4), iVar2 == -0x7d3 || iVar2 == 0)))) {
    iVar1 = iVar2;
  }
  uVar5 = FUN_8100c4e0();
  DAT_81088044 = param_2;
  DAT_81088078 = (uint)uVar5 - (uint)uVar4;
  DAT_8108807c = (int)((ulonglong)uVar5 >> 0x20) -
                 ((int)((ulonglong)uVar4 >> 0x20) + (uint)((uint)uVar5 < (uint)uVar4));
  return iVar1;
}



// ---- FUN_8100298c @ 8100298c ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8100298c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auStack_54c [224];
  undefined1 auStack_46c [1100];
  
  iVar3 = DAT_81002cd8;
  if (*(uint *)(DAT_81002cd8 + 0x188) < 0x17) {
    DAT_81088858 = 0x683fe0U >> (*(uint *)(DAT_81002cd8 + 0x188) & 0xff) & 1;
  }
  else {
    DAT_81088858 = 0;
  }
  DataMemoryBarrier(0xb);
  if ((DAT_81089220 != 0 || DAT_81089224 != 0) &&
     ((iVar7 = *(int *)(DAT_81002cd8 + 0x188),
      DAT_81089224 != DAT_81080024 || DAT_81089220 != DAT_81080020 || (DAT_81080000 != iVar7)))) {
    DAT_81080020 = DAT_81089220;
    DAT_81080024 = DAT_81089224;
    DAT_81080000 = iVar7;
    FUN_81001860(auStack_54c,0xe0,
                 "ux0:/data/0988c5b37565bd33/worker-state-%016llx-%016llx-%016llx-%u.json",
                 DAT_81089224,_DAT_810888b0,CONCAT44(DAT_810888bc,DAT_810888b8),DAT_81089220,
                 DAT_81089224,iVar7);
    iVar7 = FUN_81007b60(auStack_54c,0xe0,DAT_810888b8,DAT_810888bc,DAT_81080020,DAT_81080024);
    uVar4 = _DAT_810888b0;
    if (iVar7 == 0) {
      uVar1 = CONCAT44(DAT_81080024,DAT_81080020);
      uVar2 = CONCAT44(DAT_810888bc,DAT_810888b8);
      uVar12 = FUN_8100c4e0();
      iVar7 = FUN_81001860(auStack_46c,0x44c,
                           "{\"build\":\"%016llx\",\"boot\":%llu,\"request\":%llu,\"sample\":%llu,\"worker\":%u,\"thread\":%u,\"phase\":%u,\"error\":%d,\"native_op\":%u,\"native_result\":%d,\"native_capabilities\":%u,\"close_consumed\":%u,\"menu_mode\":%u,\"return_pid\":%u,\"generation\":%llu,\"lease_error\":%d,\"lease_done\":%u,\"lease_settled\":%d,\"rpc_op\":%u,\"rpc_us\":%llu,\"commit_kind\":%u,\"commit_command\":%u,\"commit_us\":%llu,\"commit_sync_us\":%llu,\"commit_open_us\":%llu,\"commit_write_us\":%llu,\"commit_close_us\":%llu,\"commit_readback_us\":%llu,\"close_waits\":%u,\"psp_step\":%u,\"psp_op\":%u,\"psp_result\":%d}\n"
                           ,DAT_810899dc,uVar4,uVar2,uVar1,uVar12,DAT_81088854,DAT_81088850,
                           DAT_81080000,*(undefined4 *)(iVar3 + 0x1a0),DAT_810899dc,DAT_81089a08,
                           DAT_81089a0c,*(undefined4 *)(iVar3 + 0x18c),
                           *(undefined4 *)(iVar3 + 0x14c),*(undefined4 *)(iVar3 + 0x180),
                           *DAT_81002cdc,DAT_81002cdc[1],*(undefined4 *)(iVar3 + 0x44),
                           *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x48),DAT_81088044,
                           DAT_81088078,DAT_8108807c,DAT_81088040,DAT_8108803c,DAT_81088070,
                           DAT_81088068,DAT_81088060,DAT_81088058,DAT_81088050,DAT_81088048,
                           *(undefined4 *)(iVar3 + 0x194),DAT_8108a3d8,DAT_8108a3d4,DAT_8108a3d0);
      iVar3 = DAT_81088860;
      if (iVar7 - 1U < 1099) {
        puVar9 = (uint *)(DAT_81088860 + 0x2980);
        uVar8 = *puVar9;
        DataMemoryBarrier(0xb);
        if ((uVar8 - *(int *)(DAT_81088860 + 0x2984) < 8) &&
           (uVar5 = FUN_8100c560(auStack_54c,0x1000), uVar5 < 0xe0)) {
          iVar10 = (uVar8 & 7) * 0x530;
          iVar6 = FUN_8100c560(auStack_54c,0x1000);
          iVar11 = iVar3 + iVar10;
          FUN_8100c520(iVar11,auStack_54c,iVar6 + 1);
          FUN_8100c520(iVar3 + iVar10 + 0xe0,auStack_46c,iVar7);
          *(int *)(iVar11 + 0x52c) = iVar7;
          DataMemoryBarrier(0xb);
          *puVar9 = uVar8 + 1;
        }
      }
    }
  }
  return;
}



// ---- FUN_81002ce0 @ 81002ce0 ----

int FUN_81002ce0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 uStack_701;
  undefined1 auStack_700 [224];
  undefined1 auStack_620 [512];
  undefined1 auStack_420 [1028];
  
  FUN_81001860(auStack_700,0xe0,
               "ux0:/data/0988c5b37565bd33/qualification-%016llx-%016llx-%016llx.json",
               DAT_81082558._4_4_,(undefined4)DAT_81082558,DAT_81082558._4_4_,
               (undefined4)DAT_81082560,DAT_81082560._4_4_,DAT_81082578,DAT_8108257c);
  uVar4 = DAT_81082560._4_4_;
  uVar3 = (undefined4)DAT_81082560;
  uVar2 = DAT_81082558._4_4_;
  uVar1 = (undefined4)DAT_81082558;
  uVar11 = FUN_8100c4e0();
  uVar5 = FUN_81001860(auStack_420,0x400,
                       "{\"build\":\"%016llx\",\"boot\":%llu,\"sample\":%llu,\"worker\":%u,\"thread\":%u,\"result\":%d,\"capabilities\":%u,\"lease_error\":%d,\"attempted\":%u,\"done\":%u,\"settled\":%u,\"last_frame_sample\":%llu,\"last_frame_owner\":%u,\"last_frame_expected\":%u,\"last_frame_thread\":%d,\"last_frame_result\":%d,\"last_frame_width\":%u,\"last_frame_height\":%u,\"last_frame_pitch\":%u,\"last_frame_vblank\":%u,\"last_frame_vcount\":%u}\n"
                       ,DAT_81088854,uVar1,uVar2,uVar3,uVar4,uVar11,DAT_81088854,DAT_81088850,
                       param_1,DAT_81081c3c,DAT_81082464,DAT_81082434,DAT_81082438,DAT_81082468,
                       DAT_810824d0,DAT_810824d4,DAT_810824e0,DAT_810824dc,DAT_81082508,DAT_81082504
                       ,DAT_810824f4,DAT_810824f8,DAT_810824fc,DAT_810824ec,DAT_810824f0);
  if (uVar5 - 1 < 0x3ff) {
    iVar6 = FUN_8100c5a0(auStack_700,0xa02,0x1b6);
    if (-1 < iVar6) {
      uVar7 = FUN_8100c470(iVar6,auStack_420,uVar5);
      if (uVar5 == uVar7) {
        uVar7 = FUN_8100c460(iVar6,0);
        uVar8 = FUN_8100c440(iVar6);
        if ((-1 < (int)(uVar7 | uVar8)) && (iVar6 = FUN_8100c5a0(auStack_700,1,0), -1 < iVar6)) {
          uVar7 = 0;
          do {
            uVar8 = uVar5 - uVar7;
            if (0x1ff < uVar8) {
              uVar8 = 0x200;
            }
            uVar9 = FUN_8100c450(iVar6,auStack_620,uVar8);
            if (uVar9 != uVar8) {
LAB_81002f1c:
              FUN_8100c440(iVar6);
              goto LAB_81002e44;
            }
            iVar10 = FUN_8100c510(auStack_620,auStack_420 + uVar7,uVar9);
            uVar7 = uVar7 + uVar9;
            if (iVar10 != 0) goto LAB_81002f1c;
          } while (uVar7 < uVar5);
          iVar10 = FUN_8100c450(iVar6,&uStack_701,1);
          iVar6 = FUN_8100c440(iVar6);
          if (-1 < iVar6) {
            iVar6 = iVar10;
          }
          if (iVar6 == 0) {
            return 0;
          }
        }
      }
      else {
        FUN_8100c440(iVar6);
      }
LAB_81002e44:
      iVar6 = -0x7d5;
    }
  }
  else {
    iVar6 = -0x7d1;
  }
  return iVar6;
}



// ---- FUN_81002f30 @ 81002f30 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81002f30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_98 [108];
  
  FUN_8100c530(&DAT_81082548,0,0x7b0);
  uVar4 = _DAT_810888b8;
  uVar13 = _DAT_810888b0;
  uVar2 = DAT_81088850;
  uVar1 = DAT_81088848;
  DAT_81082554 = 0x3f;
  uVar11 = FUN_8100c4e0();
  DAT_8108257c = (undefined4)((ulonglong)uVar11 >> 0x20);
  DAT_81082578 = (undefined4)uVar11;
  DAT_810825a0 = 0x31;
  DAT_810825b0 = 0x31;
  DAT_81082588 = DAT_810888a4;
  DAT_810825c0 = 0x31;
  DAT_8108256c = 0;
  DAT_81082570 = uVar1;
  DAT_8108258c = DAT_81088854;
  DAT_81082550 = 0x7b0;
  DAT_81082574 = 0;
  DAT_81082594 = 1;
  uVar7 = 0xffffffff;
  DAT_81082568 = uVar2;
  DAT_81082558 = uVar13;
  DAT_81082560 = uVar4;
  DAT_81082590 = DAT_8108884c;
  DAT_81082598 = DAT_81003280;
  DAT_81082580 = DAT_81080010;
  DAT_81082584 = DAT_81080014;
  DAT_810825a8 = DAT_81003280;
  DAT_810825b8 = DAT_81003280;
  DAT_81082548 = DAT_81003288;
  pbVar9 = (byte *)&DAT_810825b8;
  do {
    pbVar8 = pbVar9 + 1;
    iVar5 = 8;
    uVar7 = uVar7 ^ *pbVar9;
    do {
      iVar5 = iVar5 + -1;
      uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
    } while (iVar5 != 0);
    pbVar9 = pbVar8;
  } while (pbVar8 != DAT_81003290);
  DAT_81082cf0 = ~uVar7;
  uVar7 = 0xffffffff;
  pbVar9 = (byte *)&DAT_81082548;
  do {
    pbVar8 = pbVar9 + 1;
    iVar5 = 8;
    uVar7 = uVar7 ^ *pbVar9;
    do {
      iVar5 = iVar5 + -1;
      uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
    } while (iVar5 != 0);
    pbVar9 = pbVar8;
  } while (pbVar8 != DAT_81003294);
  DAT_81082cf4 = ~uVar7;
  FUN_8100c530(&DAT_81081c00,0,0x948);
  iVar5 = FUN_81000898(0xf,&DAT_81082548,&DAT_81081c00);
  lVar12 = FUN_8100c4e0();
  if (iVar5 == 0) {
    uVar7 = (uint)((ulonglong)(lVar12 + 26000000) >> 0x20);
    do {
      uVar13 = FUN_8100c4e0();
      uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
      bVar10 = (uint)(lVar12 + 26000000) <= (uint)uVar13;
      if (uVar7 < uVar6 || uVar6 - uVar7 < (uint)bVar10) goto LAB_810031bc;
      FUN_8100c490(100000,uVar6 - (uVar7 + !bVar10));
      iVar5 = FUN_81000898(5,&DAT_81082548,&DAT_81081c00);
      if (iVar5 != 0) goto LAB_81003168;
    } while (((DAT_81081c3c != 0x3f) || (DAT_81082468 == 0)) || (DAT_81082438 != 3));
    iVar5 = FUN_81002ce0();
    if (iVar5 == 0) {
      iVar5 = 0x50;
      do {
        do {
          cVar3 = DAT_81088868;
          bVar10 = (bool)hasExclusiveAccess(0x81088868);
        } while (!bVar10);
        DAT_81088868 = '\x01';
        DataMemoryBarrier(0xb);
        if (cVar3 == '\0') {
          DataMemoryBarrier(0xb);
          DAT_81088868 = cVar3;
          DAT_8108892c = DAT_81081c3c;
          return 0;
        }
        FUN_8100c490(0xfa);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
LAB_810031bc:
      thunk_FUN_8100c520(auStack_98,DAT_81003298,0x68);
      FUN_81000898(0xe,&DAT_81082548,&DAT_81081c00);
      thunk_FUN_8100c520(DAT_81003298,auStack_98,0x68);
      FUN_81002ce0(0xfffff82c);
      return -0x7d4;
    }
  }
LAB_81003168:
  thunk_FUN_8100c520(auStack_98,DAT_81003298,0x68);
  FUN_81000898(0xe,&DAT_81082548,&DAT_81081c00);
  thunk_FUN_8100c520(DAT_81003298,auStack_98,0x68);
  FUN_81002ce0(iVar5);
  return iVar5;
}



// ---- FUN_810032a0 @ 810032a0 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_810032a0(void)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  code *pcVar18;
  code *pcVar19;
  code *pcVar20;
  undefined8 uVar21;
  code *pcVar22;
  undefined8 uVar23;
  undefined8 in_stack_fffffcf8;
  longlong lVar24;
  ulonglong uVar25;
  undefined4 *local_2a8;
  uint local_250;
  code *pcStack_24c;
  code *pcStack_248;
  code *pcStack_244;
  code *pcStack_240;
  undefined8 local_238 [4];
  undefined4 local_218 [56];
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint local_118;
  int local_114;
  uint local_110;
  int local_10c;
  int local_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  uint local_e0;
  uint local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [8];
  uint local_b8;
  undefined4 local_b4;
  uint local_b0;
  uint local_ac;
  undefined8 local_a8;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_90;
  
  uVar10 = (uint)((ulonglong)in_stack_fffffcf8 >> 0x20);
  DAT_81088854 = FUN_8100c4d0();
  DAT_81088850 = FUN_8100c5d0();
  if (((DAT_810888a4 != DAT_81088854) || (iVar6 = FUN_81000108("NPXS19999"), iVar6 == 0)) ||
     (iVar6 = FUN_81000108("LUMAXMB01",DAT_810888a8), iVar6 == 0)) {
    DAT_81088838 = -0x7d2;
    return 1;
  }
  FUN_8100c530(&DAT_810876e8,0,0x948);
  uVar16 = DAT_810888a4;
  uVar12 = DAT_81088850;
  if (((DAT_810891d4 != 0) ||
      (DAT_810888b8 == 0 && DAT_810888bc == 0 || DAT_810888b0 == 0 && DAT_810888b4 == 0)) ||
     (DAT_81088850 == 0 || DAT_810888a4 == 0)) {
    DAT_81088838 = -0x7d1;
    return 2;
  }
  if ((DAT_810891b8 == 0 && (int)DAT_810891b0 == 0) &&
      (DAT_810891bc == 0 && DAT_810891b0._4_4_ == 0)) {
    uVar23 = CONCAT44(DAT_810888b4,DAT_810888b0);
    uVar21 = CONCAT44(DAT_810888bc,DAT_810888b8);
    thunk_FUN_8100c530(&local_128,0,0x40);
    iVar6 = FUN_8100c4d0();
    local_250 = 0xffffffff;
    thunk_FUN_8100c530(local_218,0,0x20);
    local_238[0] = 0;
    iVar7 = FUN_8100c4d0();
    if (((iVar6 == iVar7) && (iVar7 = FUN_8100c650(&local_250,"NPXS19999"), -1 < iVar7)) &&
       ((uVar16 == local_250 &&
        (((iVar7 = FUN_8100c660(local_250,local_218), -1 < iVar7 &&
          (iVar7 = FUN_8100c540(local_218,"NPXS19999"), iVar7 == 0)) &&
         (iVar7 = FUN_8100c630(local_250,local_238), -1 < iVar7)))))) {
      FUN_81001860(local_218,0x20,"XFNative%08x%08x",iVar6,uVar12);
      iVar7 = FUN_8100c4f0(local_218);
      if (-1 < iVar7) {
        FUN_8100c480();
        goto LAB_81005ab8;
      }
      lVar24 = (ulonglong)uVar10 << 0x20;
      local_10c = FUN_8100c5b0(local_218,0x40,0x8c,0x2520,0);
      if (local_10c < 0) {
        DAT_81088838 = local_10c;
        return 2;
      }
      local_108 = FUN_8100c4f0("LumaFullXmbNativeV4");
      if (local_108 < 0) {
        FUN_8100c4a0(local_10c);
        DAT_81088838 = local_108;
        return 2;
      }
      local_104 = 1;
      local_118 = uVar16;
      local_110 = uVar12;
      local_138 = uVar23;
      local_130 = uVar21;
      local_114 = iVar6;
      thunk_FUN_8100c520(&DAT_810891a0,&local_138,0x50);
      iVar6 = FUN_81000898(1,0);
      if (iVar6 != 0) {
        if (DAT_810891d4 == 0) {
          DAT_81088838 = iVar6;
          return 2;
        }
        DAT_810891d4 = 0;
        FUN_8100c480(DAT_810891d0);
        FUN_8100c4a0(DAT_810891cc);
        DAT_81088838 = iVar6;
        return 2;
      }
      if (((DAT_81087f64 == DAT_81088854) && (DAT_81087f68 == DAT_81088850)) &&
         ((DAT_81087f6c == DAT_810888a8 && (DAT_81087f70 == DAT_810888ac)))) {
        DAT_8108884c = DAT_810888a8;
        iVar6 = 0x50;
        DAT_81088838 = 0;
        DAT_81088848 = DAT_81087f70;
        while( true ) {
          cVar5 = DAT_81088868;
          uVar25 = _DAT_81080010;
          uVar8 = (undefined4)((ulonglong)lVar24 >> 0x20);
          do {
            bVar1 = (bool)hasExclusiveAccess(0x81088868);
          } while (!bVar1);
          DAT_81088868 = '\x01';
          DataMemoryBarrier(0xb);
          if (cVar5 == '\0') break;
          FUN_8100c490(0xfa);
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            DAT_81088838 = -0x7d3;
            return 6;
          }
        }
        iVar6 = DAT_81087724;
        uVar23 = CONCAT44(DAT_810888b4,DAT_810888b0);
        uVar21 = CONCAT44(DAT_810888bc,DAT_810888b8);
        uVar2 = CONCAT44(DAT_81088854,DAT_810888a4);
        uVar3 = CONCAT44(DAT_8108884c,DAT_81088850);
        iVar7 = DAT_81088848;
        uVar4 = CONCAT44(DAT_810891b0._4_4_,(int)DAT_810891b0);
        thunk_FUN_8100c530(&DAT_810888d8,0,0x8c8);
        DAT_81088934 = 1;
        _DAT_81088910 = uVar25;
        DataMemoryBarrier(0xb);
        uVar25 = (ulonglong)DAT_81088850;
        DAT_81088868 = cVar5;
        DAT_810888e8 = uVar23;
        DAT_810888f0 = uVar21;
        DAT_810888f8 = uVar4;
        DAT_81088918 = uVar2;
        _DAT_81088920 = uVar3;
        DAT_81088928 = iVar7;
        DAT_8108892c = iVar6;
        FUN_81001860(local_238,0x20,"XF%c%08x%016llx",0x57,DAT_81088854,uVar8,DAT_81088850,0);
        iVar6 = FUN_8100c4f0(local_238);
        if (-1 < iVar6) {
          FUN_8100c480();
          DAT_81088838 = -0x7d3;
          return 3;
        }
        DAT_81080008 = FUN_8100c5b0(local_238,0x40,0x8c,0x1fc0,0);
        if (DAT_81080008 < 0) {
          DAT_81088838 = DAT_81080008;
          return 4;
        }
        iVar7 = FUN_81002f30(DAT_81080008);
        iVar6 = DAT_81005a2c;
        if (iVar7 != 0) {
          DAT_81088838 = iVar7;
          *(int *)(DAT_81005a2c + 0x1a0) = iVar7;
          *(undefined4 *)(iVar6 + 0x188) = 0x15;
          FUN_8100058c(0);
          return 7;
        }
        local_2a8 = &DAT_8108886c;
        pcVar18 = FUN_81002838;
        pcVar19 = FUN_810019f0;
        pcVar20 = FUN_81007048;
        pcVar22 = FUN_81000680;
LAB_81003888:
        if ((DAT_81088870 == 0) && (DataMemoryBarrier(0xb), DAT_81088874 == 2)) {
          DAT_81088870 = 1;
          if ((DAT_8108887c == DAT_810888b4 && DAT_81088878 == DAT_810888b0) &&
             (((DAT_81088884 == DAT_810888bc && DAT_81088880 == DAT_810888b8 &&
               (DAT_81088890 == DAT_810888a4)) &&
              (DAT_81088888._4_4_ == DAT_810891b0._4_4_ && (int)DAT_81088888 == (int)DAT_810891b0)))
             ) {
            uVar25 = (ulonglong)DAT_81088890;
            DAT_8108886c = FUN_8100be04();
            puVar11 = local_2a8;
          }
          else {
            DAT_8108886c = 0xfffff82e;
            puVar11 = (undefined4 *)0xfffff82e;
          }
          FUN_81001860(local_218,0xe0,"ux0:/data/0988c5b37565bd33/music-worker-start-%016llx.json",
                       puVar11,DAT_810888b8,DAT_810888bc,uVar25);
          uVar25 = CONCAT44(DAT_810888bc,DAT_810888b8);
          iVar7 = FUN_81001860(&local_138,0x100,
                               "{\"build\":\"%016llx\",\"boot\":%llu,\"service\":%llu,\"shell\":%u,\"result\":%d}\n"
                               ,&DAT_81088878,CONCAT44(DAT_810888b4,DAT_810888b0),uVar25,
                               CONCAT44(DAT_81088888._4_4_,(int)DAT_81088888),DAT_810888a4,
                               DAT_8108886c);
          iVar6 = DAT_81088860;
          if (iVar7 - 1U < 0xff) {
            puVar14 = (uint *)(DAT_81088860 + 0x2980);
            uVar10 = *puVar14;
            DataMemoryBarrier(0xb);
            if (uVar10 - *(int *)(DAT_81088860 + 0x2984) < 8) {
              uVar12 = FUN_8100c560(local_218,0x1000);
              if (uVar12 < 0xe0) {
                iVar9 = (uVar10 & 7) * 0x530;
                iVar13 = FUN_8100c560(local_218,0x1000);
                iVar15 = iVar6 + iVar9;
                FUN_8100c520(iVar15,local_218,iVar13 + 1);
                FUN_8100c520(iVar6 + iVar9 + 0xe0,&local_138,iVar7);
                *(int *)(iVar15 + 0x52c) = iVar7;
                DataMemoryBarrier(0xb);
                *puVar14 = uVar10 + 1;
              }
            }
          }
        }
        FUN_8100c530(&DAT_81086ef8,0,0x7f0);
        local_218[0] = 100000;
        iVar6 = FUN_8100c5f0(DAT_81080008,&DAT_81086ef8,0x7f0,0,0);
        if (-1 < iVar6) goto code_r0x8100399c;
        goto LAB_81003ad8;
      }
    }
    DAT_81088838 = -0x7d2;
  }
  else {
LAB_81005ab8:
    DAT_81088838 = -0x7d3;
  }
  return 2;
code_r0x8100399c:
  uVar23 = FUN_8100c4e0();
  uVar12 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar10 = (uint)uVar23;
  if (((DAT_81086ef8 != 0x3243584c) || (DAT_81086efc != 3)) ||
     ((DAT_81086f00 != 0x7f0 || (4 < DAT_81086f04 - 1U)))) goto LAB_81003888;
  iVar7 = FUN_810006b0(DAT_81004048);
  iVar6 = DAT_810876e4;
  if (((iVar7 == 0) ||
      (uVar16 = DAT_810876bc - (uint)(DAT_810876b8 == 0),
      uVar12 < uVar16 || uVar16 - uVar12 < (uint)(uVar10 <= DAT_810876b8 - 1))) ||
     (((uint)(uVar10 - DAT_810876b8 < 0x1e8481) <=
       -(uVar12 - (DAT_810876bc + (uint)(uVar10 < DAT_810876b8))) ||
      (((DAT_810876c0 == 0 && DAT_810876c4 == 0 || (DAT_810876e0 == 0)) ||
       (DAT_810876d0 == 0 && DAT_810876d4 == 0)))))) goto LAB_81003888;
  iVar7 = FUN_81000000(&DAT_81086ef8,0x7ec);
  if ((iVar6 != iVar7) || (DAT_8108892c != 0x3f)) goto LAB_81003888;
  if (DAT_81086f04 == 1) {
    FUN_8100c530(&DAT_810812b8,0,0x948);
    iVar6 = FUN_81000898(1,0,&DAT_810812b8);
    if (((((iVar6 != 0) || (DAT_810812f4 != 0x3f)) ||
         ((DAT_81086f54 != 1 ||
          ((((DAT_81086f1c != DAT_810888b4 || DAT_81086f18 != DAT_810888b0 ||
             (DAT_81086f24 != DAT_810888bc || DAT_81086f20 != DAT_810888b8)) ||
            (DAT_81086f48 != DAT_810888a4)) ||
           ((DAT_81086f4c != DAT_81088854 || (DAT_81086f2c != 0 || DAT_81086f28 != DAT_81088850)))))
          ))) || (DAT_81086f50 != DAT_81081b3c)) ||
       (DAT_81086f30._4_4_ != 0 || (int)DAT_81086f30 != DAT_81081b40)) goto LAB_81003888;
    if (((DAT_81086f44 != DAT_81080014 || DAT_81086f40 != DAT_81080010) ||
        (DAT_81086f50 != DAT_810876e0)) ||
       (DAT_81086f30._4_4_ != DAT_810876d4 || (int)DAT_81086f30 != DAT_810876d0)) goto LAB_81003888;
  }
  if (*(int *)(DAT_81004058 + 0x188) == 0x13 || *(int *)(DAT_81004058 + 0x188) == 0) {
    iVar6 = 0x50;
    DAT_8108884c = DAT_810876e0;
    DAT_81088848 = DAT_810876d0;
    do {
      do {
        cVar5 = DAT_81088868;
        bVar1 = (bool)hasExclusiveAccess(0x81088868);
      } while (!bVar1);
      DAT_81088868 = '\x01';
      DataMemoryBarrier(0xb);
      if (cVar5 == '\0') {
        thunk_FUN_8100c530(DAT_81005a20,0,0xb0);
        DataMemoryBarrier(0xb);
        DAT_81088868 = cVar5;
        break;
      }
      FUN_8100c490(0xfa);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar23 = FUN_8100c4e0();
  local_250 = 0;
  pcStack_24c = pcVar18;
  pcStack_248 = pcVar19;
  pcStack_244 = pcVar20;
  pcStack_240 = pcVar22;
  FUN_810010b8(&local_250,0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
LAB_81003ad8:
  iVar6 = DAT_81004058;
  FUN_8100298c();
  iVar7 = *(int *)(iVar6 + 0x188);
  uVar23 = FUN_8100c4e0();
  uVar10 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar12 = *(uint *)(iVar6 + 0x188);
  if (uVar12 < 0x16) {
    if ((0x280001U >> (uVar12 & 0xff) & 1) == 0) {
      if (uVar12 != 8 && uVar12 != 0x14) goto LAB_81004300;
      goto LAB_81003b20;
    }
LAB_81003e7c:
    if ((iVar7 == 0x13) || (*(int *)(DAT_81004058 + 0x188) != 0x13)) goto LAB_81003bc8;
    uVar10 = DAT_81080014 + (uint)(0xfffffffe < DAT_81080010);
    bVar1 = DAT_81080010 != 0xffffffff;
    _DAT_81080010 = (ulonglong)uVar10;
    if (bVar1 || uVar10 != 0) goto LAB_81003bc8;
    if (*(int *)(DAT_81004058 + 0x1a0) == 0) {
      *(undefined4 *)(DAT_81004058 + 0x1a0) = 0xfffff82e;
    }
  }
  else {
LAB_81004300:
    if (!(uVar10 <= *(uint *)(DAT_81004064 + -4) &&
         (uint)(*(uint *)(DAT_81004064 + -8) <= (uint)uVar23) <=
         uVar10 - *(uint *)(DAT_81004064 + -4))) {
      if (*(int *)(DAT_81004058 + 0x1a0) == 0) {
        *(undefined4 *)(DAT_81004058 + 0x1a0) = 0xfffff82c;
      }
      *(undefined4 *)(DAT_81004058 + 0x188) = 0x14;
      iVar6 = DAT_81004058;
      if (*(int *)(DAT_81004058 + 0x19c) == 0) {
        iVar13 = 0xe;
      }
      else {
        iVar13 = 4;
      }
      FUN_8100c530(&DAT_81080970,0,0x948);
      iVar9 = FUN_81002838(0,iVar13,&DAT_810891f0,&DAT_81080970);
      if ((((DAT_81080984 == *(int *)(iVar6 + -0xfec) && DAT_81080980 == *(int *)(iVar6 + -0xff0))
           && (DAT_810811e4 == *(int *)(iVar6 + -0xfe4) && DAT_810811e0 == *(int *)(iVar6 + -0xfe8))
           ) && (DAT_810811e8 == *(int *)(iVar6 + -0xfc0))) &&
         ((DAT_810811ec == *(int *)(iVar6 + -0xfbc) &&
          (*(int *)(iVar6 + -0xfdc) == 0 && DAT_810811f0 == *(int *)(iVar6 + -0xfe0))))) {
        iVar6 = FUN_8100c510(DAT_81005a24,&DAT_810891f0,0x7b0);
        if ((iVar6 == 0) && ((DAT_810809ac == 0x3f || (iVar13 == 4 || iVar13 == 0xe)))) {
          thunk_FUN_8100c520(DAT_81005a28,&DAT_81080970,0x948);
          *(undefined4 *)(DAT_81005a2c + 0x19c) = 1;
          puVar14 = DAT_81005a38;
          if ((iVar9 == 0) &&
             ((*(int *)(DAT_81005a2c + 0x40) == 0 ||
              ((*(int *)(DAT_81005a2c + 0x48) != 0 && (*(int *)(DAT_81005a2c + 0x18) == 3)))))) {
            if (*(int *)(DAT_81005a2c + 0x1a4) != 0) {
              uVar12 = *DAT_81005a38;
              uVar10 = DAT_81005a38[1];
              if (uVar10 != 0xffffffff || uVar12 != 0xffffffff) {
                thunk_FUN_8100c530(local_c0,0,0x38);
                local_dc = uVar10 + (0xfffffffe < uVar12);
                local_128 = *DAT_81005a3c;
                uStack_124 = DAT_81005a3c[1];
                uStack_120 = DAT_81005a3c[2];
                uStack_11c = DAT_81005a3c[3];
                local_118 = DAT_81005a3c[4];
                local_114 = DAT_81005a3c[5];
                local_110 = DAT_81005a3c[6];
                local_10c = DAT_81005a3c[7];
                local_108 = DAT_81005a3c[8];
                local_104 = DAT_81005a3c[9];
                uStack_100 = DAT_81005a3c[10];
                uStack_fc = DAT_81005a3c[0xb];
                local_f8 = DAT_81005a3c[0xc];
                uStack_f4 = DAT_81005a3c[0xd];
                uStack_f0 = DAT_81005a3c[0xe];
                uStack_ec = DAT_81005a3c[0xf];
                local_a8 = DAT_81006650;
                local_e8 = uVar23;
                local_b4 = 0;
                local_e0 = uVar12 + 1;
                local_b8 = puVar14[9];
                *puVar14 = uVar12 + 1;
                local_a0 = puVar14[-0x26d];
                puVar14[1] = local_dc;
                local_9c = puVar14[8];
                local_98 = puVar14[0x10];
                local_d8 = *(undefined8 *)(puVar14 + -0x50);
                local_ac = puVar14[-0x3b];
                local_b0 = puVar14[-0x3c];
                if (puVar14[-0x264] != 0 || puVar14[-0x263] != 0) {
                  local_ac = puVar14[-0x263];
                  local_b0 = puVar14[-0x264];
                }
                iVar6 = 0xa8;
                local_d0 = *(undefined8 *)(puVar14 + -0x4e);
                local_c8 = *(undefined8 *)(puVar14 + -0x4c);
                local_90 = 0xffffffff;
                local_138 = DAT_81006658;
                local_130 = 0x5000000b0;
                pbVar17 = (byte *)&local_138;
                do {
                  iVar7 = 8;
                  local_90 = local_90 ^ *pbVar17;
                  do {
                    iVar7 = iVar7 + -1;
                    local_90 = (int)(local_90 << 0x1f) >> 0x1f & 0xedb88320U ^ local_90 >> 1;
                  } while (iVar7 != 0);
                  iVar6 = iVar6 + -1;
                  pbVar17 = pbVar17 + 1;
                } while (iVar6 != 0);
                local_90 = ~local_90;
                FUN_81000680(0,&DAT_810891f0,&local_138);
              }
            }
            *(undefined4 *)(DAT_81005a2c + 0x188) = 0x15;
            goto LAB_81003bc8;
          }
          goto LAB_81003e7c;
        }
      }
      *(undefined4 *)(DAT_81004058 + 0x19c) = 1;
      goto LAB_81003e7c;
    }
LAB_81003b20:
    if (uVar12 - 1 < 0x18) {
                    /* WARNING: Could not recover jumptable at 0x81003b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*(code *)((uint)*(ushort *)(DAT_8100404c + (uVar12 - 1) * 2) * 4 + -0x7effc4c0))();
      return uVar8;
    }
    if (*(int *)(DAT_81004058 + 0x1a0) == 0) {
      *(undefined4 *)(DAT_81004058 + 0x1a0) = 0xfffff82f;
    }
  }
  *(undefined4 *)(DAT_81004058 + 0x188) = 0x14;
LAB_81003bc8:
  if (DAT_8108892c == 0x3f) {
    FUN_8100c4e0();
    iVar6 = FUN_81002130();
    if (iVar6 != 0) {
      if (*(int *)(DAT_81005a2c + 0x1a0) == 0) {
        *(int *)(DAT_81005a2c + 0x1a0) = iVar6;
      }
      *(undefined4 *)(DAT_81005a2c + 0x188) = 0x14;
    }
  }
  FUN_8100058c(0);
  FUN_8100298c();
  goto LAB_81003888;
}



// ---- FUN_810066e0 @ 810066e0 ----

undefined4 FUN_810066e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined1 auStack_388 [224];
  undefined1 auStack_2a8 [644];
  
  FUN_8100c4e0();
  uVar6 = FUN_810032a0();
  DataMemoryBarrier(0xb);
  DAT_81088864 = 1;
  DataMemoryBarrier(0xb);
  if (DAT_810891d4 != 0) {
    DAT_810891d4 = 0;
    FUN_8100c480(DAT_810891d0);
    FUN_8100c4a0(DAT_810891cc);
  }
  if (-1 < DAT_81080008) {
    FUN_8100c4a0();
    DAT_81080008 = -1;
  }
  uVar2 = DAT_810068dc;
  uVar1 = DAT_810068d8;
  FUN_81001860(auStack_388,0xe0,"ux0:/data/0988c5b37565bd33/worker-start-failed-%016llx-%08x.json",
               DAT_81088854,DAT_810068d8,DAT_810068dc,DAT_81088854);
  uVar4 = DAT_81088854;
  uVar3 = DAT_81088838;
  FUN_8100c4e0();
  iVar7 = FUN_81001860(auStack_2a8,0x280,
                       "{\"build\":\"%016llx\",\"pid\":%u,\"stage_result\":%d,\"native_error\":%d,\"entered\":%llu,\"sample\":%llu,\"admission_sample\":%llu,\"admission_frame\":%llu,\"admission_frontend\":%u}\n"
                       ,&DAT_8108a398,uVar1,uVar2,uVar4,uVar6,uVar3);
  iVar5 = DAT_81088860;
  if (iVar7 - 1U < 0x27f) {
    puVar12 = (uint *)(DAT_81088860 + 0x2980);
    uVar11 = *puVar12;
    DataMemoryBarrier(0xb);
    if ((uVar11 - *(int *)(DAT_81088860 + 0x2984) < 8) &&
       (uVar8 = FUN_8100c560(auStack_388,0x1000), uVar8 < 0xe0)) {
      iVar10 = (uVar11 & 7) * 0x530;
      iVar13 = iVar5 + iVar10;
      iVar9 = FUN_8100c560(auStack_388,0x1000);
      FUN_8100c520(iVar13,auStack_388,iVar9 + 1);
      FUN_8100c520(iVar5 + iVar10 + 0xe0,auStack_2a8,iVar7);
      *(int *)(iVar13 + 0x52c) = iVar7;
      DataMemoryBarrier(0xb);
      *puVar12 = uVar11 + 1;
    }
  }
  DataMemoryBarrier(0xb);
  DAT_81088858 = 1;
  FUN_8100c4c0(uVar6);
  return uVar6;
}



// ---- FUN_81006998 @ 81006998 ----

void FUN_81006998(void)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_1160 [32];
  undefined1 auStack_1140 [1968];
  undefined1 auStack_990 [176];
  undefined8 local_8e0;
  undefined4 local_8d8;
  int local_8d0;
  int local_8cc;
  uint local_8b8;
  int local_8b4;
  undefined8 local_8b0;
  int local_8a0;
  int local_89c;
  int local_894;
  undefined4 local_890;
  undefined1 auStack_880 [48];
  int local_850;
  int local_84c;
  int local_838;
  undefined8 local_d0;
  undefined4 local_c8;
  int local_c4;
  undefined8 local_80;
  uint local_78;
  int iStack_74;
  int local_34;
  uint local_28;
  undefined4 local_20;
  
  uVar8 = FUN_8100c4e0();
  cVar2 = DAT_81088868;
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uVar3 = (uint)uVar8;
  iVar4 = DAT_81088034 + (uint)(uVar3 < DAT_81088030);
  DAT_81088868 = cVar2;
  uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
  if (iVar5 != iVar4 || (uint)(iVar5 - iVar4) < (uint)(99999 < uVar3 - DAT_81088030)) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
    if (DAT_81088864 == 0) {
      do {
        bVar7 = (bool)hasExclusiveAccess(0x81088868);
      } while (!bVar7);
      DAT_81088868 = '\x01';
      DataMemoryBarrier(0xb);
      uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
      if (cVar2 == '\0') {
        thunk_FUN_8100c520(&local_8e0,&DAT_810888d8,0x8c8);
        DataMemoryBarrier(0xb);
        DAT_81088868 = cVar2;
        uVar1 = uVar8;
        if ((local_8d0 != 0 || local_8cc != 0) && (local_894 != 0)) {
          DAT_81088030 = uVar3;
          DAT_81088034 = iVar5;
          iVar4 = FUN_81000108("NPXS19999",local_8a0);
          uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
          if ((iVar4 != 0) && (uVar1 = CONCAT44(DAT_81088034,DAT_81088030), local_89c == local_8a0))
          {
            iVar4 = FUN_81000108("NPXS19999");
            uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
            if (iVar4 != 0) {
              iVar4 = FUN_81000108("LUMAXMB01",local_894);
              uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
              if (iVar4 != 0) {
                bVar7 = 0xfffffffe < DAT_81088840;
                DAT_81088840 = DAT_81088840 + 1;
                DAT_81088844 = DAT_81088844 + (uint)bVar7;
                local_8b8 = DAT_81088840;
                local_8b4 = DAT_81088844;
                local_8b0 = FUN_8100c4e0();
                local_80 = CONCAT44(local_80._4_4_,(undefined4)local_80);
                if (local_c4 != 0) {
                  local_80 = local_8b0;
                  local_78 = local_8b8;
                  iStack_74 = local_8b4;
                  local_c8 = 0xb0;
                  iVar4 = 0xa8;
                  local_28 = 0xffffffff;
                  local_d0 = DAT_81006cc0;
                  pbVar6 = (byte *)&local_d0;
                  do {
                    iVar5 = 8;
                    local_28 = local_28 ^ *pbVar6;
                    do {
                      iVar5 = iVar5 + -1;
                      local_28 = (int)(local_28 << 0x1f) >> 0x1f & 0xedb88320U ^ local_28 >> 1;
                    } while (iVar5 != 0);
                    iVar4 = iVar4 + -1;
                    pbVar6 = pbVar6 + 1;
                  } while (iVar4 != 0);
                  local_28 = ~local_28;
                }
                local_8d8 = 0x8c8;
                local_8e0 = DAT_81006cb8;
                local_20 = FUN_81000000(&local_8e0,0x8c0);
                FUN_81001860(auStack_1160,0x20,"XFS%08x%08x",local_894,local_890);
                FUN_81000390(auStack_1160,&local_8e0,0x8c8);
                uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
                if (((local_c4 != 0) &&
                    (uVar1 = CONCAT44(DAT_81088034,DAT_81088030), local_850 != 0 || local_84c != 0))
                   && ((local_894 == local_838 ||
                       (uVar1 = CONCAT44(DAT_81088034,DAT_81088030), local_894 == local_34)))) {
                  thunk_FUN_8100c520(auStack_1140,auStack_880,0x7b0);
                  thunk_FUN_8100c520(auStack_990,&local_d0,0xb0);
                  FUN_81001860(auStack_1160,0x20,"XF%c%08x%016llx",0x46,local_894);
                  FUN_81000390(auStack_1160,auStack_1140,0x860);
                  uVar1 = CONCAT44(DAT_81088034,DAT_81088030);
                }
              }
            }
          }
        }
      }
    }
  }
  DAT_81088034 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_81088030 = (uint)uVar1;
  return;
}



// ---- FUN_81006cc8 @ 81006cc8 ----

undefined4
FUN_81006cc8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if ((((param_2 != 0x988c5b3 || param_1 != 0x7565bd33) ||
       (DAT_810888b4 != 0x988c5b3 || DAT_810888b0 != 0x7565bd33)) ||
      (DAT_810888bc != param_4 || DAT_810888b8 != param_3)) ||
     (((DAT_810888a4 != param_7 || param_5 == 0 && param_6 == 0 ||
       (iVar1 = FUN_8100c4d0(), iVar1 != param_7)) ||
      (iVar2 = FUN_81000108("NPXS19999"), iVar2 == 0)))) {
    return 0xfffff82e;
  }
  DataMemoryBarrier(0xb);
  do {
    bVar4 = DAT_81088874 == 0;
    if (!bVar4) goto LAB_81006da4;
    bVar4 = (bool)hasExclusiveAccess(0x81088874);
  } while (!bVar4);
  DAT_81088874 = 1;
  bVar4 = true;
LAB_81006da4:
  DataMemoryBarrier(0xb);
  if (bVar4) {
    DAT_81088888._0_4_ = param_5;
    DAT_81088888._4_4_ = param_6;
    DAT_81088878 = DAT_81006e10;
    DAT_8108887c = DAT_81006e14;
    DataMemoryBarrier(0xb);
    DAT_81088874 = 2;
    uVar3 = 0;
    DAT_81088880 = param_3;
    DAT_81088884 = param_4;
    DAT_81088890 = iVar1;
  }
  else {
    uVar3 = 0xfffff82d;
  }
  return uVar3;
}



// ---- FUN_81006e18 @ 81006e18 ----

undefined4 FUN_81006e18(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_98;
  int local_94;
  undefined1 auStack_90 [36];
  uint local_6c;
  code *local_68;
  
  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return 0xfffff82e;
  }
  if (((((-1 < DAT_81080004) && (DAT_810888b0 != 0 || DAT_810888b4 != 0)) &&
       (DAT_810888b8 != 0 || DAT_810888bc != 0)) &&
      ((DAT_810888a4 != 0 && (iVar1 = FUN_8100c4d0(), iVar1 == DAT_810888a4)))) &&
     (iVar1 = FUN_81000108("NPXS19999",iVar1), iVar1 != 0)) {
    thunk_FUN_8100c530(&local_94,0,0x7c);
    local_98 = 0x80;
    iVar1 = FUN_8100c5e0(DAT_81080004,&local_98);
    if (((-1 < iVar1) && (local_94 == DAT_810888a4)) &&
       ((local_68 == FUN_810066e0 &&
        ((iVar2 = FUN_8100c540(auStack_90,"FullXmbCoordinator"), iVar1 = DAT_81080004, iVar2 == 0 &&
         (local_6c < 0x10 && (local_6c & 0xf) != 0)))))) {
      *param_1 = DAT_810888a4;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0xfffff82e;
}



// ---- FUN_81006f6c @ 81006f6c ----

undefined4 FUN_81006f6c(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  if ((((((param_1 == (int *)0x0) || (iVar1 = FUN_81000044(), iVar1 == 0)) || (param_1[0xf] != 1))
       || ((param_1[1] != DAT_810888b4 || *param_1 != DAT_810888b0 ||
           (param_1[3] != DAT_810888bc || param_1[2] != DAT_810888b8)))) ||
      ((param_1[0xc] != DAT_810888a4 ||
       ((iVar1 = FUN_81006e18(&local_10,&local_c), iVar1 != 0 || (param_1[0xd] != local_10)))))) ||
     (param_1[5] != 0 || param_1[4] != local_c)) {
    return 0xfffff82e;
  }
  return 0;
}



// ---- FUN_81007048 @ 81007048 ----

uint FUN_81007048(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  int local_64;
  uint local_60;
  undefined4 local_4c;
  undefined1 auStack_48 [36];
  
  iVar2 = FUN_81006f6c(param_2 + 0x10);
  if ((((iVar2 != 0) || (param_3[9] != 1)) || (param_3[8] != 0)) ||
     (((param_3[4] == 0 || (param_3[5] == 0)) || (*param_3 == 0 && param_3[1] == 0)))) {
    return 0xfffff82e;
  }
  iVar2 = param_3[3];
  uVar10 = param_3[2];
  uVar14 = FUN_8100c4e0();
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  uVar11 = iVar2 - (uint)(uVar10 == 0);
  if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)(uVar3 <= uVar10 - 1)) {
    return 0xfffff82e;
  }
  if ((uint)(uVar3 - uVar10 < 0x7a121) <= -(uVar4 - (iVar2 + (uint)(uVar3 < uVar10)))) {
    return 0xfffff82e;
  }
  if (*(int *)(param_2 + 0x44) != DAT_81088854) {
    return 0xfffff82e;
  }
  if (*(int *)(param_2 + 0x24) != 0 || *(int *)(param_2 + 0x20) != DAT_81088850) {
    return 0xfffff82e;
  }
  iVar2 = FUN_81000108("NPXS19999",*(undefined4 *)(param_2 + 0x40));
  if (iVar2 == 0) {
    return 0xfffff82e;
  }
  iVar2 = FUN_81000108(param_2 + 0x60,param_3[4]);
  if (iVar2 == 0) {
    return 0xfffff82e;
  }
  iVar2 = param_3[3];
  uVar11 = param_3[2];
  uVar14 = FUN_8100c4e0();
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  uVar10 = iVar2 - (uint)(uVar11 == 0);
  bVar12 = uVar3 <= uVar11 - 1;
  if (uVar4 < uVar10 || uVar10 - uVar4 < (uint)bVar12) {
    return 0xfffff82e;
  }
  iVar2 = uVar4 - (iVar2 + (uint)(uVar3 < uVar11));
  bVar13 = uVar3 - uVar11 < 0x7a121;
  if ((uint)bVar13 <= (uint)-iVar2) {
    return 0xfffff82e;
  }
  iVar2 = FUN_8100c540(param_2 + 0x60,"LUMAPSP01",uVar10 - (uVar4 + !bVar12),
                       -(iVar2 + (uint)!bVar13));
  if ((iVar2 != 0) && (iVar2 = FUN_8100c540(param_2 + 0x60,"PSPEMUCFW"), iVar2 != 0)) {
    uVar3 = FUN_8100c640(param_2 + 0x60);
    return uVar3 & (int)uVar3 >> 0x1f;
  }
  FUN_8100188c(param_2,5,0);
  FUN_8100c530(&DAT_810866f8,0,0x800);
  DAT_81086700 = 1;
  thunk_FUN_8100c520(&DAT_81086720,param_2,0x7b0);
  piVar1 = DAT_810076f0;
  iVar2 = param_3[1];
  iVar7 = param_3[2];
  iVar8 = param_3[3];
  *DAT_810076f0 = *param_3;
  piVar1[1] = iVar2;
  piVar1[2] = iVar7;
  piVar1[3] = iVar8;
  iVar2 = param_3[5];
  iVar7 = param_3[6];
  iVar8 = param_3[7];
  piVar1[4] = param_3[4];
  piVar1[5] = iVar2;
  piVar1[6] = iVar7;
  piVar1[7] = iVar8;
  iVar2 = param_3[9];
  piVar1[8] = param_3[8];
  piVar1[9] = iVar2;
  FUN_81001860(auStack_48,0x20,"LumaPspReply%08x",*(undefined4 *)(param_2 + 0x20));
  DAT_8108a3d4 = 0;
  DAT_8108a3d8 = 1;
  uVar3 = FUN_8100c5b0(auStack_48,0x40,0x8c,0x800,0);
  DAT_8108a3d0 = uVar3;
  if ((int)uVar3 < 0) goto LAB_81007444;
  FUN_81001860(auStack_48,0x20,"LumaPspExit%08x",param_3[4]);
  DAT_8108a3d8 = 2;
  uVar4 = FUN_8100c4f0(auStack_48);
  local_60 = uVar4;
  if (-1 < (int)uVar4) {
    local_64 = 1;
    do {
      DAT_81086700 = local_64;
      uVar14 = FUN_8100c4e0();
      DAT_81086714 = (undefined4)((ulonglong)uVar14 >> 0x20);
      DAT_81086710 = (undefined4)uVar14;
      uVar10 = 0xffffffff;
      pbVar5 = (byte *)&DAT_810866f8;
      DAT_810866f8 = DAT_810076e8;
      do {
        iVar2 = 8;
        if ((byte *)0x3 < pbVar5 + 0x7ef798f8) {
          uVar10 = uVar10 ^ *pbVar5;
        }
        do {
          iVar2 = iVar2 + -1;
          uVar10 = (int)(uVar10 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar10 >> 1;
        } while (iVar2 != 0);
        pbVar5 = pbVar5 + 1;
      } while (DAT_810076f4 != pbVar5);
      *(uint *)(DAT_810076f4 + -0x7f0) = ~uVar10;
      DAT_8108a3d4 = local_64;
      DAT_8108a3d8 = 3;
      local_60 = FUN_8100c620(uVar4,&DAT_810866f8,0x800,0,0);
      if ((int)local_60 < 0) {
LAB_81007770:
        goto LAB_81007418;
      }
      local_4c = 500000;
      FUN_8100c530(&DAT_81085ef8,0,0x800);
      DAT_8108a3d8 = 4;
      local_60 = FUN_8100c5f0(uVar3,&DAT_81085ef8,0x800,0,0,&local_4c);
      if ((int)local_60 < 0) goto LAB_81007770;
      DAT_8108a3d8 = 5;
      uVar14 = FUN_8100c4e0();
      uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar10 = (uint)uVar14;
      if ((DAT_81085ef8 != 0x3158504c) || (DAT_81085efc != 0x800)) goto LAB_81007410;
      pbVar5 = (byte *)&DAT_81085ef8;
      uVar6 = 0xffffffff;
      do {
        if ((byte *)0x3 < pbVar5 + 0x7ef7a0f8) {
          uVar6 = uVar6 ^ *pbVar5;
        }
        iVar2 = 8;
        do {
          iVar2 = iVar2 + -1;
          uVar6 = (int)(uVar6 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar6 >> 1;
        } while (iVar2 != 0);
        pbVar5 = pbVar5 + 1;
      } while (pbVar5 != (byte *)&DAT_810866f8);
      if (((((((DAT_81085f08 != ~uVar6) || (1 < DAT_81085f00 - 1U)) || (1 < DAT_81085f04)) ||
            (((uVar6 = DAT_81085f14 - (uint)(DAT_81085f10 == 0),
              uVar11 < uVar6 || uVar6 - uVar11 < (uint)(uVar10 <= DAT_81085f10 - 1) ||
              (iVar2 = uVar11 - (DAT_81085f14 + (uint)(uVar10 < DAT_81085f10)),
              bVar12 = uVar10 - DAT_81085f10 < 0xf4241, (uint)bVar12 <= (uint)-iVar2)) ||
             ((iVar2 = FUN_810006b0(DAT_810076f8,-(iVar2 + (uint)!bVar12)), iVar2 == 0 ||
              (DAT_81085f6c != 1)))))) ||
           ((iVar2 = FUN_8100c540(DAT_81007708,"LUMAPSP01"), iVar2 != 0 &&
            (iVar2 = FUN_8100c540(DAT_81007708,"PSPEMUCFW"), iVar2 != 0)))) ||
          ((DAT_810866e0 == 0 ||
           ((((DAT_810866e4 == 0 || (DAT_810866e8 == 0)) ||
             (DAT_810076fc[-2] == 0 && DAT_810076fc[-1] == 0)) ||
            ((DAT_810866f0 != 0 || (DAT_810866f4 != 1)))))))) || (DAT_810866ec == 0))
      goto LAB_81007410;
      uVar9 = *DAT_810076fc;
      uVar6 = DAT_810076fc[1] - (uint)(uVar9 == 0);
      if (((uVar11 < uVar6 || uVar6 - uVar11 < (uint)(uVar10 <= uVar9 - 1)) ||
          ((uint)(uVar10 - uVar9 < 0x7a121) <=
           -(uVar11 - (DAT_810076fc[1] + (uint)(uVar10 < uVar9))))) ||
         ((DAT_81085f00 != local_64 ||
          (((DAT_81085f04 != 1 ||
            (iVar2 = FUN_8100c510(DAT_810076f8,DAT_81007700,0x7b0), iVar2 != 0)) ||
           (iVar2 = FUN_8100c510(DAT_81007704,DAT_810076f0,0x28), iVar2 != 0))))))
      goto LAB_81007410;
      DAT_8108a3d8 = 6;
      local_60 = DAT_81085f0c;
      if (DAT_81085f0c != 0) {
        if (-1 < (int)DAT_81085f0c) goto LAB_81007410;
        goto LAB_81007418;
      }
      if (DAT_81085f18 == 0 && DAT_81085f1c == 0) goto LAB_81007410;
      if (local_64 == 2) goto LAB_8100770c;
      local_64 = 2;
      DAT_81086718 = DAT_81085f18;
      DAT_8108671c = DAT_81085f1c;
    } while( true );
  }
  goto LAB_8100742c;
LAB_8100770c:
  if (DAT_81085f1c == DAT_8108671c && DAT_81085f18 == DAT_81086718) {
    DAT_8108a3d8 = 7;
    DAT_81086718 = DAT_81085f18;
    DAT_8108671c = DAT_81085f1c;
  }
  else {
LAB_81007410:
    local_60 = 0xfffff82e;
  }
LAB_81007418:
  FUN_8100c480(uVar4);
LAB_8100742c:
  FUN_8100c4a0(uVar3);
  DAT_8108a3d0 = local_60;
LAB_81007444:
  uVar3 = DAT_8108a3d0;
  FUN_8100188c(param_2,6,DAT_8108a3d0);
  return uVar3;
}



// ---- FUN_81007780 @ 81007780 ----

int FUN_81007780(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                )

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_8108a3a8;
  iVar3 = DAT_8108a3a4;
  if (DAT_81088038 != 0) {
    return -0x7d5;
  }
  DAT_81088038 = 1;
  if ((((DAT_8108a3b4 == param_2 && DAT_8108a3b0 == param_1) && (DAT_8108a3a4 == param_5)) &&
      (DAT_8108a3a8 == param_6)) &&
     ((((param_3 != 0 || param_4 != 0) && (param_2 == 0x988c5b3 && param_1 == 0x7565bd33) &&
       (iVar2 = FUN_8100c4d0(), iVar2 == iVar3)) &&
      (iVar3 = FUN_81000108("NPXS19999",iVar2), iVar3 != 0)))) {
    uVar4 = FUN_81000108("LUMAXMB01",iVar1);
    uVar4 = (uVar4 ^ 1) & 1;
    if (param_7 == 0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      thunk_FUN_8100c530(&DAT_81088898,0,0x40);
      DAT_810888a8 = iVar1;
      DAT_810888ac = param_7;
      DAT_810888b0 = DAT_81007948;
      DAT_810888b4 = DAT_8100794c;
      DAT_810888a4 = iVar2;
      DAT_810888b8 = param_3;
      DAT_810888bc = param_4;
      DAT_81080004 = FUN_8100c5c0("FullXmbCoordinator",FUN_810066e0,0x80,0x8000,0,0,0);
      if (DAT_81080004 < 0) {
        return DAT_81080004;
      }
      iVar3 = FUN_8100c600(DAT_81080004,0,0);
      if (iVar3 < 0) {
        FUN_8100c4b0(DAT_81080004);
        DAT_81080004 = 0xffffffff;
        return iVar3;
      }
      return iVar3;
    }
  }
  return -0x7d2;
}



// ---- FUN_81007b60 @ 81007b60 ----

undefined4 FUN_81007b60(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_68 [7];
  undefined1 auStack_4c [40];
  
  puVar8 = local_68;
  puVar4 = DAT_81007c4c;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar8 = *puVar4;
    puVar8[1] = uVar2;
    puVar8 = puVar8 + 2;
    puVar4 = puVar5;
  } while (puVar5 != DAT_81007c4c + 6);
  *puVar8 = *puVar5;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0 && param_4 == 0) {
    return 0xffffffff;
  }
  if (param_5 == 0 && param_6 == 0) {
    return 0xffffffff;
  }
  if (param_2 < 0x1c) {
    return 0xffffffff;
  }
  iVar1 = thunk_FUN_8100c550(param_1,local_68,0x1b);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  uVar6 = 0;
  while (*(char *)(param_1 + uVar6) != '\0') {
    uVar6 = uVar6 + 1;
    if (param_2 == uVar6) {
      return 0xffffffff;
    }
  }
  if (param_2 == uVar6) {
    return 0xffffffff;
  }
  if (uVar6 < 0x1c) {
    return 0xffffffff;
  }
  if (param_2 - uVar6 < 0x23) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x1b) == '.') {
    if (uVar6 == 0x1c) {
      return 0xffffffff;
    }
    if ((uVar6 == 0x1d) && (*(char *)(param_1 + 0x1c) == '.')) {
      return 0xffffffff;
    }
  }
  pcVar7 = (char *)(uVar6 + param_1);
  pcVar3 = (char *)(param_1 + 0x1b);
  while( true ) {
    if (*pcVar3 == '/') {
      return 0xffffffff;
    }
    if (*pcVar3 == '\\') break;
    pcVar3 = pcVar3 + 1;
    if (pcVar3 == pcVar7) {
      iVar1 = FUN_81001860(auStack_4c,0x23,DAT_81007c50,pcVar3,param_3,param_4,param_5,param_6);
      if (iVar1 != 0x22) {
        return 0xffffffff;
      }
      for (; (char *)0x1b < pcVar7 + (1 - param_1); pcVar7 = pcVar7 + -1) {
        pcVar7[0x22] = *pcVar7;
      }
      thunk_FUN_8100c520((char *)(param_1 + 0x1b),auStack_4c,0x22);
      return 0;
    }
  }
  return 0xffffffff;
}



// ---- FUN_81007c54 @ 81007c54 ----

undefined4 FUN_81007c54(byte *param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 local_20 [4];
  
  bVar4 = *param_1;
  if (bVar4 == 0) {
    return 0;
  }
  puVar9 = local_20 + 4;
  pbVar8 = (byte *)0x0;
  do {
    if (bVar4 == 0x2e) {
      pbVar8 = param_1;
    }
    param_1 = param_1 + 1;
    bVar4 = *param_1;
  } while (bVar4 != 0);
  if (pbVar8 == (byte *)0x0) {
LAB_81007d1c:
    uVar1 = 0;
  }
  else {
    local_20[0] = DAT_8100d094;
    local_20[1] = DAT_8100d098;
    local_20[2] = DAT_8100d09c;
    local_20[3] = DAT_8100d0a0;
    pbVar2 = DAT_8100d090;
    puVar6 = local_20;
    if (*pbVar8 != 0) {
      do {
        uVar5 = (uint)*pbVar8;
        pbVar7 = pbVar8;
        do {
          bVar4 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          if (bVar4 == 0) goto LAB_81007cf4;
          if (uVar5 - 0x41 < 0x1a) {
            uVar5 = uVar5 + 0x20;
          }
          if (bVar4 != uVar5) goto LAB_81007cf4;
          pbVar7 = pbVar7 + 1;
          uVar5 = (uint)*pbVar7;
        } while (uVar5 != 0);
        if (*pbVar2 == 0) goto LAB_81007d14;
LAB_81007cf4:
        if (puVar9 == puVar6) goto LAB_81007d1c;
        pbVar2 = (byte *)*puVar6;
        puVar6 = puVar6 + 1;
      } while( true );
    }
    puVar3 = local_20 + 1;
    bVar4 = *DAT_8100d090;
    while (bVar4 != 0) {
      if (puVar9 == puVar6) goto LAB_81007d1c;
      if (*(char *)*puVar6 == '\0') break;
      if (puVar3 == puVar9) goto LAB_81007d1c;
      puVar3 = puVar6 + 3;
      bVar4 = *(byte *)puVar6[1];
      puVar6 = puVar6 + 2;
    }
LAB_81007d14:
    uVar1 = 1;
  }
  return uVar1;
}



// ---- FUN_81007d84 @ 81007d84 ----

bool FUN_81007d84(char *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return *param_2 == 0;
  }
  while( true ) {
    bVar1 = *param_2;
    uVar2 = uVar2 & 0xff;
    param_2 = param_2 + 1;
    if (bVar1 == 0) {
      return false;
    }
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
    if (bVar1 != uVar2) break;
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) {
      return *param_2 == 0;
    }
  }
  return false;
}



// ---- FUN_81007df8 @ 81007df8 ----

uint FUN_81007df8(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0xffffffff;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    iVar3 = 8;
    uVar4 = uVar4 ^ *pbVar2;
    do {
      iVar3 = iVar3 + -1;
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar4 >> 1;
    } while (iVar3 != 0);
    pbVar2 = pbVar1;
  } while (pbVar1 != param_1 + param_2);
  return ~uVar4;
}



// ---- FUN_81007e3c @ 81007e3c ----

int FUN_81007e3c(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  
  pbVar3 = (byte *)thunk_FUN_8100c500(param_1,0,0x200);
  if ((pbVar3 != (byte *)0x0) && (7 < (uint)((int)pbVar3 - param_1))) {
    iVar4 = thunk_FUN_8100c550(param_1,"ux0:/",5);
    if (iVar4 == 0) {
      iVar4 = 5;
    }
    else {
      iVar4 = thunk_FUN_8100c550(param_1,"uma0:/",6);
      if (((iVar4 != 0) && (iVar4 = thunk_FUN_8100c550(param_1,"imc0:/",6), iVar4 != 0)) &&
         (iVar4 = thunk_FUN_8100c550(param_1,"xmc0:/",6), iVar4 != 0)) {
        return 0;
      }
      iVar4 = 6;
    }
    if ((pbVar3[-1] != 0x2f) && (pbVar5 = (byte *)(param_1 + iVar4), pbVar5 <= pbVar3)) {
      pbVar8 = (byte *)0x0;
      pbVar6 = pbVar5;
      do {
        bVar1 = *pbVar6;
        if (pbVar6 < pbVar3) {
          bVar9 = 0x7e < bVar1;
          if (bVar1 != 0x7f) {
            bVar9 = 0x1e < bVar1;
          }
          if (!bVar9 || (bVar1 == 0x7f || bVar1 == 0x1f)) {
            return 0;
          }
          if (bVar1 == 0x5c || bVar1 == 0x3a) {
            return 0;
          }
        }
        pbVar7 = pbVar6 + 1;
        if (bVar1 == 0x2e) {
          pbVar8 = pbVar6;
        }
        else if (bVar1 == 0 || bVar1 == 0x2f) {
          if (pbVar6 == pbVar5) {
            return 0;
          }
          if ((int)pbVar6 - (int)pbVar5 == 1) {
            bVar2 = *pbVar5;
joined_r0x81007f38:
            if (bVar2 == 0x2e) {
              return 0;
            }
          }
          else if (((int)pbVar6 - (int)pbVar5 == 2) && (*pbVar5 == 0x2e)) {
            bVar2 = pbVar5[1];
            goto joined_r0x81007f38;
          }
          if (bVar1 == 0x2f) {
            pbVar8 = (byte *)0x0;
            pbVar5 = pbVar7;
          }
        }
        pbVar6 = pbVar7;
      } while (pbVar7 <= pbVar3);
      if (pbVar5 < pbVar8) {
        iVar4 = FUN_81007d84(pbVar8,&DAT_8100cf90);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_81007d84(pbVar8,&DAT_8100cf98);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_81007d84(pbVar8,&DAT_8100cfa0);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_81007d84(pbVar8,&DAT_8100cfa8);
        if (iVar4 == 0) {
          iVar4 = FUN_81007d84(pbVar8,&DAT_8100cfb0);
          return iVar4;
        }
        return iVar4;
      }
    }
  }
  return 0;
}



// ---- FUN_8100802c @ 8100802c ----

int FUN_8100802c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    iVar1 = -0x7704;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 1) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *(undefined4 *)(param_1 + 0x20) = *param_2;
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(undefined4 *)(param_1 + 0x2c) = uVar4;
      uVar2 = param_2[5];
      uVar3 = param_2[6];
      uVar4 = param_2[7];
      *(undefined4 *)(param_1 + 0x30) = param_2[4];
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      *(undefined4 *)(param_1 + 0x38) = uVar3;
      *(undefined4 *)(param_1 + 0x3c) = uVar4;
    }
  }
  return iVar1;
}



// ---- FUN_81008084 @ 81008084 ----

void FUN_81008084(undefined4 param_1,int param_2)

{
  if ((DAT_8108add0 == 0 || param_2 != DAT_8108add0) || (DAT_8108add8 == (code *)0x0)) {
    DAT_8108ade4 = 0xffff88ff;
  }
  else {
    (*DAT_8108add8)();
    DAT_8108ade4 = 0;
    DAT_8108add0 = 0;
    DAT_8108addc = 0;
  }
  return;
}



// ---- FUN_810080d8 @ 810080d8 ----

int FUN_810080d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *local_a8;
  code *local_a4;
  undefined1 auStack_a0 [32];
  undefined4 local_80;
  undefined1 auStack_7c [4];
  int local_78;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  
  if ((DAT_8108add0 != 0) || (0x1ff < param_2 - 1U)) {
    DAT_8108ade4 = 0xffff88ff;
    DAT_8108b0ac = 0xffff88ff;
    return 0;
  }
  if (DAT_8108ade0 != 0) {
    if (((DAT_8108add4 == (code *)0x0) || (DAT_8108add8 == (code *)0x0)) && (DAT_8108ade4 < 0)) {
      DAT_8108b0ac = DAT_8108ade4;
      return 0;
    }
LAB_81008128:
    iVar1 = (*DAT_8108add4)(0x40);
    if (iVar1 == 0) {
      DAT_8108ade4 = 0xffff88fd;
      DAT_8108b0ac = 0xffff88fd;
      return 0;
    }
    DAT_8108add0 = iVar1;
    DAT_8108addc = param_2 << 9;
    DAT_8108ade4 = 0;
    return iVar1;
  }
  DAT_8108ade0 = 1;
  thunk_FUN_8100c530(auStack_a0,0,0x20);
  thunk_FUN_8100c530(auStack_7c,0);
  local_80 = 0x38;
  thunk_FUN_8100c530(auStack_44,0,0x34);
  local_48 = 0x38;
  uVar2 = FUN_8100c4d0();
  iVar1 = FUN_8100c660(uVar2,auStack_a0);
  if ((((iVar1 < 0) ||
       (pcVar3 = (code *)thunk_FUN_8100c540(auStack_a0,"NPXS19999"), pcVar3 != (code *)0x0)) ||
      ((iVar1 = FUN_8100c420("SceShell",&local_80), iVar1 < 0 ||
       ((local_78 != 0x5549bf1f || (iVar1 = FUN_8100c420("ScePaf",&local_48), iVar1 < 0)))))) ||
     (local_40 != 0x73f90499)) {
    DAT_8108ade4 = 0xffff88fc;
    DAT_8108b0ac = 0xffff88fc;
    return 0;
  }
  local_a8 = pcVar3;
  local_a4 = pcVar3;
  iVar1 = FUN_8100c430("ScePaf",0xa7d28dae,0xaa9952e0,&local_a8);
  if (-1 < iVar1) {
    if (local_a8 != (code *)0x0) {
      DAT_8108ade4 = FUN_8100c430("ScePaf",0xa7d28dae,0x347afdd9,&local_a4);
      if (DAT_8108ade4 < 0) {
        DAT_8108b0ac = DAT_8108ade4;
        return 0;
      }
      if (local_a4 != (code *)0x0) {
        DAT_8108add8 = local_a4;
        DAT_8108ade4 = 0;
        DAT_8108add4 = local_a8;
        goto LAB_81008128;
      }
    }
    iVar1 = -0x7703;
  }
  DAT_8108ade4 = iVar1;
  DAT_8108b0ac = iVar1;
  return 0;
}



// ---- FUN_81008318 @ 81008318 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81008318(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_8108b0a8 == 0) {
    if (DAT_8108b0c0 != 0) {
      iVar1 = (*(code *)param_1[2])(*param_1);
      if (iVar1 < 0) {
        DAT_8108b0ac = iVar1;
        DAT_8108b97c = 1;
        return iVar1;
      }
      DAT_8108b0c0 = 0;
    }
    DAT_8108ae48 = 0;
    _DAT_8108ae84 = 0;
    DAT_8108b978 = 0;
    _DAT_8108b970 = 0;
    *DAT_810083b4 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7703;
  }
  return iVar1;
}



// ---- FUN_810083b8 @ 810083b8 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_810083b8(void)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  undefined1 (*pauVar5) [16];
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if (_DAT_8108ae8c == 1) {
    return DAT_8108ae88;
  }
  if (DAT_8108ae90 == 0) {
    if (DAT_8108ae88 + 1 < _DAT_8108ae84) {
      return DAT_8108ae88 + 1;
    }
    pcVar8 = (char *)0x0;
    if (_DAT_8108ae8c != 2) {
      pcVar8 = (char *)0xffffffff;
    }
    return pcVar8;
  }
  iVar7 = 2;
  pcVar8 = _DAT_8108ae84;
  if (_DAT_8108ae84 == (char *)0x0) goto LAB_8100848c;
LAB_810083ec:
  if (pcVar8 + -1 < (char *)0xf) {
    iVar4 = 0;
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = (char *)((uint)pcVar8 & 0xfffffff0);
    auVar14 = (undefined1  [16])0x0;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x100000001;
    pauVar5 = DAT_81008578;
    do {
      auVar11 = *pauVar5;
      pauVar5 = pauVar5 + 1;
      auVar11 = VectorCompareEqual(auVar11,0,1);
      auVar13 = VectorCopyLong(auVar11._0_8_,1,0);
      auVar12 = VectorCopyLong(auVar11._8_8_,1,0);
      auVar11 = VectorCopyLong(auVar13._8_8_,2,0);
      auVar13 = VectorCopyLong(auVar13._0_8_,2,0);
      auVar15 = VectorCopyLong(auVar12._0_8_,2,0);
      auVar12 = VectorCopyLong(auVar12._8_8_,2,0);
      auVar11 = VectorSub(auVar11 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar13,4);
      auVar11 = VectorSub(auVar11,auVar15,4);
      auVar11 = VectorSub(auVar11,auVar12,4);
      auVar14 = VectorAdd(auVar14,auVar11,4);
    } while (pauVar5 != (undefined1 (*) [16])(pcVar2 + (int)*DAT_81008578));
    uVar10 = VectorAdd(auVar14._0_8_,auVar14._8_8_,4);
    uVar10 = VectorPairwiseAdd(uVar10,uVar10,4);
    iVar4 = (int)uVar10;
    if (pcVar2 == pcVar8) goto LAB_81008484;
  }
  do {
    pcVar2 = DAT_8100857c + (int)pcVar2;
    do {
      pcVar6 = pcVar2 + 0x7ef7515e;
      if (pcVar2[1] == '\0') {
        iVar4 = iVar4 + 1;
      }
      pcVar2 = pcVar2 + 1;
    } while (pcVar6 < pcVar8);
LAB_81008484:
    if (iVar4 != 0) {
      uVar3 = DAT_8108aea0 ^ DAT_8108aea0 << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      DAT_8108aea0 = uVar3 ^ uVar3 << 5;
      FUN_8100c3f4();
      pcVar6 = (char *)0x0;
      iVar4 = extraout_r1;
      pcVar2 = DAT_8100857c;
      do {
        pcVar2 = pcVar2 + 1;
        if ((*pcVar2 == '\0') && (bVar9 = iVar4 == 0, iVar4 = iVar4 + -1, bVar9)) {
          return pcVar6;
        }
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 != pcVar8);
    }
LAB_8100848c:
    do {
      if (_DAT_8108ae8c != 2) {
        return (char *)0xffffffff;
      }
      thunk_FUN_8100c530(DAT_81008578,0,0x200);
      pcVar8 = _DAT_8108ae84;
      if ((char *)0x1 < _DAT_8108ae84) {
        iVar7 = iVar7 + -1;
        DAT_8108ae88[-0x7ef7515c] = '\x01';
        if (iVar7 == 0) {
LAB_810084cc:
          pcVar2 = (char *)0x0;
          if (pcVar8 != (char *)0x1) {
            pcVar2 = (char *)0xffffffff;
          }
          return pcVar2;
        }
        goto LAB_810083ec;
      }
      iVar7 = iVar7 + -1;
      pcVar2 = (char *)0x0;
      iVar4 = 0;
      if (iVar7 == 0) goto LAB_810084cc;
    } while (_DAT_8108ae84 == (char *)0x0);
    pcVar8 = (char *)0x1;
  } while( true );
}



// ---- FUN_81008580 @ 81008580 ----

int FUN_81008580(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = DAT_8108b0a4;
  if (DAT_8108b0a4 == 1) {
    iVar2 = DAT_8108b0b8;
    if (DAT_8108ae94 != 0) goto joined_r0x8100866c;
    iVar2 = (*(code *)param_1[4])(*param_1,2);
    if (-1 < iVar2) {
      DAT_8108b0a4 = 2;
      DAT_8108b0b8 = iVar1;
      goto LAB_810085b0;
    }
LAB_8100863c:
    bVar3 = 0xfffffffe < DAT_8108ae68;
    DAT_8108ae68 = DAT_8108ae68 + 1;
    DAT_8108b0a4 = 4;
    DAT_8108ae6c = DAT_8108ae6c + (uint)bVar3;
    DAT_8108b0ac = iVar2;
  }
  else {
    iVar2 = DAT_8108ae94;
    if (DAT_8108b0b8 != 0) {
joined_r0x8100866c:
      if (iVar2 != 0) {
        iVar2 = (*(code *)param_1[4])(*param_1,1);
        if (iVar2 < 0) goto LAB_8100863c;
        DAT_8108b0a4 = 1;
        DAT_8108b0b8 = 0;
        DAT_8108b0b0._0_4_ = 0;
        DAT_8108ae60 = param_3;
        DAT_8108ae64 = param_4;
      }
    }
LAB_810085b0:
    iVar2 = 0;
  }
  return iVar2;
}



// ---- FUN_81008674 @ 81008674 ----

int FUN_81008674(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = DAT_810087a0;
  iVar2 = (*(code *)param_1[2])
                    (*param_1,DAT_810087a0[-0x98] + param_2 * 0x200,DAT_810087a0[-0x83],DAT_810087a0
                    );
  iVar4 = piVar1[-0x90] + 1;
  iVar3 = piVar1[-0x8f] + (uint)(0xfffffffe < (uint)piVar1[-0x90]);
  if (-1 < iVar2) {
    if (*piVar1 != 0) {
      piVar1[-0x90] = iVar4;
      iVar2 = piVar1[-0x84];
      piVar1[-0x88] = param_2;
      piVar1[-0x97] = 0;
      piVar1[-0x96] = 0;
      piVar1[-0x95] = 0;
      piVar1[-0x92] = param_3;
      piVar1[-0x91] = param_4;
      piVar1[-0x8f] = iVar3;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      *(undefined1 *)((int)piVar1 + param_2 + -0x204) = 1;
      piVar1[-1] = 1;
      if ((iVar2 != 0) && (piVar1[-0x85] == 0)) {
        iVar2 = (*(code *)param_1[4])(*param_1,2);
        if (iVar2 < 0) {
          uVar5 = piVar1[-0x90];
          piVar1[1] = iVar2;
          piVar1[-1] = 4;
          piVar1[-0x90] = uVar5 + 1;
          piVar1[-0x8f] = piVar1[-0x8f] + (uint)(0xfffffffe < uVar5);
          return iVar2;
        }
        piVar1[4] = 1;
        piVar1[-1] = 2;
      }
      return 0;
    }
    iVar2 = -0x7703;
  }
  piVar1[1] = iVar2;
  piVar1[-1] = 4;
  piVar1[-0x90] = iVar4;
  piVar1[-0x8f] = iVar3;
  return iVar2;
}



// ---- FUN_810087a4 @ 810087a4 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_810087a4(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (*(code *)param_1[8])(*param_1,&DAT_8108ae28);
  if (iVar1 != 1) {
    if (DAT_8108b0bc == 0) {
      DAT_8108b0bc = 1;
      if (DAT_8108b0a8 != 0) {
        DAT_8108b0ac = (*(code *)param_1[3])(*param_1,&DAT_8108b0a8);
        if (DAT_8108b0ac < 0) {
LAB_81008848:
          bVar2 = 0xfffffffe < DAT_8108ae68;
          DAT_8108b0a4 = 4;
          DAT_8108ae68 = DAT_8108ae68 + 1;
          DAT_8108ae6c = DAT_8108ae6c + (uint)bVar2;
          return;
        }
        if (DAT_8108b0a8 != 0) {
          DAT_8108b0ac = -0x7703;
          goto LAB_81008848;
        }
      }
      DAT_8108ae48 = 0;
      bVar2 = 0xfffffffe < DAT_8108ae68;
      DAT_8108ae68 = DAT_8108ae68 + 1;
      _DAT_8108ae84 = 0;
      DAT_8108ae6c = DAT_8108ae6c + (uint)bVar2;
      DAT_8108b0b8 = 0;
      DAT_8108b0a4 = 5;
    }
    DAT_8108b0ac = -0x7704;
    if (iVar1 < 0) {
      DAT_8108b0ac = iVar1;
    }
  }
  return;
}



// ---- FUN_810088a8 @ 810088a8 ----

int FUN_810088a8(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_8108ae98;
  if (1 < param_2 || param_3 == 0 && param_4 == 0) {
    return -0x7701;
  }
  if (DAT_8108b0a8 == 0) {
    DAT_8108ae98 = param_2;
    return 0;
  }
  if (1 < DAT_8108b0a4 - 1U) {
    DAT_8108ae98 = param_2;
    return 0;
  }
  DAT_8108ae98 = param_2;
  uVar6 = FUN_810087a4();
  iVar2 = DAT_8108b0a4;
  if ((int)uVar6 != 0) {
    return (int)uVar6;
  }
  if (param_2 == uVar1) {
    if (param_2 == 0) goto LAB_8100896c;
    iVar3 = FUN_81008580(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
  }
  else if (param_2 == 0) {
    if (DAT_8108b0b8 == 0) goto LAB_8100896c;
    iVar3 = (*(code *)param_1[4])(*param_1,1);
    DAT_8108b0a4 = 1;
    DAT_8108b0b0._0_4_ = 0;
    DAT_8108b0b8 = 0;
    DAT_8108ae60 = param_3;
    DAT_8108ae64 = param_4;
  }
  else {
    if (DAT_8108b0a4 != 1) goto LAB_8100896c;
    if (DAT_8108ae94 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    iVar3 = (*(code *)param_1[4])(*param_1,uVar4);
    if (DAT_8108ae94 == 0) {
      DAT_8108b0a4 = 2;
      DAT_8108b0b8 = iVar2;
    }
  }
  if (iVar3 < 0) {
    bVar5 = 0xfffffffe < DAT_8108ae68;
    DAT_8108ae68 = DAT_8108ae68 + 1;
    DAT_8108ae6c = DAT_8108ae6c + (uint)bVar5;
    DAT_8108b0a4 = 4;
    DAT_8108b0ac = iVar3;
    return iVar3;
  }
LAB_8100896c:
  DAT_8108ae6c = DAT_8108ae6c + (uint)(0xfffffffe < DAT_8108ae68);
  DAT_8108ae68 = DAT_8108ae68 + 1;
  return 0;
}



// ---- FUN_81008a1c @ 81008a1c ----

void FUN_81008a1c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  
  local_20 = &local_28;
  local_1c = 4;
  local_18 = &DAT_8100d084;
  local_14 = 0xc;
  if ((*param_1 == 0) || ((code *)param_1[1] == (code *)0x0)) {
    iVar1 = -0x7601;
  }
  else {
    local_24 = 0;
    local_28 = param_2;
    iVar1 = (*(code *)param_1[1])(*param_1,0x30008,&local_20,2,&local_24,0,0);
    if (-1 < iVar1) {
      iVar1 = local_24;
    }
  }
  param_1[4] = iVar1;
  return;
}



// ---- FUN_81008aac @ 81008aac ----

int FUN_81008aac(int *param_1,int param_2)

{
  int iVar1;
  int local_2c;
  int local_28 [2];
  int *local_20;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  
  if ((param_2 == 1) &&
     (((code *)param_1[6] == (code *)0x0 ||
      (iVar1 = (*(code *)param_1[6])(param_1[5],param_1 + 8), iVar1 != 1)))) {
    iVar1 = -0x7704;
    param_1[4] = -0x7704;
  }
  else {
    local_20 = local_28;
    local_18 = &DAT_8100d084;
    local_28[1] = 0;
    local_1c = 8;
    local_14 = 0xc;
    if ((*param_1 == 0) || ((code *)param_1[1] == (code *)0x0)) {
      iVar1 = -0x7601;
    }
    else {
      local_2c = 0;
      local_28[0] = param_2;
      iVar1 = (*(code *)param_1[1])(*param_1,0x30006,&local_20,2,&local_2c,0,0);
      if (-1 < iVar1) {
        iVar1 = local_2c;
      }
    }
    param_1[4] = iVar1;
  }
  return iVar1;
}



// ---- FUN_81008b80 @ 81008b80 ----

int FUN_81008b80(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  
  local_20 = &local_28;
  local_1c = 4;
  local_18 = &DAT_8100d084;
  local_14 = 0xc;
  if ((*param_1 == 0) || ((code *)param_1[1] == (code *)0x0)) {
    local_24 = -0x7601;
    param_1[4] = -0x7601;
  }
  else {
    local_24 = 0;
    local_28 = param_2;
    iVar1 = (*(code *)param_1[1])(*param_1,0x3000b,&local_20,2,&local_24,0,0);
    if (iVar1 < 0) {
      param_1[4] = iVar1;
      local_24 = iVar1;
    }
    else {
      param_1[4] = local_24;
      if (-1 < local_24) {
        iVar1 = FUN_81008aac(param_1,0x11);
        return iVar1;
      }
    }
  }
  return local_24;
}



// ---- FUN_81008c40 @ 81008c40 ----

undefined4 FUN_81008c40(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0xffff89fd;
  }
  uVar1 = FUN_81008aac();
  return uVar1;
}



// ---- FUN_81008c60 @ 81008c60 ----

int FUN_81008c60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *local_90;
  undefined8 local_8c;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_54;
  undefined4 local_50;
  
  thunk_FUN_8100c530(auStack_80,0,0x70);
  thunk_FUN_8100c530(auStack_80,0,0x70);
  local_8c = DAT_81008d60;
  uStack_98 = *DAT_81008d68;
  uStack_94 = DAT_81008d68[1];
  if ((*param_1 == 0) || ((code *)param_1[1] == (code *)0x0)) {
    local_9c = -0x7601;
    param_1[4] = -0x7601;
  }
  else {
    local_9c = 0;
    local_90 = auStack_80;
    iVar1 = (*(code *)param_1[1])(*param_1,0x30007,&uStack_98,1,&local_9c,&local_90,1);
    if (iVar1 < 0) {
      param_1[4] = iVar1;
      local_9c = iVar1;
    }
    else {
      param_1[4] = local_9c;
      if (-1 < local_9c) {
        if (local_8c._4_4_ == 0x70) {
          param_2[1] = local_54;
          param_2[2] = local_50;
          *param_2 = local_70;
        }
        else {
          local_9c = -0x7604;
          param_1[4] = -0x7604;
        }
      }
    }
  }
  return local_9c;
}



// ---- FUN_81008d6c @ 81008d6c ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_81008d6c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  
  iVar19 = 8;
  do {
    while( true ) {
      thunk_FUN_8100c530(&DAT_8108a400,0,0x58);
      uVar12 = FUN_8100c610(DAT_81080018,&DAT_8108a400,0x58,0,0);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      uVar22 = FUN_8100c4e0();
      uVar11 = DAT_8108a44c;
      uVar17 = DAT_8108a448;
      uVar10 = DAT_8108a444;
      uVar9 = DAT_8108a440;
      uVar18 = DAT_8108a43c;
      uVar8 = DAT_8108a438;
      iVar7 = DAT_8108a434;
      uVar6 = DAT_8108a430;
      iVar5 = DAT_8108a42c;
      uVar4 = DAT_8108a428;
      iVar3 = DAT_8108a424;
      uVar2 = DAT_8108a420;
      uVar12 = DAT_8108a41c;
      iVar1 = DAT_8108a418;
      uVar15 = (uint)((ulonglong)uVar22 >> 0x20);
      uVar13 = (uint)uVar22;
      uVar14 = uVar13;
      if ((((DAT_8108a400 == 0x3150514d) && (DAT_8108a404 == 0x580001)) &&
          (DAT_8108b944 == DAT_8108a40c && DAT_8108b940 == DAT_8108a408)) &&
         (((((DAT_8108b94c == DAT_8108a41c && DAT_8108b948 == DAT_8108a418 &&
             ((DAT_8108a420 != 0 || DAT_8108a424 != 0) &&
              ((DAT_8108a418 != 0 || DAT_8108a41c != 0) &&
              (DAT_8108b954 == DAT_8108a424 && DAT_8108b950 == DAT_8108a420)))) &&
            ((DAT_8108a428 != 0 || DAT_8108a42c != 0 && ((DAT_8108a430 != 0 && (DAT_8108a434 != 0)))
             ))) && (DAT_8108a438 != 0)) &&
          ((((DAT_8108a43c < 2 && (DAT_8108a440 < 2)) && (DAT_8108a444 < 3)) && (DAT_8108a448 < 2)))
          ))) break;
LAB_81008d98:
      iVar19 = iVar19 + -1;
      if (iVar19 == 0) {
        return uVar14;
      }
    }
    uVar20 = DAT_8108a414 - (uint)(DAT_8108a410 == 0);
    bVar21 = uVar13 <= DAT_8108a410 - 1;
    uVar14 = uVar20 - (uVar15 + !bVar21);
    if (((uVar15 < uVar20 || uVar20 - uVar15 < (uint)bVar21) ||
        (uVar14 = 2000000,
        (uint)(uVar13 - DAT_8108a410 < 0x1e8481) <=
        -(uVar15 - (DAT_8108a414 + (uint)(uVar13 < DAT_8108a410))))) || (DAT_8108a450 != 0))
    goto LAB_81008d98;
    uVar14 = FUN_81007df8(&DAT_8108a400,0x4c);
    if ((uVar11 != uVar14) || (DAT_8108b97c != 0)) goto LAB_81008d98;
    if (DAT_8108b978 == 0) {
      piVar16 = &DAT_8108ae28;
    }
    else {
      piVar16 = &DAT_8108b0f0;
    }
    uVar14 = piVar16[1];
    if ((((uVar12 != piVar16[1] || iVar1 != *piVar16) ||
         (uVar14 = piVar16[2], iVar3 != piVar16[3] || uVar2 != piVar16[2])) ||
        (uVar14 = piVar16[4], iVar5 != piVar16[5] || uVar4 != piVar16[4])) ||
       (((uVar14 = uVar6, uVar6 != piVar16[6] || (iVar7 != piVar16[7])) || (uVar8 <= DAT_8108b974)))
       ) goto LAB_81008d98;
    DAT_8108b974 = uVar8;
    if (DAT_8108b978 != 0) {
      DAT_8108b980 = uVar18;
      DAT_8108b120 = uVar17;
      DAT_8108b11c = uVar10;
      DAT_8108b124 = uVar9;
      goto LAB_81008d98;
    }
    DAT_8108ae94 = uVar9;
    _DAT_8108ae8c = uVar10;
    if (DAT_8108ae90 != uVar17) {
      thunk_FUN_8100c530(DAT_810090b8,0,0x200);
      uVar17 = DAT_8108a448;
      uVar18 = DAT_8108a43c;
      if (DAT_8108ae88 < 0x200) {
        *(undefined1 *)((int)&DAT_8108aea4 + DAT_8108ae88) = 1;
      }
    }
    DAT_8108ae90 = uVar17;
    uVar12 = FUN_810088a8(param_1,uVar18,uVar13,uVar15);
    iVar19 = iVar19 + -1;
    if (iVar19 == 0) {
      return uVar12;
    }
  } while( true );
}



// ---- FUN_810090bc @ 810090bc ----

void FUN_810090bc(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_4c;
  int local_48 [4];
  int *local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  
  iVar1 = FUN_81008aac(param_1,2);
  if (iVar1 < 0) goto LAB_810090e0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_34 = 0xc;
  local_38 = (int *)&DAT_8100d084;
  local_30 = (undefined *)param_2;
  local_2c = FUN_81001850(param_2);
  local_24 = 0x10;
  if ((*param_1 != 0) && ((code *)param_1[1] != (code *)0x0)) {
    local_4c = 0;
    local_28 = local_48;
    iVar1 = (*(code *)param_1[1])(*param_1,0x30004,&local_38,3,&local_4c,0,0);
    if (iVar1 < 0) goto LAB_810090e0;
    param_1[4] = local_4c;
    iVar1 = local_4c;
    if (local_4c < 0) goto LAB_810090e0;
    local_38 = &local_4c;
    param_1[3] = 1;
    local_30 = &DAT_8100d084;
    local_2c = 0xc;
    local_4c = 3;
    local_34 = 4;
    if ((*param_1 != 0) && ((code *)param_1[1] != (code *)0x0)) {
      local_48[0] = 0;
      iVar1 = (*(code *)param_1[1])(*param_1,0x30009,&local_38,2,local_48,0,0);
      if (iVar1 < 0) goto LAB_810090e0;
      param_1[4] = local_48[0];
      iVar1 = local_48[0];
      if (local_48[0] < 0) goto LAB_810090e0;
      local_38 = &local_4c;
      local_34 = 4;
      local_30 = &DAT_8100d084;
      local_2c = 0xc;
      if ((*param_1 != 0) && ((code *)param_1[1] != (code *)0x0)) {
        local_48[0] = 0;
        local_4c = param_3;
        iVar1 = (*(code *)param_1[1])(*param_1,0x30008,&local_38,2,local_48,0,0);
        if (-1 < iVar1) {
          param_1[4] = local_48[0];
          iVar1 = local_48[0];
          if (-1 < local_48[0]) {
            iVar1 = FUN_81008aac(param_1,1);
            param_1[4] = iVar1;
            return;
          }
        }
        goto LAB_810090e0;
      }
    }
  }
  iVar1 = -0x7601;
LAB_810090e0:
  param_1[4] = iVar1;
  return;
}



// ---- FUN_810092a0 @ 810092a0 ----

undefined4 FUN_810092a0(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  
  iVar1 = FUN_81007c54(param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    uVar3 = 0xffff89fb;
  }
  else {
    uVar2 = FUN_81001850(param_2);
    bVar5 = 0x3ff < uVar2;
    bVar4 = uVar2 == 0x400;
    if (uVar2 < 0x401) {
      bVar5 = 0x7fff < param_3;
      bVar4 = param_3 == 0x8000;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (bVar5 && !bVar4) {
      uVar3 = 0xffff89fb;
    }
    else if (iVar1 == 0) {
      uVar3 = 0xffff89fd;
    }
    else {
      uVar3 = FUN_810090bc(param_1,param_2,param_3);
      iVar1 = *(int *)(param_1 + 8);
    }
  }
  *param_4 = iVar1;
  return uVar3;
}



// ---- FUN_81009328 @ 81009328 ----

int FUN_81009328(int *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  int local_24;
  code *local_20;
  undefined4 uStack_1c;
  
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    iVar2 = -0x7606;
    goto LAB_81009404;
  }
  iVar3 = FUN_81007c54(param_2);
  if (iVar3 == 0) {
    iVar2 = -0x7605;
    iVar3 = 0;
    goto LAB_81009404;
  }
  uVar1 = FUN_81001850(param_2);
  bVar7 = 0x7fff < param_3;
  bVar6 = param_3 == 0x8000;
  if (param_3 < 0x8001) {
    bVar7 = 0x3ff < uVar1;
    bVar6 = uVar1 == 0x400;
  }
  if (bVar7 && !bVar6) {
    iVar3 = param_1[2];
    iVar2 = -0x7605;
    goto LAB_81009404;
  }
  piVar5 = (int *)*param_1;
  if ((piVar5 == (int *)0x0) || (pcVar4 = (code *)param_1[1], pcVar4 == (code *)0x0)) {
    local_20 = (code *)0x0;
    iVar2 = FUN_8100c430("SceShellSvc",0x773242c7,0xb31e7f1c);
    if (-1 < iVar2) {
      if (local_20 != (code *)0x0) {
        piVar5 = (int *)(*local_20)();
        if (((piVar5 == (int *)0x0) || (*piVar5 == 0)) || (*(int *)(*piVar5 + 0x14) == 0)) {
          iVar2 = -0x7602;
          goto LAB_810093fc;
        }
        *param_1 = (int)piVar5;
        pcVar4 = *(code **)(*piVar5 + 0x14);
        param_1[1] = (int)pcVar4;
        local_20 = (code *)*DAT_810094dc;
        uStack_1c = DAT_810094dc[1];
        if (pcVar4 != (code *)0x0) goto LAB_8100939c;
      }
      iVar2 = -0x7601;
    }
  }
  else {
    local_20 = (code *)*DAT_810094dc;
    uStack_1c = DAT_810094dc[1];
LAB_8100939c:
    local_24 = 0;
    iVar2 = (*pcVar4)(piVar5,0x30000,&local_20,1,&local_24,0,0);
    if (-1 < iVar2) {
      param_1[4] = local_24;
      iVar2 = local_24;
      if (-1 < local_24) {
        param_1[2] = 1;
        iVar2 = FUN_810090bc(param_1,param_2,param_3);
      }
    }
  }
LAB_810093fc:
  iVar3 = param_1[2];
  param_1[4] = iVar2;
LAB_81009404:
  *param_4 = iVar3;
  return iVar2;
}



// ---- FUN_810094e0 @ 810094e0 ----

int FUN_810094e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (param_1[2] == 0) {
    iVar2 = 0;
    local_1c = 0;
    goto LAB_81009500;
  }
  iVar1 = FUN_81008aac(param_1,2);
  if (-1 < iVar1) {
    local_18 = *DAT_810095b8;
    uStack_14 = DAT_810095b8[1];
    if ((*param_1 == 0) || ((code *)param_1[1] == (code *)0x0)) {
      iVar2 = param_1[2];
      local_1c = -0x7601;
      goto LAB_81009500;
    }
    local_1c = 0;
    iVar1 = (*(code *)param_1[1])(*param_1,0x30001,&local_18,1,&local_1c,0,0);
    if ((-1 < iVar1) && (iVar1 = local_1c, -1 < local_1c)) {
      iVar2 = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      goto LAB_81009500;
    }
  }
  iVar2 = param_1[2];
  local_1c = iVar1;
LAB_81009500:
  param_1[4] = local_1c;
  *param_2 = iVar2;
  return local_1c;
}



// ---- FUN_810095bc @ 810095bc ----

int FUN_810095bc(int *param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if (param_3 == 1) {
    uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
    if (((((DAT_8108a3e8 != 0 || DAT_8108a3ec != 0) ||
          (uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), DAT_8108b0a8 == 0)) ||
         (uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), DAT_8108ae98 == 0 || param_1 == (int *)0x0))
        || ((uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8),
            param_1[1] != DAT_8108ae2c || *param_1 != DAT_8108ae28 ||
            (uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8),
            param_1[3] != DAT_8108ae34 || param_1[2] != DAT_8108ae30)))) ||
       ((uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8),
        param_1[5] != DAT_8108ae3c || param_1[4] != DAT_8108ae38 ||
        ((uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), param_1[6] != DAT_8108ae40 ||
         (uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), param_1[7] != DAT_8108ae44))))))
    goto LAB_8100960c;
  }
  else {
    uVar1 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
    if (DAT_8108a3fc != 0) goto LAB_8100960c;
  }
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 0x1c) == 0) {
    uVar1 = FUN_8100c4e0();
  }
  DAT_8108a3f4 = *(undefined4 *)(param_2 + 0x4c);
  DAT_8108a3f8 = *(undefined4 *)(param_2 + 0x54);
  DAT_8108a3fc = param_4;
  DAT_8108a3f0 = param_3;
LAB_8100960c:
  DAT_8108a3ec = (int)((ulonglong)uVar1 >> 0x20);
  DAT_8108a3e8 = (int)uVar1;
  return param_3;
}



// ---- FUN_810096d8 @ 810096d8 ----

undefined4 FUN_810096d8(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [32];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [12];
  int iStack_2c;
  int local_28 [6];
  
  uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
  if (((param_2 != (int *)0x0) &&
      (uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8),
      param_2[1] == DAT_8108b94c && *param_2 == DAT_8108b948)) &&
     (uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8),
     param_2[3] == DAT_8108b954 && param_2[2] == DAT_8108b950)) {
    iVar4 = param_2[4];
    iVar6 = param_2[5];
    uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
    if (((iVar4 != 0 || iVar6 != 0) &&
        (uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), param_2[6] != 0)) &&
       (uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8), param_2[7] != 0)) {
      if (iVar6 != DAT_8108a3e4 || iVar4 != DAT_8108a3e0) {
        DAT_8108a3e8 = 0;
        DAT_8108a3ec = 0;
        DAT_8108a3f0 = 0;
        DAT_8108a3f4 = 0;
        DAT_8108a3f8 = 0;
        DAT_8108a3fc = 0;
        DAT_8108a3e0 = iVar4;
        DAT_8108a3e4 = iVar6;
      }
      thunk_FUN_8100c530(&local_90,0,0x80);
      iVar4 = FUN_8100c4d0();
      local_c0 = *DAT_81009ac4;
      uStack_bc = DAT_81009ac4[1];
      uStack_b8 = DAT_81009ac4[2];
      uStack_b4 = DAT_81009ac4[3];
      iVar6 = FUN_8100c410(param_2[6],5,&local_90);
      if ((((-1 < iVar6) && (local_90 == 0x3152504c)) &&
          ((((local_8c == 1 &&
             (((local_88 == 0x80 && (local_84 == 5)) &&
              (local_7c == DAT_8108b94c && local_80 == DAT_8108b948)))) &&
            ((iVar4 == local_70 && (iVar4 == local_6c)))) && (local_68 == param_2[6])))) &&
         (((local_64 == 0x16d && (local_60 == 0)) &&
          (iVar6 = thunk_FUN_8100c510(auStack_38,&local_c0,0x10), iVar4 = local_74, uVar1 = local_78
          , iVar6 == 0)))) {
        uVar9 = FUN_8100c4e0();
        uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar3 = (uint)uVar9;
        uVar8 = iVar4 - (uint)(uVar1 == 0);
        if ((uVar8 <= uVar5 && (uint)(uVar3 <= uVar1 - 1) <= uVar8 - uVar5) &&
           (-(uVar5 - (iVar4 + (uint)(uVar3 < uVar1))) < (uint)(uVar3 - uVar1 < 0x7a121))) {
          piVar7 = &iStack_2c;
          iVar4 = 0;
          do {
            piVar7 = piVar7 + 1;
            iVar4 = iVar4 + 1;
            if (*piVar7 != 0) {
              uVar2 = FUN_810095bc(param_2,&local_90,0xffffffff,1);
              uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
              goto LAB_8100982c;
            }
          } while (iVar4 != 6);
          if (local_5c == 0) {
            if (((local_58 == -0x7ffd6fff) && (local_4c == -0x7ffd6fff)) && (local_48 == 0x80029001)
               ) {
              uVar2 = FUN_810095bc(param_2,&local_90,0,2);
              uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
              goto LAB_8100982c;
            }
          }
          else if ((((local_5c == 1) && (-1 < local_58)) && (iVar4 = param_2[6], local_54 == iVar4))
                  && ((local_4c == param_2[7] && (-1 < (int)(local_48 | local_40))))) {
            if ((local_3c & 0xf0) == 0) {
              if ((local_44 == 2) || ((local_44 == 3 && ((local_3c & 0x100) != 0)))) {
                thunk_FUN_8100c530(auStack_b0,0,0x20);
                iVar4 = FUN_8100c660(iVar4,auStack_b0);
                if ((iVar4 < 0) || (iVar4 = thunk_FUN_8100c540(auStack_b0,"LUMAXMB01"), iVar4 != 0))
                {
                  uVar2 = FUN_810095bc(param_2,&local_90,0xffffffff,6);
                  uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
                }
                else {
                  uVar2 = FUN_810095bc(param_2,&local_90,1);
                  uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
                }
              }
              else {
                uVar2 = FUN_810095bc(param_2,&local_90,0xffffffff,5);
                uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
              }
            }
            else {
              uVar2 = FUN_810095bc(param_2,&local_90,0xffffffff,4);
              uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
            }
            goto LAB_8100982c;
          }
          uVar2 = FUN_810095bc(param_2,&local_90,0xffffffff,3);
          uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
          goto LAB_8100982c;
        }
      }
      uVar10 = CONCAT44(local_74,local_78);
      uVar9 = CONCAT44(DAT_8108a3ec,DAT_8108a3e8);
      if (DAT_8108a3fc == 0) {
        if (local_78 == 0 && local_74 == 0) {
          uVar10 = FUN_8100c4e0();
        }
        DAT_8108a3f0 = 0xffffffff;
        DAT_8108a3f4 = local_44;
        DAT_8108a3f8 = local_3c;
        DAT_8108a3fc = 1;
        uVar9 = uVar10;
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_8100982c:
  DAT_8108a3ec = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_8108a3e8 = (undefined4)uVar9;
  return uVar2;
}



// ---- FUN_8100be04 @ 8100be04 ----

int FUN_8100be04(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                uint param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_8c;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [2];
  char cStack_66;
  char local_65 [7];
  char cStack_5e;
  char local_5d [16];
  undefined1 local_4d;
  undefined1 auStack_48 [2];
  char cStack_46;
  char local_45 [7];
  char cStack_3e;
  char local_3d [16];
  undefined1 local_2d;
  
  if (DAT_8108adc8 == 0) {
    DAT_8108adc8 = 1;
    local_8c = 0xffffffff;
    thunk_FUN_8100c530(auStack_88,0,0x20);
    if (((((param_1 == 0 && param_2 == 0 ||
            (param_5 == 0 && param_6 == 0 || param_3 == 0 && param_4 == 0)) ||
          (uVar2 = FUN_8100c4d0(), uVar2 != param_7)) ||
         (iVar3 = FUN_8100c650(&local_8c,"NPXS19999"), uVar1 = local_8c, iVar3 < 0)) ||
        ((local_8c != uVar2 || (iVar3 = FUN_8100c660(local_8c,auStack_88), iVar3 < 0)))) ||
       (iVar3 = thunk_FUN_8100c540(auStack_88,"NPXS19999"), iVar3 != 0)) {
      return -0x7704;
    }
    iVar3 = thunk_FUN_8100c530(&DAT_8108ae28,0,0xb60);
    *(int *)(iVar3 + 0xb24) = param_4;
    *(int *)(iVar3 + 0xb18) = param_1;
    *(int *)(iVar3 + 0xb1c) = param_2;
    *(int *)(iVar3 + 0xb20) = param_3;
    *(uint *)(iVar3 + 0xb28) = param_5;
    *(uint *)(iVar3 + 0xb2c) = param_6;
    DAT_8108ae00 = FUN_810096d8;
    thunk_FUN_8100c520(auStack_68,&DAT_8100cfdc,3);
    pcVar5 = &cStack_66;
    uVar2 = 0x1c;
    do {
      bVar9 = uVar2 != 0;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = "0123456789abcdef"
                [(uVar1 >> (uVar2 & 0xff) | 0 << (0x20 - uVar2 & 0xff) | 0U >> (uVar2 - 0x20 & 0xff)
                 ) & 0xf];
      uVar2 = uVar2 - 4;
    } while (bVar9);
    pcVar5 = &cStack_5e;
    uVar2 = 0x3c;
    do {
      uVar7 = uVar2 & 0xff;
      uVar8 = 0x20 - uVar2;
      uVar6 = uVar2 - 0x20;
      uVar2 = uVar2 - 4;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = "0123456789abcdef"
                [(param_5 >> uVar7 | param_6 << (uVar8 & 0xff) | param_6 >> (uVar6 & 0xff)) & 0xf];
    } while (pcVar5 != local_5d + 0xf);
    local_4d = 0;
    thunk_FUN_8100c520(auStack_48,&DAT_8100cfe0,3);
    pcVar5 = &cStack_46;
    uVar2 = 0x1c;
    do {
      bVar9 = uVar2 != 0;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = "0123456789abcdef"
                [(uVar1 >> (uVar2 & 0xff) | 0 << (0x20 - uVar2 & 0xff) | 0U >> (uVar2 - 0x20 & 0xff)
                 ) & 0xf];
      uVar2 = uVar2 - 4;
    } while (bVar9);
    pcVar5 = &cStack_3e;
    uVar2 = 0x3c;
    do {
      uVar1 = uVar2 & 0xff;
      uVar6 = 0x20 - uVar2;
      uVar7 = uVar2 - 0x20;
      uVar2 = uVar2 - 4;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = "0123456789abcdef"
                [(param_5 >> uVar1 | param_6 << (uVar6 & 0xff) | param_6 >> (uVar7 & 0xff)) & 0xf];
    } while (local_3d + 0xf != pcVar5);
    local_2d = 0;
    iVar3 = FUN_8100c4f0(auStack_68);
    if ((iVar3 < 0) && (iVar3 = FUN_8100c4f0(auStack_48), iVar3 < 0)) {
      DAT_8108001c = FUN_8100c5b0(auStack_68,0x40,0x8c,0x10f0,0);
      if (DAT_8108001c < 0) {
        return DAT_8108001c;
      }
      DAT_81080018 = FUN_8100c5b0(auStack_48,0x40,0x8c,0x2c0,0);
      if (DAT_81080018 < 0) {
        FUN_8100c4a0(DAT_8108001c);
        DAT_8108001c = 0xffffffff;
        return DAT_81080018;
      }
      iVar3 = FUN_8100c5c0("lumaMusicQueue",&LAB_81009ac8,0x80,0x8000,0,0,0);
      if (iVar3 < 0) {
        FUN_8100c4a0(DAT_81080018);
        FUN_8100c4a0(DAT_8108001c);
        DAT_81080018 = 0xffffffff;
        DAT_8108001c = 0xffffffff;
        return iVar3;
      }
      iVar4 = FUN_8100c600(iVar3,0,0);
      if (iVar4 < 0) {
        FUN_8100c4b0(iVar3);
        FUN_8100c4a0(DAT_81080018);
        FUN_8100c4a0(DAT_8108001c);
        DAT_8108001c = -1;
        DAT_81080018 = -1;
      }
      return iVar4;
    }
    FUN_8100c480();
  }
  return -0x7703;
}



// ---- FUN_8100c198 @ 8100c198 ----

uint FUN_8100c198(uint param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x8100c1c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_8100c1d0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}



// ---- FUN_8100c3f4 @ 8100c3f4 ----

ulonglong FUN_8100c3f4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = FUN_8100c198();
    return CONCAT44(param_1 - param_2 * iVar2,iVar2);
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return (ulonglong)uVar1;
}



// ---- FUN_8100c410 @ 8100c410 ----

undefined4 FUN_8100c410(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c420 @ 8100c420 ----

undefined4 FUN_8100c420(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c430 @ 8100c430 ----

undefined4 FUN_8100c430(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c440 @ 8100c440 ----

undefined4 FUN_8100c440(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c450 @ 8100c450 ----

undefined4 FUN_8100c450(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c460 @ 8100c460 ----

undefined4 FUN_8100c460(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c470 @ 8100c470 ----

undefined4 FUN_8100c470(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c480 @ 8100c480 ----

undefined4 FUN_8100c480(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c490 @ 8100c490 ----

undefined4 FUN_8100c490(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4a0 @ 8100c4a0 ----

undefined4 FUN_8100c4a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4b0 @ 8100c4b0 ----

undefined4 FUN_8100c4b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4c0 @ 8100c4c0 ----

undefined4 FUN_8100c4c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4d0 @ 8100c4d0 ----

undefined4 FUN_8100c4d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4e0 @ 8100c4e0 ----

undefined4 FUN_8100c4e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c4f0 @ 8100c4f0 ----

undefined4 FUN_8100c4f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c500 @ 8100c500 ----

undefined4 FUN_8100c500(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c510 @ 8100c510 ----

undefined4 FUN_8100c510(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c520 @ 8100c520 ----

undefined4 FUN_8100c520(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c530 @ 8100c530 ----

undefined4 FUN_8100c530(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c540 @ 8100c540 ----

undefined4 FUN_8100c540(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c550 @ 8100c550 ----

undefined4 FUN_8100c550(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c560 @ 8100c560 ----

undefined4 FUN_8100c560(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c570 @ 8100c570 ----

undefined4 FUN_8100c570(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c580 @ 8100c580 ----

undefined4 FUN_8100c580(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c590 @ 8100c590 ----

undefined4 FUN_8100c590(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5a0 @ 8100c5a0 ----

undefined4 FUN_8100c5a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5b0 @ 8100c5b0 ----

undefined4 FUN_8100c5b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5c0 @ 8100c5c0 ----

undefined4 FUN_8100c5c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5d0 @ 8100c5d0 ----

undefined4 FUN_8100c5d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5e0 @ 8100c5e0 ----

undefined4 FUN_8100c5e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c5f0 @ 8100c5f0 ----

undefined4 FUN_8100c5f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c600 @ 8100c600 ----

undefined4 FUN_8100c600(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c610 @ 8100c610 ----

undefined4 FUN_8100c610(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c620 @ 8100c620 ----

undefined4 FUN_8100c620(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c630 @ 8100c630 ----

undefined4 FUN_8100c630(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c640 @ 8100c640 ----

undefined4 FUN_8100c640(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c650 @ 8100c650 ----

undefined4 FUN_8100c650(void)

{
  return 0xffffffff;
}



// ---- FUN_8100c660 @ 8100c660 ----

undefined4 FUN_8100c660(void)

{
  return 0xffffffff;
}


