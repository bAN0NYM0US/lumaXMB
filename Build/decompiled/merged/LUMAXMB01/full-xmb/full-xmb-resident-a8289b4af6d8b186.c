// Decompiled by Ghidra headless from: full-xmb-resident-a8289b4af6d8b186.elf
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
  thunk_FUN_81007790(auStack_30,0,0x20);
  local_38 = 0;
  if ((((param_2 == 0) || (iVar2 = FUN_810078a0(&local_3c,param_1), iVar2 < 0)) ||
      (local_3c != param_2)) ||
     ((iVar2 = FUN_810078b0(local_3c,auStack_30), iVar2 < 0 ||
      (iVar2 = FUN_810077a0(auStack_30,param_1), iVar2 != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_81007880(local_3c,&local_38);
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
  
  iVar1 = FUN_81007750();
  if (iVar1 < 0) {
    return;
  }
  FUN_81007870(iVar1,param_2,param_3,0,0);
  FUN_810076e0(iVar1);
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
  
  if (*(int *)(DAT_81000588 + 4) == -1 && DAT_8108a320 == 0xffffffff) {
    uVar1 = 0xfffff82e;
  }
  else {
    bVar5 = 0xfffffffe < DAT_8108a320;
    DAT_8108a320 = DAT_8108a320 + 1;
    local_cc = param_3;
    DAT_8108a324 = *(int *)(DAT_81000588 + 4) + (uint)bVar5;
    local_34 = 0;
    local_c8 = DAT_810891d0;
    uStack_c4 = DAT_810891d4;
    uStack_c0 = DAT_810891d8;
    uStack_bc = DAT_810891dc;
    local_30[1] = 0;
    local_b8 = DAT_810891e0;
    uStack_b4 = DAT_810891e4;
    uStack_b0 = DAT_810891e8;
    uStack_ac = DAT_810891ec;
    local_a8 = DAT_810891f0;
    uStack_a4 = DAT_810891f4;
    uStack_a0 = DAT_810891f8;
    uStack_9c = DAT_810891fc;
    local_98 = DAT_81089200;
    uStack_94 = DAT_81089204;
    uStack_90 = DAT_81089208;
    uStack_8c = DAT_8108920c;
    local_48 = 0x3f;
    local_80 = DAT_8108a320;
    local_40 = DAT_8108996c;
    local_44 = param_4;
    local_50 = DAT_8108a230;
    if (DAT_81089990 != 0 || DAT_81089994 != 0) {
      local_50 = DAT_81089990;
    }
    local_58 = DAT_8108a344;
    local_4c = DAT_8108a234;
    if (DAT_81089990 != 0 || DAT_81089994 != 0) {
      local_4c = DAT_81089994;
    }
    local_78 = _DAT_8108a1e0;
    uStack_74 = DAT_8108a1e4;
    local_30[0] = 0xffffffff;
    local_3c = DAT_8108a340;
    local_d0 = 0xb0;
    local_60 = param_5;
    local_38 = DAT_8108a360;
    local_88 = param_6;
    local_7c = DAT_8108a324;
    local_54 = 0;
    local_70 = _DAT_8108a1e8;
    uStack_6c = DAT_8108a1ec;
    local_68 = _DAT_8108a1f0;
    uStack_64 = DAT_8108a1f4;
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
    uVar1 = (*param_2)(param_1,&DAT_810891c0,&local_d8);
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
      cVar2 = DAT_81088860;
      bVar1 = (bool)hasExclusiveAccess(0x81088860);
    } while (!bVar1);
    DAT_81088860 = '\x01';
    DataMemoryBarrier(0xb);
    if (cVar2 == '\0') break;
    FUN_810076f0(0xfa);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xfffff82d;
    }
  }
  DAT_81088900 = *(undefined4 *)(DAT_8100067c + 0x1a0);
  iVar3 = *(int *)(DAT_8100067c + 0x188);
  DAT_810888b4 = iVar3;
  thunk_FUN_81007780(&DAT_81088908,DAT_8100067c + -0x1000,0x7b0);
  DAT_810888f4 = DAT_81088844;
  DAT_810888f8 = DAT_81088840;
  _DAT_810888e0 = DAT_81080010;
  DAT_810888e4 = DAT_81080014;
  if (param_1 != 0) {
    thunk_FUN_81007780(&DAT_810890b8,param_1,0xb0);
  }
  if (iVar3 - 0x14U < 2) {
    DAT_810888fc = 0;
  }
  DataMemoryBarrier(0xb);
  DAT_81088860 = 0;
  return 0;
}



// ---- FUN_81000680 @ 81000680 ----

void FUN_81000680(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_3 + 0x9c) != 0) {
    DAT_81088840 = *(undefined4 *)(param_3 + 0x80);
    DAT_81088844 = *(int *)(param_3 + 0x9c);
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
  if (((iVar1 != 0) && (iVar1 = FUN_81007770(param_1 + 0x14,"LUMAXMB01",10), iVar1 == 0)) &&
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
        iVar1 = FUN_81007760(param_1 + 0x1c,0,0x100);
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
  
  if ((DAT_810891a4 != 0) && (param_1 - 1U < 0x12 && param_3 != 0)) {
    local_5c = -1;
    thunk_FUN_81007790(auStack_50,0,0x20);
    iVar4 = (int)DAT_81089194;
    local_58 = 0;
    iVar3 = FUN_81007730();
    if ((iVar4 == iVar3) &&
       ((((iVar4 = FUN_810078a0(&local_5c,"NPXS19999"), -1 < iVar4 && (DAT_81089190 == local_5c)) &&
         (iVar4 = FUN_810078b0(DAT_81089190,auStack_50), -1 < iVar4)) &&
        ((iVar4 = FUN_810077a0(auStack_50,"NPXS19999"), iVar4 == 0 &&
         (iVar4 = FUN_81007880(local_5c,&local_58), -1 < iVar4)))))) {
      if (param_1 != 1) {
        if ((param_2 == 0) || (iVar4 = FUN_810006b0(param_2), iVar4 == 0)) {
          return -0x7d1;
        }
        if (DAT_810891a8 == 0) {
          if (param_1 == 0x12) {
            return -0x7d5;
          }
        }
        else if ((1 < param_1 - 4U) && (param_1 != 0xe)) {
          if (param_1 == 0x12) {
            if (DAT_810891b8 != 0xb) {
              return -0x7d5;
            }
            if (DAT_810891b0 == 0 && DAT_810891b4 == 0) {
              return -0x7d5;
            }
            if (DAT_810891bc != 0) {
              return -0x7d5;
            }
          }
          else {
            if (param_1 != 7) {
              return -0x7d5;
            }
            if (DAT_810891b8 != 7) {
              return -0x7d5;
            }
          }
        }
      }
      if (DAT_8108918c == -1 && DAT_81089188 == 0xffffffff) {
        return -0x7d5;
      }
      uVar5 = FUN_81007790(&DAT_81083638,0,0x948);
      DAT_81083658 = DAT_81089188 + 1;
      piVar10 = (int *)VectorTableLookup(param_2,uVar5,4);
      puVar11 = (undefined8 *)VectorTableLookup(unaff_r7,uVar5,4);
      iVar4 = piVar10[7] + (uint)(0xfffffffe < DAT_81089188);
      DAT_81083644 = param_1;
      DAT_81089188 = DAT_81083658;
      piVar10[7] = iVar4;
      *(int *)((int)puVar11 + 0x24) = iVar4;
      puVar11[2] = in_d20;
      puVar11[3] = in_d21;
      uVar14 = FUN_81007740();
      puVar1 = DAT_81000e18;
      puVar11[5] = uVar14;
      puVar11[6] = *puVar1;
      if (param_2 != 0) {
        thunk_FUN_81007780(puVar11 + 8,param_2,0x7b0);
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
      pbVar2 = &DAT_81083638;
      do {
        pbVar12 = pbVar2;
        iVar4 = 8;
        uVar7 = uVar7 ^ *pbVar12;
        do {
          iVar4 = iVar4 + -1;
          uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
        } while (iVar4 != 0);
        pbVar2 = pbVar12 + 1;
      } while ((uint *)(pbVar12 + 1) != &DAT_81083f78);
      DAT_81083f78 = ~uVar7;
      iVar6 = FUN_81007870(piVar10[0xc],&DAT_81083638,0x948,0,0);
      iVar3 = DAT_8108365c;
      iVar4 = DAT_81083658;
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
        uVar14 = FUN_81007740();
        uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
        if (uVar13 < uVar8 || uVar8 - uVar13 < (uint)(uVar7 <= (uint)uVar14)) break;
        local_60 = uVar7 - (uint)uVar14;
        FUN_81007790(&DAT_81082cf0,0,0x948);
        iVar6 = FUN_81007850(piVar10[0xb],&DAT_81082cf0,0x948,0,0,&local_60);
        if (iVar6 < 0) {
          if (piVar10[0xe] == 0) {
            piVar10[0x13] = 0;
            iVar3 = DAT_8108365c;
            iVar4 = DAT_81083658;
            piVar10[0x12] = param_1;
            piVar10[0x10] = iVar4;
            piVar10[0x11] = iVar3;
          }
          goto LAB_81000dc0;
        }
        uVar14 = FUN_81007740();
        iVar6 = DAT_8108365c;
        iVar3 = DAT_81083658;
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
        iVar3 = FUN_810001a8(&DAT_81082cf0,uVar9,uVar8,uVar9);
        if ((((((iVar3 != 0) && (DAT_81082cfc == DAT_81083644)) &&
              (DAT_81082d04 == piVar10[1] && DAT_81082d00 == *piVar10)) &&
             (((DAT_81082d14 == DAT_8108365c && DAT_81082d10 == DAT_81083658 &&
               (_DAT_81082d20 == piVar10[9])) &&
              ((ram0x81082d24 == piVar10[10] &&
               ((DAT_81083568 == piVar10[8] &&
                (DAT_81000e20[1] == piVar10[3] && *DAT_81000e20 == piVar10[2])))))))) &&
            (DAT_81082d08 != 0 || DAT_81082d0c != 0)) &&
           (((piVar10[4] == 0 && piVar10[5] == 0 ||
              DAT_81082d0c == piVar10[5] && DAT_81082d08 == piVar10[4] &&
             (DAT_81083664 < DAT_81082d1c ||
              DAT_81082d1c - DAT_81083664 < (uint)(DAT_81083660 <= DAT_81082d18))) &&
            ((param_1 == 1 ||
             (iVar3 = FUN_81007770(DAT_81000e20 + -0x20c,DAT_81000e24,0x7b0), iVar3 == 0)))))) {
          local_5c = -1;
          thunk_FUN_81007790(auStack_50,0,0x20);
          iVar3 = piVar10[9];
          local_58 = 0;
          iVar4 = FUN_81007730();
          if ((((iVar3 != iVar4) || (iVar4 = FUN_810078a0(&local_5c,"NPXS19999"), iVar4 < 0)) ||
              (piVar10[8] != local_5c)) ||
             (((iVar4 = FUN_810078b0(piVar10[8],auStack_50), iVar4 < 0 ||
               (iVar4 = FUN_810077a0(auStack_50,"NPXS19999"), iVar4 != 0)) ||
              (iVar4 = FUN_81007880(local_5c,&local_58), iVar4 < 0)))) {
            iVar3 = DAT_8108365c;
            iVar4 = DAT_81083658;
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
            thunk_FUN_81007790(auStack_50,0);
            if (DAT_81083614 != DAT_81083f5c || DAT_81083610 != DAT_81083f58) {
              return -0x7d2;
            }
            if (DAT_81083618 != 0xb) {
              return -0x7d2;
            }
            if (DAT_81083620 != ram0x81082d28) {
              return -0x7d2;
            }
            if (DAT_81082d2c != 0x3f) {
              return -0x7d2;
            }
            if (DAT_8108356c != piVar10[9]) {
              return -0x7d2;
            }
            if (DAT_81083570 != piVar10[10]) {
              return -0x7d2;
            }
            if ((ram0x81082d28 != -0x7d3 || DAT_8108361c != 1) ||
               (iVar4 = FUN_81007770(DAT_81000e28,auStack_50,0x28), iVar4 != 0)) {
              if (DAT_8108361c != 2) {
                return -0x7d2;
              }
              if (DAT_81083580 == 0 && DAT_81083584 == 0) {
                return -0x7d2;
              }
              if (DAT_81083590 == 0) {
                return -0x7d2;
              }
              if (DAT_81083594 == 0) {
                return -0x7d2;
              }
              if (DAT_81083598 == 0) {
                return -0x7d2;
              }
              if (DAT_8108359c == 0) {
                return -0x7d2;
              }
              if (DAT_810835a0 != 0 || ram0x81082d28 != 0) {
                return -0x7d2;
              }
              if (1 < DAT_810835a4 - 1U) {
                return -0x7d2;
              }
              uVar7 = DAT_8108358c - (uint)(DAT_81083588 == 0);
              if (uVar9 < uVar7 || uVar7 - uVar9 < (uint)(uVar8 <= DAT_81083588 - 1)) {
                return -0x7d2;
              }
              if ((uint)(uVar8 - DAT_81083588 < 0x7a121) <=
                  -(uVar9 - (DAT_8108358c + (uint)(uVar8 < DAT_81083588)))) {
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
          iVar4 = DAT_81082d0c;
          if (piVar10[4] == 0 && piVar10[5] == 0) {
            piVar10[4] = DAT_81082d08;
            piVar10[5] = iVar4;
          }
          thunk_FUN_81007780(param_3,&DAT_81082cf0,0x948);
          return ram0x81082d28;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = DAT_8108365c;
      iVar4 = DAT_81083658;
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
  if (DAT_81086ef0 != 0x3243584c) {
    return;
  }
  if (DAT_81086ef4 != 3) {
    return;
  }
  if (DAT_81086ef8 != 0x7f0) {
    return;
  }
  if (4 < DAT_81086efc - 1) {
    return;
  }
  iVar3 = FUN_810006b0(&DAT_81086f00);
  iVar4 = DAT_810876dc;
  if (iVar3 == 0) {
    return;
  }
  uVar5 = DAT_810876b4 - (DAT_810876b0 == 0);
  if (param_4 < uVar5 || uVar5 - param_4 < (uint)(param_3 <= DAT_810876b0 - 1)) {
    return;
  }
  if ((uint)(param_3 - DAT_810876b0 < 0x1e8481) <=
      -(param_4 - (DAT_810876b4 + (param_3 < DAT_810876b0)))) {
    return;
  }
  if (DAT_810876b8 == 0 && DAT_810876bc == 0) {
    return;
  }
  if (DAT_810876d8 == 0) {
    return;
  }
  if (DAT_810876c8 == 0 && DAT_810876cc == 0) {
    return;
  }
  iVar3 = FUN_81000000(&DAT_81086ef0,0x7ec);
  uVar2 = DAT_8108a314;
  uVar5 = DAT_8108a310;
  if (iVar4 != iVar3) {
    return;
  }
  if (DAT_8108a348 == 0x13 || DAT_8108a348 == 0) {
    if (DAT_81086efc != 1) {
      return;
    }
    if (DAT_81086f34 < DAT_8108a314 ||
        DAT_8108a314 - DAT_81086f34 < (uint)(DAT_81086f30 <= DAT_8108a310)) {
      return;
    }
    thunk_FUN_81007780(auStack_7d8,&DAT_81086f00,0x7b0);
    iVar4 = DAT_81086f48;
    uVar1 = DAT_81086f28;
    thunk_FUN_81007790(&DAT_810891c0,0,0x11a8);
    thunk_FUN_81007780(&DAT_810891c0,auStack_7d8,0x7b0);
    DAT_8108a318 = param_3 + 30000000;
    DAT_81089978 = uVar1;
    DAT_81089970 = iVar4;
    DAT_8108a31c = param_4 + (0xfe363c7f < param_3);
    DAT_8108a310 = uVar5;
    DAT_8108a314 = uVar2;
  }
  else {
    iVar4 = FUN_81007770(&DAT_810891c0,DAT_81001748,0x7b0);
    if (iVar4 != 0) {
      return;
    }
  }
  if ((((((DAT_81086ef0 == 0x3243584c) && (DAT_81086ef4 == 3)) && (DAT_81086ef8 == 0x7f0)) &&
       ((DAT_81086efc - 1 < 5 &&
        (iVar3 = FUN_810006b0(DAT_81001748), iVar4 = DAT_810876dc, iVar3 != 0)))) &&
      (uVar5 = DAT_810876b4 - (DAT_810876b0 == 0),
      uVar5 <= param_4 && (uint)(param_3 <= DAT_810876b0 - 1) <= uVar5 - param_4)) &&
     ((((-(param_4 - (DAT_810876b4 + (param_3 < DAT_810876b0))) <
         (uint)(param_3 - DAT_810876b0 < 0x1e8481) && (DAT_810876b8 != 0 || DAT_810876bc != 0)) &&
       ((DAT_810876d8 != 0 &&
        (((DAT_810876c8 != 0 || DAT_810876cc != 0 &&
          (iVar3 = FUN_81000000(&DAT_81086ef0,0x7ec), iVar4 == iVar3)) &&
         (iVar4 = FUN_81007770(&DAT_810891c0,DAT_81001748,0x7b0), iVar4 == 0)))))) &&
      (DAT_810876d8 == DAT_81089970)))) {
    if ((DAT_810876cc == DAT_81089978._4_4_ && DAT_810876c8 == (int)DAT_81089978) &&
       (DAT_81089984 <= DAT_810876bc &&
        (uint)(DAT_810876b8 <= _DAT_81089980) <= DAT_81089984 - DAT_810876bc)) {
      uVar5 = 1 << (DAT_81086efc & 0xff);
      if (((uVar5 | 0x20) & DAT_81089974) != 0) {
        return;
      }
      if (DAT_81086efc != 5 && DAT_81089998 != 0) {
LAB_81001498:
        iVar4 = DAT_81089998;
        if (DAT_81089998 == -0x836) {
          return;
        }
        goto LAB_810012c0;
      }
      if ((DAT_810876d8 == DAT_81089208) &&
         (DAT_81089978._4_4_ == DAT_810891ec && (int)DAT_81089978 == DAT_810891e8)) {
        if (DAT_81086efc == 1) {
          if ((DAT_810876c0 == 0 && DAT_810876d0 == 0) && (DAT_810876c4 == 0 && DAT_810876d4 == 0))
          {
LAB_81001588:
            DAT_81089974 = uVar5 | DAT_81089974;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086efc == 2) {
          if ((((DAT_81089974 & 2) != 0) && (DAT_810876c0 != 0 || DAT_810876c4 != 0)) &&
             ((DAT_810876c4 < DAT_810876b4 ||
               DAT_810876b4 - DAT_810876c4 < (uint)(DAT_810876c0 <= DAT_810876b0) &&
              (DAT_810876d0 == 0 && DAT_810876d4 == 0)))) {
            DAT_81089974 = DAT_81089974 | 4;
            _DAT_81089988 = DAT_810876c0;
            DAT_8108998c = DAT_810876c4;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086efc == 3) {
          if ((((DAT_81089974 & 4) != 0) &&
              (DAT_810876c4 == DAT_8108998c && DAT_810876c0 == _DAT_81089988)) &&
             (DAT_810876d0 == 0 && DAT_810876d4 == 0)) {
            DAT_81089974 = DAT_81089974 | 8;
            goto LAB_81001460;
          }
        }
        else if (DAT_81086efc != 4) goto LAB_81001588;
      }
      else if (2 < DAT_81086efc - 1) {
        if (DAT_81086efc == 4) {
          if ((((DAT_810876c0 == 0 && DAT_810876c4 == 0) ||
               (DAT_810876b4 <= DAT_810876c4 &&
                (uint)(DAT_810876c0 <= DAT_810876b0) <= DAT_810876b4 - DAT_810876c4)) ||
              (DAT_81089990 == 0 && DAT_81089994 == 0)) ||
             (DAT_81089994 != DAT_810876d4 || DAT_81089990 != DAT_810876d0)) goto LAB_810012b8;
          DAT_81089974 = DAT_81089974 | 0x10;
        }
        else {
          DAT_81089974 = uVar5 | DAT_81089974;
        }
LAB_81001460:
        DAT_81089984 = DAT_810876bc;
        _DAT_81089980 = DAT_810876b8;
        iVar3 = (*(code *)param_1[2])(*param_1,1,&DAT_810891c0,&DAT_81086ef0,0x7f0);
        iVar4 = DAT_81001750;
        if (iVar3 == 0) {
          DAT_8108a310 = DAT_81086f30;
          DAT_8108a314 = DAT_81086f34;
          if (DAT_81086efc != 5) {
            if (DAT_81086efc == 1) {
              if (DAT_8108a348 == 0) {
                DAT_8108a348 = 1;
                return;
              }
            }
            else if (DAT_81086efc == 2) {
              if (DAT_8108a348 == 2) {
                DAT_8108a348 = 3;
                uVar6 = *(undefined4 *)((int)DAT_8100174c + 4);
                *(undefined4 *)(DAT_81001750 + -8) = *(undefined4 *)DAT_8100174c;
                *(undefined4 *)(iVar4 + -4) = uVar6;
                return;
              }
            }
            else if (DAT_81086efc == 3) {
              if (DAT_8108a348 == 4) {
                DAT_8108a310 = DAT_81086f30;
                DAT_8108a314 = DAT_81086f34;
                DAT_8108a348 = 5;
                return;
              }
            }
            else if ((DAT_81086efc == 4) && (DAT_8108a348 == 0xf)) {
              DAT_8108a310 = DAT_81086f30;
              DAT_8108a314 = DAT_81086f34;
              DAT_8108a330 = *DAT_8100174c;
              DAT_8108a338 = *DAT_8100174c;
              DAT_8108a348 = 0x10;
              return;
            }
            if (DAT_8108a360 == 0) {
              DAT_8108a310 = DAT_81086f30;
              DAT_8108a314 = DAT_81086f34;
              DAT_8108a348 = 0x14;
              DAT_8108a360 = 0xfffff82e;
              return;
            }
            DAT_8108a310 = DAT_81086f30;
            DAT_8108a314 = DAT_81086f34;
            DAT_8108a348 = 0x14;
            return;
          }
          if (DAT_8108a348 == 0x10) {
            DAT_8108a310 = DAT_81086f30;
            DAT_8108a314 = DAT_81086f34;
            DAT_8108a348 = 0x11;
            DAT_8108a364 = 1;
            return;
          }
          if (DAT_8108a360 == 0) {
            DAT_8108a310 = DAT_81086f30;
            DAT_8108a314 = DAT_81086f34;
            DAT_8108a348 = 0x14;
            DAT_8108a360 = 0xfffff82b;
            DAT_8108a364 = 1;
            return;
          }
          DAT_8108a310 = DAT_81086f30;
          DAT_8108a314 = DAT_81086f34;
          DAT_8108a348 = 0x14;
          DAT_8108a364 = 1;
          return;
        }
        DAT_81089998 = iVar3;
        goto LAB_81001498;
      }
    }
  }
LAB_810012b8:
  iVar4 = -0x7d2;
LAB_810012c0:
  if (DAT_8108a360 == 0) {
    DAT_8108a360 = iVar4;
  }
  DAT_8108a348 = 0x14;
  return;
}



// ---- thunk_FUN_81007780 @ 81001754 ----

undefined4 thunk_FUN_81007780(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_81007790 @ 81001758 ----

undefined4 thunk_FUN_81007790(void)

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
    thunk_FUN_81007790(auStack_a0,0,0x20);
    thunk_FUN_81007790(auStack_7c,0,0x34);
    local_80 = 0x38;
    thunk_FUN_81007790(auStack_44,0,0x34);
    local_48 = 0x38;
    uVar2 = FUN_81007730();
    iVar3 = FUN_810078b0(uVar2,auStack_a0);
    if ((iVar3 < 0) ||
       ((((pcVar4 = (code *)FUN_810077a0(auStack_a0,PTR_s_NPXS19999_8100182c), pcVar4 != (code *)0x0
          || (iVar3 = FUN_81007680(PTR_s_SceShell_81001830,&local_80), iVar3 < 0)) ||
         (local_78 != DAT_81001834)) ||
        ((iVar3 = FUN_81007680(DAT_81001838,&local_48), iVar3 < 0 || (local_40 != DAT_8100183c))))))
    {
      return DAT_81001828;
    }
    local_a4 = pcVar4;
    iVar3 = FUN_81007690(DAT_81001838,DAT_81001844,DAT_81001840,&local_a4);
    if ((-1 < iVar3) &&
       ((local_a4 != (code *)0x0 && (iVar3 = (*local_a4)(0x40,0x2988), iVar3 != 0)))) {
      thunk_FUN_81007790(iVar3,0,0x2988);
      *piVar1 = iVar3;
      return 0;
    }
  }
  return DAT_81001820;
}



// ---- thunk_FUN_810077b0 @ 81001848 ----

undefined4 thunk_FUN_810077b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100184c @ 8100184c ----

void FUN_8100184c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_810077d0(param_1,param_2,param_3);
  return;
}



// ---- FUN_81001878 @ 81001878 ----

void FUN_81001878(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  if (param_1 != 0 && DAT_81088858 != 0) {
    iVar9 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x34);
    if (iVar9 != 0 || iVar8 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar11 = param_2;
      FUN_8100184c(auStack_f8,0xe0,
                   "ux0:/data/a8289b4af6d8b186/close-step-%016llx-%016llx-%016llx-%u.json",param_1,
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18),uVar3,iVar9,iVar8,param_2);
      iVar1 = FUN_81007588(auStack_f8,0xe0,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined8 *)(param_1 + 0x30));
      if (iVar1 == 0) {
        uVar10 = FUN_81007740();
        iVar9 = FUN_8100184c(auStack_1b8,0xc0,
                             "{\"diagnostic_only\":true,\"step\":%u,\"sample\":%llu,\"result\":%d}\n"
                             ,param_2,uVar10,param_3,uVar3,iVar9,iVar8,uVar11);
        iVar8 = DAT_81088858;
        if (iVar9 - 1U < 0xbf) {
          puVar5 = (uint *)(DAT_81088858 + 0x2980);
          uVar4 = *puVar5;
          DataMemoryBarrier(0xb);
          if ((uVar4 - *(int *)(DAT_81088858 + 0x2984) < 8) &&
             (uVar2 = FUN_810077c0(auStack_f8,0x1000), uVar2 < 0xe0)) {
            iVar6 = (uVar4 & 7) * 0x530;
            iVar1 = FUN_810077c0(auStack_f8,0x1000);
            iVar7 = iVar8 + iVar6;
            FUN_81007780(iVar7,auStack_f8,iVar1 + 1);
            FUN_81007780(iVar8 + iVar6 + 0xe0,auStack_1b8,iVar9);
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



// ---- FUN_810019d8 @ 810019d8 ----

int FUN_810019d8(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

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
  
  uVar13 = FUN_81007740();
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
  iVar3 = DAT_81083f8c;
  if ((iVar10 != DAT_81083f8c || iVar9 != DAT_81083f88) ||
     (iVar3 = DAT_81083f84, iVar12 != DAT_81083f84 || iVar11 != DAT_81083f80)) {
    iVar3 = FUN_8100184c(auStack_118,0x80,"ux0:/data/a8289b4af6d8b186/%016llx",iVar3,iVar9,iVar10);
    if (0x7e < iVar3 - 1U) {
      return -0x7d5;
    }
    thunk_FUN_81007790(local_170,0,0x58);
    iVar4 = FUN_810077f0(auStack_118,0x1ff);
    if (iVar4 < 0) {
      iVar4 = FUN_810077e0(auStack_118,local_170);
      if (iVar4 < 0) {
        return -0x7d5;
      }
      if ((local_170[0] & 0xf000) != 0x1000) {
        return -0x7d5;
      }
    }
    uVar5 = FUN_8100184c(auStack_118 + iVar3,0x80U - iVar3,"/%016llx");
    if ((int)uVar5 < 1) {
      return -0x7d5;
    }
    if (0x80U - iVar3 <= uVar5) {
      return -0x7d5;
    }
    thunk_FUN_81007790(local_170,0,0x58);
    iVar3 = FUN_810077f0(auStack_118,0x1ff);
    if (iVar3 < 0) {
      iVar3 = FUN_810077e0(auStack_118,local_170);
      if (iVar3 < 0) {
        return -0x7d5;
      }
      if ((local_170[0] & 0xf000) != 0x1000) {
        return -0x7d5;
      }
    }
    DAT_81083f80 = iVar11;
    DAT_81083f84 = iVar12;
    DAT_81083f88 = iVar9;
    DAT_81083f8c = iVar10;
  }
  FUN_81007790(&DAT_81084f40,0,0xfb0);
  DAT_81084f40 = DAT_81001ea0;
  DAT_81084f48 = param_2;
  thunk_FUN_81007780(&DAT_81084f50,param_3,0x7b0);
  FUN_81007780(&DAT_81085700,param_4,param_5);
  uVar5 = 0xffffffff;
  pbVar1 = &DAT_81084f50;
  do {
    pbVar6 = pbVar1;
    DAT_81088034 = 8;
    uVar5 = uVar5 ^ *pbVar6;
    do {
      DAT_81088034 = DAT_81088034 + -1;
      uVar5 = (int)(uVar5 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar5 >> 1;
    } while (DAT_81088034 != 0);
    pbVar1 = pbVar6 + 1;
  } while (pbVar6 + 1 != (byte *)&DAT_81085ef0);
  *(uint *)(pbVar6 + -0xfa3) = ~uVar5;
  DAT_81088038 = param_2;
  if (param_2 == 1) {
    DAT_81088034 = *(int *)(param_4 + 0xc);
    DAT_81088040 = 0;
    DAT_81088060 = 0;
    DAT_81088068 = 0;
    DAT_81088048 = 0;
    DAT_81088050 = 0;
    DAT_81088058 = 0;
    FUN_8100184c(auStack_118,0xf0,
                 "ux0:/data/a8289b4af6d8b186/worker-%016llx-%016llx-%016llx-%u-%u.once",
                 &DAT_81088040,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),1,DAT_81088034);
    iVar9 = FUN_81007588(auStack_118,0xf0,*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x30),
                         *(undefined4 *)(param_3 + 0x34));
    if (iVar9 != 0) {
      return -0x7d5;
    }
  }
  else {
    DAT_81088040 = 0;
    DAT_81088060 = 0;
    DAT_81088068 = 0;
    DAT_81088048 = 0;
    DAT_81088050 = 0;
    DAT_81088058 = 0;
    FUN_8100184c(auStack_118,0xf0,
                 "ux0:/data/a8289b4af6d8b186/worker-%016llx-%016llx-%016llx-%u-%u.once",
                 &DAT_81088040,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                 *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),param_2,0);
    iVar9 = FUN_81007588(auStack_118,0xf0,*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x30),
                         *(undefined4 *)(param_3 + 0x34));
    if (iVar9 != 0) {
      return -0x7d5;
    }
    if (param_2 == 2) {
      FUN_81001878(param_3,0,0);
    }
  }
  uVar13 = FUN_81007740();
  iVar9 = FUN_81007800(auStack_118,0xa02,0x1b6);
  uVar14 = FUN_81007740();
  DAT_81088058 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  if (iVar9 < 0) {
    return iVar9;
  }
  uVar13 = FUN_81007740();
  iVar10 = FUN_810076d0(iVar9,&DAT_81084f40,0xfb0);
  uVar14 = FUN_81007740();
  DAT_81088050 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  uVar13 = FUN_81007740();
  iVar11 = (int)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  if (param_2 == 2) {
    FUN_81001878(param_3,1,iVar10);
    if (iVar10 == 0xfb0) {
      uVar8 = FUN_810076c0(iVar9,0);
      local_174 = uVar8 >> 0x1f;
    }
    else {
      uVar8 = 0xffffffff;
      local_174 = 1;
    }
    FUN_81001878(param_3,2,uVar8);
  }
  else {
    if (iVar10 != 0xfb0) {
      uVar13 = FUN_81007740();
      DAT_81088060 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                              (iVar11 + (uint)((uint)uVar13 < uVar5)),(uint)uVar13 - uVar5);
      uVar13 = FUN_81007740();
      FUN_810076a0(iVar9);
      uVar14 = FUN_81007740();
      DAT_81088048 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                              ((int)((ulonglong)uVar13 >> 0x20) +
                              (uint)((uint)uVar14 < (uint)uVar13)),(uint)uVar14 - (uint)uVar13);
      uVar13 = FUN_81007740();
      DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                              (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
      return -0x7d5;
    }
    local_174 = FUN_810076c0(iVar9,0);
    local_174 = local_174 >> 0x1f;
  }
  uVar13 = FUN_81007740();
  DAT_81088060 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) - (iVar11 + (uint)((uint)uVar13 < uVar5))
                          ,(uint)uVar13 - uVar5);
  uVar13 = FUN_81007740();
  iVar9 = FUN_810076a0(iVar9);
  uVar14 = FUN_81007740();
  DAT_81088048 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) -
                          ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar14 < (uint)uVar13)),
                          (uint)uVar14 - (uint)uVar13);
  uVar13 = FUN_81007740();
  DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) - (iVar7 + (uint)((uint)uVar13 < uVar2)),
                          (uint)uVar13 - uVar2);
  if (iVar10 != 0xfb0) {
    local_174 = 1;
  }
  if (local_174 != 0 || iVar9 < 0) {
    return -0x7d5;
  }
  uVar13 = FUN_81007740();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  FUN_81007790(&DAT_81083f90,0,0xfb0);
  iVar9 = FUN_81007800(auStack_118,1,0);
  if (iVar9 < 0) {
    uVar13 = FUN_81007740();
    DAT_81088040 = (ulonglong)
                   ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
    uVar13 = FUN_81007740();
    DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                            (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
  }
  else {
    iVar11 = FUN_810076b0(iVar9,&DAT_81083f90,0xfb0);
    if (iVar11 == 0xfb0) {
      iVar11 = FUN_810076b0(iVar9,local_170,1);
      iVar9 = FUN_810076a0(iVar9);
      if (-1 < iVar9) {
        iVar9 = iVar11;
      }
      if (iVar9 == 0) {
        iVar9 = FUN_81007770(&DAT_81084f40,&DAT_81083f90,0xfb0);
        uVar13 = FUN_81007740();
        DAT_81088040 = (ulonglong)
                       ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
        uVar13 = FUN_81007740();
        DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                                (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
        if (param_2 != 2) {
          if (iVar9 == 0) {
            return 0;
          }
          return -0x7d5;
        }
        if (iVar9 == 0) {
          FUN_81001878(param_3,3,0);
          return 0;
        }
        goto LAB_81002018;
      }
    }
    else {
      FUN_810076a0(iVar9);
    }
    uVar13 = FUN_81007740();
    DAT_81088040 = (ulonglong)
                   ((int)((ulonglong)uVar13 >> 0x20) - (iVar10 + (uint)((uint)uVar13 < uVar5)));
    uVar13 = FUN_81007740();
    DAT_81088068 = CONCAT44((int)((ulonglong)uVar13 >> 0x20) -
                            (iVar7 + (uint)((uint)uVar13 < uVar2)),(uint)uVar13 - uVar2);
  }
  if (param_2 != 2) {
    return -0x7d5;
  }
LAB_81002018:
  FUN_81001878(param_3,3,0xfffff82b);
  return -0x7d5;
}



// ---- FUN_81002114 @ 81002114 ----

void FUN_81002114(int param_1,int param_2)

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
  
  FUN_8100184c(auStack_4e0,0xe0,
               "ux0:/data/a8289b4af6d8b186/presentation-failure-%016llx-%016llx-%016llx-%u.json",
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0xc));
  iVar1 = FUN_81007588(auStack_4e0,0xe0,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    iVar2 = FUN_8100184c(auStack_400,1000,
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
    iVar1 = DAT_81088858;
    if (iVar2 - 1U < 999) {
      puVar7 = (uint *)(DAT_81088858 + 0x2980);
      uVar6 = *puVar7;
      DataMemoryBarrier(0xb);
      if ((uVar6 - *(int *)(DAT_81088858 + 0x2984) < 8) &&
         (uVar3 = FUN_810077c0(auStack_4e0,0x1000), uVar3 < 0xe0)) {
        iVar5 = (uVar6 & 7) * 0x530;
        iVar8 = iVar1 + iVar5;
        iVar4 = FUN_810077c0(auStack_4e0,0x1000);
        FUN_81007780(iVar8,auStack_4e0,iVar4 + 1);
        FUN_81007780(iVar1 + iVar5 + 0xe0,auStack_400,iVar2);
        *(int *)(iVar8 + 0x52c) = iVar2;
        DataMemoryBarrier(0xb);
        *puVar7 = uVar6 + 1;
      }
    }
  }
  return;
}



// ---- FUN_81002314 @ 81002314 ----

int FUN_81002314(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_81007740();
  iVar1 = FUN_81000898(param_2,param_3,param_4);
  if (param_2 == 0xc) {
    FUN_81001878(param_3,4,iVar1);
  }
  else if ((iVar1 == -0x7d2) && (param_2 == 8 || param_2 == 0x11)) {
    if ((*(int *)(param_4 + 0xc) == param_2) &&
       ((*(int *)(param_4 + 0x38) == -0x7d2 &&
        (iVar2 = FUN_81007770(param_4 + 0x40,param_3,0x7b0), iVar2 == 0)))) {
      uVar5 = FUN_81007740();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = FUN_810001a8(param_4,uVar3,(int)uVar5,uVar3);
      if (iVar2 != 0) {
        FUN_81002114(param_3,param_4);
      }
    }
  }
  else if ((((param_2 == 0xb) && (DAT_810891a8 != 0)) && (DAT_810891b8 == 0xb)) &&
          ((DAT_810891bc == 0 &&
           (iVar2 = FUN_81000898(0x12,param_3,param_4), iVar2 == -0x7d3 || iVar2 == 0)))) {
    iVar1 = iVar2;
  }
  uVar5 = FUN_81007740();
  DAT_8108803c = param_2;
  DAT_81088070 = (uint)uVar5 - (uint)uVar4;
  DAT_81088074 = (int)((ulonglong)uVar5 >> 0x20) -
                 ((int)((ulonglong)uVar4 >> 0x20) + (uint)((uint)uVar5 < (uint)uVar4));
  return iVar1;
}



// ---- FUN_81002468 @ 81002468 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_81002468(void)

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
  
  iVar3 = DAT_810027b4;
  if (*(uint *)(DAT_810027b4 + 0x188) < 0x17) {
    DAT_81088850 = 0x683fe0U >> (*(uint *)(DAT_810027b4 + 0x188) & 0xff) & 1;
  }
  else {
    DAT_81088850 = 0;
  }
  DataMemoryBarrier(0xb);
  if ((DAT_810891f0 != 0 || DAT_810891f4 != 0) &&
     ((iVar7 = *(int *)(DAT_810027b4 + 0x188),
      DAT_810891f4 != DAT_8108001c || DAT_810891f0 != DAT_81080018 || (DAT_81080000 != iVar7)))) {
    DAT_81080018 = DAT_810891f0;
    DAT_8108001c = DAT_810891f4;
    DAT_81080000 = iVar7;
    FUN_8100184c(auStack_54c,0xe0,
                 "ux0:/data/a8289b4af6d8b186/worker-state-%016llx-%016llx-%016llx-%u.json",
                 DAT_810891f4,_DAT_81088880,CONCAT44(DAT_8108888c,DAT_81088888),DAT_810891f0,
                 DAT_810891f4,iVar7);
    iVar7 = FUN_81007588(auStack_54c,0xe0,DAT_81088888,DAT_8108888c,DAT_81080018,DAT_8108001c);
    uVar4 = _DAT_81088880;
    if (iVar7 == 0) {
      uVar1 = CONCAT44(DAT_8108001c,DAT_81080018);
      uVar2 = CONCAT44(DAT_8108888c,DAT_81088888);
      uVar12 = FUN_81007740();
      iVar7 = FUN_8100184c(auStack_46c,0x44c,
                           "{\"build\":\"%016llx\",\"boot\":%llu,\"request\":%llu,\"sample\":%llu,\"worker\":%u,\"thread\":%u,\"phase\":%u,\"error\":%d,\"native_op\":%u,\"native_result\":%d,\"native_capabilities\":%u,\"close_consumed\":%u,\"menu_mode\":%u,\"return_pid\":%u,\"generation\":%llu,\"lease_error\":%d,\"lease_done\":%u,\"lease_settled\":%d,\"rpc_op\":%u,\"rpc_us\":%llu,\"commit_kind\":%u,\"commit_command\":%u,\"commit_us\":%llu,\"commit_sync_us\":%llu,\"commit_open_us\":%llu,\"commit_write_us\":%llu,\"commit_close_us\":%llu,\"commit_readback_us\":%llu,\"close_waits\":%u,\"psp_step\":%u,\"psp_op\":%u,\"psp_result\":%d}\n"
                           ,DAT_810899ac,uVar4,uVar2,uVar1,uVar12,DAT_8108884c,DAT_81088848,
                           DAT_81080000,*(undefined4 *)(iVar3 + 0x1a0),DAT_810899ac,DAT_810899d8,
                           DAT_810899dc,*(undefined4 *)(iVar3 + 0x18c),
                           *(undefined4 *)(iVar3 + 0x14c),*(undefined4 *)(iVar3 + 0x180),
                           *DAT_810027b8,DAT_810027b8[1],*(undefined4 *)(iVar3 + 0x44),
                           *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x48),DAT_8108803c,
                           DAT_81088070,DAT_81088074,DAT_81088038,DAT_81088034,DAT_81088068,
                           DAT_81088060,DAT_81088058,DAT_81088050,DAT_81088048,DAT_81088040,
                           *(undefined4 *)(iVar3 + 0x194),DAT_8108a3a8,DAT_8108a3a4,DAT_8108a3a0);
      iVar3 = DAT_81088858;
      if (iVar7 - 1U < 1099) {
        puVar9 = (uint *)(DAT_81088858 + 0x2980);
        uVar8 = *puVar9;
        DataMemoryBarrier(0xb);
        if ((uVar8 - *(int *)(DAT_81088858 + 0x2984) < 8) &&
           (uVar5 = FUN_810077c0(auStack_54c,0x1000), uVar5 < 0xe0)) {
          iVar10 = (uVar8 & 7) * 0x530;
          iVar6 = FUN_810077c0(auStack_54c,0x1000);
          iVar11 = iVar3 + iVar10;
          FUN_81007780(iVar11,auStack_54c,iVar6 + 1);
          FUN_81007780(iVar3 + iVar10 + 0xe0,auStack_46c,iVar7);
          *(int *)(iVar11 + 0x52c) = iVar7;
          DataMemoryBarrier(0xb);
          *puVar9 = uVar8 + 1;
        }
      }
    }
  }
  return;
}



// ---- FUN_810027bc @ 810027bc ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_810027bc(undefined4 param_1)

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
  
  FUN_8100184c(auStack_700,0xe0,
               "ux0:/data/a8289b4af6d8b186/qualification-%016llx-%016llx-%016llx.json",DAT_81082554,
               _DAT_81082550,DAT_81082554,_DAT_81082558,DAT_8108255c,DAT_81082570,DAT_81082574);
  uVar4 = DAT_8108255c;
  uVar3 = _DAT_81082558;
  uVar2 = DAT_81082554;
  uVar1 = _DAT_81082550;
  uVar11 = FUN_81007740();
  uVar5 = FUN_8100184c(auStack_420,0x400,
                       "{\"build\":\"%016llx\",\"boot\":%llu,\"sample\":%llu,\"worker\":%u,\"thread\":%u,\"result\":%d,\"capabilities\":%u,\"lease_error\":%d,\"attempted\":%u,\"done\":%u,\"settled\":%u,\"last_frame_sample\":%llu,\"last_frame_owner\":%u,\"last_frame_expected\":%u,\"last_frame_thread\":%d,\"last_frame_result\":%d,\"last_frame_width\":%u,\"last_frame_height\":%u,\"last_frame_pitch\":%u,\"last_frame_vblank\":%u,\"last_frame_vcount\":%u}\n"
                       ,DAT_8108884c,uVar1,uVar2,uVar3,uVar4,uVar11,DAT_8108884c,DAT_81088848,
                       param_1,DAT_81081c34,DAT_8108245c,DAT_8108242c,DAT_81082430,DAT_81082460,
                       DAT_810824c8,DAT_810824cc,DAT_810824d8,DAT_810824d4,DAT_81082500,DAT_810824fc
                       ,DAT_810824ec,DAT_810824f0,DAT_810824f4,DAT_810824e4,DAT_810824e8);
  if (uVar5 - 1 < 0x3ff) {
    iVar6 = FUN_81007800(auStack_700,0xa02,0x1b6);
    if (-1 < iVar6) {
      uVar7 = FUN_810076d0(iVar6,auStack_420,uVar5);
      if (uVar5 == uVar7) {
        uVar7 = FUN_810076c0(iVar6,0);
        uVar8 = FUN_810076a0(iVar6);
        if ((-1 < (int)(uVar7 | uVar8)) && (iVar6 = FUN_81007800(auStack_700,1,0), -1 < iVar6)) {
          uVar7 = 0;
          do {
            uVar8 = uVar5 - uVar7;
            if (0x1ff < uVar8) {
              uVar8 = 0x200;
            }
            uVar9 = FUN_810076b0(iVar6,auStack_620,uVar8);
            if (uVar9 != uVar8) {
LAB_810029f8:
              FUN_810076a0(iVar6);
              goto LAB_81002920;
            }
            iVar10 = FUN_81007770(auStack_620,auStack_420 + uVar7,uVar9);
            uVar7 = uVar7 + uVar9;
            if (iVar10 != 0) goto LAB_810029f8;
          } while (uVar7 < uVar5);
          iVar10 = FUN_810076b0(iVar6,&uStack_701,1);
          iVar6 = FUN_810076a0(iVar6);
          if (-1 < iVar6) {
            iVar6 = iVar10;
          }
          if (iVar6 == 0) {
            return 0;
          }
        }
      }
      else {
        FUN_810076a0(iVar6);
      }
LAB_81002920:
      iVar6 = -0x7d5;
    }
  }
  else {
    iVar6 = -0x7d1;
  }
  return iVar6;
}



// ---- FUN_81002a10 @ 81002a10 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81002a10(void)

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
  
  FUN_81007790(&DAT_81082540,0,0x7b0);
  uVar4 = _DAT_81088888;
  uVar13 = _DAT_81088880;
  uVar2 = DAT_81088848;
  uVar1 = DAT_81088840;
  DAT_8108254c = 0x3f;
  uVar11 = FUN_81007740();
  DAT_81082574 = (undefined4)((ulonglong)uVar11 >> 0x20);
  DAT_81082570 = (undefined4)uVar11;
  DAT_81082598 = 0x31;
  DAT_810825a8 = 0x31;
  DAT_81082580 = DAT_81088874;
  DAT_810825b8 = 0x31;
  DAT_81082564 = 0;
  DAT_81082568 = uVar1;
  DAT_81082584 = DAT_8108884c;
  DAT_81082548 = 0x7b0;
  DAT_8108256c = 0;
  DAT_8108258c = 1;
  uVar7 = 0xffffffff;
  DAT_81082560 = uVar2;
  _DAT_81082550 = uVar13;
  _DAT_81082558 = uVar4;
  DAT_81082588 = DAT_81088844;
  DAT_81082590 = DAT_81002d60;
  DAT_81082578 = DAT_81080010;
  DAT_8108257c = DAT_81080014;
  DAT_810825a0 = DAT_81002d60;
  DAT_810825b0 = DAT_81002d60;
  DAT_81082540 = DAT_81002d68;
  pbVar9 = (byte *)&DAT_810825b0;
  do {
    pbVar8 = pbVar9 + 1;
    iVar5 = 8;
    uVar7 = uVar7 ^ *pbVar9;
    do {
      iVar5 = iVar5 + -1;
      uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
    } while (iVar5 != 0);
    pbVar9 = pbVar8;
  } while (pbVar8 != DAT_81002d70);
  DAT_81082ce8 = ~uVar7;
  uVar7 = 0xffffffff;
  pbVar9 = (byte *)&DAT_81082540;
  do {
    pbVar8 = pbVar9 + 1;
    iVar5 = 8;
    uVar7 = uVar7 ^ *pbVar9;
    do {
      iVar5 = iVar5 + -1;
      uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
    } while (iVar5 != 0);
    pbVar9 = pbVar8;
  } while (pbVar8 != DAT_81002d74);
  DAT_81082cec = ~uVar7;
  FUN_81007790(&DAT_81081bf8,0,0x948);
  iVar5 = FUN_81000898(0xf,&DAT_81082540,&DAT_81081bf8);
  lVar12 = FUN_81007740();
  if (iVar5 == 0) {
    uVar7 = (uint)((ulonglong)(lVar12 + 26000000) >> 0x20);
    do {
      uVar13 = FUN_81007740();
      uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
      bVar10 = (uint)(lVar12 + 26000000) <= (uint)uVar13;
      if (uVar7 < uVar6 || uVar6 - uVar7 < (uint)bVar10) goto LAB_81002c9c;
      FUN_810076f0(100000,uVar6 - (uVar7 + !bVar10));
      iVar5 = FUN_81000898(5,&DAT_81082540,&DAT_81081bf8);
      if (iVar5 != 0) goto LAB_81002c48;
    } while (((DAT_81081c34 != 0x3f) || (DAT_81082460 == 0)) || (DAT_81082430 != 3));
    iVar5 = FUN_810027bc();
    if (iVar5 == 0) {
      iVar5 = 0x50;
      do {
        do {
          cVar3 = DAT_81088860;
          bVar10 = (bool)hasExclusiveAccess(0x81088860);
        } while (!bVar10);
        DAT_81088860 = '\x01';
        DataMemoryBarrier(0xb);
        if (cVar3 == '\0') {
          DataMemoryBarrier(0xb);
          DAT_81088860 = cVar3;
          DAT_810888fc = DAT_81081c34;
          return 0;
        }
        FUN_810076f0(0xfa);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
LAB_81002c9c:
      thunk_FUN_81007780(auStack_98,DAT_81002d78,0x68);
      FUN_81000898(0xe,&DAT_81082540,&DAT_81081bf8);
      thunk_FUN_81007780(DAT_81002d78,auStack_98,0x68);
      FUN_810027bc(0xfffff82c);
      return -0x7d4;
    }
  }
LAB_81002c48:
  thunk_FUN_81007780(auStack_98,DAT_81002d78,0x68);
  FUN_81000898(0xe,&DAT_81082540,&DAT_81081bf8);
  thunk_FUN_81007780(DAT_81002d78,auStack_98,0x68);
  FUN_810027bc(iVar5);
  return iVar5;
}



// ---- FUN_81002d80 @ 81002d80 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_81002d80(void)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *extraout_r1;
  undefined4 extraout_r1_00;
  uint *extraout_r1_01;
  uint *extraout_r1_02;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  bool bVar19;
  code *pcVar20;
  ulonglong uVar21;
  code *pcVar22;
  code *pcVar23;
  ulonglong uVar24;
  code *pcVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint *local_174;
  uint local_124;
  longlong local_120;
  code *pcStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  ulonglong local_e0;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 *local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  uint local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  
  DAT_8108884c = FUN_81007730();
  DAT_81088848 = FUN_81007830();
  if (((DAT_81088874 != DAT_8108884c) || (iVar5 = FUN_81000108("NPXS19999"), iVar5 == 0)) ||
     (iVar5 = FUN_81000108("LUMAXMB01",DAT_81088878), iVar5 == 0)) {
    DAT_81088830 = -0x7d2;
    return 1;
  }
  FUN_81007790(&DAT_810876e0,0,0x948);
  uVar14 = DAT_81088874;
  iVar5 = DAT_81088848;
  if (((DAT_810891a4 != 0) ||
      (DAT_81088888 == 0 && DAT_8108888c == 0 || DAT_81088880 == 0 && DAT_81088884 == 0)) ||
     (DAT_81088848 == 0 || DAT_81088874 == 0)) {
    DAT_81088830 = -0x7d1;
    return 2;
  }
  if ((DAT_81089188 == 0 && (int)DAT_81089180 == 0) &&
      (DAT_8108918c == 0 && DAT_81089180._4_4_ == 0)) {
    uVar21 = CONCAT44(DAT_81088884,DAT_81088880);
    uVar24 = CONCAT44(DAT_8108888c,DAT_81088888);
    thunk_FUN_81007790(&local_d8,0,0x40);
    puVar6 = (undefined4 *)FUN_81007730();
    local_124 = 0xffffffff;
    thunk_FUN_81007790(auStack_108,0,0x20);
    local_120 = 0;
    puVar7 = (undefined4 *)FUN_81007730();
    if (((puVar6 == puVar7) && (iVar8 = FUN_810078a0(&local_124,"NPXS19999"), -1 < iVar8)) &&
       ((uVar14 == local_124 &&
        (((iVar8 = FUN_810078b0(local_124,auStack_108), -1 < iVar8 &&
          (iVar8 = FUN_810077a0(auStack_108,"NPXS19999"), iVar8 == 0)) &&
         (iVar8 = FUN_81007880(local_124,&local_120), -1 < iVar8)))))) {
      FUN_8100184c(auStack_108,0x20,"XFNative%08x%08x",puVar6,iVar5);
      iVar8 = FUN_81007750(auStack_108);
      if (-1 < iVar8) {
        FUN_810076e0();
        goto LAB_81005610;
      }
      local_bc = FUN_81007810(auStack_108,0x40,0x8c,0x2520,0);
      if (local_bc < 0) {
        DAT_81088830 = local_bc;
        return 2;
      }
      local_b8 = FUN_81007750("LumaFullXmbNativeV4");
      if (local_b8 < 0) {
        FUN_81007700(local_bc);
        DAT_81088830 = local_b8;
        return 2;
      }
      local_b4 = 1;
      local_c8 = uVar14;
      local_c0 = iVar5;
      local_e8 = uVar21;
      local_e0 = uVar24;
      local_c4 = puVar6;
      thunk_FUN_81007780(&DAT_81089170,&local_e8,0x50);
      iVar5 = FUN_81000898(1,0);
      if (iVar5 != 0) {
        if (DAT_810891a4 == 0) {
          DAT_81088830 = iVar5;
          return 2;
        }
        DAT_810891a4 = 0;
        FUN_810076e0(DAT_810891a0);
        FUN_81007700(DAT_8108919c);
        DAT_81088830 = iVar5;
        return 2;
      }
      if (((DAT_81087f5c == DAT_8108884c) && (DAT_81087f60 == DAT_81088848)) &&
         ((DAT_81087f64 == DAT_81088878 && (DAT_81087f68 == DAT_8108887c)))) {
        DAT_81088844 = DAT_81088878;
        iVar5 = 0x50;
        DAT_81088830 = 0;
        DAT_81088840 = DAT_81087f68;
        while( true ) {
          do {
            cVar4 = DAT_81088860;
            uVar21 = _DAT_81080010;
            bVar19 = (bool)hasExclusiveAccess(0x81088860);
          } while (!bVar19);
          DAT_81088860 = '\x01';
          DataMemoryBarrier(0xb);
          if (cVar4 == '\0') break;
          FUN_810076f0(0xfa);
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            DAT_81088830 = -0x7d3;
            return 6;
          }
        }
        uVar26 = CONCAT44(DAT_81088884,DAT_81088880);
        uVar27 = CONCAT44(DAT_8108888c,DAT_81088888);
        iVar5 = DAT_8108771c;
        uVar2 = CONCAT44(DAT_8108884c,DAT_81088874);
        uVar24 = CONCAT44(DAT_81088844,DAT_81088848);
        uVar3 = CONCAT44(DAT_81089180._4_4_,(int)DAT_81089180);
        local_174 = &DAT_81080010;
        puVar6 = DAT_81088840;
        thunk_FUN_81007790(&DAT_810888a8,0,0x8c8);
        DAT_81088904 = 1;
        _DAT_810888e0 = uVar21;
        DataMemoryBarrier(0xb);
        DAT_81088860 = cVar4;
        DAT_810888b8 = uVar26;
        DAT_810888c0 = uVar27;
        DAT_810888c8 = uVar3;
        DAT_810888e8 = uVar2;
        _DAT_810888f0 = uVar24;
        DAT_810888f8 = puVar6;
        DAT_810888fc = iVar5;
        FUN_8100184c(auStack_108,0x20,"XF%c%08x%016llx",0x57,DAT_8108884c);
        iVar5 = FUN_81007750(auStack_108);
        if (-1 < iVar5) {
          FUN_810076e0();
          DAT_81088830 = -0x7d3;
          return 3;
        }
        DAT_81080008 = FUN_81007810(auStack_108,0x40,0x8c,0x1fc0,0);
        if (DAT_81080008 < 0) {
          DAT_81088830 = DAT_81080008;
          return 4;
        }
        iVar8 = FUN_81002a10(DAT_81080008);
        iVar5 = DAT_810053ec;
        if (iVar8 != 0) {
          DAT_81088830 = iVar8;
          *(int *)(DAT_810053ec + 0x1a0) = iVar8;
          *(undefined4 *)(iVar5 + 0x188) = 0x15;
          FUN_8100058c(0);
          return 7;
        }
        pcVar20 = FUN_81002314;
        pcVar22 = FUN_810019d8;
        pcVar23 = FUN_81006a70;
        pcVar25 = FUN_81000680;
LAB_81003344:
        FUN_81007790(&DAT_81086ef0,0,0x7f0);
        local_124 = 100000;
        iVar5 = FUN_81007850(DAT_81080008,&DAT_81086ef0,0x7f0,0,0,&local_124);
        if (-1 < iVar5) goto code_r0x81003390;
        goto LAB_810034c8;
      }
    }
    DAT_81088830 = -0x7d2;
  }
  else {
LAB_81005610:
    DAT_81088830 = -0x7d3;
  }
  return 2;
code_r0x81003390:
  uVar26 = FUN_81007740();
  uVar16 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar14 = (uint)uVar26;
  if (((DAT_81086ef0 != 0x3243584c) || (DAT_81086ef4 != 3)) ||
     ((DAT_81086ef8 != 0x7f0 || (4 < DAT_81086efc - 1U)))) goto LAB_81003344;
  iVar8 = FUN_810006b0(DAT_81003ac0);
  iVar5 = DAT_810876dc;
  if (((((iVar8 == 0) ||
        (uVar9 = DAT_810876b4 - (uint)(DAT_810876b0 == 0),
        uVar16 < uVar9 || uVar9 - uVar16 < (uint)(uVar14 <= DAT_810876b0 - 1))) ||
       ((uint)(uVar14 - DAT_810876b0 < 0x1e8481) <=
        -(uVar16 - (DAT_810876b4 + (uint)(uVar14 < DAT_810876b0))))) ||
      ((DAT_810876b8 == 0 && DAT_810876bc == 0 || (DAT_810876d8 == (undefined4 *)0x0)))) ||
     (DAT_810876c8 == (undefined4 *)0x0 && DAT_810876cc == 0)) goto LAB_81003344;
  iVar8 = FUN_81000000(&DAT_81086ef0,0x7ec);
  if ((iVar5 != iVar8) || (DAT_810888fc != 0x3f)) goto LAB_81003344;
  if (DAT_81086efc == 1) {
    FUN_81007790(&DAT_810812b0,0,0x948);
    iVar5 = FUN_81000898(1,0,&DAT_810812b0);
    if ((((((iVar5 != 0) || (DAT_810812ec != 0x3f)) || (DAT_81086f4c != 1)) ||
         (((DAT_81086f14 != DAT_81088884 || DAT_81086f10 != DAT_81088880 ||
           (DAT_81086f1c != DAT_8108888c || DAT_81086f18 != DAT_81088888)) ||
          ((DAT_81086f40 != DAT_81088874 ||
           ((DAT_81086f44 != DAT_8108884c || (DAT_81086f24 != 0 || DAT_81086f20 != DAT_81088848)))))
          ))) || (DAT_81086f48 != DAT_81081b34)) ||
       (DAT_81086f28._4_4_ != 0 || (undefined4 *)DAT_81086f28 != DAT_81081b38)) goto LAB_81003344;
    if (((DAT_81086f3c != DAT_81080014 || DAT_81086f38 != DAT_81080010) ||
        (DAT_81086f48 != DAT_810876d8)) ||
       (DAT_81086f28._4_4_ != DAT_810876cc || (undefined4 *)DAT_81086f28 != DAT_810876c8))
    goto LAB_81003344;
  }
  if (*(int *)(DAT_81003acc + 0x188) == 0x13 || *(int *)(DAT_81003acc + 0x188) == 0) {
    iVar5 = 0x50;
    DAT_81088844 = DAT_810876d8;
    DAT_81088840 = DAT_810876c8;
    do {
      do {
        cVar4 = DAT_81088860;
        bVar19 = (bool)hasExclusiveAccess(0x81088860);
      } while (!bVar19);
      DAT_81088860 = '\x01';
      DataMemoryBarrier(0xb);
      if (cVar4 == '\0') {
        thunk_FUN_81007790(DAT_810053dc,0,0xb0);
        DataMemoryBarrier(0xb);
        DAT_81088860 = cVar4;
        break;
      }
      FUN_810076f0(0xfa);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar26 = FUN_81007740();
  local_120 = ZEXT48(pcVar20) << 0x20;
  pcStack_118 = pcVar22;
  pcStack_114 = pcVar23;
  pcStack_110 = pcVar25;
  FUN_810010b8(&local_120,0,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
LAB_810034c8:
  iVar5 = DAT_81003acc;
  FUN_81002468();
  iVar8 = *(int *)(iVar5 + 0x188);
  uVar26 = FUN_81007740();
  puVar13 = (uint *)((ulonglong)uVar26 >> 0x20);
  uVar14 = *(uint *)(iVar5 + 0x188);
  if (uVar14 < 0x16) {
    if ((0x280001U >> (uVar14 & 0xff) & 1) == 0) {
      if (uVar14 != 8 && uVar14 != 0x14) goto LAB_810039f4;
      goto LAB_81003510;
    }
LAB_81003868:
    if ((iVar8 != 0x13) && (*(int *)(DAT_81003acc + 0x188) == 0x13)) {
      uVar14 = DAT_81080014 + (uint)(0xfffffffe < DAT_81080010);
      bVar19 = DAT_81080010 == 0xffffffff;
      _DAT_81080010 = (ulonglong)uVar14;
      puVar13 = local_174;
      if (bVar19 && uVar14 == 0) {
        if (*(int *)(DAT_81003acc + 0x1a0) == 0) {
          *(undefined4 *)(DAT_81003acc + 0x1a0) = 0xfffff82e;
        }
        goto LAB_810035ac;
      }
    }
  }
  else {
LAB_810039f4:
    if (*(uint **)(DAT_81003ad8 + -4) < puVar13 ||
        (uint)((int)puVar13 - (int)*(uint **)(DAT_81003ad8 + -4)) <
        (uint)(*(uint *)(DAT_81003ad8 + -8) <= (uint)uVar26)) {
      if (*(int *)(DAT_81003acc + 0x1a0) == 0) {
        *(undefined4 *)(DAT_81003acc + 0x1a0) = 0xfffff82c;
      }
      *(undefined4 *)(DAT_81003acc + 0x188) = 0x14;
      iVar5 = DAT_81003acc;
      if (*(int *)(DAT_81003acc + 0x19c) == 0) {
        iVar15 = 0xe;
      }
      else {
        iVar15 = 4;
      }
      FUN_81007790(&DAT_81080968,0,0x948);
      iVar11 = FUN_81002314(0,iVar15,&DAT_810891c0,&DAT_81080968);
      puVar13 = *(uint **)(iVar5 + -0xff0);
      if (DAT_8108097c != *(int *)(iVar5 + -0xfec) || DAT_81080978 != *(uint **)(iVar5 + -0xff0)) {
LAB_81003aa0:
        *(undefined4 *)(DAT_81003acc + 0x19c) = 1;
        goto LAB_81003868;
      }
      puVar13 = *(uint **)(iVar5 + -0xfe8);
      if (((DAT_810811dc != *(int *)(iVar5 + -0xfe4) || DAT_810811d8 != puVar13) ||
          (DAT_810811e0 != *(int *)(iVar5 + -0xfc0))) ||
         ((DAT_810811e4 != *(int *)(iVar5 + -0xfbc) ||
          (puVar13 = DAT_810811e8,
          *(int *)(iVar5 + -0xfdc) != 0 || DAT_810811e8 != *(undefined4 **)(iVar5 + -0xfe0)))))
      goto LAB_81003aa0;
      uVar27 = FUN_81007770(DAT_810053e4,&DAT_810891c0,0x7b0);
      puVar13 = (uint *)((ulonglong)uVar27 >> 0x20);
      if (((int)uVar27 != 0) || ((DAT_810809a4 != 0x3f && (iVar15 != 4 && iVar15 != 0xe))))
      goto LAB_81003aa0;
      thunk_FUN_81007780(DAT_810053e8,&DAT_81080968,0x948);
      *(undefined4 *)(DAT_810053ec + 0x19c) = 1;
      puVar12 = DAT_81005dd8;
      puVar13 = extraout_r1;
      if ((iVar11 != 0) ||
         ((*(int *)(DAT_810053ec + 0x40) != 0 &&
          ((*(int *)(DAT_810053ec + 0x48) == 0 || (*(int *)(DAT_810053ec + 0x18) != 3))))))
      goto LAB_81003868;
      if (*(int *)(DAT_810053ec + 0x1a4) != 0) {
        uVar16 = *DAT_81005dd8;
        uVar14 = DAT_81005dd8[1];
        if (uVar14 != 0xffffffff || uVar16 != 0xffffffff) {
          thunk_FUN_81007790(local_70,0,0x38);
          local_8c = uVar14 + (0xfffffffe < uVar16);
          local_d8 = (undefined4 *)*DAT_81005ddc;
          local_d4 = (undefined4 *)DAT_81005ddc[1];
          uStack_d0 = DAT_81005ddc[2];
          uStack_cc = DAT_81005ddc[3];
          local_c8 = DAT_81005ddc[4];
          local_c4 = (undefined4 *)DAT_81005ddc[5];
          local_c0 = DAT_81005ddc[6];
          local_bc = DAT_81005ddc[7];
          local_b8 = DAT_81005ddc[8];
          local_b4 = DAT_81005ddc[9];
          uStack_b0 = DAT_81005ddc[10];
          uStack_ac = DAT_81005ddc[0xb];
          local_a8 = DAT_81005ddc[0xc];
          uStack_a4 = DAT_81005ddc[0xd];
          uStack_a0 = DAT_81005ddc[0xe];
          uStack_9c = DAT_81005ddc[0xf];
          local_58 = DAT_81006240;
          local_98 = uVar26;
          local_64 = 0;
          local_90 = uVar16 + 1;
          local_68 = puVar12[9];
          *puVar12 = uVar16 + 1;
          local_50 = puVar12[-0x26d];
          puVar12[1] = local_8c;
          local_4c = puVar12[8];
          local_48 = puVar12[0x10];
          local_88 = *(undefined8 *)(puVar12 + -0x50);
          local_5c = puVar12[-0x3b];
          local_60 = puVar12[-0x3c];
          if (puVar12[-0x264] != 0 || puVar12[-0x263] != 0) {
            local_5c = puVar12[-0x263];
            local_60 = puVar12[-0x264];
          }
          iVar5 = 0xa8;
          local_80 = *(undefined8 *)(puVar12 + -0x4e);
          local_78 = *(undefined8 *)(puVar12 + -0x4c);
          local_40 = 0xffffffff;
          local_e8 = DAT_81006248;
          local_e0 = 0x5000000b0;
          pbVar18 = (byte *)&local_e8;
          do {
            iVar8 = 8;
            local_40 = local_40 ^ *pbVar18;
            do {
              iVar8 = iVar8 + -1;
              local_40 = (int)(local_40 << 0x1f) >> 0x1f & 0xedb88320U ^ local_40 >> 1;
            } while (iVar8 != 0);
            iVar5 = iVar5 + -1;
            pbVar18 = pbVar18 + 1;
          } while (iVar5 != 0);
          local_40 = ~local_40;
          FUN_81000680(0,&DAT_810891c0,&local_e8);
          puVar13 = extraout_r1_02;
        }
      }
      *(undefined4 *)(DAT_810053ec + 0x188) = 0x15;
    }
    else {
LAB_81003510:
      if (uVar14 - 1 < 0x18) {
                    /* WARNING: Could not recover jumptable at 0x81003528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*(code *)((uint)*(ushort *)(DAT_81003ac4 + (uVar14 - 1) * 2) * 4 + -0x7effcad0))()
        ;
        return uVar10;
      }
      if (*(int *)(DAT_81003ee4 + 0x1a0) == 0) {
        *(undefined4 *)(DAT_81003ee4 + 0x1a0) = 0xfffff82f;
      }
LAB_810035ac:
      *(undefined4 *)(DAT_81003acc + 0x188) = 0x14;
    }
  }
  if (DAT_810888fc != 0x3f) goto LAB_810035c8;
  uVar26 = FUN_81007740();
  puVar12 = (uint *)((ulonglong)uVar26 >> 0x20);
  uVar14 = (uint)uVar26;
  puVar13 = puVar12;
  if ((*(int *)(DAT_810053ec + 0x188) != 0 && *(int *)(DAT_810053ec + 0x188) != 0x13) ||
     (puVar1 = (uint *)((int)DAT_8108807c + (uint)(uVar14 < DAT_81088078)),
     puVar13 = (uint *)(uVar14 - DAT_81088078),
     puVar12 == puVar1 &&
     (uint)((uint *)0x7a11f < (uint *)(uVar14 - DAT_81088078)) <= (uint)((int)puVar12 - (int)puVar1)
     )) goto LAB_810035c8;
  DAT_81088078 = uVar14;
  DAT_8108807c = puVar12;
  FUN_81007790(&DAT_81080020,0,0x948);
  uVar27 = FUN_81000898(1,0,&DAT_81080020);
  puVar13 = (uint *)((ulonglong)uVar27 >> 0x20);
  if ((int)uVar27 == 0) {
    if (DAT_8108005c == 0x3f) {
      if (DAT_810808a4 == (undefined4 *)0x0) goto LAB_810035c8;
      if (DAT_810808a4 == DAT_81088844) {
        puVar13 = DAT_81088844;
        puVar6 = DAT_81088844;
        if (DAT_810808a8 == DAT_81088840) goto LAB_810035c8;
        goto LAB_810053a0;
      }
      uVar27 = CONCAT44(DAT_810880b4,DAT_810880b0);
      if (DAT_810880b0 == 0 && DAT_810880b4 == 0) {
        FUN_81007790(&DAT_81088080,0,0x7b0);
        uVar14 = 0xffffffff;
        DAT_810880d0 = DAT_81005da0;
        DAT_810880e0 = DAT_81005da0;
        DAT_810880a4 = 0;
        DAT_810880a0 = DAT_81088848;
        DAT_810880f0 = DAT_81005da0;
        DAT_810880ac = 0;
        DAT_81088090 = CONCAT44(DAT_81088884,DAT_81088880);
        DAT_81088098 = CONCAT44(DAT_8108888c,DAT_81088888);
        DAT_810880a8 = DAT_81088840;
        DAT_810880c0 = DAT_81088874;
        DAT_81088080 = DAT_81005da8;
        DAT_81088088 = DAT_81005db0;
        DAT_810880c4 = DAT_8108884c;
        DAT_810880c8 = DAT_81088844;
        DAT_810880d8 = 0x31;
        DAT_810880e8 = 0x31;
        DAT_810880f8 = 0x31;
        DAT_810880cc = 1;
        DAT_810880b8 = _DAT_81080010;
        pbVar18 = DAT_81005db8;
        do {
          pbVar17 = pbVar18 + 1;
          iVar5 = 8;
          uVar14 = uVar14 ^ *pbVar18;
          do {
            iVar5 = iVar5 + -1;
            uVar14 = (int)(uVar14 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar14 >> 1;
          } while (iVar5 != 0);
          pbVar18 = pbVar17;
        } while (pbVar17 != DAT_81005dbc);
        DAT_81088828 = ~uVar14;
        uVar14 = 0xffffffff;
        pbVar18 = (byte *)&DAT_81088080;
        do {
          pbVar17 = pbVar18 + 1;
          iVar5 = 8;
          uVar14 = uVar14 ^ *pbVar18;
          do {
            iVar5 = iVar5 + -1;
            uVar14 = (int)(uVar14 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar14 >> 1;
          } while (iVar5 != 0);
          pbVar18 = pbVar17;
        } while (pbVar17 != DAT_81005dc0);
        DAT_8108882c = ~uVar14;
        uVar27 = uVar26;
      }
      DAT_810880b4 = (int)((ulonglong)uVar27 >> 0x20);
      DAT_810880b0 = (int)uVar27;
      uVar27 = FUN_81000898(0x10,&DAT_81088080,&DAT_81080020);
      puVar13 = (uint *)((ulonglong)uVar27 >> 0x20);
      if ((int)uVar27 == -0x7d3) goto LAB_810035c8;
      if ((int)uVar27 != 0) goto LAB_810053a8;
      local_e8 = *DAT_810053d8;
      uVar14 = (uint)DAT_810053d8[1];
      iVar5 = *(int *)((int)DAT_810053d8 + 0xc);
      local_e0 = DAT_810053d8[1];
      local_d8 = *(undefined4 **)(DAT_810053d8 + 2);
      local_d4 = *(undefined4 **)((int)DAT_810053d8 + 0x14);
      uStack_d0 = (undefined4)DAT_810053d8[3];
      uStack_cc = *(undefined4 *)((int)DAT_810053d8 + 0x1c);
      local_c8 = (uint)DAT_810053d8[4];
      local_c4 = *(undefined4 **)((int)DAT_810053d8 + 0x24);
      puVar6 = local_c4;
      if ((((local_c8 != 0) && (local_d8 != (undefined4 *)0x0)) && (local_d4 != (undefined4 *)0x0))
         && ((puVar6 = DAT_810808a4, local_d8 == DAT_810808a4 && (local_d4 == DAT_810808a8)))) {
        puVar6 = *(undefined4 **)((int)DAT_810053d8 + 4);
        if (*(undefined4 **)((int)DAT_810053d8 + 4) ==
            (undefined4 *)(DAT_81080014 + (uint)(0xfffffffe < DAT_81080010)) &&
            (int)*DAT_810053d8 == DAT_81080010 + 1) {
          uVar26 = FUN_81007740();
          puVar6 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
          uVar16 = (uint)uVar26;
          puVar7 = (undefined4 *)(iVar5 - (uint)(uVar14 == 0));
          if ((puVar7 <= puVar6 && (uint)(uVar16 <= uVar14 - 1) <= (uint)((int)puVar7 - (int)puVar6)
              ) && (iVar5 = (int)puVar6 - (iVar5 + (uint)(uVar16 < uVar14)),
                   bVar19 = uVar16 - uVar14 < 0x7a121,
                   puVar6 = (undefined4 *)-(iVar5 + (uint)!bVar19), (uint)-iVar5 < (uint)bVar19)) {
            uVar27 = FUN_810019d8(0,3,&DAT_81088080,&local_e8,0x28);
            if ((int)uVar27 == 0) {
              uVar27 = FUN_81000898(0x10,&DAT_81088080,&DAT_81080020);
              if ((int)uVar27 == 0) {
                puVar6 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
                if ((DAT_810808c0 == local_d8) && (puVar6 = local_d4, DAT_810808c4 == local_d4)) {
                  puVar6 = local_e8._4_4_;
                  if ((DAT_810808b4 == local_e8._4_4_ && DAT_810808b0 == (int)local_e8) &&
                     (((puVar6 = DAT_810808a4, DAT_810808c0 == DAT_810808a4 &&
                       (DAT_810808c4 == DAT_810808a8)) && (DAT_8108005c == 0x3f)))) {
                    iVar5 = 0x50;
                    do {
                      do {
                        cVar4 = DAT_81088860;
                        bVar19 = (bool)hasExclusiveAccess(0x81088860);
                      } while (!bVar19);
                      DAT_81088860 = '\x01';
                      DataMemoryBarrier(0xb);
                      if (cVar4 == '\0') {
                        DAT_81088844 = local_d8;
                        _DAT_810888f0 = ZEXT48(local_d8);
                        _DAT_81080010 = local_e8;
                        _DAT_810888e0 = local_e8;
                        DAT_81088840 = local_d4;
                        DAT_810888f8 = local_d4;
                        thunk_FUN_81007790(DAT_81005dc4,0,0xb0);
                        DataMemoryBarrier(0xb);
                        DAT_81088860 = cVar4;
                        thunk_FUN_81007790(&DAT_81088080,0,0x7b0);
                        puVar13 = extraout_r1_01;
                        goto LAB_810035c8;
                      }
                      FUN_810076f0(0xfa);
                      iVar5 = iVar5 + -1;
                    } while (iVar5 != 0);
                    uVar27 = CONCAT44(extraout_r1_00,0xfffff82d);
                    goto LAB_810053a8;
                  }
                }
                goto LAB_810053a0;
              }
            }
            goto LAB_810053a8;
          }
        }
      }
LAB_810053a0:
      uVar27 = CONCAT44(puVar6,0xfffff82e);
    }
    else {
      uVar27 = CONCAT44(puVar13,0xfffff82b);
    }
  }
LAB_810053a8:
  if (*(int *)(DAT_810053ec + 0x1a0) == 0) {
    *(int *)(DAT_810053ec + 0x1a0) = (int)uVar27;
  }
  *(undefined4 *)(DAT_810053ec + 0x188) = 0x14;
  puVar13 = (uint *)((ulonglong)uVar27 >> 0x20);
LAB_810035c8:
  FUN_8100058c(0,puVar13);
  FUN_81002468();
  goto LAB_81003344;
}



// ---- FUN_81006258 @ 81006258 ----

undefined4 FUN_81006258(void)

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
  
  FUN_81007740();
  uVar6 = FUN_81002d80();
  DataMemoryBarrier(0xb);
  DAT_8108885c = 1;
  DataMemoryBarrier(0xb);
  if (DAT_810891a4 != 0) {
    DAT_810891a4 = 0;
    FUN_810076e0(DAT_810891a0);
    FUN_81007700(DAT_8108919c);
  }
  if (-1 < DAT_81080008) {
    FUN_81007700();
    DAT_81080008 = -1;
  }
  uVar2 = DAT_81006454;
  uVar1 = DAT_81006450;
  FUN_8100184c(auStack_388,0xe0,"ux0:/data/a8289b4af6d8b186/worker-start-failed-%016llx-%08x.json",
               DAT_8108884c,DAT_81006450,DAT_81006454,DAT_8108884c);
  uVar4 = DAT_8108884c;
  uVar3 = DAT_81088830;
  FUN_81007740();
  iVar7 = FUN_8100184c(auStack_2a8,0x280,
                       "{\"build\":\"%016llx\",\"pid\":%u,\"stage_result\":%d,\"native_error\":%d,\"entered\":%llu,\"sample\":%llu,\"admission_sample\":%llu,\"admission_frame\":%llu,\"admission_frontend\":%u}\n"
                       ,&DAT_8108a368,uVar1,uVar2,uVar4,uVar6,uVar3);
  iVar5 = DAT_81088858;
  if (iVar7 - 1U < 0x27f) {
    puVar12 = (uint *)(DAT_81088858 + 0x2980);
    uVar11 = *puVar12;
    DataMemoryBarrier(0xb);
    if ((uVar11 - *(int *)(DAT_81088858 + 0x2984) < 8) &&
       (uVar8 = FUN_810077c0(auStack_388,0x1000), uVar8 < 0xe0)) {
      iVar10 = (uVar11 & 7) * 0x530;
      iVar13 = iVar5 + iVar10;
      iVar9 = FUN_810077c0(auStack_388,0x1000);
      FUN_81007780(iVar13,auStack_388,iVar9 + 1);
      FUN_81007780(iVar5 + iVar10 + 0xe0,auStack_2a8,iVar7);
      *(int *)(iVar13 + 0x52c) = iVar7;
      DataMemoryBarrier(0xb);
      *puVar12 = uVar11 + 1;
    }
  }
  DataMemoryBarrier(0xb);
  DAT_81088850 = 1;
  FUN_81007720(uVar6);
  return uVar6;
}



// ---- FUN_81006510 @ 81006510 ----

void FUN_81006510(void)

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
  
  uVar8 = FUN_81007740();
  cVar2 = DAT_81088860;
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uVar3 = (uint)uVar8;
  iVar4 = DAT_8108802c + (uint)(uVar3 < DAT_81088028);
  DAT_81088860 = cVar2;
  uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
  if (iVar5 != iVar4 || (uint)(iVar5 - iVar4) < (uint)(99999 < uVar3 - DAT_81088028)) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
    if (DAT_8108885c == 0) {
      do {
        bVar7 = (bool)hasExclusiveAccess(0x81088860);
      } while (!bVar7);
      DAT_81088860 = '\x01';
      DataMemoryBarrier(0xb);
      uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
      if (cVar2 == '\0') {
        thunk_FUN_81007780(&local_8e0,&DAT_810888a8,0x8c8);
        DataMemoryBarrier(0xb);
        DAT_81088860 = cVar2;
        uVar1 = uVar8;
        if ((local_8d0 != 0 || local_8cc != 0) && (local_894 != 0)) {
          DAT_81088028 = uVar3;
          DAT_8108802c = iVar5;
          iVar4 = FUN_81000108("NPXS19999",local_8a0);
          uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
          if ((iVar4 != 0) && (uVar1 = CONCAT44(DAT_8108802c,DAT_81088028), local_89c == local_8a0))
          {
            iVar4 = FUN_81000108("NPXS19999");
            uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
            if (iVar4 != 0) {
              iVar4 = FUN_81000108("LUMAXMB01",local_894);
              uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
              if (iVar4 != 0) {
                bVar7 = 0xfffffffe < DAT_81088838;
                DAT_81088838 = DAT_81088838 + 1;
                DAT_8108883c = DAT_8108883c + (uint)bVar7;
                local_8b8 = DAT_81088838;
                local_8b4 = DAT_8108883c;
                local_8b0 = FUN_81007740();
                local_80 = CONCAT44(local_80._4_4_,(undefined4)local_80);
                if (local_c4 != 0) {
                  local_80 = local_8b0;
                  local_78 = local_8b8;
                  iStack_74 = local_8b4;
                  local_c8 = 0xb0;
                  iVar4 = 0xa8;
                  local_28 = 0xffffffff;
                  local_d0 = DAT_81006838;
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
                local_8e0 = DAT_81006830;
                local_20 = FUN_81000000(&local_8e0,0x8c0);
                FUN_8100184c(auStack_1160,0x20,"XFS%08x%08x",local_894,local_890);
                FUN_81000390(auStack_1160,&local_8e0,0x8c8);
                uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
                if (((local_c4 != 0) &&
                    (uVar1 = CONCAT44(DAT_8108802c,DAT_81088028), local_850 != 0 || local_84c != 0))
                   && ((local_894 == local_838 ||
                       (uVar1 = CONCAT44(DAT_8108802c,DAT_81088028), local_894 == local_34)))) {
                  thunk_FUN_81007780(auStack_1140,auStack_880,0x7b0);
                  thunk_FUN_81007780(auStack_990,&local_d0,0xb0);
                  FUN_8100184c(auStack_1160,0x20,"XF%c%08x%016llx",0x46,local_894);
                  FUN_81000390(auStack_1160,auStack_1140,0x860);
                  uVar1 = CONCAT44(DAT_8108802c,DAT_81088028);
                }
              }
            }
          }
        }
      }
    }
  }
  DAT_8108802c = (int)((ulonglong)uVar1 >> 0x20);
  DAT_81088028 = (uint)uVar1;
  return;
}



// ---- FUN_81006840 @ 81006840 ----

undefined4 FUN_81006840(int *param_1,int *param_2)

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
  if (((((-1 < DAT_81080004) && (DAT_81088880 != 0 || DAT_81088884 != 0)) &&
       (DAT_81088888 != 0 || DAT_8108888c != 0)) &&
      ((DAT_81088874 != 0 && (iVar1 = FUN_81007730(), iVar1 == DAT_81088874)))) &&
     (iVar1 = FUN_81000108("NPXS19999",iVar1), iVar1 != 0)) {
    thunk_FUN_81007790(&local_94,0,0x7c);
    local_98 = 0x80;
    iVar1 = FUN_81007840(DAT_81080004,&local_98);
    if (((-1 < iVar1) && (local_94 == DAT_81088874)) &&
       ((local_68 == FUN_81006258 &&
        ((iVar2 = FUN_810077a0(auStack_90,"FullXmbCoordinator"), iVar1 = DAT_81080004, iVar2 == 0 &&
         (local_6c < 0x10 && (local_6c & 0xf) != 0)))))) {
      *param_1 = DAT_81088874;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0xfffff82e;
}



// ---- FUN_81006994 @ 81006994 ----

undefined4 FUN_81006994(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  if ((((((param_1 == (int *)0x0) || (iVar1 = FUN_81000044(), iVar1 == 0)) || (param_1[0xf] != 1))
       || ((param_1[1] != DAT_81088884 || *param_1 != DAT_81088880 ||
           (param_1[3] != DAT_8108888c || param_1[2] != DAT_81088888)))) ||
      ((param_1[0xc] != DAT_81088874 ||
       ((iVar1 = FUN_81006840(&local_10,&local_c), iVar1 != 0 || (param_1[0xd] != local_10)))))) ||
     (param_1[5] != 0 || param_1[4] != local_c)) {
    return 0xfffff82e;
  }
  return 0;
}



// ---- FUN_81006a70 @ 81006a70 ----

uint FUN_81006a70(undefined4 param_1,int param_2,int *param_3)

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
  
  iVar2 = FUN_81006994(param_2 + 0x10);
  if ((((iVar2 != 0) || (param_3[9] != 1)) || (param_3[8] != 0)) ||
     (((param_3[4] == 0 || (param_3[5] == 0)) || (*param_3 == 0 && param_3[1] == 0)))) {
    return 0xfffff82e;
  }
  iVar2 = param_3[3];
  uVar10 = param_3[2];
  uVar14 = FUN_81007740();
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  uVar11 = iVar2 - (uint)(uVar10 == 0);
  if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)(uVar3 <= uVar10 - 1)) {
    return 0xfffff82e;
  }
  if ((uint)(uVar3 - uVar10 < 0x7a121) <= -(uVar4 - (iVar2 + (uint)(uVar3 < uVar10)))) {
    return 0xfffff82e;
  }
  if (*(int *)(param_2 + 0x44) != DAT_8108884c) {
    return 0xfffff82e;
  }
  if (*(int *)(param_2 + 0x24) != 0 || *(int *)(param_2 + 0x20) != DAT_81088848) {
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
  uVar14 = FUN_81007740();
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
  iVar2 = FUN_810077a0(param_2 + 0x60,"LUMAPSP01",uVar10 - (uVar4 + !bVar12),
                       -(iVar2 + (uint)!bVar13));
  if ((iVar2 != 0) && (iVar2 = FUN_810077a0(param_2 + 0x60,"PSPEMUCFW"), iVar2 != 0)) {
    uVar3 = FUN_81007890(param_2 + 0x60);
    return uVar3 & (int)uVar3 >> 0x1f;
  }
  FUN_81001878(param_2,5,0);
  FUN_81007790(&DAT_810866f0,0,0x800);
  DAT_810866f8 = 1;
  thunk_FUN_81007780(&DAT_81086718,param_2,0x7b0);
  piVar1 = DAT_81007118;
  iVar2 = param_3[1];
  iVar7 = param_3[2];
  iVar8 = param_3[3];
  *DAT_81007118 = *param_3;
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
  FUN_8100184c(auStack_48,0x20,"LumaPspReply%08x",*(undefined4 *)(param_2 + 0x20));
  DAT_8108a3a4 = 0;
  DAT_8108a3a8 = 1;
  uVar3 = FUN_81007810(auStack_48,0x40,0x8c,0x800,0);
  DAT_8108a3a0 = uVar3;
  if ((int)uVar3 < 0) goto LAB_81006e6c;
  FUN_8100184c(auStack_48,0x20,"LumaPspExit%08x",param_3[4]);
  DAT_8108a3a8 = 2;
  uVar4 = FUN_81007750(auStack_48);
  local_60 = uVar4;
  if (-1 < (int)uVar4) {
    local_64 = 1;
    do {
      DAT_810866f8 = local_64;
      uVar14 = FUN_81007740();
      DAT_8108670c = (undefined4)((ulonglong)uVar14 >> 0x20);
      DAT_81086708 = (undefined4)uVar14;
      uVar10 = 0xffffffff;
      pbVar5 = (byte *)&DAT_810866f0;
      DAT_810866f0 = DAT_81007110;
      do {
        iVar2 = 8;
        if ((byte *)0x3 < pbVar5 + 0x7ef79900) {
          uVar10 = uVar10 ^ *pbVar5;
        }
        do {
          iVar2 = iVar2 + -1;
          uVar10 = (int)(uVar10 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar10 >> 1;
        } while (iVar2 != 0);
        pbVar5 = pbVar5 + 1;
      } while (DAT_8100711c != pbVar5);
      *(uint *)(DAT_8100711c + -0x7f0) = ~uVar10;
      DAT_8108a3a4 = local_64;
      DAT_8108a3a8 = 3;
      local_60 = FUN_81007870(uVar4,&DAT_810866f0,0x800,0,0);
      if ((int)local_60 < 0) {
LAB_81007198:
        goto LAB_81006e40;
      }
      local_4c = 500000;
      FUN_81007790(&DAT_81085ef0,0,0x800);
      DAT_8108a3a8 = 4;
      local_60 = FUN_81007850(uVar3,&DAT_81085ef0,0x800,0,0,&local_4c);
      if ((int)local_60 < 0) goto LAB_81007198;
      DAT_8108a3a8 = 5;
      uVar14 = FUN_81007740();
      uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar10 = (uint)uVar14;
      if ((DAT_81085ef0 != 0x3158504c) || (DAT_81085ef4 != 0x800)) goto LAB_81006e38;
      pbVar5 = (byte *)&DAT_81085ef0;
      uVar6 = 0xffffffff;
      do {
        if ((byte *)0x3 < pbVar5 + 0x7ef7a100) {
          uVar6 = uVar6 ^ *pbVar5;
        }
        iVar2 = 8;
        do {
          iVar2 = iVar2 + -1;
          uVar6 = (int)(uVar6 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar6 >> 1;
        } while (iVar2 != 0);
        pbVar5 = pbVar5 + 1;
      } while (pbVar5 != (byte *)&DAT_810866f0);
      if (((((((DAT_81085f00 != ~uVar6) || (1 < DAT_81085ef8 - 1U)) || (1 < DAT_81085efc)) ||
            (((uVar6 = DAT_81085f0c - (uint)(DAT_81085f08 == 0),
              uVar11 < uVar6 || uVar6 - uVar11 < (uint)(uVar10 <= DAT_81085f08 - 1) ||
              (iVar2 = uVar11 - (DAT_81085f0c + (uint)(uVar10 < DAT_81085f08)),
              bVar12 = uVar10 - DAT_81085f08 < 0xf4241, (uint)bVar12 <= (uint)-iVar2)) ||
             ((iVar2 = FUN_810006b0(DAT_81007120,-(iVar2 + (uint)!bVar12)), iVar2 == 0 ||
              (DAT_81085f64 != 1)))))) ||
           ((iVar2 = FUN_810077a0(DAT_81007130,"LUMAPSP01"), iVar2 != 0 &&
            (iVar2 = FUN_810077a0(DAT_81007130,"PSPEMUCFW"), iVar2 != 0)))) ||
          ((DAT_810866d8 == 0 ||
           ((((DAT_810866dc == 0 || (DAT_810866e0 == 0)) ||
             (DAT_81007124[-2] == 0 && DAT_81007124[-1] == 0)) ||
            ((DAT_810866e8 != 0 || (DAT_810866ec != 1)))))))) || (DAT_810866e4 == 0))
      goto LAB_81006e38;
      uVar9 = *DAT_81007124;
      uVar6 = DAT_81007124[1] - (uint)(uVar9 == 0);
      if (((uVar11 < uVar6 || uVar6 - uVar11 < (uint)(uVar10 <= uVar9 - 1)) ||
          ((uint)(uVar10 - uVar9 < 0x7a121) <=
           -(uVar11 - (DAT_81007124[1] + (uint)(uVar10 < uVar9))))) ||
         ((DAT_81085ef8 != local_64 ||
          (((DAT_81085efc != 1 ||
            (iVar2 = FUN_81007770(DAT_81007120,DAT_81007128,0x7b0), iVar2 != 0)) ||
           (iVar2 = FUN_81007770(DAT_8100712c,DAT_81007118,0x28), iVar2 != 0))))))
      goto LAB_81006e38;
      DAT_8108a3a8 = 6;
      local_60 = DAT_81085f04;
      if (DAT_81085f04 != 0) {
        if (-1 < (int)DAT_81085f04) goto LAB_81006e38;
        goto LAB_81006e40;
      }
      if (DAT_81085f10 == 0 && DAT_81085f14 == 0) goto LAB_81006e38;
      if (local_64 == 2) goto LAB_81007134;
      local_64 = 2;
      DAT_81086710 = DAT_81085f10;
      DAT_81086714 = DAT_81085f14;
    } while( true );
  }
  goto LAB_81006e54;
LAB_81007134:
  if (DAT_81085f14 == DAT_81086714 && DAT_81085f10 == DAT_81086710) {
    DAT_8108a3a8 = 7;
    DAT_81086710 = DAT_81085f10;
    DAT_81086714 = DAT_81085f14;
  }
  else {
LAB_81006e38:
    local_60 = 0xfffff82e;
  }
LAB_81006e40:
  FUN_810076e0(uVar4);
LAB_81006e54:
  FUN_81007700(uVar3);
  DAT_8108a3a0 = local_60;
LAB_81006e6c:
  uVar3 = DAT_8108a3a0;
  FUN_81001878(param_2,6,DAT_8108a3a0);
  return uVar3;
}



// ---- FUN_810071a8 @ 810071a8 ----

int FUN_810071a8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                )

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_8108a378;
  iVar3 = DAT_8108a374;
  if (DAT_81088030 != 0) {
    return -0x7d5;
  }
  DAT_81088030 = 1;
  if ((((DAT_8108a384 == param_2 && DAT_8108a380 == param_1) && (DAT_8108a374 == param_5)) &&
      (DAT_8108a378 == param_6)) &&
     ((((param_3 != 0 || param_4 != 0) && (param_2 == -0x57d764b6 && param_1 == -0x9274e7a) &&
       (iVar2 = FUN_81007730(), iVar2 == iVar3)) &&
      (iVar3 = FUN_81000108("NPXS19999",iVar2), iVar3 != 0)))) {
    uVar4 = FUN_81000108("LUMAXMB01",iVar1);
    uVar4 = (uVar4 ^ 1) & 1;
    if (param_7 == 0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      thunk_FUN_81007790(&DAT_81088868,0,0x40);
      DAT_81088878 = iVar1;
      DAT_8108887c = param_7;
      DAT_81088880 = DAT_81007370;
      DAT_81088884 = DAT_81007374;
      DAT_81088874 = iVar2;
      DAT_81088888 = param_3;
      DAT_8108888c = param_4;
      DAT_81080004 = FUN_81007820("FullXmbCoordinator",FUN_81006258,0x80,0x8000,0,0,0);
      if (DAT_81080004 < 0) {
        return DAT_81080004;
      }
      iVar3 = FUN_81007860(DAT_81080004,0,0);
      if (iVar3 < 0) {
        FUN_81007710(DAT_81080004);
        DAT_81080004 = 0xffffffff;
        return iVar3;
      }
      return iVar3;
    }
  }
  return -0x7d2;
}



// ---- FUN_81007588 @ 81007588 ----

undefined4 FUN_81007588(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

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
  puVar4 = DAT_81007674;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar8 = *puVar4;
    puVar8[1] = uVar2;
    puVar8 = puVar8 + 2;
    puVar4 = puVar5;
  } while (puVar5 != DAT_81007674 + 6);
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
  iVar1 = thunk_FUN_810077b0(param_1,local_68,0x1b);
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
      iVar1 = FUN_8100184c(auStack_4c,0x23,DAT_81007678,pcVar3,param_3,param_4,param_5,param_6);
      if (iVar1 != 0x22) {
        return 0xffffffff;
      }
      for (; (char *)0x1b < pcVar7 + (1 - param_1); pcVar7 = pcVar7 + -1) {
        pcVar7[0x22] = *pcVar7;
      }
      thunk_FUN_81007780((char *)(param_1 + 0x1b),auStack_4c,0x22);
      return 0;
    }
  }
  return 0xffffffff;
}



// ---- FUN_81007680 @ 81007680 ----

undefined4 FUN_81007680(void)

{
  return 0xffffffff;
}



// ---- FUN_81007690 @ 81007690 ----

undefined4 FUN_81007690(void)

{
  return 0xffffffff;
}



// ---- FUN_810076a0 @ 810076a0 ----

undefined4 FUN_810076a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810076b0 @ 810076b0 ----

undefined4 FUN_810076b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810076c0 @ 810076c0 ----

undefined4 FUN_810076c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810076d0 @ 810076d0 ----

undefined4 FUN_810076d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810076e0 @ 810076e0 ----

undefined4 FUN_810076e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810076f0 @ 810076f0 ----

undefined4 FUN_810076f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007700 @ 81007700 ----

undefined4 FUN_81007700(void)

{
  return 0xffffffff;
}



// ---- FUN_81007710 @ 81007710 ----

undefined4 FUN_81007710(void)

{
  return 0xffffffff;
}



// ---- FUN_81007720 @ 81007720 ----

undefined4 FUN_81007720(void)

{
  return 0xffffffff;
}



// ---- FUN_81007730 @ 81007730 ----

undefined4 FUN_81007730(void)

{
  return 0xffffffff;
}



// ---- FUN_81007740 @ 81007740 ----

undefined4 FUN_81007740(void)

{
  return 0xffffffff;
}



// ---- FUN_81007750 @ 81007750 ----

undefined4 FUN_81007750(void)

{
  return 0xffffffff;
}



// ---- FUN_81007760 @ 81007760 ----

undefined4 FUN_81007760(void)

{
  return 0xffffffff;
}



// ---- FUN_81007770 @ 81007770 ----

undefined4 FUN_81007770(void)

{
  return 0xffffffff;
}



// ---- FUN_81007780 @ 81007780 ----

undefined4 FUN_81007780(void)

{
  return 0xffffffff;
}



// ---- FUN_81007790 @ 81007790 ----

undefined4 FUN_81007790(void)

{
  return 0xffffffff;
}



// ---- FUN_810077a0 @ 810077a0 ----

undefined4 FUN_810077a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810077b0 @ 810077b0 ----

undefined4 FUN_810077b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810077c0 @ 810077c0 ----

undefined4 FUN_810077c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810077d0 @ 810077d0 ----

undefined4 FUN_810077d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810077e0 @ 810077e0 ----

undefined4 FUN_810077e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810077f0 @ 810077f0 ----

undefined4 FUN_810077f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007800 @ 81007800 ----

undefined4 FUN_81007800(void)

{
  return 0xffffffff;
}



// ---- FUN_81007810 @ 81007810 ----

undefined4 FUN_81007810(void)

{
  return 0xffffffff;
}



// ---- FUN_81007820 @ 81007820 ----

undefined4 FUN_81007820(void)

{
  return 0xffffffff;
}



// ---- FUN_81007830 @ 81007830 ----

undefined4 FUN_81007830(void)

{
  return 0xffffffff;
}



// ---- FUN_81007840 @ 81007840 ----

undefined4 FUN_81007840(void)

{
  return 0xffffffff;
}



// ---- FUN_81007850 @ 81007850 ----

undefined4 FUN_81007850(void)

{
  return 0xffffffff;
}



// ---- FUN_81007860 @ 81007860 ----

undefined4 FUN_81007860(void)

{
  return 0xffffffff;
}



// ---- FUN_81007870 @ 81007870 ----

undefined4 FUN_81007870(void)

{
  return 0xffffffff;
}



// ---- FUN_81007880 @ 81007880 ----

undefined4 FUN_81007880(void)

{
  return 0xffffffff;
}



// ---- FUN_81007890 @ 81007890 ----

undefined4 FUN_81007890(void)

{
  return 0xffffffff;
}



// ---- FUN_810078a0 @ 810078a0 ----

undefined4 FUN_810078a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810078b0 @ 810078b0 ----

undefined4 FUN_810078b0(void)

{
  return 0xffffffff;
}


