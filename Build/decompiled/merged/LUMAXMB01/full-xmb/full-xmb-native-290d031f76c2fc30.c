// Decompiled by Ghidra headless from: full-xmb-native-290d031f76c2fc30.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

uint FUN_81000000(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar2 = param_1 + param_2;
  uVar4 = 0xffffffff;
  if (param_1 == pbVar2) {
    return 0;
  }
  do {
    pbVar1 = param_1 + 1;
    uVar4 = uVar4 ^ *param_1;
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & DAT_81000050 ^ uVar4 >> 1;
    } while (iVar3 != 0);
    param_1 = pbVar1;
  } while (pbVar1 != pbVar2);
  return ~uVar4;
}



// ---- FUN_81000054 @ 81000054 ----

longlong FUN_81000054(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = *DAT_810000a0;
  uVar2 = DAT_810000a0[1] - (uint)(uVar1 == 0);
  if (param_2 < uVar2 || uVar2 - param_2 < (uint)(param_1 <= uVar1 - 1)) {
    return (ulonglong)param_2 << 0x20;
  }
  param_2 = param_2 - (DAT_810000a0[1] + (uint)(param_1 < uVar1));
  bVar3 = DAT_810000a4 <= param_1 - uVar1;
  return CONCAT44(param_2 - !bVar3,(uint)(param_2 == 0 && bVar3 <= param_2));
}



// ---- FUN_810000a8 @ 810000a8 ----

bool FUN_810000a8(void)

{
  int iVar1;
  
  iVar1 = FUN_8100bd2c();
  if ((iVar1 == 0) || (iVar1 = FUN_8100b4dc(), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_81007cf4();
  return iVar1 != 0;
}



// ---- FUN_810000dc @ 810000dc ----

undefined4 FUN_810000dc(void)

{
  int iVar1;
  
  if ((*DAT_81000124 == 0) || (*(int *)(DAT_81000128 + 0xc1c) != 0)) {
    return 0;
  }
  iVar1 = FUN_810000a8();
  if (iVar1 == 0) {
    return 0;
  }
  return 0x3f;
}



// ---- FUN_8100012c @ 8100012c ----

undefined4 FUN_8100012c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *DAT_810002e4;
  uStack_24 = DAT_810002e4[1];
  uStack_20 = DAT_810002e4[2];
  uStack_1c = DAT_810002e4[3];
  iVar1 = FUN_8100e340();
  iVar2 = FUN_8100e1f0(param_1,5,param_2);
  if ((((-1 < iVar2) && (*param_2 == DAT_810002e8)) && (param_2[1] == 1)) &&
     ((param_2[2] == 0x80 && (param_2[3] == 5)))) {
    if ((((param_2[4] != 0 || param_2[5] != 0) &&
         ((*DAT_810002ec == 0 && DAT_810002ec[1] == 0 ||
           param_2[5] == DAT_810002ec[1] && param_2[4] == *DAT_810002ec && (param_2[8] == iVar1))))
        && (param_2[9] == param_2[8])) &&
       (((param_2[10] == param_1 && (param_2[0xb] == 0x168)) && (param_2[0xc] == 0)))) {
      uVar7 = param_2[6];
      iVar1 = param_2[7];
      uVar8 = FUN_8100e350();
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      uVar5 = iVar1 - (uint)(uVar7 == 0);
      if ((((uVar5 <= uVar4 && (uint)(uVar3 <= uVar7 - 1) <= uVar5 - uVar4) &&
           (-(uVar4 - (iVar1 + (uint)(uVar3 < uVar7))) < (uint)(uVar3 - uVar7 <= DAT_810002f0))) &&
          ((iVar1 = FUN_8100e380(param_2 + 0x16,&local_28,0x10), iVar1 == 0 &&
           ((param_2[0xd] == 1 && (-1 < param_2[0xe])))))) &&
         ((param_1 == param_2[0xf] &&
          ((((-1 < param_2[0x12] && (param_2[0x13] == 2)) && (0 < param_2[0x11])) &&
           (-1 < param_2[0x14])))))) {
        piVar6 = param_2 + 0x19;
        while (piVar6 = piVar6 + 1, *piVar6 == 0) {
          if (piVar6 == param_2 + 0x1f) {
            return 0;
          }
        }
      }
    }
  }
  return DAT_810002f4;
}



// ---- FUN_810002f8 @ 810002f8 ----

undefined4 FUN_810002f8(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_b4;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [68];
  undefined4 local_4c;
  
  local_b4 = -1;
  thunk_FUN_8100e3a0(auStack_b0,0,0x20);
  thunk_FUN_8100e3a0(auStack_90,0,0x80);
  iVar1 = FUN_8100e480(&local_b4,param_1);
  if ((((iVar1 < 0) || (local_b4 < 1)) || (iVar1 = FUN_8100e490(local_b4,auStack_b0), iVar1 < 0)) ||
     ((iVar1 = FUN_8100e3b0(param_1,auStack_b0), iVar1 != 0 ||
      (iVar1 = FUN_8100012c(local_b4,auStack_90), iVar1 != 0)))) {
    uVar2 = DAT_810003ac;
  }
  else {
    *param_2 = local_b4;
    *param_3 = local_4c;
    uVar2 = 0;
  }
  return uVar2;
}



// ---- FUN_810003b0 @ 810003b0 ----

bool FUN_810003b0(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((((*param_1 == DAT_81000590) && (param_1[1] == 4)) && (param_1[2] == 0x948)) &&
     ((iVar4 = param_1[3], iVar4 - 1U < 0x12 && (param_1[4] != 0 || param_1[5] != 0)))) {
    uVar5 = param_1[9];
    if ((param_1[8] != 0 || uVar5 != 0) && ((param_1[0xc] != 0 && (param_1[0xd] != 0)))) {
      uVar1 = param_1[10];
      uVar3 = param_1[0xb] - (uint)(uVar1 == 0);
      if ((uVar3 <= param_4 && (uint)(param_3 <= uVar1 - 1) <= uVar3 - param_4) &&
         ((-(param_4 - (param_1[0xb] + (uint)(param_3 < uVar1))) <
           (uint)(param_3 - uVar1 <= DAT_81000594) && (param_1[0x223] == 0)))) {
        if (param_1[0x24e] != 0) {
          if (param_1[0x24e] != 1) {
            return false;
          }
          if (param_1[0x21f] != param_1[0x21e]) {
            return false;
          }
          if (param_1[0x220] == 0) {
            return false;
          }
        }
        if (((param_1[0x24f] == 0) && (param_1[0x251] == 0)) && (param_1[0x24d] == 0)) {
          uVar3 = param_1[0x248];
          uVar1 = param_1[0x249];
          if (iVar4 == 0x12) {
            if (uVar3 == 0 && uVar1 == 0 ||
                (uVar5 < uVar1 || uVar1 - uVar5 < (uint)((uint)param_1[8] <= uVar3))) {
              return false;
            }
            if (param_1[0x24a] != 0xb) {
              return false;
            }
            if (2 < (uint)param_1[0x24b]) {
              return false;
            }
          }
          else {
            if (uVar3 != 0 || uVar1 != 0) {
              return false;
            }
            if (param_1[0x24a] != 0) {
              return false;
            }
            if (param_1[0x24b] != 0) {
              return false;
            }
            if (param_1[0x24c] != 0) {
              return false;
            }
          }
          iVar6 = param_1[0x250];
          iVar2 = FUN_81000000(param_1,0x940);
          if (iVar6 == iVar2) {
            if (iVar4 != 0x12) {
              return true;
            }
            if (param_1[0x24b] == 0) {
              return param_1[0x24c] == 0;
            }
          }
        }
      }
    }
  }
  return false;
}



// ---- FUN_81000598 @ 81000598 ----

undefined4 FUN_81000598(int *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *DAT_81000708;
  uStack_24 = DAT_81000708[1];
  uStack_20 = DAT_81000708[2];
  uStack_1c = DAT_81000708[3];
  if (((((param_2 != 0) && (param_4 != 0 && param_3 != 0)) && (*param_1 == DAT_8100070c)) &&
      ((((param_1[1] == 1 && (param_1[2] == 0x68)) &&
        ((param_1[3] == 0x168 && ((param_1[4] != 0 || param_1[5] != 0 && (param_2 == param_1[8])))))
        ) && (param_3 == param_1[9])))) &&
     ((((param_3 == param_1[10] && (param_1[0x14] == param_4)) && ((uint)param_1[0xb] < 2)) &&
      ((((uint)param_1[0xc] < 2 && (param_1[0x13] == 0)) &&
       ((param_1[0x19] == 0 && (iVar1 = FUN_8100e380(param_1 + 0x15,&local_28,0x10), iVar1 == 0)))))
      ))) {
    uVar3 = param_1[6];
    uVar2 = param_1[7] - (uint)(uVar3 == 0);
    if ((((uVar2 <= param_6 && (uint)(param_5 <= uVar3 - 1) <= uVar2 - param_6) &&
         (-(param_6 - (param_1[7] + (uint)(param_5 < uVar3))) <
          (uint)(param_5 - uVar3 <= DAT_81000710))) && (param_1[0xf] == 0x3c0)) &&
       (((param_1[0x10] == 0x220 && (param_1[0x11] - 0x3c0U < 0xc41)) && (param_1[0x12] == 0)))) {
      return 0;
    }
  }
  return DAT_81000714;
}



// ---- FUN_81000718 @ 81000718 ----

bool FUN_81000718(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_81000798;
  if ((((*(int *)(DAT_81000798 + 0x830) == 0) ||
       (iVar2 = FUN_8100e380(DAT_81000798 + 0x7c0,param_1 + 0x10,0x40), iVar2 != 0)) ||
      (*(int *)(iVar1 + 0x800) != *(int *)(param_1 + 0x7ac))) ||
     ((*(int *)(iVar1 + 0x810) == 0 && *(int *)(iVar1 + 0x814) == 0 ||
      (*(int *)(iVar1 + 0x818) == 0 && *(int *)(iVar1 + 0x81c) == 0)))) {
    return false;
  }
  return *(int *)(iVar1 + 0x820) != 0 || *(int *)(iVar1 + 0x824) != 0;
}



// ---- thunk_FUN_8100e390 @ 8100079c ----

undefined4 thunk_FUN_8100e390(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_8100e3a0 @ 810007a0 ----

undefined4 thunk_FUN_8100e3a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810007a4 @ 810007a4 ----

undefined4 FUN_810007a4(void)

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
  
  piVar1 = DAT_8100086c;
  if ((*DAT_81000864 == 0) && (*DAT_8100086c == 0)) {
    *DAT_81000864 = 1;
    thunk_FUN_8100e3a0(auStack_a0,0,0x20);
    thunk_FUN_8100e3a0(auStack_7c,0,0x34);
    local_80 = 0x38;
    thunk_FUN_8100e3a0(auStack_44,0,0x34);
    local_48 = 0x38;
    uVar2 = FUN_8100e340();
    iVar3 = FUN_8100e490(uVar2,auStack_a0);
    if ((iVar3 < 0) ||
       ((((pcVar4 = (code *)FUN_8100e3b0(auStack_a0,PTR_s_NPXS19999_81000874), pcVar4 != (code *)0x0
          || (iVar3 = FUN_8100e280(PTR_s_SceShell_81000878,&local_80), iVar3 < 0)) ||
         (local_78 != DAT_8100087c)) ||
        ((iVar3 = FUN_8100e280(DAT_81000880,&local_48), iVar3 < 0 || (local_40 != DAT_81000884))))))
    {
      return DAT_81000870;
    }
    local_a4 = pcVar4;
    iVar3 = FUN_8100e2b0(DAT_81000880,DAT_8100088c,DAT_81000888,&local_a4);
    if ((-1 < iVar3) &&
       ((local_a4 != (code *)0x0 && (iVar3 = (*local_a4)(0x40,0x9e08), iVar3 != 0)))) {
      thunk_FUN_8100e3a0(iVar3,0,0x9e08);
      *piVar1 = iVar3;
      return 0;
    }
  }
  return DAT_81000868;
}



// ---- thunk_FUN_8100e380 @ 81000890 ----

undefined4 thunk_FUN_8100e380(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_8100e370 @ 81000894 ----

undefined4 thunk_FUN_8100e370(void)

{
  return 0xffffffff;
}



// ---- FUN_81000898 @ 81000898 ----

undefined8 FUN_81000898(void)

{
  return 0x1000ffffffff;
}



// ---- thunk_FUN_8100e3b0 @ 810008a0 ----

undefined4 thunk_FUN_8100e3b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810008a4 @ 810008a4 ----

void FUN_810008a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_8100e3d0(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}



// ---- FUN_810008cc @ 810008cc ----

undefined4 FUN_810008cc(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auStack_380 [224];
  undefined1 auStack_2a0 [640];
  
  puVar2 = DAT_810009e8;
  DataMemoryBarrier(0x1b);
  if (*DAT_810009e8 == DAT_810009e8[-1]) {
    return 0;
  }
  puVar8 = DAT_810009e8 + (*DAT_810009e8 & 0x1f) * 10 + -0x141;
  FUN_810008a4(auStack_380,0xe0,DAT_810009ec,puVar8[1],*puVar8,puVar8[1],puVar8[2],puVar8[3],
               puVar8[4],puVar8[5],puVar8[8]);
  iVar3 = FUN_81008674(auStack_380,0xe0,puVar8[2],puVar8[3],puVar8[4],puVar8[5]);
  iVar4 = FUN_810008a4(auStack_2a0,0x280,DAT_810009f0,puVar8[1],*puVar8,puVar8[1],puVar8[2],
                       puVar8[3],puVar8[4],puVar8[5],puVar8[6],puVar8[7],puVar8[8],puVar8[9],
                       puVar2[1],puVar2[2]);
  if (((iVar3 == 0) && (iVar4 - 1U < 0x27f)) &&
     (iVar3 = FUN_8100e400(auStack_380,0xa02,0x1b6), -1 < iVar3)) {
    iVar5 = FUN_8100e2f0(iVar3,auStack_2a0,iVar4);
    if (iVar4 == iVar5) {
      uVar6 = FUN_8100e2e0(iVar3,0);
    }
    else {
      uVar6 = 0xffffffff;
    }
    uVar7 = FUN_8100e2c0(iVar3);
    if ((iVar4 == iVar5) && (-1 < (int)(uVar6 | uVar7))) goto LAB_810009ce;
  }
  do {
    ExclusiveAccess(DAT_810009f4);
    bVar1 = (bool)hasExclusiveAccess(DAT_810009f4);
  } while (!bVar1);
  *DAT_810009f4 = *DAT_810009f4 + 1;
LAB_810009ce:
  DataMemoryBarrier(0x1b);
  *DAT_810009e8 = *DAT_810009e8 + 1;
  return 1;
}



// ---- FUN_810009f8 @ 810009f8 ----

void FUN_810009f8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  
  puVar2 = PTR_DAT_81000a84;
  puVar1 = PTR_DAT_81000a80;
LAB_81000a00:
  do {
    do {
      iVar3 = FUN_810008cc();
    } while (iVar3 != 0);
    FUN_8100e240();
    DataMemoryBarrier(0x1b);
    if (*(int *)puVar1 != 0) {
      iVar3 = *(int *)puVar2;
      DataMemoryBarrier(0x1b);
      if (*(uint *)(iVar3 + 0x9e04) != *(uint *)(iVar3 + 0x9e00)) {
        iVar5 = (*(uint *)(iVar3 + 0x9e04) & 0xf) * 0x9e0;
        iVar6 = iVar3 + iVar5;
        if (iVar6 != 0) {
          iVar4 = FUN_8100e400(iVar6,0xa02,0x1b6,0x9e0,in_r3);
          if (-1 < iVar4) {
            FUN_8100e2f0(iVar4,iVar5 + 0xe0 + iVar3,*(undefined4 *)(iVar6 + 0x9dc));
            FUN_8100e2c0(iVar4);
          }
          iVar3 = *(int *)puVar2;
          DataMemoryBarrier(0x1b);
          *(int *)(iVar3 + 0x9e04) = *(int *)(iVar3 + 0x9e04) + 1;
          goto LAB_81000a00;
        }
      }
    }
    FUN_8100e310(DAT_81000a88);
  } while( true );
}



// ---- FUN_81000a90 @ 81000a90 ----

void FUN_81000a90(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_a10 [12];
  int local_a04;
  uint local_a00;
  int local_9fc;
  int local_9f8;
  undefined1 auStack_9a8 [224];
  undefined1 auStack_8c8 [2204];
  
  puVar6 = PTR_DAT_81000da8;
  puVar4 = PTR_DAT_81000d88;
  puVar3 = PTR_DAT_81000d84;
  puVar2 = PTR_DAT_81000d80;
  if (*(int *)(PTR_DAT_81000d80 + 0x8d0) != 0) {
    iVar10 = *(int *)(PTR_DAT_81000d84 + 0x34);
    if (iVar10 != *(int *)(PTR_DAT_81000d88 + 4) ||
        *(int *)(PTR_DAT_81000d84 + 0x30) != *(int *)PTR_DAT_81000d88) {
      *(int *)PTR_DAT_81000d88 = *(int *)(PTR_DAT_81000d84 + 0x30);
      *(int *)(puVar4 + 4) = iVar10;
      *(undefined4 *)puVar6 = 0xffffffff;
      *(undefined4 *)PTR_DAT_81000d8c = 0;
    }
    thunk_FUN_8100e3a0(auStack_a10,0,0x68);
    puVar7 = PTR_DAT_81000dac;
    FUN_81007d28(auStack_a10);
    uVar8 = FUN_81000054(param_1,param_2);
    puVar5 = PTR_DAT_81000d8c;
    uVar8 = (uint)(*(int *)(puVar2 + 0xc1c) != 0) << 1 | (uint)(*(int *)(puVar2 + 0x8d8) != 0) << 2
            | (uint)(local_a04 != 0) << 3 |
            (uint)(*(int *)(puVar7 + -4) != 0 || *(int *)(puVar7 + -8) != 0) << 4 |
            (*(uint *)(puVar2 + 0xa14) & 2) << 4 | (uint)(*(int *)(puVar3 + 0x834) != 0) << 6 |
            (uint)(local_9fc != 0) << 7 | (uint)(*(int *)(puVar2 + 0xc10) != 0) << 8 |
            (uint)(local_9f8 != 0) << 9 | uVar8 ^ 1 |
            (local_a00 & 3) << 0x10 | *(int *)(puVar2 + 0xb70) << 10;
    if ((*(uint *)puVar6 != uVar8) && (uVar13 = *(uint *)PTR_DAT_81000d8c, uVar13 < 0x18)) {
      *(uint *)puVar6 = uVar8;
      *(uint *)puVar5 = uVar13 + 1;
      puVar2 = PTR_DAT_81000db0;
      uVar1 = DAT_81000d78;
      FUN_810008a4(auStack_9a8,0xe0,PTR_s_ux0__data_290d031f76c2fc30_scope_81000d90,
                   *(undefined4 *)(PTR_DAT_81000db0 + 4),DAT_81000d78,
                   *(undefined4 *)PTR_DAT_81000db0,*(undefined4 *)(PTR_DAT_81000db0 + 4),
                   *(undefined4 *)puVar4,*(undefined4 *)(puVar4 + 4),uVar13);
      iVar10 = FUN_81008674(auStack_9a8,0xe0,*(undefined4 *)puVar2,*(undefined4 *)(puVar2 + 4),
                            *(undefined4 *)puVar4,*(undefined4 *)(puVar4 + 4));
      if (iVar10 == 0) {
        uVar16 = *(undefined8 *)puVar4;
        uVar15 = *(undefined8 *)puVar2;
        FUN_81000054(param_1,param_2);
        iVar10 = FUN_810008a4(auStack_8c8,0x898,PTR_s___build____016llx___boot___llu___81000da0,
                              param_1,uVar1,uVar15,uVar16,param_1,param_2,uVar13);
        if (iVar10 - 1U < 0x897) {
          iVar12 = *(int *)PTR_DAT_81000da4;
          uVar8 = *(uint *)(iVar12 + 0x9e00);
          DataMemoryBarrier(0x1b);
          if ((uVar8 - *(int *)(iVar12 + 0x9e04) < 0x10) &&
             (uVar13 = FUN_81000898(auStack_9a8), uVar13 < 0xe0)) {
            iVar11 = (uVar8 & 0xf) * 0x9e0;
            iVar9 = FUN_81000898(auStack_9a8);
            iVar14 = iVar12 + iVar11;
            thunk_FUN_8100e390(iVar14,auStack_9a8,iVar9 + 1);
            thunk_FUN_8100e390(iVar11 + 0xe0 + iVar12,auStack_8c8,iVar10);
            *(int *)(iVar14 + 0x9dc) = iVar10;
            DataMemoryBarrier(0x1b);
            *(uint *)(iVar12 + 0x9e00) = uVar8 + 1;
          }
        }
      }
    }
  }
  return;
}



// ---- FUN_81000ee8 @ 81000ee8 ----

void FUN_81000ee8(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  
  if (param_1 == 0) {
    return;
  }
  lVar16 = FUN_8100e350();
  iVar2 = DAT_81001008;
  iVar11 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar11 != 0 || iVar9 != 0) {
    iVar7 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar7 != 0 || iVar3 != 0) {
      iVar14 = *(int *)(param_1 + 0x30);
      iVar15 = *(int *)(param_1 + 0x34);
      if (((iVar14 != 0 || iVar15 != 0) && (uVar13 = param_2 - 1, lVar16 != 0)) && (uVar13 < 0x27))
      {
        if (((iVar9 != *(int *)(DAT_81001008 + 0x514) || iVar11 != *(int *)(DAT_81001008 + 0x510))
            || (iVar3 != *(int *)(DAT_81001008 + 0x51c) || iVar7 != *(int *)(DAT_81001008 + 0x518)))
           || (iVar15 != *(int *)(DAT_81001008 + 0x524) || iVar14 != *(int *)(DAT_81001008 + 0x520))
           ) {
          *(int *)(DAT_81001008 + 0x514) = iVar9;
          iVar9 = DAT_8100100c;
          *(int *)(iVar2 + 0x510) = iVar11;
          *(int *)(iVar2 + 0x520) = iVar14;
          *(int *)(iVar9 + -8) = iVar7;
          *(int *)(iVar9 + -4) = iVar3;
          *(int *)(iVar9 + 4) = iVar15;
          *(undefined4 *)(iVar2 + 0x52c) = 0;
          *(undefined4 *)(iVar2 + 0x528) = 0;
        }
        iVar9 = (uVar13 >> 5) + 0x14a;
        uVar13 = 1 << (uVar13 & 0x1f);
        if ((uVar13 & *(uint *)(iVar2 + iVar9 * 4)) == 0) {
          uVar4 = *(uint *)(iVar2 + 0x500);
          iVar11 = *(int *)(iVar2 + 0x504);
          DataMemoryBarrier(0x1b);
          *(uint *)(iVar2 + iVar9 * 4) = *(uint *)(iVar2 + iVar9 * 4) | uVar13;
          if (uVar4 - iVar11 < 0x20) {
            puVar5 = (undefined4 *)((uVar4 & 0x1f) * 0x28 + iVar2);
            uVar10 = *(undefined4 *)(param_1 + 0x30);
            uVar12 = *(undefined4 *)(param_1 + 0x34);
            uVar6 = *(undefined4 *)(param_1 + 0x10);
            uVar8 = *(undefined4 *)(param_1 + 0x14);
            *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param_1 + 0x18);
            puVar5[4] = uVar10;
            puVar5[5] = uVar12;
            *puVar5 = uVar6;
            puVar5[1] = uVar8;
            *(longlong *)(puVar5 + 6) = lVar16;
            puVar5[8] = param_2;
            puVar5[9] = param_3;
            DataMemoryBarrier(0x1b);
            *(uint *)(iVar2 + 0x500) = uVar4 + 1;
          }
          else {
            do {
              ExclusiveAccess(DAT_81001010);
              bVar1 = (bool)hasExclusiveAccess(DAT_81001010);
            } while (!bVar1);
            *DAT_81001010 = *DAT_81001010 + 1;
          }
        }
      }
    }
  }
  return;
}



// ---- FUN_81001018 @ 81001018 ----

void FUN_81001018(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 local_75c;
  int local_758;
  int local_754;
  int local_750;
  undefined4 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  undefined4 local_720;
  undefined4 local_71c;
  undefined1 auStack_718 [224];
  undefined1 auStack_638 [1540];
  
  puVar2 = PTR_DAT_81001190;
  if (*(int *)PTR_DAT_81001188 != 4) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_8100118c;
  if (iVar10 == 0) {
    *(undefined4 *)PTR_DAT_8100118c = 1;
    uVar1 = DAT_81001180;
    FUN_81000ee8(puVar2,0x11,0);
    thunk_FUN_8100e3a0(&local_74c,0,0x34);
    FUN_8100ddf0(&local_74c);
    local_75c = 0x10;
    local_758 = iVar10;
    local_754 = iVar10;
    local_750 = iVar10;
    uVar3 = FUN_8100e520(&local_75c);
    FUN_810008a4(auStack_718,0xe0,PTR_s_ux0__data_290d031f76c2fc30_start_81001198);
    uVar12 = *(undefined8 *)(puVar2 + 0x18);
    uVar13 = FUN_8100e350();
    uVar9 = *(undefined4 *)PTR_DAT_8100119c;
    uVar11 = *(undefined4 *)PTR_DAT_810011a0;
    uVar4 = FUN_8100bd2c();
    uVar5 = FUN_8100b4dc();
    uVar6 = FUN_81007cf4();
    iVar10 = FUN_810008a4(auStack_638,0x600,DAT_810011a8,uVar4,uVar1,uVar12,uVar13,uVar11,uVar9,
                          uVar4,uVar5,uVar6,*(undefined4 *)(puVar2 + 0x834),
                          *(undefined4 *)(puVar2 + 0x808),*(undefined4 *)(puVar2 + 0x838),local_74c,
                          local_748,local_744,local_740,local_73c,local_738,local_734,local_730,
                          local_72c,local_728,local_724,local_720,local_71c,uVar3,local_758,
                          local_754,local_750,DAT_810011a4);
    if ((iVar10 - 1U < 0x5ff) && (iVar7 = FUN_8100e400(auStack_718,0xa02,0x1b6), -1 < iVar7)) {
      iVar8 = FUN_8100e2f0(iVar7,auStack_638,iVar10);
      if (iVar8 == iVar10) {
        FUN_8100e2e0(iVar7,0);
      }
      FUN_8100e2c0(iVar7);
    }
  }
  return;
}



// ---- FUN_810011ac @ 810011ac ----

void FUN_810011ac(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 extraout_r1;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  longlong lVar28;
  int local_1298;
  uint local_128c;
  int local_1288;
  undefined4 local_1274;
  uint local_1270;
  uint local_126c;
  uint local_1268;
  uint local_1264;
  int local_1260;
  int iStack_125c;
  int iStack_1258;
  int iStack_1254;
  int local_1250;
  int iStack_124c;
  int iStack_1248;
  int iStack_1244;
  int local_1240;
  int iStack_123c;
  uint uStack_1238;
  int iStack_1234;
  int local_1230;
  int iStack_122c;
  uint uStack_1228;
  int iStack_1224;
  int local_1220;
  int local_121c;
  int local_1218;
  int local_1214;
  int local_1210;
  int iStack_120c;
  uint local_1208;
  uint local_1204;
  int local_1200;
  int local_11fc;
  uint local_11f8;
  int local_11f4;
  int local_11f0;
  int local_11ec;
  int local_11e8;
  int local_11dc;
  int local_11d8;
  int local_11d4;
  undefined1 auStack_11c8 [12];
  int iStack_11bc;
  int local_11b8 [6];
  int local_11a0 [9];
  undefined4 local_117c;
  int local_1178;
  int local_1174;
  int local_1154;
  undefined1 auStack_1148 [40];
  undefined1 auStack_1120 [1968];
  undefined4 local_970;
  undefined4 local_96c;
  undefined4 local_968;
  uint local_964;
  int local_960;
  int local_95c;
  int local_958;
  int local_954;
  uint local_950;
  uint local_94c;
  undefined8 local_948;
  int local_940;
  int local_93c;
  int local_938;
  undefined4 local_934;
  undefined1 auStack_930 [16];
  int local_920;
  int local_91c;
  int local_918;
  int local_914;
  int local_910;
  int local_90c;
  int iStack_908;
  int iStack_904;
  int local_900;
  int local_8fc;
  uint local_8f8;
  int local_8f4;
  int local_8f0;
  int local_8ec;
  uint local_8e8;
  int local_8e4;
  undefined1 auStack_8d0 [1872];
  undefined1 auStack_180 [128];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  int local_f4 [5];
  int local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined1 auStack_b8 [104];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_38;
  undefined4 local_30;
  
  puVar8 = PTR_DAT_81002064;
  uVar1 = 0;
LAB_810011c8:
  local_1288 = (int)((ulonglong)uVar1 >> 0x20);
  local_128c = (uint)uVar1;
  thunk_FUN_8100e3a0(&local_970,0,0x948);
  local_1274 = 20000;
  iVar11 = FUN_8100e440(*DAT_81001fe8,&local_970,0x948,0,0,&local_1274);
  if (-1 < iVar11) goto code_r0x8100121c;
  goto LAB_81002224;
code_r0x8100121c:
  uVar25 = FUN_8100e350();
  uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_1298 = FUN_810003b0(&local_970,uVar14,(int)uVar25,uVar14);
  if ((local_1298 == 0) || (local_95c != DAT_81001ff0 || local_960 != DAT_81001fec))
  goto LAB_810011c8;
  DataMemoryBarrier(0xb);
  *(undefined4 *)PTR_DAT_81002070 = 0;
  puVar2 = PTR_DAT_81001ff4;
  uVar20 = *(uint *)PTR_DAT_81001ff4;
  uVar21 = *(uint *)(PTR_DAT_81001ff4 + 4);
  uVar25 = FUN_8100e350();
  uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar14 = (undefined4)uVar25;
  iVar11 = FUN_810003b0(&local_970,uVar15,uVar14,uVar15);
  uVar23 = local_964;
  if ((iVar11 == 0) || (local_95c != DAT_81001ff0 || local_960 != DAT_81001fec)) goto LAB_81001574;
  local_1220 = 0;
  local_11a0[0] = 0;
  iVar11 = FUN_8100e210(&local_1220,local_11a0);
  if (((iVar11 != 0) || (local_940 != local_1220)) || (local_93c != local_11a0[0])) {
    if (uVar23 == 1) {
      iVar11 = FUN_810002f8(PTR_s_LUMAXMB01_8100203c,&local_1220,local_11a0);
      if (((iVar11 == 0) && (local_940 == local_1220)) && (local_93c == local_11a0[0]))
      goto LAB_810012f8;
    }
    goto LAB_81001574;
  }
LAB_810012f8:
  if (local_964 == 1) {
    if ((local_958 == 0 && local_954 == 0) ||
       (*(int *)(PTR_DAT_81002024 + 4) == local_954 && *(int *)PTR_DAT_81002024 == local_958)) {
      local_1220 = 0;
      local_11a0[0] = 0;
      iVar11 = FUN_8100e210(&local_1220,local_11a0);
      if ((iVar11 == 0) &&
         (((local_940 == local_1220 && (local_93c == local_11a0[0])) &&
          (*(int *)PTR_DAT_81001ff8 == 0)))) {
        *(int *)PTR_DAT_81001ff8 = local_940;
        puVar3 = PTR_DAT_81001ffc;
        *(uint *)puVar2 = local_950;
        *(uint *)(puVar2 + 4) = local_94c;
        *(int *)puVar3 = local_93c;
      }
      iVar11 = *(int *)PTR_DAT_81002054;
      if ((*(int *)PTR_DAT_81002054 == 0) && (iVar11 = *(int *)(puVar8 + 0xc1c), iVar11 == 0)) {
        iVar11 = *(int *)(puVar8 + 0x990);
      }
      goto LAB_81001f18;
    }
    goto LAB_81001574;
  }
  if (((*(int *)(PTR_DAT_81002024 + 4) != local_954 || *(int *)PTR_DAT_81002024 != local_958) ||
      (local_940 != *(int *)PTR_DAT_81001ff8)) || (local_93c != *(int *)PTR_DAT_81001ffc))
  goto LAB_81001574;
  uVar23 = *(uint *)(puVar2 + 4);
  iVar11 = uVar23 - (local_94c + (local_950 > *(uint *)puVar2));
  if (local_94c < uVar23 || uVar23 - local_94c < (uint)(local_950 <= *(uint *)puVar2))
  goto LAB_81001574;
  *(uint *)puVar2 = local_950;
  *(uint *)(puVar2 + 4) = local_94c;
  puVar9 = PTR_DAT_81002068;
  puVar3 = PTR_DAT_81002028;
  *(undefined8 *)PTR_DAT_81002000 = uVar25;
  *(uint *)PTR_DAT_81002004 = local_964;
  puVar6 = PTR_DAT_81002050;
  puVar5 = PTR_DAT_8100204c;
  puVar2 = PTR_DAT_8100200c;
  switch(local_964) {
  case 2:
    iVar11 = FUN_810000dc();
    if (iVar11 != 0x3f) goto LAB_81001528;
    iVar13 = thunk_FUN_81003f54(auStack_930);
    iVar11 = local_8f0;
    if (((iVar13 == 0) || (local_91c != DAT_81001ff0 || local_920 != DAT_81001fec)) ||
       (local_914 != *(int *)(puVar3 + 4) || local_918 != *(int *)puVar3)) goto LAB_81001574;
    iVar13 = FUN_8100e340();
    puVar2 = PTR_DAT_81002054;
    if (((iVar11 != iVar13) || (local_8ec != local_940)) ||
       ((local_90c != 0 || local_910 != local_93c || (local_8e4 != 1)))) goto LAB_81001574;
    iVar11 = *(int *)PTR_DAT_81002054;
    if (iVar11 != 0) goto LAB_81001f18;
    if (*(int *)(puVar9 + 0x7b8) == 0) {
LAB_81001b64:
      iVar11 = FUN_81009804(PTR_DAT_81002068,auStack_930);
      if (iVar11 == 0) {
        iVar11 = FUN_8100792c();
        if (iVar11 == 0) goto LAB_81001bd0;
      }
      *(int *)puVar2 = iVar11;
      goto LAB_81001f18;
    }
    iVar11 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
    if (((iVar11 != 0) && (*(int *)(puVar8 + 0x8d0) != 0)) && (*(int *)(puVar8 + 0x8d8) == 0))
    goto LAB_81001f14;
    if (*(int *)(puVar9 + 0x7b8) == 0) goto LAB_81001b64;
LAB_81001bd0:
    iVar13 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
    if (((*(int *)(puVar8 + 0x8d0) == 0) || (*(int *)(puVar8 + 0xa14) != 1)) ||
       ((*(int *)(puVar8 + 0xc1c) != 0 || *(int *)(puVar8 + 0x8d8) != 0) || iVar13 != 0)) {
      uVar25 = FUN_8100e350();
      iVar11 = FUN_81009870(PTR_DAT_81002068,auStack_930,(int)uVar25,
                            (int)((ulonglong)uVar25 >> 0x20));
      if (iVar13 == 0 || iVar11 != 0) {
        if (iVar11 != 0) goto LAB_81001f18;
      }
      else {
        thunk_FUN_8100e3a0(PTR_DAT_81002064,0,0xc20);
      }
      iVar11 = FUN_81006180(PTR_DAT_81002064,PTR_DAT_81002068);
    }
    else {
      uVar25 = FUN_8100e350();
      iVar11 = FUN_81009898(PTR_DAT_81002068,auStack_930,(int)uVar25,
                            (int)((ulonglong)uVar25 >> 0x20));
    }
    goto LAB_81001efc;
  case 4:
    goto switchD_81001480_caseD_4;
  case 0xe:
    if (*(int *)(puVar9 + 0x830) != 0) {
      iVar13 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
      iVar11 = 0;
      if (iVar13 != 0) goto LAB_81001574;
    }
    *(int *)(puVar8 + 0xc1c) = DAT_81002074;
    *(undefined4 *)PTR_DAT_8100204c = 0;
    *(undefined4 *)PTR_DAT_81002050 = 5;
    FUN_81007c3c(iVar11);
    uVar17 = extraout_r1;
    if (*(int *)(puVar9 + 0x830) != 0) goto LAB_81001eb4;
    goto LAB_81001d58;
  case 0xf:
    if ((*(int *)PTR_DAT_81002050 == 0 && *(int *)PTR_DAT_8100204c == 0) &&
        *(int *)(puVar9 + 0x7b8) == 0) {
      iVar11 = FUN_8100e3b0(auStack_8d0,PTR_s_LUMAXMB01_8100203c);
      if (iVar11 == 0) {
        iVar13 = thunk_FUN_81003f54(auStack_930);
        iVar11 = local_8f0;
        if (((iVar13 != 0) && (local_91c == DAT_81001ff0 && local_920 == DAT_81001fec)) &&
           (local_914 == *(int *)(puVar3 + 4) && local_918 == *(int *)puVar3)) {
          iVar13 = FUN_8100e340();
          if (((iVar11 == iVar13) && (local_8ec == local_940)) &&
             ((local_90c == 0 && local_910 == local_93c && (local_8e4 == 1)))) {
            *(undefined4 *)puVar6 = 1;
            puVar2 = PTR_DAT_81002020;
            *(int *)PTR_DAT_81002020 = local_900;
            *(int *)(puVar2 + 4) = local_8fc;
            iVar11 = FUN_81009804(PTR_DAT_81002068,auStack_930);
            if (iVar11 == 0) {
              iVar11 = FUN_8100792c();
            }
            lVar28 = FUN_8100e350();
            *(ulonglong *)DAT_8100205c = lVar28 + (ulonglong)DAT_81002058;
            if (iVar11 != 0) {
              *(int *)PTR_DAT_81002054 = iVar11;
              *(undefined4 *)puVar6 = 5;
            }
            goto LAB_81001f18;
          }
        }
        goto LAB_81001574;
      }
    }
    goto LAB_81001528;
  case 0x10:
    local_1268 = 0;
    local_1264 = 0;
    iVar11 = thunk_FUN_81003f54(auStack_930);
    if (iVar11 == 0) goto LAB_81001574;
    iVar13 = FUN_8100e3b0(auStack_8d0,PTR_s_LUMAXMB01_8100203c);
    iVar11 = local_8f0;
    if (((iVar13 != 0) || (local_91c != DAT_81001ff0 || local_920 != DAT_81001fec)) ||
       (local_914 != *(int *)(puVar3 + 4) || local_918 != *(int *)puVar3)) goto LAB_81001574;
    iVar13 = FUN_8100e340();
    if (((iVar11 != iVar13) || (local_8ec != local_940)) ||
       ((local_90c != 0 || local_910 != local_93c || (local_8e4 != 1)))) goto LAB_81001574;
    iVar11 = FUN_810000dc();
    if (iVar11 != 0x3f) goto LAB_81001574;
    if (*(int *)(PTR_DAT_81002068 + 0x838) != 0) {
      iVar11 = FUN_8100bcc4();
      if (iVar11 != 0) {
        iVar11 = FUN_8100b184();
        if ((iVar11 != 0) && ((*(int *)(puVar8 + 0x8d0) == 0 || (*(int *)(puVar8 + 0x8d8) != 0)))) {
          iVar11 = FUN_810002f8(PTR_s_LUMAXMB01_8100203c,&local_1268,&local_1264);
          uVar23 = local_1268;
          if ((iVar11 == 0) && (local_8e8 != local_1268)) {
            thunk_FUN_8100e3a0(&local_1220,0,0x80);
            thunk_FUN_8100e3a0(local_11a0,0,0x80);
            iVar11 = FUN_8100012c(local_8f0,local_11a0);
            if (iVar11 == 0) {
              iVar11 = FUN_8100e1f0(local_8e8,5,&local_1220);
              if ((((((-1 < iVar11) && (local_1220 == DAT_81002010)) && (local_121c == 1)) &&
                   (((local_1218 == 0x80 && (local_1214 == 5)) &&
                    ((iStack_120c == *(int *)(puVar3 + 4) && local_1210 == *(int *)puVar3 &&
                     ((local_1200 == local_8f0 && (local_8f0 == local_11fc)))))))) &&
                  (local_11f8 == local_8e8)) && ((local_11f4 == 0x168 && (local_11f0 == 0)))) {
                iVar11 = FUN_8100e380(auStack_11c8,auStack_1148,0x10);
                uVar10 = local_1204;
                uVar18 = local_1208;
                if (iVar11 == 0) {
                  uVar25 = FUN_8100e350();
                  piVar4 = DAT_81002018;
                  uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
                  uVar12 = (uint)uVar25;
                  uVar19 = uVar10 - (uVar18 == 0);
                  if ((uVar19 <= uVar16 && (uint)(uVar12 <= uVar18 - 1) <= uVar19 - uVar16) &&
                     (-(uVar16 - (uVar10 + (uVar12 < uVar18))) <
                      (uint)(uVar12 - uVar18 <= DAT_81002014))) {
                    piVar22 = &iStack_11bc;
                    iVar11 = 0;
                    do {
                      piVar22 = piVar22 + 1;
                      if (*piVar22 != 0) goto LAB_81001574;
                      iVar11 = iVar11 + 1;
                    } while (iVar11 != 6);
                    if ((((local_11ec != 0) || (local_11e8 != DAT_8100201c)) ||
                        (local_11dc != local_11e8)) || (local_11d8 != local_11dc)) {
                      DAT_81002018[0x12] = 0;
                      piVar4[0x14] = 0;
                      piVar4[0x15] = 0;
                      goto LAB_81001f14;
                    }
                    iVar11 = FUN_8100e380(DAT_81002018,&local_920,0x40);
                    uVar18 = local_1264;
                    piVar22 = DAT_81002018;
                    if (((iVar11 != 0) || (uVar23 != piVar4[0x10])) || (piVar4[0x11] != local_1264))
                    {
                      local_1260 = local_920;
                      iStack_125c = local_91c;
                      iStack_1258 = local_918;
                      iStack_1254 = local_914;
                      local_1250 = local_910;
                      iStack_124c = local_90c;
                      iStack_1248 = iStack_908;
                      iStack_1244 = iStack_904;
                      local_1240 = local_900;
                      iStack_123c = local_8fc;
                      uStack_1238 = local_8f8;
                      iStack_1234 = local_8f4;
                      local_1230 = local_8f0;
                      iStack_122c = local_8ec;
                      uStack_1228 = local_8e8;
                      iStack_1224 = local_8e4;
                      thunk_FUN_8100e3a0(DAT_81002018 + 0x12,0,0x10);
                      *piVar22 = local_1260;
                      piVar22[1] = iStack_125c;
                      piVar22[2] = iStack_1258;
                      piVar22[3] = iStack_1254;
                      piVar22[4] = local_1250;
                      piVar22[5] = iStack_124c;
                      piVar22[6] = iStack_1248;
                      piVar22[7] = iStack_1244;
                      piVar22[8] = local_1240;
                      piVar22[9] = iStack_123c;
                      piVar22[10] = uStack_1238;
                      piVar22[0xb] = iStack_1234;
                      piVar22[0xc] = local_1230;
                      piVar22[0xd] = iStack_122c;
                      piVar22[0xe] = uStack_1228;
                      piVar22[0xf] = iStack_1224;
                      piVar22[0x10] = uVar23;
                      piVar22[0x11] = uVar18;
                    }
                    uVar12 = local_1204;
                    uVar10 = local_1208;
                    piVar4 = DAT_81002018;
                    uVar16 = DAT_81002018[0x14];
                    if ((uVar16 == 0 && DAT_81002018[0x15] == 0) ||
                       (uVar19 = DAT_81002018[0x15] + (uint)CARRY4(uVar16,DAT_81002014),
                       uVar19 < local_1204 ||
                       local_1204 - uVar19 < (uint)(uVar16 + DAT_81002014 <= local_1208))) {
                      uVar16 = DAT_81002018[0x12];
                      DAT_81002018[0x14] = local_1208;
                      piVar4[0x15] = local_1204;
                      if (uVar16 < 3) {
                        piVar4[0x12] = uVar16 + 1;
                        goto LAB_81001988;
                      }
                    }
                    else {
LAB_81001988:
                      if ((uint)piVar4[0x12] < 3) goto LAB_81001f14;
                    }
                    iVar13 = local_8f8 + 1;
                    iVar24 = local_8f4 + (uint)(0xfffffffe < local_8f8);
                    thunk_FUN_8100e3a0(auStack_c8,0,0x10);
                    local_d8 = uVar10;
                    local_d4 = uVar12;
                    local_d0 = uVar23;
                    local_cc = uVar18;
                    local_c0 = 1;
                    iVar11 = 0;
                    local_e0 = iVar13;
                    local_dc = iVar24;
                    if (iVar13 != 0 || iVar24 != 0) goto LAB_81001f18;
                  }
                }
              }
            }
          }
          goto LAB_81001574;
        }
      }
    }
LAB_81001f14:
    iVar11 = DAT_81002038;
    goto LAB_81001f18;
  case 0x12:
    if ((((local_50 == 0 && local_4c == 0) ||
         (local_4c != *(int *)(PTR_DAT_8100200c + 4) || local_50 != *(int *)PTR_DAT_8100200c)) ||
        (local_48 != 0xb)) || (local_40 != 0 || local_44 != 0)) goto LAB_81001574;
    iVar11 = FUN_8100e380(auStack_930,PTR_DAT_8100200c + 0x10,0x7b0);
    if (iVar11 != 0) goto LAB_81001574;
    iVar11 = FUN_810000dc();
    if (iVar11 != 0x3f) goto LAB_81001574;
    iVar11 = *(int *)(puVar2 + 8);
    if (iVar11 != 0 && iVar11 != DAT_81002038) goto LAB_81001528;
    if (iVar11 == DAT_81002038) {
      local_44 = 1;
    }
    else {
      local_44 = 2;
    }
    local_40 = iVar11;
    goto LAB_81001eec;
  }
  if (((*(int *)PTR_DAT_8100204c != 0) &&
      (local_8fc != *(int *)(PTR_DAT_81002020 + 4) || local_900 != *(int *)PTR_DAT_81002020)) &&
     ((*(int *)(puVar9 + 0x830) != 0 &&
      (((((*(int *)PTR_DAT_81002054 == 0 && *(int *)(puVar8 + 0xc1c) == 0) &&
         *(int *)(puVar9 + 0x838) == 0) && *(int *)(puVar9 + 0x834) == 0) &&
       ((*(uint *)(puVar9 + 0x804) & 0xc) == 0 && *(int *)(puVar9 + 0x808) == 0)) &&
       *(uint *)(puVar9 + 0x804) != 0)))) {
    iVar11 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
    if (iVar11 == 0) {
      uVar25 = FUN_81000718(auStack_930);
      if ((int)uVar25 != 0) {
        iVar11 = FUN_81009918(PTR_DAT_81002068,(int)((ulonglong)uVar25 >> 0x20),uVar14,uVar15);
        if (iVar11 != 0) {
          *(int *)(puVar8 + 0xc1c) = iVar11;
          *(undefined4 *)puVar5 = 0;
          FUN_81007c3c();
          uVar25 = FUN_8100e350();
          uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
          FUN_81009cdc(PTR_DAT_81002068,uVar14,(int)uVar25,uVar14);
          goto LAB_81001f18;
        }
      }
    }
  }
switchD_81001480_caseD_4:
  if ((local_964 == 5) && (*(int *)PTR_DAT_81002050 != 0)) {
    iVar11 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
    if (iVar11 != 0) goto LAB_81001d04;
    if (local_8fc == *(int *)(PTR_DAT_81002020 + 4) && local_900 == *(int *)PTR_DAT_81002020) {
      thunk_FUN_8100e390(auStack_b8,PTR_DAT_81002040,0x68);
    }
LAB_81001ec8:
    iVar11 = *(int *)PTR_DAT_81002054;
    goto LAB_81001f18;
  }
LAB_81001d04:
  if (*(int *)(puVar9 + 0x830) == 0) {
LAB_81001574:
    iVar11 = DAT_81002044;
  }
  else {
    iVar11 = FUN_8100e380(auStack_930,PTR_DAT_81002068,0x7b0);
    if (iVar11 != 0) goto LAB_81001574;
    uVar25 = FUN_81000718(auStack_930);
    uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) goto LAB_81001574;
    if (local_964 == 3) {
      uVar25 = FUN_810000dc();
      if ((int)uVar25 == 0x3f) {
        iVar11 = FUN_81009ab8(PTR_DAT_81002068,(int)((ulonglong)uVar25 >> 0x20),uVar14,uVar15);
        goto LAB_81001efc;
      }
LAB_81001528:
      iVar11 = DAT_81002074;
    }
    else {
      if (local_964 == 4) {
LAB_81001eb4:
        iVar11 = FUN_81009cdc(PTR_DAT_81002068,uVar17,uVar14,uVar15);
      }
      else {
        if (local_964 == 5) goto LAB_81001ec8;
        if (local_964 < 6) {
LAB_81001d58:
          iVar11 = 0;
          goto LAB_81001f18;
        }
        if ((local_964 < 0xe) && ((-0x3a41 >> (local_964 & 0xff) & 1U) == 0)) {
          iVar11 = FUN_810000dc();
          if (iVar11 != 0x3f) goto LAB_81001528;
        }
LAB_81001eec:
        iVar11 = FUN_8100622c(PTR_DAT_81002064,PTR_DAT_81002068,&local_970);
      }
LAB_81001efc:
    }
  }
LAB_81001f18:
  uVar10 = local_94c;
  uVar18 = local_950;
  uVar23 = local_964;
  local_938 = iVar11;
  if (((local_94c < uVar21 || uVar21 - local_94c < (uint)(local_950 <= uVar20)) ||
      (local_94c != *(uint *)(PTR_DAT_81001ff4 + 4) || local_950 != *(uint *)PTR_DAT_81001ff4)) ||
     ((local_940 != *(int *)PTR_DAT_81001ff8 || (local_93c != *(int *)PTR_DAT_81001ffc)))) {
LAB_81001fd0:
    if (uVar23 != 6 || iVar11 != 0) goto LAB_81001fdc;
    FUN_81000ee8(auStack_930,0x18,0);
  }
  else {
    if (local_964 == 0xb) {
      thunk_FUN_8100e390(auStack_1120,auStack_930,0x7b0);
      puVar2 = PTR_DAT_8100200c;
      *(uint *)PTR_DAT_8100200c = uVar18;
      *(uint *)(puVar2 + 4) = uVar10;
      *(int *)(puVar2 + 8) = iVar11;
      thunk_FUN_8100e390(puVar2 + 0x10,auStack_1120,0x7b0);
    }
    else if (local_964 != 0x12 && local_964 != 5) {
      thunk_FUN_8100e3a0(PTR_DAT_8100200c,0,0x7c0);
      goto LAB_81001fd0;
    }
LAB_81001fdc:
    local_1298 = 0;
  }
  puVar2 = PTR_DAT_81002068;
  local_958 = *(int *)PTR_DAT_81002024;
  local_954 = *(int *)(PTR_DAT_81002024 + 4);
  local_100 = *(undefined4 *)PTR_DAT_81002028;
  uStack_fc = *(undefined4 *)(PTR_DAT_81002028 + 4);
  local_f8 = FUN_8100e340();
  local_f4[3] = 0;
  local_f4[2] = 0;
  local_f4[1] = 0;
  local_f4[0] = 0;
  FUN_8100e210(local_f4,local_f4 + 1);
  if (local_f4[0] != 0) {
    local_38 = 1;
  }
  FUN_810002f8(PTR_s_LUMAXMB01_8100203c,local_f4 + 2,local_f4 + 3);
  thunk_FUN_8100e390(auStack_180,puVar2 + 0x7c0,0x80);
  if ((local_964 == 1) && (*(int *)(puVar2 + 0x830) != 0)) {
    thunk_FUN_8100e390(auStack_930,puVar2,0x7b0);
  }
  local_934 = FUN_810000dc();
  uVar25 = FUN_8100e350();
  local_968 = 0x948;
  local_970 = DAT_8100202c;
  local_96c = 4;
  local_948 = uVar25;
  local_30 = FUN_81000000(&local_970,0x940);
  FUN_810008a4(local_11a0,0x20,DAT_81002030,local_940,local_93c);
  iVar13 = FUN_8100e360(local_11a0);
  iVar11 = iVar13;
  if (-1 < iVar13) {
    iVar11 = FUN_8100e460(iVar13,&local_970,0x948,0,0);
    FUN_8100e300(iVar13);
  }
  if (local_1298 != 0) {
    FUN_81000ee8(auStack_930,0x19,iVar11);
  }
LAB_81002224:
  if (*(int *)(puVar8 + 0x8d0) != 0) {
    FUN_81000ee8(PTR_DAT_81002068,0x1a,0);
  }
  uVar25 = FUN_8100e350();
  uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar14 = FUN_8100a064(PTR_DAT_81002068,uVar14,(int)uVar25,uVar14);
  puVar2 = PTR_DAT_81002068;
  if (*(int *)(puVar8 + 0x8d0) != 0) {
    FUN_81000ee8(PTR_DAT_81002068,0x1b,uVar14);
  }
  puVar3 = PTR_DAT_81002050;
  uVar25 = FUN_8100e350();
  uVar20 = (uint)((ulonglong)uVar25 >> 0x20);
  uVar23 = (uint)uVar25;
  uVar14 = FUN_8100e220();
  puVar7 = DAT_8100205c;
  uVar21 = *(uint *)puVar3;
  if ((uVar21 & 0xfffffffb) != 0) {
    uVar18 = *DAT_8100205c;
    lVar27 = CONCAT44(uVar18,uVar14);
    lVar28 = CONCAT44(uVar18,uVar14);
    if (uVar21 != 5 &&
        (DAT_8100205c[1] < uVar20 || uVar20 - DAT_8100205c[1] < (uint)(uVar18 <= uVar23))) {
      *(undefined4 *)PTR_DAT_81002054 = DAT_81002034;
LAB_81002310:
      *(undefined4 *)puVar3 = 5;
      lVar27 = lVar28;
      goto LAB_81002644;
    }
    if (uVar21 != 1) {
      if (uVar21 == 2) goto LAB_81002330;
LAB_81002388:
      if (*(int *)puVar3 != 7) goto LAB_81002644;
      thunk_FUN_8100e3a0(&local_1220,0,0x68);
      local_1270 = 0;
      local_126c = 0;
      local_1268 = 0;
      local_1264 = 0;
      lVar28 = FUN_810002f8(PTR_s_LUMAXMB01_8100203c,&local_1270,&local_126c);
      if ((((int)lVar28 == 0) &&
          (lVar28 = (ulonglong)*(uint *)(puVar2 + 0x48) << 0x20,
          *(uint *)(puVar2 + 0x48) == local_1270)) &&
         (lVar28 = (ulonglong)*(uint *)(puVar2 + 0x28) << 0x20,
         *(int *)(puVar2 + 0x2c) == 0 && local_126c == *(uint *)(puVar2 + 0x28))) {
        lVar28 = FUN_8100e210(&local_1268,&local_1264);
        if ((((int)lVar28 != 0) ||
            (lVar28 = (ulonglong)*(uint *)(puVar2 + 0x44) << 0x20,
            *(uint *)(puVar2 + 0x44) != local_1268)) ||
           (lVar28 = (ulonglong)*(uint *)(puVar2 + 0x20) << 0x20,
           *(int *)(puVar2 + 0x24) != 0 || local_1264 != *(uint *)(puVar2 + 0x20)))
        goto LAB_810024cc;
        lVar28 = FUN_8100e1e0(*(undefined4 *)(puVar2 + 0x48),&local_1220);
        if ((int)lVar28 < 0) {
          iVar11 = DAT_81002074;
          goto LAB_81002630;
        }
        thunk_FUN_8100e390(PTR_DAT_81002040,&local_1220,0x68);
        uVar21 = *(uint *)(puVar2 + 0x40);
        iVar11 = *(int *)(puVar2 + 0x48);
        iVar13 = *(int *)(puVar2 + 0x28);
        uVar26 = FUN_8100e350();
        if ((uVar21 == local_11f8) && (local_11d4 == DAT_81002044)) {
          thunk_FUN_8100e390(local_11a0,&local_1220,0x68);
          local_1154 = 0;
          local_1178 = iVar11;
          lVar28 = FUN_81000598(local_11a0,uVar21,iVar11,iVar13,uVar26);
          lVar27 = lVar28;
          if ((int)lVar28 == 0) goto LAB_81002644;
          goto LAB_810024cc;
        }
        lVar28 = FUN_81000598(&local_1220,uVar21,iVar11,iVar13,uVar26);
        puVar2 = PTR_DAT_81002048;
        lVar27 = CONCAT44(local_11e8,local_11ec);
        if ((int)lVar28 != 0) goto LAB_810024cc;
        uVar18 = *(uint *)(PTR_DAT_81002048 + 0x18);
        uVar21 = *(uint *)(PTR_DAT_81002048 + 0x1c);
        if (uVar18 == 0 && uVar21 == 0) {
          *(int *)PTR_DAT_81002048 = iVar11;
          *(int *)(puVar2 + 4) = iVar13;
          *(int *)(puVar2 + 8) = local_11ec;
          *(int *)(puVar2 + 0xc) = local_11e8;
          *(ulonglong *)(puVar2 + 0x10) = CONCAT44(iStack_120c,local_1210);
          *(uint *)(puVar2 + 0x18) = local_1208;
          *(uint *)(puVar2 + 0x1c) = local_1204;
          goto LAB_81002644;
        }
        lVar28 = CONCAT44(uVar21,*(int *)PTR_DAT_81002048);
        if (((iVar11 != *(int *)PTR_DAT_81002048) ||
            (lVar28 = CONCAT44(uVar21,*(int *)(PTR_DAT_81002048 + 4)),
            iVar13 != *(int *)(PTR_DAT_81002048 + 4))) ||
           (lVar28 = CONCAT44(uVar21,*(int *)(PTR_DAT_81002048 + 0x14)),
           *(int *)(PTR_DAT_81002048 + 0x14) != iStack_120c ||
           *(int *)(PTR_DAT_81002048 + 0x10) != local_1210)) goto LAB_810024cc;
        lVar27 = CONCAT44(uVar21 - (local_1204 + (local_1208 > uVar18)),local_1204);
        if (uVar21 <= local_1204 && (uint)(local_1208 <= uVar18) <= uVar21 - local_1204) {
          iVar11 = *(int *)(PTR_DAT_81002048 + 0xc);
          lVar27 = CONCAT44(iVar11,local_1204);
          if (local_11e8 == iVar11) goto LAB_81002644;
          uVar21 = local_11e8 - iVar11;
          lVar28 = CONCAT44(uVar21,local_1204);
          lVar27 = CONCAT44(uVar21,local_1204);
          if ((0x78 < uVar21) || (lVar27 = CONCAT44(uVar21,local_1204), local_11ec == 0))
          goto LAB_81002644;
          *(int *)(PTR_DAT_81002048 + 0x10) = local_1210;
          puVar3 = PTR_DAT_81002054;
          *(int *)(puVar2 + 0x14) = iStack_120c;
          *(int *)(puVar2 + 8) = local_11ec;
          *(int *)(puVar2 + 0xc) = local_11e8;
          *(uint *)(puVar2 + 0x18) = local_1208;
          *(uint *)(puVar2 + 0x1c) = local_1204;
          puVar2 = PTR_DAT_8100204c;
          if (*(int *)puVar3 == 0) {
            if ((*(int *)(PTR_DAT_81002068 + 0x838) == 0) ||
               (*(int *)(PTR_DAT_81002068 + 0x808) != 3)) {
              *(undefined4 *)PTR_DAT_8100204c = 0;
LAB_810028c8:
              lVar28 = FUN_8100b4dc();
              iVar11 = DAT_81002078;
              if ((int)lVar28 != 0) {
                iVar11 = DAT_81002074;
              }
              *(int *)puVar3 = iVar11;
            }
            else {
              lVar28 = FUN_810000a8();
              if ((int)lVar28 != 0) {
                uVar14 = 1;
                goto LAB_81002620;
              }
              iVar11 = *(int *)puVar3;
              *(undefined4 *)puVar2 = 0;
              if (iVar11 == 0) goto LAB_810028c8;
            }
          }
          else {
            uVar14 = 0;
LAB_81002620:
            *(undefined4 *)puVar2 = uVar14;
          }
          uVar14 = 4;
          goto LAB_81002640;
        }
      }
      else {
LAB_810024cc:
        iVar11 = DAT_81002044;
LAB_81002630:
        *(int *)PTR_DAT_81002054 = iVar11;
        uVar14 = 5;
LAB_81002640:
        *(undefined4 *)PTR_DAT_81002050 = uVar14;
        lVar27 = lVar28;
      }
LAB_81002644:
      if (*(int *)PTR_DAT_81002050 - 5U < 2) goto LAB_81002658;
      goto LAB_81002744;
    }
    iVar11 = FUN_810000a8();
    if (iVar11 == 0) goto LAB_81002748;
    lVar28 = FUN_81009870(PTR_DAT_81002068,PTR_DAT_81002068,uVar23,uVar20);
    uVar18 = (uint)((ulonglong)lVar28 >> 0x20);
    if ((int)lVar28 != 0) {
      *(int *)PTR_DAT_81002054 = (int)lVar28;
      goto LAB_81002310;
    }
    *(undefined4 *)puVar3 = 2;
LAB_81002330:
    lVar27 = FUN_81009ab8(PTR_DAT_81002068,uVar18,uVar23,uVar20);
    iVar11 = (int)lVar27;
    if (iVar11 == 0) {
      *(undefined4 *)puVar3 = 6;
      lVar28 = FUN_8100e350();
      lVar27 = lVar28 + (ulonglong)DAT_81002058;
      *(ulonglong *)puVar7 = lVar28 + (ulonglong)DAT_81002058;
      goto LAB_81002388;
    }
    if (iVar11 == DAT_81002038) goto LAB_81002388;
    *(int *)PTR_DAT_81002054 = iVar11;
    *(undefined4 *)puVar3 = 5;
LAB_81002658:
    puVar2 = PTR_DAT_81002068;
    if (*(int *)(PTR_DAT_81002068 + 0x830) == 0) {
LAB_81002694:
      *(undefined4 *)PTR_DAT_81002050 = 4;
    }
    else {
      lVar27 = *(longlong *)(PTR_DAT_81002068 + 0x818);
      if (((*(int *)(PTR_DAT_81002068 + 0x810) == 0 &&
           (int)*(longlong *)(PTR_DAT_81002068 + 0x818) == 0) &&
           (*(int *)(PTR_DAT_81002068 + 0x814) == 0 && *(int *)(PTR_DAT_81002068 + 0x81c) == 0)) &&
         (*(int *)(PTR_DAT_81002068 + 0x804) == 0)) goto LAB_81002694;
      lVar27 = FUN_81009cdc(PTR_DAT_81002068,*(int *)(PTR_DAT_81002068 + 0x81c),uVar23,uVar20);
      puVar5 = PTR_DAT_81002054;
      puVar3 = PTR_DAT_81002050;
      if (((int)lVar27 == 0) && (*(int *)(puVar2 + 0x838) != 0)) {
        if ((*(int *)PTR_DAT_81002050 == 6) &&
           ((*(int *)PTR_DAT_81002054 == 0 && (*(int *)(puVar2 + 0x808) == 3)))) {
          iVar11 = FUN_810000a8();
          if (iVar11 != 0) {
            *(undefined4 *)puVar3 = 7;
            lVar28 = FUN_8100e350();
            lVar27 = lVar28 + (ulonglong)DAT_81002058;
            *(ulonglong *)DAT_8100205c = lVar28 + (ulonglong)DAT_81002058;
            goto LAB_81002744;
          }
          lVar27 = FUN_8100b4dc();
          iVar11 = DAT_81002078;
          if ((int)lVar27 != 0) {
            iVar11 = DAT_81002074;
          }
          *(int *)puVar5 = iVar11;
        }
        *(undefined4 *)puVar3 = 4;
      }
    }
LAB_81002744:
    FUN_81001018((int)lVar27,(int)((ulonglong)lVar27 >> 0x20));
  }
LAB_81002748:
  puVar2 = PTR_DAT_81002068;
  if ((*(int *)(puVar8 + 0x8d0) == 0) ||
     (uVar21 = local_1288 + (uint)(uVar23 < local_128c),
     uVar20 == uVar21 && (uint)(DAT_81002060 <= uVar23 - local_128c) <= uVar20 - uVar21))
  goto LAB_8100287c;
  thunk_FUN_8100e3a0(local_11a0,0,0x50);
  FUN_81000ee8(puVar2,0x1c,0);
  iVar11 = FUN_81000054(uVar23,uVar20);
  if ((iVar11 == 0) ||
     ((((*(int *)(puVar8 + 0xc10) != 0 || *(int *)(puVar8 + 0xc14) != 0) ||
       *(int *)(puVar8 + 0x8d8) != 0) || (*(uint *)(puVar8 + 0xa14) & 2) != 0) ||
      *(int *)(puVar8 + 0xc1c) != 0)) {
LAB_810027ac:
    FUN_81007c3c();
  }
  else {
    iVar11 = FUN_81004e00(PTR_DAT_81002064,local_11a0);
    if (iVar11 != 0 || local_1154 != 0) goto LAB_810027ac;
    if ((((*(int *)(PTR_DAT_8100206c + -8) == 0 && *(int *)(PTR_DAT_8100206c + -4) == 0) ||
         (*(int *)(PTR_DAT_8100206c + -4) != 0 || *(int *)(PTR_DAT_8100206c + -8) != local_1174)) ||
        (*(int *)(puVar2 + 0x838) == 0)) || (*(int *)(puVar2 + 0x808) != 3)) goto LAB_810027ac;
    FUN_81007e1c(puVar2,local_11a0);
  }
  FUN_81000ee8(PTR_DAT_81002068,0x1d,local_117c);
  FUN_81000ee8(PTR_DAT_81002068,0x1e,0);
  FUN_8100e350();
  FUN_81000a90();
  FUN_81000ee8(PTR_DAT_81002068,0x1f,0);
  uVar1 = uVar25;
LAB_8100287c:
  uVar23 = 0;
  if (*(int *)(puVar2 + 0x838) != 0) {
    if ((*(int *)(puVar2 + 0x808) == 3) &&
       (*(int *)(PTR_DAT_8100206c + -8) != 0 || *(int *)(PTR_DAT_8100206c + -4) != 0)) {
      uVar23 = (uint)(*(int *)(puVar8 + 0xc10) == 0);
    }
    else {
      uVar23 = 0;
    }
  }
  DataMemoryBarrier(0xb);
  *(uint *)PTR_DAT_81002070 = uVar23;
  goto LAB_810011c8;
}



// ---- FUN_81002b40 @ 81002b40 ----

uint FUN_81002b40(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar2 = param_1 + param_2;
  uVar4 = 0xffffffff;
  if (param_1 == pbVar2) {
    return 0;
  }
  do {
    pbVar1 = param_1 + 1;
    uVar4 = uVar4 ^ *param_1;
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & DAT_81002b90 ^ uVar4 >> 1;
    } while (iVar3 != 0);
    param_1 = pbVar1;
  } while (pbVar1 != pbVar2);
  return ~uVar4;
}



// ---- FUN_81002b94 @ 81002b94 ----

bool FUN_81002b94(int *param_1)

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



// ---- FUN_81002c58 @ 81002c58 ----

bool FUN_81002c58(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    bVar1 = false;
    if ((*(int *)(param_1 + 0x38) == DAT_81002c98) &&
       (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x38))) {
      bVar1 = *(int *)(param_1 + 0x48) == *(int *)(param_1 + 0x44);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ---- FUN_81002cfc @ 81002cfc ----

void FUN_81002cfc(int param_1)

{
  thunk_FUN_8100e3a0(param_1 + 0x950,0,0x10);
  thunk_FUN_8100e3a0(param_1 + 0x940,0,0x10);
  thunk_FUN_8100e3a0(param_1 + 0x910,0,0x30);
  return;
}



// ---- FUN_81002d38 @ 81002d38 ----

bool FUN_81002d38(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_81002c58(param_2);
  if (iVar1 == 0) {
LAB_81002d54:
    thunk_FUN_8100e3a0(param_1,0,0x10);
    return false;
  }
  uVar5 = *param_1;
  uVar4 = param_1[1];
  uVar2 = *(uint *)(param_2 + 0x18);
  uVar3 = *(uint *)(param_2 + 0x1c);
  if (uVar5 != 0 || uVar4 != 0) {
    if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)(uVar2 <= uVar5)) goto LAB_81002d54;
    uVar4 = uVar4 + CARRY4(uVar5,DAT_81002dcc);
    if (uVar3 <= uVar4 && (uint)(uVar5 + DAT_81002dcc <= uVar2) <= uVar3 - uVar4) goto LAB_81002db8;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  if (param_1[2] < 3) {
    param_1[2] = param_1[2] + 1;
  }
LAB_81002db8:
  return 2 < param_1[2];
}



// ---- FUN_81002dd0 @ 81002dd0 ----

bool FUN_81002dd0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 undefined1 param_13)

{
  bool bVar1;
  int iVar2;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined1 uStack00000060;
  
  if ((((((param_2 == in_stack_00000034 && param_1 == in_stack_00000030) &&
         (param_4 == in_stack_0000003c && param_3 == in_stack_00000038)) &&
        (param_6 == in_stack_00000044 && param_5 == in_stack_00000040)) &&
       ((param_7 == in_stack_00000048 && (param_8 == in_stack_0000004c)))) &&
      ((param_9 == in_stack_00000050 &&
       ((param_10 == in_stack_00000054 && (param_11 == in_stack_00000058)))))) &&
     (param_12 == in_stack_0000005c)) {
    iVar2 = thunk_FUN_8100e380(&param_13,&uStack00000060,10);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ---- FUN_81002ebc @ 81002ebc ----

undefined4 FUN_81002ebc(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2[0x12] == 0) {
    return 0xffffffff;
  }
  iVar1 = thunk_FUN_8100e380(param_2 + 0x16,DAT_81003100,10);
  if (iVar1 == 0) {
    if (*param_2 != 0 || param_2[1] != 0) {
      if (param_2[2] != 0 || param_2[3] != 0) {
        if (((((param_2[4] != 0 || param_2[5] != 0) && (iVar1 = param_2[6], iVar1 != 0)) &&
             (iVar3 = param_2[7], iVar3 != 0)) &&
            ((param_2[8] != 0 && (iVar7 = param_2[9], iVar7 != 0)))) &&
           ((param_2[10] != 0 &&
            (iVar3 != iVar7 && (iVar1 != iVar7 && (param_2[0xb] != 0 && iVar1 != iVar3)))))) {
          if (param_2[0x11] == 0) {
            return 0;
          }
          uVar4 = param_2[0xe];
          uVar5 = param_2[0xf];
          if (uVar4 == 0 && uVar5 == 0) {
            return 0;
          }
          uVar6 = param_2[0xc];
          uVar2 = param_2[0xd];
          if (uVar2 <= uVar5 && (uint)(uVar4 <= uVar6) <= uVar2 - uVar5) {
            return 0;
          }
          if ((uint)(uVar6 - uVar4 <= DAT_81003104) <= -(uVar2 - (uVar5 + (uVar6 < uVar4)))) {
            return 0;
          }
          if (((param_2[0x15] != 0) && (param_2[0x14] != 0)) && (iVar3 == param_2[0x10])) {
            if (param_1[9] == 0) {
              if (param_2[0x13] == 0) {
                return 0;
              }
              iVar1 = param_2[1];
              iVar3 = param_2[2];
              iVar7 = param_2[3];
              *param_1 = *param_2;
              param_1[1] = iVar1;
              param_1[2] = iVar3;
              param_1[3] = iVar7;
              iVar1 = param_2[5];
              iVar3 = param_2[6];
              iVar7 = param_2[7];
              param_1[4] = param_2[4];
              param_1[5] = iVar1;
              param_1[6] = iVar3;
              param_1[7] = iVar7;
              iVar1 = param_2[9];
              iVar3 = param_2[10];
              iVar7 = param_2[0xb];
              param_1[8] = param_2[8];
              param_1[9] = iVar1;
              param_1[10] = iVar3;
              param_1[0xb] = iVar7;
            }
            else {
              if (param_2[1] != param_1[1] || *param_2 != *param_1) {
                return 0xffffffff;
              }
              if (param_2[3] != param_1[3] || param_2[2] != param_1[2]) {
                return 0xffffffff;
              }
              if (param_2[5] != param_1[5] || param_2[4] != param_1[4]) {
                return 0xffffffff;
              }
              if (iVar1 != param_1[6]) {
                return 0xffffffff;
              }
              if (iVar3 != param_1[7]) {
                return 0xffffffff;
              }
              if (iVar7 != param_1[9] || param_1[8] != param_2[8]) {
                return 0xffffffff;
              }
              if (param_2[10] != param_1[10]) {
                return 0xffffffff;
              }
              if (param_2[0xb] != param_1[0xb]) {
                return 0xffffffff;
              }
            }
            return 1;
          }
        }
      }
    }
  }
  return 0xffffffff;
}



// ---- FUN_81003108 @ 81003108 ----

bool FUN_81003108(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  pbVar2 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    uVar4 = *pbVar2 - 0x41;
    uVar3 = *pbVar2 - 0x30;
    bVar6 = 0x18 < uVar4;
    bVar5 = uVar4 == 0x19;
    if (0x19 < uVar4) {
      bVar6 = 8 < uVar3;
      bVar5 = uVar3 == 9;
    }
    if (bVar6 && !bVar5) break;
    if ((byte *)(param_1 + 8) == pbVar2) {
      if (*(char *)(param_1 + 9) == '\0') {
        iVar1 = thunk_FUN_8100e380(param_1,DAT_81003160,4);
        return iVar1 != 0;
      }
      return false;
    }
  }
  return false;
}



// ---- FUN_81003164 @ 81003164 ----

undefined4 FUN_81003164(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *DAT_810032a8;
  uStack_24 = DAT_810032a8[1];
  uStack_20 = DAT_810032a8[2];
  uStack_1c = DAT_810032a8[3];
  iVar1 = FUN_8100e1f0(param_2,5,param_3);
  if ((((((-1 < iVar1) && (*param_3 == DAT_810032ac)) && (param_3[1] == 1)) &&
       (((param_3[2] == 0x80 && (param_3[3] == 5)) &&
        ((param_3[5] == *(int *)(param_1 + 0x1c) && param_3[4] == *(int *)(param_1 + 0x18) &&
         ((param_3[8] == *(int *)(param_1 + 0x40) && (param_3[8] == param_3[9])))))))) &&
      (param_3[10] == param_2)) &&
     (((param_3[0xb] == 0x168 && (param_3[0xc] == 0)) &&
      (iVar1 = thunk_FUN_8100e380(param_3 + 0x16,&local_28,0x10), iVar1 == 0)))) {
    uVar6 = param_3[6];
    iVar1 = param_3[7];
    uVar7 = FUN_8100e350();
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uint)uVar7;
    uVar4 = iVar1 - (uint)(uVar6 == 0);
    if ((uVar4 <= uVar3 && (uint)(uVar2 <= uVar6 - 1) <= uVar4 - uVar3) &&
       (-(uVar3 - (iVar1 + (uint)(uVar2 < uVar6))) < (uint)(uVar2 - uVar6 <= DAT_810032b0))) {
      piVar5 = param_3 + 0x19;
      while (piVar5 = piVar5 + 1, *piVar5 == 0) {
        if (piVar5 == param_3 + 0x1f) {
          return 0;
        }
      }
    }
  }
  return DAT_810032b4;
}



// ---- FUN_810032b8 @ 810032b8 ----

void FUN_810032b8(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  thunk_FUN_8100e3a0(param_1 + 0x40);
  return;
}



// ---- FUN_810032dc @ 810032dc ----

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_810032dc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint local_44;
  uint uStack_40;
  uint local_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1[0x2b] == 0) {
    return 0xffffffff;
  }
  uVar1 = *param_1;
  uVar5 = param_1[1];
  uVar9 = param_1[2];
  uVar14 = param_1[3];
  uVar2 = param_1[4];
  uVar6 = param_1[5];
  uVar10 = param_1[6];
  uVar15 = param_1[7];
  uVar3 = param_1[8];
  uVar7 = param_1[9];
  uVar11 = param_1[10];
  uVar16 = param_1[0xb];
  local_78 = param_1[0xc];
  uStack_74 = param_1[0xd];
  uStack_70 = param_1[0xe];
  uStack_6c = param_1[0xf];
  uVar17 = *param_2;
  uVar8 = param_2[1];
  if ((((uVar8 <= param_1[0x21] && (uint)(param_1[0x20] <= uVar17) <= uVar8 - param_1[0x21]) ||
       (param_2[5] != uVar5 || param_2[4] != uVar1)) ||
      (param_2[7] != uVar14 || param_2[6] != uVar9)) ||
     ((param_2[9] != uVar6 || param_2[8] != uVar2 || (param_2[10] != uVar10)))) goto LAB_81003350;
  uVar12 = param_2[0x12];
  param_1[0x20] = uVar17;
  param_1[0x21] = uVar8;
  uVar13 = 0;
  if (uVar12 != 0) {
    uVar13 = param_2[2];
    uVar12 = param_2[3];
    if ((uVar13 != 0 || uVar12 != 0) &&
       (uVar12 < uVar8 || uVar8 - uVar12 < (uint)(uVar13 <= uVar17))) {
      uVar8 = (uVar8 - uVar12) - (uint)(uVar17 < uVar13);
      bVar19 = uVar17 - uVar13 <= DAT_81003588;
      uVar17 = -(uint)!bVar19 - uVar8;
      if (-uVar8 < (uint)bVar19) {
        uVar8 = param_1[0x22];
        uVar18 = param_1[0x23];
        uVar17 = (uVar18 - uVar12) - (uint)(uVar13 > uVar8);
        if (uVar18 <= uVar12 && (uint)(uVar13 <= uVar8) <= uVar18 - uVar12) {
          uVar17 = param_2[0xc];
          param_1[0x22] = uVar13;
          param_1[0x23] = uVar12;
          if (uVar17 == 0) {
            FUN_810032b8(param_1);
LAB_810033f6:
            if (param_2[0x16] == 0) {
              return 0;
            }
            if (param_1[0x28] == 0 && param_1[0x29] == 0) {
              uVar17 = param_2[1];
              param_1[0x28] = *param_2;
              param_1[0x29] = uVar17;
              return 0;
            }
            return 0;
          }
          if ((param_2[0x13] != 0) && (param_2[0xb] == uVar3)) {
            uVar20 = thunk_FUN_8100e380(param_2 + 0xf,&local_78,10);
            uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
            if (((int)uVar20 == 0) &&
               ((uVar12 = param_2[0xc], uVar12 != uVar10 && (uVar12 != uVar15)))) {
              if ((param_2[0x14] == 0) || (uVar18 = param_2[0xd], uVar18 == 0)) {
                FUN_810032b8(param_1);
                if (param_2[0xc] != uVar7) {
                  return 0;
                }
                goto LAB_810033f6;
              }
              if ((uVar12 == uVar7) && (uVar18 == uVar11)) {
                FUN_810032b8(param_1);
                param_1[0x28] = 0;
                param_1[0x29] = 0;
                return 1;
              }
              uVar13 = param_2[0x15];
              uVar17 = uVar7;
              if ((uVar13 == 0) || (uVar16 == 0xffffffff)) goto LAB_81003392;
              if (uVar12 == uVar7) {
                if ((param_2[0x17] == 0) || (uVar16 != param_2[0x18])) goto LAB_81003350;
              }
              else {
                uVar13 = param_2[0xe];
                if (uVar7 != uVar13) goto LAB_81003350;
                uVar17 = 0;
                if (param_2[0x16] == 0) goto LAB_81003392;
              }
              uVar7 = param_1[0x28];
              uVar17 = param_1[0x29];
              if (uVar7 == 0 && uVar17 == 0) {
                uVar7 = *param_2;
                uVar17 = param_2[1];
                param_1[0x28] = uVar7;
                param_1[0x29] = uVar17;
              }
              if (-((param_2[1] - uVar17) - (uint)(*param_2 < uVar7)) <
                  (uint)(*param_2 - uVar7 <= DAT_8100358c)) {
                uVar16 = uVar16 + 1;
                local_38 = local_78;
                uStack_34 = uStack_74;
                uStack_30 = uStack_70;
                uStack_2c = uStack_6c;
                local_68 = uVar1;
                uStack_64 = uVar5;
                uStack_60 = uVar9;
                uStack_5c = uVar14;
                local_58 = uVar2;
                uStack_54 = uVar6;
                uStack_50 = uVar10;
                uStack_4c = uVar15;
                local_48 = uVar3;
                if (((param_1[0x2c] == 0) ||
                    (local_44 = uVar12, uStack_40 = uVar18, local_3c = uVar16,
                    iVar4 = FUN_81002dd0(uVar1,uVar5,uVar9,uVar14,uVar2,uVar6,uVar10,uVar15,uVar3,
                                         uVar12,uVar18,uVar16,local_78,uStack_74,uStack_70,uStack_6c
                                         ,param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],
                                         param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],
                                         param_1[0x18],param_1[0x19],param_1[0x1a],param_1[0x1b],
                                         param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f]),
                    iVar4 == 0)) ||
                   ((uint)(*param_2 - param_1[0x26] <= DAT_81003588) <=
                    -((param_2[1] - param_1[0x27]) - (uint)(*param_2 < param_1[0x26])))) {
                  param_1[0x10] = local_68;
                  param_1[0x11] = uStack_64;
                  param_1[0x12] = uStack_60;
                  param_1[0x13] = uStack_5c;
                  param_1[0x14] = local_58;
                  param_1[0x15] = uStack_54;
                  param_1[0x16] = uStack_50;
                  param_1[0x17] = uStack_4c;
                  param_1[0x18] = local_48;
                  param_1[0x19] = uVar12;
                  param_1[0x1a] = uVar18;
                  param_1[0x1b] = uVar16;
                  param_1[0x1c] = local_38;
                  param_1[0x1d] = uStack_34;
                  param_1[0x1e] = uStack_30;
                  param_1[0x1f] = uStack_2c;
                  uVar17 = param_2[1];
                  param_1[0x24] = *param_2;
                  param_1[0x25] = uVar17;
                  param_1[0x2a] = 0;
                  param_1[0x2c] = 1;
                }
                uVar17 = param_1[0x2a];
                uVar2 = *param_2;
                uVar1 = param_2[1];
                param_1[0x26] = uVar2;
                param_1[0x27] = uVar1;
                param_1[0x2a] = uVar17 + 1;
                if ((uVar17 + 1 < 3) ||
                   (-((uVar1 - param_1[0x25]) - (uint)(uVar2 < param_1[0x24])) <
                    (uint)(uVar2 - param_1[0x24] <= DAT_81003590))) {
                  return 2;
                }
                return 3;
              }
            }
          }
LAB_81003350:
          FUN_810032b8(param_1);
          return 0xffffffff;
        }
      }
    }
  }
LAB_81003392:
  FUN_810032b8(param_1,uVar8,uVar13,uVar17);
  return 0;
}



// ---- FUN_81003594 @ 81003594 ----

/* WARNING: Type propagation algorithm not settling */

int FUN_81003594(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_80;
  undefined1 auStack_7c [32];
  undefined4 local_5c [14];
  
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x974) = 0;
  *(undefined4 *)(param_1 + 0x970) = 0;
  uVar9 = FUN_8100e350();
  *(undefined8 *)(param_1 + 0x978) = uVar9;
  thunk_FUN_8100e3a0(local_5c,0);
  uVar1 = FUN_8100e4a0(local_5c,0xd);
  if (0xc < uVar1) {
    return DAT_81003838;
  }
  puVar7 = local_5c;
  bVar8 = false;
  iVar6 = 0;
  *param_4 = 0;
  *param_3 = 0;
  for (; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    iVar3 = FUN_8100e470(*puVar7);
    thunk_FUN_8100e3a0(auStack_7c,0,0x20);
    if (iVar3 < 1) {
      return DAT_81003838;
    }
    iVar2 = FUN_8100e490(iVar3,auStack_7c);
    if (iVar2 < 0) {
      return DAT_81003838;
    }
    iVar2 = thunk_FUN_8100e370(auStack_7c,0,0x20);
    if (iVar2 == 0) {
      return DAT_81003838;
    }
    iVar2 = thunk_FUN_8100e3b0(auStack_7c,param_2);
    if (iVar2 == 0) {
      uVar4 = *puVar7;
      iVar6 = iVar6 + 1;
      *param_3 = iVar3;
      *param_4 = uVar4;
    }
    else {
      iVar2 = thunk_FUN_8100e3b0(auStack_7c,DAT_8100383c);
      if (iVar2 == 0) {
        if ((bVar8) || (*(int *)(param_1 + 0x44) != iVar3)) {
          uVar4 = 0xb;
          goto LAB_81003748;
        }
        bVar8 = true;
      }
      else {
        iVar2 = thunk_FUN_8100e3b0(auStack_7c,DAT_81003840);
        if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x8100e1c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar6 = (*(code *)((int)&DAT_8100e1cc + DAT_8100e1cc))(param_1,iVar3,local_5c[uVar5]);
          return iVar6;
        }
        if (*(int *)(param_1 + 0x970) != 0) {
          uVar4 = 0xc;
          goto LAB_81003748;
        }
        uVar4 = *puVar7;
        *(int *)(param_1 + 0x970) = iVar3;
        *(undefined4 *)(param_1 + 0x974) = uVar4;
      }
    }
    puVar7 = puVar7 + 1;
  }
  if (*(int *)(param_1 + 0x4c) == 1) {
    bVar8 = !bVar8;
  }
  if (!bVar8) {
    uVar4 = 0xe;
LAB_81003748:
    *(undefined4 *)(param_1 + 0x980) = uVar4;
    return DAT_81003848;
  }
  local_80 = -1;
  iVar3 = FUN_8100e480(&local_80,param_2);
  if (iVar6 == 0) {
    if (param_5 == 0) {
      bVar8 = iVar3 == DAT_81003844;
      goto LAB_8100382c;
    }
    if (iVar3 < 0) {
      return DAT_81003848;
    }
    if (*(int *)(param_5 + 0x24) != local_80) {
      return DAT_81003848;
    }
    *param_3 = *(int *)(param_5 + 0x24);
    *param_4 = *(undefined4 *)(param_5 + 0x20);
  }
  else if (iVar6 != 1 || iVar3 < 0) {
    return DAT_81003838;
  }
  if (*param_3 != local_80) {
    return DAT_81003838;
  }
  iVar6 = FUN_8100e470(*param_4);
  if (iVar6 != local_80) {
    return DAT_81003838;
  }
  thunk_FUN_8100e3a0(auStack_7c,0,0x20);
  iVar6 = FUN_8100e490(iVar6,auStack_7c);
  if (iVar6 < 0) {
    return DAT_81003838;
  }
  iVar3 = thunk_FUN_8100e3b0(auStack_7c,param_2);
  bVar8 = iVar3 == 0;
LAB_8100382c:
  if (!bVar8) {
    return DAT_81003838;
  }
  return iVar3;
}



// ---- FUN_8100384c @ 8100384c ----

undefined4
FUN_8100384c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_1461;
  undefined1 auStack_1460 [224];
  undefined4 local_1380;
  undefined4 local_137c;
  undefined4 local_1378;
  undefined4 local_1374;
  undefined4 local_1370 [2];
  undefined1 auStack_1368 [1968];
  undefined4 local_bb8;
  undefined4 uStack_bb4;
  undefined4 uStack_bb0;
  undefined4 uStack_bac;
  undefined4 local_ba8;
  undefined4 uStack_ba4;
  undefined4 uStack_ba0;
  undefined4 uStack_b9c;
  undefined4 local_b98;
  undefined4 uStack_b94;
  undefined4 uStack_b90;
  undefined4 uStack_b8c;
  undefined4 local_b88;
  undefined4 uStack_b84;
  undefined4 uStack_b80;
  undefined4 uStack_b7c;
  undefined4 local_b78;
  undefined4 uStack_b74;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  undefined4 local_b68;
  undefined4 uStack_b64;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  undefined4 local_b58;
  undefined4 uStack_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  undefined4 local_b48;
  undefined4 uStack_b44;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined1 auStack_b38 [360];
  undefined1 auStack_9d0 [2480];
  
  thunk_FUN_8100e3a0(&local_1380,0,0x9b0);
  local_1380 = DAT_81003ab4;
  local_1370[0] = *(undefined4 *)(param_1 + 0x8cc);
  local_137c = 0x9b0;
  local_1378 = param_2;
  thunk_FUN_8100e390(auStack_1368,param_1,0x7b0);
  local_bb8 = *(undefined4 *)(param_1 + 0x7b0);
  uStack_bb4 = *(undefined4 *)(param_1 + 0x7b4);
  uStack_bb0 = *(undefined4 *)(param_1 + 0x7b8);
  uStack_bac = *(undefined4 *)(param_1 + 0x7bc);
  local_ba8 = *(undefined4 *)(param_1 + 0x7c0);
  uStack_ba4 = *(undefined4 *)(param_1 + 0x7c4);
  uStack_ba0 = *(undefined4 *)(param_1 + 0x7c8);
  uStack_b9c = *(undefined4 *)(param_1 + 0x7cc);
  local_b98 = *(undefined4 *)(param_1 + 2000);
  uStack_b94 = *(undefined4 *)(param_1 + 0x7d4);
  uStack_b90 = *(undefined4 *)(param_1 + 0x7d8);
  uStack_b8c = *(undefined4 *)(param_1 + 0x7dc);
  local_b88 = *(undefined4 *)(param_1 + 0x7e0);
  uStack_b84 = *(undefined4 *)(param_1 + 0x7e4);
  uStack_b80 = *(undefined4 *)(param_1 + 0x7e8);
  uStack_b7c = *(undefined4 *)(param_1 + 0x7ec);
  uStack_b70 = param_5;
  uStack_b6c = param_6;
  local_b68 = param_7;
  uStack_b64 = param_8;
  uStack_b60 = param_9;
  uStack_b5c = param_10;
  local_b58 = param_11;
  uStack_b54 = param_12;
  uStack_b50 = param_13;
  uStack_b4c = param_14;
  local_b48 = param_15;
  uStack_b44 = param_16;
  uStack_b40 = param_17;
  uStack_b3c = param_18;
  local_b78 = param_3;
  uStack_b74 = param_4;
  thunk_FUN_8100e390(auStack_b38,param_19,0x168);
  local_1374 = FUN_81002b40(local_1370,0x9a0);
  FUN_810008a4(auStack_1460,0xe0,DAT_81003ab8,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_14,param_2);
  iVar1 = FUN_81008674(auStack_1460,0xe0,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34));
  if ((iVar1 == 0) && (iVar1 = FUN_8100e400(auStack_1460,0xa02,0x1b6), -1 < iVar1)) {
    iVar2 = FUN_8100e2f0(iVar1,&local_1380,0x9b0);
    if (iVar2 == 0x9b0) {
      uVar4 = FUN_8100e2e0(iVar1,0);
    }
    else {
      uVar4 = 0xffffffff;
    }
    uVar3 = FUN_8100e2c0(iVar1);
    if ((iVar2 == 0x9b0 && -1 < (int)(uVar4 | uVar3)) &&
       (iVar1 = FUN_8100e400(auStack_1460,1,0), -1 < iVar1)) {
      thunk_FUN_8100e3a0(auStack_9d0,0,0x9b0);
      iVar2 = FUN_8100e2d0(iVar1,auStack_9d0,0x9b0);
      if (iVar2 == 0x9b0) {
        iVar5 = FUN_8100e2d0(iVar1,&uStack_1461,1);
      }
      else {
        iVar5 = -1;
      }
      uVar4 = FUN_8100e2c0(iVar1);
      uVar4 = uVar4 >> 0x1f;
      if (iVar5 != 0) {
        uVar4 = 1;
      }
      if (iVar2 != 0x9b0) {
        uVar4 = 1;
      }
      if ((uVar4 == 0) && (iVar1 = thunk_FUN_8100e380(auStack_9d0,&local_1380,0x9b0), iVar1 == 0)) {
        *(undefined4 *)(param_1 + 0x8dc) = local_1374;
        return 0;
      }
    }
  }
  return DAT_81003abc;
}



// ---- FUN_81003ac0 @ 81003ac0 ----

bool FUN_81003ac0(int param_1,int param_2,int param_3,uint param_4)

{
  if ((((*(int *)(param_1 + 0x34) == 1) && (-1 < *(int *)(param_1 + 0x38))) &&
      (*(int *)(param_1 + 0x3c) == param_2)) && (-1 < *(int *)(param_1 + 0x48))) {
    if (*(int *)(param_1 + 0x4c) != 2) {
      if (*(int *)(param_1 + 0x4c) == 3) {
        param_4 = param_4 & 1;
      }
      else {
        param_4 = 0;
      }
      if (param_4 == 0) {
        return false;
      }
      if ((*(uint *)(param_1 + 0x54) & 0x1f0) != 0x100) {
        return false;
      }
    }
    if ((0 < *(int *)(param_1 + 0x44)) && (-1 < *(int *)(param_1 + 0x50))) {
      return param_3 == 0 || param_3 == *(int *)(param_1 + 0x44);
    }
  }
  return false;
}



// ---- FUN_81003b54 @ 81003b54 ----

int FUN_81003b54(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r2;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  thunk_FUN_8100e3a0(param_2,0,0x168);
  *param_3 = 0;
  iVar14 = DAT_81003de8;
  local_80 = *(undefined4 *)(param_1 + 0x7b0);
  uStack_7c = *(undefined4 *)(param_1 + 0x7b4);
  local_78 = *(undefined4 *)(param_1 + 0x7b8);
  uStack_74 = *(undefined4 *)(param_1 + 0x7bc);
  local_70 = *(undefined4 *)(param_1 + 0x7c0);
  uStack_6c = *(undefined4 *)(param_1 + 0x7c4);
  local_68 = *(undefined4 *)(param_1 + 0x7c8);
  uStack_64 = *(undefined4 *)(param_1 + 0x7cc);
  local_60 = *(undefined4 *)(param_1 + 2000);
  local_5c = *(undefined4 *)(param_1 + 0x7d4);
  uStack_58 = *(undefined4 *)(param_1 + 0x7d8);
  uStack_54 = *(undefined4 *)(param_1 + 0x7dc);
  local_50 = *(undefined4 *)(param_1 + 0x7e0);
  uStack_4c = *(undefined4 *)(param_1 + 0x7e4);
  uStack_48 = *(undefined4 *)(param_1 + 0x7e8);
  uStack_44 = *(undefined4 *)(param_1 + 0x7ec);
  local_88 = 0;
  local_84 = 0;
  iVar6 = FUN_81003594(param_1,&local_50,&local_88,&local_84,0);
  if (iVar6 != 0 && iVar6 != iVar14) {
    return iVar6;
  }
  iVar7 = FUN_81003164(param_1,local_5c,param_2);
  if (iVar7 == 0) {
    iVar7 = FUN_81002c58(param_2);
    uVar11 = local_88;
    if (iVar7 == 0) {
      *(undefined8 *)(param_1 + 0x8a8) = 0;
      *(undefined4 *)(param_1 + 0x8b8) = 0;
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x8a8);
      uVar9 = *(uint *)(param_2 + 0x1c);
      if ((uVar12 == 0 && *(int *)(param_1 + 0x8ac) == 0) ||
         (uVar10 = *(int *)(param_1 + 0x8ac) + (uint)CARRY4(uVar12,DAT_81003dec),
         uVar10 < uVar9 ||
         uVar9 - uVar10 < (uint)(uVar12 + DAT_81003dec <= *(uint *)(param_2 + 0x18)))) {
        *(uint *)(param_1 + 0x8a8) = *(uint *)(param_2 + 0x18);
        *(uint *)(param_1 + 0x8ac) = uVar9;
        *(int *)(param_1 + 0x8b8) = *(int *)(param_1 + 0x8b8) + 1;
      }
    }
    if (iVar6 == iVar14) {
      if ((*(int *)(param_1 + 0x8d4) != 0) || (*(uint *)(param_1 + 0x8b8) < 3)) {
        return DAT_81003df4;
      }
      *param_3 = 1;
    }
    else {
      iVar14 = FUN_81003164(param_1,local_88,param_2 + 0x80);
      if (iVar14 != 0) {
        uVar11 = 0x20;
        goto LAB_81003cac;
      }
      uVar17 = FUN_8100e350();
      uVar5 = local_68;
      uVar4 = local_84;
      uVar10 = *(uint *)(param_2 + 0x1c);
      uVar9 = *(uint *)(param_2 + 0x9c);
      uVar15 = *(uint *)(param_2 + 0xc0);
      uVar12 = *(uint *)(param_2 + 0x98);
      if (uVar10 <= uVar9 &&
          (uint)(*(uint *)(param_2 + 0x98) <= *(uint *)(param_2 + 0x18)) <= uVar10 - uVar9) {
        uVar12 = *(uint *)(param_2 + 0x18);
        uVar9 = uVar10;
      }
      uVar1 = CONCAT44(uStack_7c,local_80);
      uVar2 = CONCAT44(uStack_74,local_78);
      uVar3 = CONCAT44(uStack_6c,local_70);
      uVar10 = *(uint *)(param_2 + 0xc4);
      iVar14 = FUN_81003ac0(param_2 + 0x80,uVar11,0);
      if (iVar14 == 0) {
        uVar16 = 0;
      }
      else if ((*(uint *)(param_2 + 0xd4) & 500) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = extraout_r2;
      }
      uVar13 = *(uint *)(param_1 + 0x8b8);
      puVar8 = (undefined8 *)thunk_FUN_8100e3a0(param_2 + 0x100,0,0x68);
      *puVar8 = uVar17;
      *(uint *)(param_2 + 0x108) = uVar12;
      *(uint *)(param_2 + 0x10c) = uVar9;
      *(undefined8 *)(param_2 + 0x110) = uVar1;
      *(undefined8 *)(param_2 + 0x118) = uVar2;
      *(undefined8 *)(param_2 + 0x120) = uVar3;
      *(undefined4 *)(param_2 + 0x130) = uVar11;
      *(uint *)(param_2 + 0x138) = uVar15 & ~((int)uVar15 >> 0x1f);
      *(undefined4 *)(param_2 + 0x128) = uVar5;
      *(int *)(param_2 + 0x150) = iVar14;
      *(undefined4 *)(param_2 + 0x154) = uVar16;
      *(undefined4 *)(param_2 + 300) = uVar4;
      *(uint *)(param_2 + 0x158) = (uint)(2 < uVar13);
      *(uint *)(param_2 + 0x134) = uVar10 & ~((int)uVar10 >> 0x1f);
      *(undefined4 *)(param_2 + 0x148) = 1;
      *(undefined4 *)(param_2 + 0x14c) = 1;
      thunk_FUN_8100e390(param_2 + 0x13c,&local_50,10);
    }
    iVar14 = 0;
  }
  else {
    uVar11 = 0x1f;
LAB_81003cac:
    iVar14 = DAT_81003df0;
    *(undefined4 *)(param_1 + 0x980) = uVar11;
  }
  return iVar14;
}



// ---- FUN_81003df8 @ 81003df8 ----

int FUN_81003df8(int *param_1,int *param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((((param_1[9] == 0 || 7 < param_3) || (param_2[1] != param_1[1] || *param_2 != *param_1)) ||
       (param_2[6] != param_1[6])) || (param_1[9] == param_2[9])) ||
     ((param_4 == 0 &&
      ((param_2[3] != param_1[3] || param_2[2] != param_1[2] ||
       (param_2[5] != param_1[5] || param_2[4] != param_1[4])))))) {
    iVar1 = -1;
  }
  else {
    thunk_FUN_8100e3a0(&local_40,0,0x30);
    iVar1 = FUN_81002ebc(&local_40,param_2);
    if (iVar1 == 1) {
      *param_5 = local_40;
      param_5[1] = uStack_3c;
      param_5[2] = uStack_38;
      param_5[3] = uStack_34;
      param_5[4] = local_30;
      param_5[5] = uStack_2c;
      param_5[6] = uStack_28;
      param_5[7] = uStack_24;
      param_5[8] = local_20;
      param_5[9] = uStack_1c;
      param_5[10] = uStack_18;
      param_5[0xb] = uStack_14;
    }
  }
  return iVar1;
}



// ---- FUN_81003ef4 @ 81003ef4 ----

undefined4 FUN_81003ef4(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 9) == '\0') {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      uVar4 = *pbVar1 - 0x41;
      uVar2 = *pbVar1 - 0x30;
      bVar6 = 0x18 < uVar4;
      bVar5 = uVar4 == 0x19;
      if (0x19 < uVar4) {
        bVar6 = 8 < uVar2;
        bVar5 = uVar2 == 9;
      }
      if (bVar6 && !bVar5) {
        return 0;
      }
    } while (pbVar1 != (byte *)(param_1 + 8));
    pcVar3 = (char *)(param_1 + 9);
    while (pcVar3 = pcVar3 + 1, *pcVar3 == '\0') {
      if ((char *)(param_1 + 0xf) == pcVar3) {
        return 1;
      }
    }
  }
  return 0;
}



// ---- FUN_81003f54 @ 81003f54 ----

bool FUN_81003f54(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((((((param_1 == (int *)0x0) || (*param_1 != DAT_8100407c)) || (param_1[1] != 3)) ||
        ((param_1[2] != 0x7b0 || (param_1[3] != 0x3f)))) ||
       ((iVar1 = FUN_81002b94(param_1 + 4), iVar1 == 0 ||
        ((iVar1 = thunk_FUN_8100e380(param_1 + 0x14,DAT_81004080,10), iVar1 != 0 ||
         (iVar1 = FUN_81003ef4(param_1 + 0x14), iVar1 == 0)))))) ||
      (iVar1 = FUN_81003ef4(param_1 + 0x18), iVar1 == 0)) ||
     (((((char)param_1[0x1c] == '\0' ||
        (iVar1 = thunk_FUN_8100e370(param_1 + 0x1c,0,0x100), iVar1 == 0)) ||
       (9 < (uint)param_1[0x5c])) ||
      (((param_1[0x60] < 0 || (2 < (uint)param_1[0x5f])) ||
       ((1 < (uint)param_1[0x62] ||
        ((1 < (uint)param_1[99] ||
         (iVar2 = param_1[0x1ea], iVar1 = FUN_81002b40(param_1 + 0x1c,0x738), iVar2 != iVar1))))))))
     )) {
    return false;
  }
  iVar2 = param_1[0x1eb];
  iVar1 = FUN_81002b40(param_1,0x7ac);
  return iVar2 == iVar1;
}



// ---- FUN_81004084 @ 81004084 ----

undefined4 FUN_81004084(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 uStack_17c5;
  int local_17c4;
  undefined1 auStack_17c0 [32];
  undefined4 local_17a0;
  undefined4 uStack_179c;
  undefined4 uStack_1798;
  undefined4 uStack_1794;
  undefined4 local_1790;
  undefined4 uStack_178c;
  undefined4 uStack_1788;
  undefined4 uStack_1784;
  undefined4 local_1780;
  undefined4 uStack_177c;
  undefined4 uStack_1778;
  undefined4 uStack_1774;
  undefined4 local_1770;
  undefined4 uStack_176c;
  undefined4 uStack_1768;
  undefined4 uStack_1764;
  undefined4 local_1760;
  undefined4 uStack_175c;
  undefined4 uStack_1758;
  undefined4 uStack_1754;
  undefined4 local_1750;
  undefined4 uStack_174c;
  undefined4 uStack_1748;
  undefined4 uStack_1744;
  undefined4 local_1740;
  undefined4 uStack_173c;
  undefined4 uStack_1738;
  undefined4 uStack_1734;
  undefined4 local_1730;
  undefined4 uStack_172c;
  undefined4 local_1728;
  undefined4 uStack_1724;
  undefined4 local_1720;
  undefined4 uStack_171c;
  undefined4 local_1718;
  int local_1714;
  int local_1710;
  undefined4 local_170c;
  undefined4 local_1708;
  undefined4 local_1704;
  undefined8 local_1700;
  uint local_16f8;
  uint uStack_16f4;
  undefined4 local_16f0;
  undefined4 local_16ec;
  undefined4 local_16e8;
  uint local_16e4;
  uint local_16e0;
  undefined4 local_16dc;
  undefined1 auStack_16d8 [16];
  undefined1 auStack_16c8 [24];
  uint local_16b0;
  uint local_16ac;
  undefined1 auStack_1648 [24];
  uint local_1630;
  uint local_162c;
  undefined4 local_1608;
  undefined4 local_1604;
  undefined1 auStack_15c8 [24];
  uint local_15b0;
  uint local_15ac;
  undefined1 auStack_1548 [224];
  undefined4 local_1468;
  undefined4 local_1464;
  int local_1460;
  undefined4 local_145c;
  undefined1 auStack_1458 [1968];
  undefined4 local_ca8;
  undefined4 uStack_ca4;
  undefined4 uStack_ca0;
  undefined4 uStack_c9c;
  undefined4 local_c98;
  undefined4 uStack_c94;
  undefined4 uStack_c90;
  undefined4 uStack_c8c;
  undefined4 local_c88;
  undefined4 uStack_c84;
  undefined4 uStack_c80;
  undefined4 uStack_c7c;
  undefined4 local_c78;
  undefined4 uStack_c74;
  undefined4 uStack_c70;
  undefined4 uStack_c6c;
  undefined4 local_c68;
  undefined4 uStack_c64;
  undefined4 uStack_c60;
  undefined4 uStack_c5c;
  undefined4 local_c58;
  undefined4 uStack_c54;
  undefined4 uStack_c50;
  undefined4 uStack_c4c;
  undefined1 auStack_c48 [104];
  undefined1 auStack_be0 [128];
  undefined1 auStack_b60 [128];
  undefined1 auStack_ae0 [128];
  undefined4 local_a60;
  undefined4 uStack_a5c;
  undefined4 uStack_a58;
  undefined4 uStack_a54;
  undefined4 local_a50;
  undefined1 auStack_a48 [2596];
  
  local_1770 = *(undefined4 *)(param_1 + 0x7b0);
  uStack_176c = *(undefined4 *)(param_1 + 0x7b4);
  uStack_1768 = *(undefined4 *)(param_1 + 0x7b8);
  uStack_1764 = *(undefined4 *)(param_1 + 0x7bc);
  local_1760 = *(undefined4 *)(param_1 + 0x7c0);
  uStack_175c = *(undefined4 *)(param_1 + 0x7c4);
  uStack_1758 = *(undefined4 *)(param_1 + 0x7c8);
  uStack_1754 = *(undefined4 *)(param_1 + 0x7cc);
  local_1750 = *(undefined4 *)(param_1 + 2000);
  uStack_174c = *(undefined4 *)(param_1 + 0x7d4);
  uStack_1748 = *(undefined4 *)(param_1 + 0x7d8);
  uStack_1744 = *(undefined4 *)(param_1 + 0x7dc);
  local_1740 = *(undefined4 *)(param_1 + 0x7e0);
  uStack_173c = *(undefined4 *)(param_1 + 0x7e4);
  uStack_1738 = *(undefined4 *)(param_1 + 0x7e8);
  uStack_1734 = *(undefined4 *)(param_1 + 0x7ec);
  iVar3 = *(int *)(param_1 + 0x970);
  if (iVar3 == 0) {
    thunk_FUN_8100e3a0(param_1 + 0x950,0,0x10);
    thunk_FUN_8100e3a0(param_1 + 0x940,0,0x10);
    thunk_FUN_8100e3a0(param_1 + 0x910,0,0x30);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x904);
  uVar5 = *(uint *)(param_1 + 0x968);
  if (iVar3 == iVar4) {
    if (uVar5 != 0) {
      uVar5 = 1;
      goto LAB_8100413c;
    }
LAB_810041a0:
    iVar7 = *(int *)(param_1 + 0x8fc);
    iVar8 = *(int *)(param_1 + 0x900);
  }
  else {
    if (uVar5 != 0) {
      uVar5 = 0;
LAB_8100413c:
      if (*(int *)(param_1 + 0x8e4) != *(int *)(param_1 + 0x1c) ||
          *(int *)(param_1 + 0x8e0) != *(int *)(param_1 + 0x18)) {
        return DAT_81004950;
      }
      if (*(int *)(param_1 + 0x8f8) != *(int *)(param_1 + 0x40)) {
        return DAT_81004950;
      }
      if (*(int *)(param_1 + 0x8f4) == *(int *)(param_1 + 0x34) &&
          *(int *)(param_1 + 0x8f0) == *(int *)(param_1 + 0x30)) {
        return DAT_81004950;
      }
      if (iVar3 == iVar4) goto LAB_810041a0;
    }
    iVar7 = *(int *)(param_1 + 0x7d4);
    iVar8 = *(int *)(param_1 + 0x7d8);
  }
  thunk_FUN_8100e3a0(auStack_16c8,0,0x80);
  thunk_FUN_8100e3a0(auStack_1648,0,0x80);
  thunk_FUN_8100e3a0(auStack_15c8,0,0x80);
  iVar1 = FUN_81003164(param_1,iVar7,auStack_16c8);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_81003164(param_1,*(undefined4 *)(param_1 + 0x970),auStack_1648), iVar1 != 0)) {
    thunk_FUN_8100e3a0(param_1 + 0x950,0,0x10);
LAB_810045b4:
    thunk_FUN_8100e3a0(param_1 + 0x940,0,0x10);
    return DAT_81004950;
  }
  iVar1 = FUN_81003ac0(auStack_1648,*(undefined4 *)(param_1 + 0x970),0,0);
  if (iVar1 == 0) {
    return DAT_8100493c;
  }
  local_17c4 = -1;
  thunk_FUN_8100e3a0(auStack_17c0,0,0x20);
  iVar1 = FUN_8100e480(&local_17c4,DAT_81004940);
  if (iVar1 < 0) {
    return DAT_81004950;
  }
  if (*(int *)(param_1 + 0x970) != local_17c4) {
    return DAT_81004950;
  }
  iVar1 = FUN_8100e490(*(int *)(param_1 + 0x970),auStack_17c0);
  if (iVar1 < 0) {
    return DAT_81004950;
  }
  iVar1 = thunk_FUN_8100e3b0(auStack_17c0,DAT_81004940);
  if (iVar1 != 0) {
    return DAT_81004950;
  }
  iVar1 = FUN_8100e470(*(undefined4 *)(param_1 + 0x974));
  if (iVar1 != local_17c4) {
    return DAT_81004950;
  }
  local_16e4 = FUN_81003ac0(auStack_16c8,iVar7,iVar8,0);
  if (local_16e4 == 0) {
    uVar2 = (uint)(iVar3 == iVar4);
    if (param_2 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    if (((((uVar2 & (uVar5 ^ 1)) != 0) &&
         (iVar1 = FUN_81002dd0(local_1770,uStack_176c,uStack_1768,uStack_1764,local_1760,uStack_175c
                               ,uStack_1758,uStack_1754,local_1750,uStack_174c,uStack_1748,
                               uStack_1744,local_1740,uStack_173c,uStack_1738,uStack_1734,*param_2,
                               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                               param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                               param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]), iVar1 != 0)) &&
        (param_2[9] == iVar7)) && (param_2[10] == iVar8)) {
      local_16e4 = FUN_81003ac0(auStack_16c8,iVar7,iVar8,1);
    }
  }
  uVar2 = FUN_81002c58(auStack_16c8);
  thunk_FUN_8100e3a0(&local_1700,0,0x38);
  local_1730 = *(undefined4 *)(param_1 + 0x18);
  uStack_172c = *(undefined4 *)(param_1 + 0x1c);
  local_1728 = *(undefined4 *)(param_1 + 0x20);
  uStack_1724 = *(undefined4 *)(param_1 + 0x24);
  local_1720 = *(undefined4 *)(param_1 + 0x30);
  uStack_171c = *(undefined4 *)(param_1 + 0x34);
  local_1718 = *(undefined4 *)(param_1 + 0x40);
  local_170c = *(undefined4 *)(param_1 + 0x970);
  local_1708 = local_1604;
  local_1704 = *(undefined4 *)(param_1 + 0x974);
  local_1714 = iVar7;
  local_1710 = iVar8;
  local_1700 = FUN_8100e350();
  local_16e0 = local_16e4 | uVar2;
  if (local_16ac <= local_162c && (uint)(local_1630 <= local_16b0) <= local_16ac - local_162c) {
    local_162c = local_16ac;
    local_1630 = local_16b0;
  }
  local_16f0 = local_1608;
  local_16ec = 1;
  local_16e8 = 1;
  local_16dc = 1;
  local_16f8 = local_1630;
  uStack_16f4 = local_162c;
  thunk_FUN_8100e390(auStack_16d8,DAT_81004940,10);
  uVar2 = *(uint *)(param_1 + 0x97c);
  if (uVar2 <= uStack_16f4 &&
      (uint)(local_16f8 <= *(uint *)(param_1 + 0x978)) <= uVar2 - uStack_16f4) {
    local_16f8 = *(uint *)(param_1 + 0x978);
    uStack_16f4 = uVar2;
  }
  puVar6 = (undefined4 *)(param_1 + 0x8e0);
  if (uVar5 != 0) {
    iVar7 = FUN_81002d38(param_1 + 0x950,auStack_16c8);
    if (iVar7 == 0) {
      return DAT_8100493c;
    }
    local_1728 = *(undefined4 *)(param_1 + 0x8e8);
    uStack_1724 = *(undefined4 *)(param_1 + 0x8ec);
    local_1720 = *(undefined4 *)(param_1 + 0x8f0);
    uStack_171c = *(undefined4 *)(param_1 + 0x8f4);
  }
  local_17a0 = *puVar6;
  uStack_179c = *(undefined4 *)(param_1 + 0x8e4);
  uStack_1798 = *(undefined4 *)(param_1 + 0x8e8);
  uStack_1794 = *(undefined4 *)(param_1 + 0x8ec);
  puVar9 = (undefined4 *)(param_1 + 0x940);
  local_1790 = *(undefined4 *)(param_1 + 0x8f0);
  uStack_178c = *(undefined4 *)(param_1 + 0x8f4);
  uStack_1788 = *(undefined4 *)(param_1 + 0x8f8);
  uStack_1784 = *(undefined4 *)(param_1 + 0x8fc);
  local_1780 = *(undefined4 *)(param_1 + 0x900);
  uStack_177c = *(undefined4 *)(param_1 + 0x904);
  uStack_1778 = *(undefined4 *)(param_1 + 0x908);
  uStack_1774 = *(undefined4 *)(param_1 + 0x90c);
  if (*(int *)(param_1 + 0x904) == 0 || iVar3 == iVar4) {
    thunk_FUN_8100e3a0(puVar9,0,0x10);
    thunk_FUN_8100e3a0(param_1 + 0x910,0,0x30);
    iVar7 = FUN_81002ebc(&local_17a0,&local_1730);
    if (iVar7 == 1) {
      if (iVar3 == iVar4) {
        return 0;
      }
      goto LAB_81004610;
    }
  }
  else {
    iVar7 = FUN_81003df8(puVar6,&local_1730,*(undefined4 *)(param_1 + 0x960),
                         *(undefined4 *)(param_1 + 0x968),&local_17a0);
    if (iVar7 == 1) {
      iVar3 = thunk_FUN_8100e380((undefined4 *)(param_1 + 0x910),&local_17a0,0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x910) = local_17a0;
        *(undefined4 *)(param_1 + 0x914) = uStack_179c;
        *(undefined4 *)(param_1 + 0x918) = uStack_1798;
        *(undefined4 *)(param_1 + 0x91c) = uStack_1794;
        *(undefined4 *)(param_1 + 0x920) = local_1790;
        *(undefined4 *)(param_1 + 0x924) = uStack_178c;
        *(undefined4 *)(param_1 + 0x928) = uStack_1788;
        *(undefined4 *)(param_1 + 0x92c) = uStack_1784;
        *(undefined4 *)(param_1 + 0x930) = local_1780;
        *(undefined4 *)(param_1 + 0x934) = uStack_177c;
        *(undefined4 *)(param_1 + 0x938) = uStack_1778;
        *(undefined4 *)(param_1 + 0x93c) = uStack_1774;
        thunk_FUN_8100e3a0(puVar9,0,0x10);
      }
      iVar3 = FUN_81003164(param_1,*(undefined4 *)(param_1 + 0x904),auStack_15c8);
      if (iVar3 != 0) goto LAB_810045b4;
      iVar3 = FUN_81002d38(puVar9,auStack_15c8);
      if (iVar3 == 0) {
        return DAT_8100493c;
      }
      uVar11 = FUN_8100e350();
      if (local_15ac <= uStack_16f4 && (uint)(local_16f8 <= local_15b0) <= local_15ac - uStack_16f4)
      {
        local_16f8 = local_15b0;
        uStack_16f4 = local_15ac;
      }
      local_1700 = uVar11;
      iVar3 = FUN_81003df8(puVar6,&local_1730,*(undefined4 *)(param_1 + 0x960),
                           *(undefined4 *)(param_1 + 0x968),&local_17a0);
      if (iVar3 != 1) {
        return DAT_8100493c;
      }
LAB_81004610:
      *(undefined4 *)(param_1 + 0x990) = DAT_81004944;
      thunk_FUN_8100e3a0(&local_1468,0,0xa20);
      local_1464 = 0xa20;
      bVar10 = *(int *)(param_1 + 0x904) != 0;
      iVar3 = 0;
      if (bVar10) {
        iVar3 = *(int *)(param_1 + 0x960);
      }
      local_1468 = DAT_81004948;
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      local_1460 = iVar3;
      thunk_FUN_8100e390(auStack_1458,param_1,0x7b0);
      local_ca8 = *puVar6;
      uStack_ca4 = *(undefined4 *)(param_1 + 0x8e4);
      uStack_ca0 = *(undefined4 *)(param_1 + 0x8e8);
      uStack_c9c = *(undefined4 *)(param_1 + 0x8ec);
      local_c98 = *(undefined4 *)(param_1 + 0x8f0);
      uStack_c94 = *(undefined4 *)(param_1 + 0x8f4);
      uStack_c90 = *(undefined4 *)(param_1 + 0x8f8);
      uStack_c8c = *(undefined4 *)(param_1 + 0x8fc);
      local_c88 = *(undefined4 *)(param_1 + 0x900);
      uStack_c84 = *(undefined4 *)(param_1 + 0x904);
      uStack_c80 = *(undefined4 *)(param_1 + 0x908);
      uStack_c7c = *(undefined4 *)(param_1 + 0x90c);
      local_c78 = local_17a0;
      uStack_c74 = uStack_179c;
      uStack_c70 = uStack_1798;
      uStack_c6c = uStack_1794;
      local_c68 = local_1790;
      uStack_c64 = uStack_178c;
      uStack_c60 = uStack_1788;
      uStack_c5c = uStack_1784;
      local_c58 = local_1780;
      uStack_c54 = uStack_177c;
      uStack_c50 = uStack_1778;
      uStack_c4c = uStack_1774;
      thunk_FUN_8100e390(auStack_c48,&local_1730,0x68);
      thunk_FUN_8100e390(auStack_be0,auStack_16c8,0x80);
      thunk_FUN_8100e390(auStack_b60,auStack_1648,0x80);
      thunk_FUN_8100e390(auStack_ae0,auStack_15c8,0x80);
      local_a60 = *puVar9;
      uStack_a5c = *(undefined4 *)(param_1 + 0x944);
      uStack_a58 = *(undefined4 *)(param_1 + 0x948);
      uStack_a54 = *(undefined4 *)(param_1 + 0x94c);
      local_a50 = *(undefined4 *)(param_1 + 0x964);
      local_145c = FUN_81002b40(auStack_1458,0xa10);
      FUN_810008a4(auStack_1548,0xe0,DAT_8100494c,*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),iVar3);
      iVar3 = FUN_81008674(auStack_1548,0xe0,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
                           *(undefined4 *)(param_1 + 0x34));
      if (iVar3 == 0) {
        iVar3 = FUN_8100e400(auStack_1548,0xa02,0x1b6);
        if (-1 < iVar3) {
          iVar4 = FUN_8100e2f0(iVar3,&local_1468,0xa20);
          if (iVar4 == 0xa20) {
            uVar5 = FUN_8100e2e0(iVar3,0);
          }
          else {
            uVar5 = 0xffffffff;
          }
          uVar2 = FUN_8100e2c0(iVar3);
          if ((iVar4 == 0xa20) && (-1 < (int)(uVar2 | uVar5))) {
            iVar3 = FUN_8100e400(auStack_1548,1,0);
            if (-1 < iVar3) {
              thunk_FUN_8100e3a0(auStack_a48,0,0xa20);
              iVar4 = FUN_8100e2d0(iVar3,auStack_a48,0xa20);
              if (iVar4 == 0xa20) {
                iVar7 = FUN_8100e2d0(iVar3,&uStack_17c5,1);
              }
              else {
                iVar7 = -1;
              }
              iVar3 = FUN_8100e2c0(iVar3);
              if ((iVar7 == 0 && iVar4 == 0xa20) && (-1 < iVar3)) {
                iVar3 = thunk_FUN_8100e380(auStack_a48,&local_1468,0xa20);
                if (iVar3 == 0) {
                  *(undefined4 *)(param_1 + 0x964) = local_145c;
                  if (*(int *)(param_1 + 0x904) != 0) {
                    *(int *)(param_1 + 0x960) = *(int *)(param_1 + 0x960) + 1;
                  }
                  *puVar6 = local_17a0;
                  *(undefined4 *)(param_1 + 0x8e4) = uStack_179c;
                  *(undefined4 *)(param_1 + 0x8e8) = uStack_1798;
                  *(undefined4 *)(param_1 + 0x8ec) = uStack_1794;
                  *(undefined4 *)(param_1 + 0x8f0) = local_1790;
                  *(undefined4 *)(param_1 + 0x8f4) = uStack_178c;
                  *(undefined4 *)(param_1 + 0x8f8) = uStack_1788;
                  *(undefined4 *)(param_1 + 0x8fc) = uStack_1784;
                  *(undefined4 *)(param_1 + 0x900) = local_1780;
                  *(undefined4 *)(param_1 + 0x904) = uStack_177c;
                  *(undefined4 *)(param_1 + 0x908) = uStack_1778;
                  *(undefined4 *)(param_1 + 0x90c) = uStack_1774;
                  *(undefined4 *)(param_1 + 0x968) = 0;
                  thunk_FUN_8100e3a0(param_1 + 0x910,0,0x30);
                  thunk_FUN_8100e3a0(param_1 + 0x950,0,0x10);
                  thunk_FUN_8100e3a0(puVar9,0,0x10);
                  *(undefined4 *)(param_1 + 0x990) = 0;
                  return DAT_8100493c;
                }
              }
            }
          }
        }
      }
      return *(undefined4 *)(param_1 + 0x990);
    }
    thunk_FUN_8100e3a0(puVar9,0,0x10);
  }
  if (iVar7 == -1) {
    return DAT_81004950;
  }
  return DAT_8100493c;
}



// ---- thunk_FUN_81003f54 @ 81004954 ----

bool thunk_FUN_81003f54(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((((((param_1 == (int *)0x0) || (*param_1 != DAT_8100407c)) || (param_1[1] != 3)) ||
        ((param_1[2] != 0x7b0 || (param_1[3] != 0x3f)))) ||
       ((iVar1 = FUN_81002b94(param_1 + 4), iVar1 == 0 ||
        ((iVar1 = thunk_FUN_8100e380(param_1 + 0x14,DAT_81004080,10), iVar1 != 0 ||
         (iVar1 = FUN_81003ef4(param_1 + 0x14), iVar1 == 0)))))) ||
      (iVar1 = FUN_81003ef4(param_1 + 0x18), iVar1 == 0)) ||
     (((((char)param_1[0x1c] == '\0' ||
        (iVar1 = thunk_FUN_8100e370(param_1 + 0x1c,0,0x100), iVar1 == 0)) ||
       (9 < (uint)param_1[0x5c])) ||
      (((param_1[0x60] < 0 || (2 < (uint)param_1[0x5f])) ||
       ((1 < (uint)param_1[0x62] ||
        ((1 < (uint)param_1[99] ||
         (iVar2 = param_1[0x1ea], iVar1 = FUN_81002b40(param_1 + 0x1c,0x738), iVar2 != iVar1))))))))
     )) {
    return false;
  }
  iVar2 = param_1[0x1eb];
  iVar1 = FUN_81002b40(param_1,0x7ac);
  return iVar2 == iVar1;
}



// ---- FUN_81004958 @ 81004958 ----

undefined4 FUN_81004958(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined1 auStack_90 [132];
  
  iVar1 = thunk_FUN_81003f54();
  if ((((iVar1 != 0) && (iVar2 = *(int *)(param_1 + 0x40), iVar1 = FUN_8100e340(), iVar2 == iVar1))
      && (*(int *)(param_1 + 0x24) == 0)) && (*(int *)(param_1 + 0x4c) == 1)) {
    thunk_FUN_8100e3a0(auStack_90,0,0x80);
    iVar1 = FUN_8100e250(param_1 + 0x10);
    if (((iVar1 == 0) &&
        (iVar1 = FUN_81003164(param_1,*(undefined4 *)(param_1 + 0x40),auStack_90), iVar1 == 0)) &&
       (iVar1 = FUN_81003ac0(auStack_90,*(undefined4 *)(param_1 + 0x40),0,0), iVar1 != 0)) {
      return extraout_r2;
    }
  }
  return DAT_810049fc;
}



// ---- FUN_81004a00 @ 81004a00 ----

int FUN_81004a00(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_r2;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  int local_e8;
  int local_e4 [17];
  undefined1 auStack_a0 [24];
  uint local_88;
  uint uStack_84;
  int local_6c;
  int local_5c;
  
  if (param_3 != (undefined4 *)0x0) {
    thunk_FUN_8100e3a0(param_3,0,0x50);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x980) = 0;
    if (((((((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
           (*(int *)(param_1 + 0x8d0) == 0)) ||
          ((*(int *)(param_1 + 0x8d8) != 0 || (*(int *)(param_1 + 0x990) != 0)))) ||
         ((*(int *)(param_1 + 0x8d4) != 0 ||
          ((*(int *)(param_1 + 0x8dc) == 0 || (*(int *)(param_1 + 0x85c) == 0)))))) ||
        (iVar2 = FUN_81002dd0(*(undefined4 *)(param_1 + 0x7b0),*(undefined4 *)(param_1 + 0x7b4),
                              *(undefined4 *)(param_1 + 0x7b8),*(undefined4 *)(param_1 + 0x7bc),
                              *(undefined4 *)(param_1 + 0x7c0),*(undefined4 *)(param_1 + 0x7c4),
                              *(undefined4 *)(param_1 + 0x7c8),*(undefined4 *)(param_1 + 0x7cc),
                              *(undefined4 *)(param_1 + 2000),*(undefined4 *)(param_1 + 0x7d4),
                              *(undefined4 *)(param_1 + 0x7d8),*(undefined4 *)(param_1 + 0x7dc),
                              *(undefined4 *)(param_1 + 0x7e0),*(undefined4 *)(param_1 + 0x7e4),
                              *(undefined4 *)(param_1 + 0x7e8),*(undefined4 *)(param_1 + 0x7ec),
                              *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                              param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                              param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]), iVar2 == 0)) ||
       (local_e8 = FUN_81004958(param_1), local_e8 != 0)) {
      uVar15 = 0x3d;
    }
    else {
      local_e4[0] = local_e8;
      thunk_FUN_8100e3a0(auStack_a0,0,0x80);
      iVar2 = FUN_81003594(param_1,param_2 + 0xc,&local_e8,local_e4,param_2);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x980) != 0) {
          return iVar2;
        }
        uVar15 = 0x3e;
LAB_81004c24:
        *(undefined4 *)(param_1 + 0x980) = uVar15;
        return iVar2;
      }
      iVar2 = param_2[9];
      if ((iVar2 == local_e8) && (param_2[8] == local_e4[0])) {
        iVar3 = FUN_81003164(param_1,iVar2,auStack_a0);
        if (iVar3 == 0) {
          iVar2 = FUN_81003ac0(auStack_a0,iVar2,param_2[10],1);
          if (iVar2 == 0) {
            if (local_6c == 0) {
              uVar15 = 0x41;
            }
            else if (local_5c == extraout_r2) {
              uVar15 = 0x43;
            }
            else {
              uVar15 = 0x42;
            }
            *(undefined4 *)(param_1 + 0x980) = uVar15;
            return DAT_81004cf8;
          }
          if ((*(int *)(param_1 + 0x970) == 0) ||
             ((*(int *)(param_1 + 0x970) == *(int *)(param_1 + 0x904) &&
              (*(int *)(param_1 + 0x974) == *(int *)(param_1 + 0x90c))))) {
            iVar2 = FUN_81004084(param_1,param_2);
            if (iVar2 != 0) {
              uVar15 = 0x45;
              goto LAB_81004c24;
            }
            uVar21 = *(uint *)(param_1 + 0x978);
            uVar22 = *(uint *)(param_1 + 0x97c);
            uVar23 = uVar22;
            uVar1 = uVar21;
            if (uStack_84 <= uVar22 && (uint)(uVar21 <= local_88) <= uStack_84 - uVar22) {
              uVar23 = uStack_84;
              uVar1 = local_88;
            }
            uVar24 = FUN_8100e350(0,uStack_84 - (uVar22 + (uVar21 > local_88)));
            uVar22 = (uint)((ulonglong)uVar24 >> 0x20);
            uVar21 = (uint)uVar24;
            uVar10 = uVar23 - (uVar1 == 0);
            if ((uVar10 <= uVar22 && (uint)(uVar21 <= uVar1 - 1) <= uVar10 - uVar22) &&
               (-(uVar22 - (uVar23 + (uVar21 < uVar1))) < (uint)(uVar21 - uVar1 <= DAT_81004cfc))) {
              uVar6 = param_2[1];
              uVar11 = param_2[2];
              uVar16 = param_2[3];
              uVar15 = param_2[4];
              uVar7 = param_2[5];
              uVar12 = param_2[6];
              uVar17 = param_2[7];
              uVar4 = param_2[8];
              uVar8 = param_2[9];
              uVar13 = param_2[10];
              uVar18 = param_2[0xb];
              uVar5 = param_2[0xc];
              uVar9 = param_2[0xd];
              uVar14 = param_2[0xe];
              uVar19 = param_2[0xf];
              uVar20 = *(undefined4 *)(param_1 + 0x8dc);
              *param_3 = *param_2;
              param_3[1] = uVar6;
              param_3[2] = uVar11;
              param_3[3] = uVar16;
              param_3[4] = uVar15;
              param_3[5] = uVar7;
              param_3[6] = uVar12;
              param_3[7] = uVar17;
              param_3[8] = uVar4;
              param_3[9] = uVar8;
              param_3[10] = uVar13;
              param_3[0xb] = uVar18;
              param_3[0xc] = uVar5;
              param_3[0xd] = uVar9;
              param_3[0xe] = uVar14;
              param_3[0xf] = uVar19;
              param_3[0x10] = uVar1;
              param_3[0x11] = uVar23;
              param_3[0x12] = uVar20;
              param_3[0x13] = 0;
              return 0;
            }
            uVar15 = 0x46;
          }
          else {
            uVar15 = 0x44;
          }
          iVar2 = DAT_81004d00;
          *(undefined4 *)(param_1 + 0x980) = uVar15;
          return iVar2;
        }
        uVar15 = 0x40;
      }
      else {
        uVar15 = 0x3f;
      }
    }
    *(undefined4 *)(param_1 + 0x980) = uVar15;
  }
  return DAT_81004cf8;
}



// ---- FUN_81004d04 @ 81004d04 ----

undefined4 FUN_81004d04(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_7c8 [1972];
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x8d0) != 0 || param_3 < 0)) ||
      (iVar1 = FUN_81004958(param_2), iVar1 != 0)) ||
     (iVar1 = FUN_81003108(param_2 + 0x60), iVar1 == 0)) {
    uVar2 = DAT_81004df8;
  }
  else {
    thunk_FUN_8100e390(auStack_7c8,param_2,0x7b0);
    thunk_FUN_8100e3a0(param_1,0,0x998);
    thunk_FUN_8100e390(param_1,auStack_7c8,0x7b0);
    uVar2 = DAT_81004dfc;
    *(undefined4 *)(param_1 + 0x8d0) = 1;
    *(int *)(param_1 + 0x8cc) = param_3;
    thunk_FUN_8100e390(param_1 + 0x8e0,uVar2,0x90);
    *(uint *)(param_1 + 0x968) = (uint)(*(int *)(param_1 + 0x904) != 0);
    thunk_FUN_8100e3a0(param_1 + 0x950,0,0x10);
    thunk_FUN_8100e3a0(param_1 + 0x940,0,0x10);
    thunk_FUN_8100e3a0(param_1 + 0x910,0,0x30);
    uVar2 = 0;
  }
  return uVar2;
}



// ---- FUN_81004e00 @ 81004e00 ----

int FUN_81004e00(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  longlong lVar26;
  undefined8 uVar27;
  int local_358;
  int local_354;
  int local_350;
  int local_34c;
  int local_348;
  int iStack_344;
  int local_340;
  int iStack_33c;
  int local_338;
  int iStack_334;
  int local_330;
  int local_32c;
  int local_328;
  int local_324;
  int local_320;
  int local_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  uint local_2b0;
  uint local_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int local_288;
  int local_284;
  uint local_274;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  uint local_1b8;
  int local_1b4;
  uint local_1b0;
  int local_1ac;
  undefined8 local_1a8;
  uint local_1a0;
  int local_19c;
  int local_198;
  undefined1 auStack_190 [24];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return DAT_810058f8;
  }
  if (*(int *)(param_1 + 0x8d0) == 0) {
    return DAT_810058f8;
  }
  if (*(int *)(param_1 + 0x8d8) != 0) {
    return DAT_810058f8;
  }
  thunk_FUN_8100e3a0(param_2,0,0x50);
  iVar21 = *(int *)(param_1 + 0x990);
  if (iVar21 != 0) {
    return iVar21;
  }
  *(undefined4 *)(param_1 + 0x98c) = 0;
  *(undefined4 *)(param_1 + 0x988) = 0;
  *(undefined4 *)(param_1 + 0x984) = 0;
  *(undefined4 *)(param_1 + 0x980) = 0;
  iVar2 = FUN_81004958(param_1);
  if (iVar2 != 0) {
    FUN_81002cfc(param_1);
    uVar15 = 1;
    goto LAB_81004e7c;
  }
  if (*(int *)(param_1 + 0x85c) != 0) goto LAB_81005334;
  FUN_81000ee8(param_1,0x20,0);
  local_358 = iVar21;
  local_354 = iVar21;
  iVar3 = FUN_81003594(param_1,param_1 + 0x60,&local_358,&local_354,0);
  FUN_81000ee8(param_1,0x21,iVar3);
  iVar2 = local_358;
  iVar21 = DAT_810058fc;
  if (iVar3 == 0) {
    FUN_81000ee8(param_1,0x22,local_358);
    thunk_FUN_8100e3a0(&local_2c8,0,0x80);
    FUN_81000ee8(param_1,0x23,iVar2);
    iVar21 = FUN_81003164(param_1,iVar2,&local_2c8);
    FUN_81000ee8(param_1,0x24,iVar21);
    if (((iVar21 == 0) && (iVar21 = FUN_81003ac0(&local_2c8,iVar2,0,0), iVar21 != 0)) &&
       ((local_274 & 500) == 0)) {
      FUN_81000ee8(param_1,0x25,local_284);
      iVar3 = local_284;
      iVar21 = local_354;
      iVar25 = *(int *)(param_1 + 0x40);
      if (local_288 != iVar25) {
        *(undefined4 *)(param_1 + 0x980) = 0x15;
LAB_8100532c:
        iVar3 = DAT_810058f8;
        goto LAB_81005350;
      }
      if (((iVar2 != *(int *)(param_1 + 0x8c0)) || (*(int *)(param_1 + 0x8c4) != local_284)) ||
         (*(int *)(param_1 + 0x8c8) != local_354)) {
        *(undefined4 *)(param_1 + 0x8bc) = 0;
        *(int *)(param_1 + 0x8c0) = iVar2;
        *(int *)(param_1 + 0x8c4) = local_284;
        *(int *)(param_1 + 0x8c8) = local_354;
        *(undefined8 *)(param_1 + 0x8b0) = 0;
      }
      uVar16 = *(uint *)(param_1 + 0x8b0);
      if ((uVar16 == 0 && *(int *)(param_1 + 0x8b4) == 0) ||
         (uVar10 = *(int *)(param_1 + 0x8b4) + (uint)CARRY4(uVar16,DAT_81005904),
         uVar10 < local_2ac || local_2ac - uVar10 < (uint)(uVar16 + DAT_81005904 <= local_2b0))) {
        *(uint *)(param_1 + 0x8b0) = local_2b0;
        *(uint *)(param_1 + 0x8b4) = local_2ac;
        uVar16 = *(int *)(param_1 + 0x8bc) + 1;
        *(uint *)(param_1 + 0x8bc) = uVar16;
        if (2 < uVar16) {
          thunk_FUN_8100e3a0(&local_318,0,0x10);
          local_348 = *(int *)(param_1 + 0x18);
          iStack_344 = *(int *)(param_1 + 0x1c);
          local_340 = *(int *)(param_1 + 0x20);
          iStack_33c = *(int *)(param_1 + 0x24);
          local_328 = iVar21;
          local_324 = iVar2;
          local_338 = *(int *)(param_1 + 0x30);
          iStack_334 = *(int *)(param_1 + 0x34);
          local_320 = iVar3;
          local_32c = *(int *)(param_1 + 0x48);
          local_31c = 1;
          local_330 = iVar25;
          thunk_FUN_8100e390(&local_318,param_1 + 0x60,10);
          thunk_FUN_8100e3a0(auStack_190,0,0x168);
          thunk_FUN_8100e390(auStack_110,&local_2c8,0x80);
          *(int *)(param_1 + 0x990) = DAT_81005908;
          FUN_81000ee8(param_1,0x26,iVar2);
          iVar3 = FUN_8100384c(param_1,0,local_348,iStack_344,local_340,iStack_33c,local_338,
                               iStack_334,local_330,local_32c,local_328,local_324,local_320,
                               local_31c,local_318,uStack_314,local_310,uStack_30c,auStack_190);
          FUN_81000ee8(param_1,0x27,iVar3);
          if (iVar3 != 0) {
            iVar3 = *(int *)(param_1 + 0x990);
            if (iVar3 != 0) goto LAB_81005350;
LAB_81005334:
            iVar3 = FUN_81003b54(param_1,auStack_190,&local_348);
            if (iVar3 == 0) {
              if (local_348 == 0) {
                puVar23 = (undefined4 *)(param_1 + 0x7b0);
                *(undefined4 *)(param_1 + 0x984) = local_60;
                *(undefined4 *)(param_1 + 0x988) = local_64;
                *(undefined4 *)(param_1 + 0x98c) = local_5c;
                iVar21 = FUN_810032dc(puVar23,auStack_90);
                if (iVar21 == -1) {
                  uVar15 = 0x29;
LAB_81004e7c:
                  *(undefined4 *)(param_1 + 0x980) = uVar15;
                  return DAT_810058f8;
                }
                if (iVar21 != 1) {
                  if (iVar21 != 3) {
                    return DAT_81005900;
                  }
                  puVar24 = (undefined4 *)(param_1 + 0x868);
                  if (*(int *)(param_1 + 0x8d4) == 0) {
LAB_810054e0:
                    *puVar24 = *(undefined4 *)(param_1 + 0x7f0);
                    *(undefined4 *)(param_1 + 0x86c) = *(undefined4 *)(param_1 + 0x7f4);
                    *(undefined4 *)(param_1 + 0x870) = *(undefined4 *)(param_1 + 0x7f8);
                    *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(param_1 + 0x7fc);
                    *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(param_1 + 0x800);
                    *(undefined4 *)(param_1 + 0x87c) = *(undefined4 *)(param_1 + 0x804);
                    *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(param_1 + 0x808);
                    *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x80c);
                    *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(param_1 + 0x810);
                    *(undefined4 *)(param_1 + 0x88c) = *(undefined4 *)(param_1 + 0x814);
                    *(undefined4 *)(param_1 + 0x890) = *(undefined4 *)(param_1 + 0x818);
                    *(undefined4 *)(param_1 + 0x894) = *(undefined4 *)(param_1 + 0x81c);
                    *(undefined4 *)(param_1 + 0x898) = *(undefined4 *)(param_1 + 0x820);
                    *(undefined4 *)(param_1 + 0x89c) = *(undefined4 *)(param_1 + 0x824);
                    *(undefined4 *)(param_1 + 0x8a0) = *(undefined4 *)(param_1 + 0x828);
                    *(undefined4 *)(param_1 + 0x8a4) = *(undefined4 *)(param_1 + 0x82c);
                    *(undefined4 *)(param_1 + 0x8d4) = 1;
                    iVar2 = FUN_8100384c(param_1,1,*puVar24,*(undefined4 *)(param_1 + 0x86c),
                                         *(undefined4 *)(param_1 + 0x870),
                                         *(undefined4 *)(param_1 + 0x874),
                                         *(undefined4 *)(param_1 + 0x878),
                                         *(undefined4 *)(param_1 + 0x87c),
                                         *(undefined4 *)(param_1 + 0x880),
                                         *(undefined4 *)(param_1 + 0x884),
                                         *(undefined4 *)(param_1 + 0x888),
                                         *(undefined4 *)(param_1 + 0x88c),
                                         *(undefined4 *)(param_1 + 0x890),
                                         *(undefined4 *)(param_1 + 0x894),
                                         *(undefined4 *)(param_1 + 0x898),
                                         *(undefined4 *)(param_1 + 0x89c),
                                         *(undefined4 *)(param_1 + 0x8a0),
                                         *(undefined4 *)(param_1 + 0x8a4),auStack_190);
                    iVar21 = DAT_81005908;
                    if (iVar2 == 0) {
                      return DAT_81005900;
                    }
                    *(int *)(param_1 + 0x990) = DAT_81005908;
                    return iVar21;
                  }
                  iVar21 = FUN_81002dd0(*puVar24,*(undefined4 *)(param_1 + 0x86c),
                                        *(undefined4 *)(param_1 + 0x870),
                                        *(undefined4 *)(param_1 + 0x874),
                                        *(undefined4 *)(param_1 + 0x878),
                                        *(undefined4 *)(param_1 + 0x87c),
                                        *(undefined4 *)(param_1 + 0x880),
                                        *(undefined4 *)(param_1 + 0x884),
                                        *(undefined4 *)(param_1 + 0x888),
                                        *(undefined4 *)(param_1 + 0x88c),
                                        *(undefined4 *)(param_1 + 0x890),
                                        *(undefined4 *)(param_1 + 0x894),
                                        *(undefined4 *)(param_1 + 0x898),
                                        *(undefined4 *)(param_1 + 0x89c),
                                        *(undefined4 *)(param_1 + 0x8a0),
                                        *(undefined4 *)(param_1 + 0x8a4),
                                        *(undefined4 *)(param_1 + 0x7f0),
                                        *(undefined4 *)(param_1 + 0x7f4),
                                        *(undefined4 *)(param_1 + 0x7f8),
                                        *(undefined4 *)(param_1 + 0x7fc),
                                        *(undefined4 *)(param_1 + 0x800),
                                        *(undefined4 *)(param_1 + 0x804),
                                        *(undefined4 *)(param_1 + 0x808),
                                        *(undefined4 *)(param_1 + 0x80c),
                                        *(undefined4 *)(param_1 + 0x810),
                                        *(undefined4 *)(param_1 + 0x814),
                                        *(undefined4 *)(param_1 + 0x818),
                                        *(undefined4 *)(param_1 + 0x81c),
                                        *(undefined4 *)(param_1 + 0x820),
                                        *(undefined4 *)(param_1 + 0x824),
                                        *(undefined4 *)(param_1 + 0x828),
                                        *(undefined4 *)(param_1 + 0x82c));
                  if (iVar21 != 0) {
                    if (*(int *)(param_1 + 0x8d4) == 0) goto LAB_810054e0;
                    uVar15 = *(undefined4 *)(param_1 + 0x7d4);
                    thunk_FUN_8100e390(&local_248,puVar23,0xb8);
                    uVar27 = FUN_8100e350();
                    uVar10 = (uint)((ulonglong)uVar27 >> 0x20);
                    uVar16 = (uint)uVar27;
                    local_2c8 = *puVar24;
                    uStack_2c4 = *(undefined4 *)(param_1 + 0x86c);
                    uStack_2c0 = *(undefined4 *)(param_1 + 0x870);
                    uStack_2bc = *(undefined4 *)(param_1 + 0x874);
                    local_2b8 = *(undefined4 *)(param_1 + 0x878);
                    uStack_2b4 = *(undefined4 *)(param_1 + 0x87c);
                    local_2b0 = *(undefined4 *)(param_1 + 0x880);
                    local_2ac = *(undefined4 *)(param_1 + 0x884);
                    local_2a8 = *(undefined4 *)(param_1 + 0x888);
                    uStack_2a4 = *(undefined4 *)(param_1 + 0x88c);
                    uStack_2a0 = *(undefined4 *)(param_1 + 0x890);
                    uStack_29c = *(undefined4 *)(param_1 + 0x894);
                    local_298 = *(undefined4 *)(param_1 + 0x898);
                    uStack_294 = *(undefined4 *)(param_1 + 0x89c);
                    uStack_290 = *(undefined4 *)(param_1 + 0x8a0);
                    uStack_28c = *(undefined4 *)(param_1 + 0x8a4);
                    if (local_19c == 0) {
                      return DAT_81005900;
                    }
                    if (local_198 == 0) {
                      return DAT_81005900;
                    }
                    iVar21 = FUN_81002dd0(local_208,uStack_204,uStack_200,uStack_1fc,local_1f8,
                                          uStack_1f4,uStack_1f0,uStack_1ec,local_1e8,uStack_1e4,
                                          uStack_1e0,uStack_1dc,local_1d8,uStack_1d4,uStack_1d0,
                                          uStack_1cc,local_2c8,uStack_2c4,uStack_2c0,uStack_2bc,
                                          local_2b8,uStack_2b4,local_2b0,local_2ac,local_2a8,
                                          uStack_2a4,uStack_2a0,uStack_29c,local_298,uStack_294,
                                          uStack_290,uStack_28c);
                    if (iVar21 == 0) {
                      return DAT_81005900;
                    }
                    if (local_1a0 < 3) {
                      return DAT_81005900;
                    }
                    if (uVar10 <= local_1c8._4_4_ &&
                        (uint)((uint)local_1c8 <= uVar16) <= uVar10 - local_1c8._4_4_) {
                      return DAT_81005900;
                    }
                    if ((uint)(uVar16 - local_1b0 <= DAT_81005904) <=
                        -(uVar10 - (local_1ac + (uint)(uVar16 < local_1b0)))) {
                      return DAT_81005900;
                    }
                    uVar1 = local_1b4 + (uint)(uVar16 < local_1b8);
                    if (uVar10 == uVar1 &&
                        (uint)(DAT_8100590c <= uVar16 - local_1b8) <= uVar10 - uVar1) {
                      return DAT_81005900;
                    }
                    if ((uint)local_1a8 == 0 && local_1a8._4_4_ == 0) {
                      return DAT_81005900;
                    }
                    if ((uint)(uVar16 - (uint)local_1a8 <= DAT_81005910) <=
                        -(uVar10 - (local_1a8._4_4_ + (uint)(uVar16 < (uint)local_1a8)))) {
                      return DAT_81005900;
                    }
                    local_248 = local_208;
                    uStack_244 = uStack_204;
                    uStack_240 = uStack_200;
                    uStack_23c = uStack_1fc;
                    local_238 = local_1f8;
                    uStack_234 = uStack_1f4;
                    uStack_230 = uStack_1f0;
                    uStack_22c = uStack_1ec;
                    local_228 = local_1e8;
                    uStack_224 = uStack_1e4;
                    uStack_220 = uStack_1e0;
                    uStack_21c = uStack_1dc;
                    local_218 = local_1d8;
                    uStack_214 = uStack_1d4;
                    uStack_210 = uStack_1d0;
                    uStack_20c = uStack_1cc;
                    local_1a8 = 0;
                    local_1c8 = uVar27;
                    FUN_810032b8(&local_248);
                    *(int *)(param_1 + 0x990) = DAT_81005908;
                    iVar21 = FUN_8100384c(param_1,2,*puVar24,*(undefined4 *)(param_1 + 0x86c),
                                          *(undefined4 *)(param_1 + 0x870),
                                          *(undefined4 *)(param_1 + 0x874),
                                          *(undefined4 *)(param_1 + 0x878),
                                          *(undefined4 *)(param_1 + 0x87c),
                                          *(undefined4 *)(param_1 + 0x880),
                                          *(undefined4 *)(param_1 + 0x884),
                                          *(undefined4 *)(param_1 + 0x888),
                                          *(undefined4 *)(param_1 + 0x88c),
                                          *(undefined4 *)(param_1 + 0x890),
                                          *(undefined4 *)(param_1 + 0x894),
                                          *(undefined4 *)(param_1 + 0x898),
                                          *(undefined4 *)(param_1 + 0x89c),
                                          *(undefined4 *)(param_1 + 0x8a0),
                                          *(undefined4 *)(param_1 + 0x8a4),auStack_190);
                    if (iVar21 != 0) {
                      return *(int *)(param_1 + 0x990);
                    }
                    thunk_FUN_8100e3a0(&local_2c8,0,0x80);
                    iVar21 = FUN_81004958(param_1);
                    if (iVar21 == 0) {
                      iVar21 = FUN_81003164(param_1,uVar15,&local_2c8);
                      if (iVar21 == 0) {
                        iVar21 = FUN_81002c58(&local_2c8);
                        if (iVar21 != 0) {
                          thunk_FUN_8100e390(param_1 + 0x7b0,&local_248,0xb8);
                          *(undefined4 *)(param_1 + 0x8d4) = 0;
                          *(undefined4 *)(param_1 + 0x8b8) = 0;
                          *(undefined8 *)(param_1 + 0x8a8) = 0;
                          iVar21 = FUN_81003b54(param_1,auStack_190,&local_348);
                          if (iVar21 == 0 && local_348 == 0) {
                            iVar21 = FUN_810032dc(puVar23,auStack_90);
                            if (iVar21 == 1) {
                              *(undefined4 *)(param_1 + 0x990) = 0;
                              iVar21 = FUN_81004084(param_1,0);
                              if (iVar21 == 0) {
                                uVar6 = *(undefined4 *)(param_1 + 0x7b4);
                                uVar11 = *(undefined4 *)(param_1 + 0x7b8);
                                uVar17 = *(undefined4 *)(param_1 + 0x7bc);
                                uVar15 = *(undefined4 *)(param_1 + 0x7c0);
                                uVar7 = *(undefined4 *)(param_1 + 0x7c4);
                                uVar12 = *(undefined4 *)(param_1 + 0x7c8);
                                uVar18 = *(undefined4 *)(param_1 + 0x7cc);
                                uVar4 = *(undefined4 *)(param_1 + 2000);
                                uVar8 = *(undefined4 *)(param_1 + 0x7d4);
                                uVar13 = *(undefined4 *)(param_1 + 0x7d8);
                                uVar19 = *(undefined4 *)(param_1 + 0x7dc);
                                uVar5 = *(undefined4 *)(param_1 + 0x7e0);
                                uVar9 = *(undefined4 *)(param_1 + 0x7e4);
                                uVar14 = *(undefined4 *)(param_1 + 0x7e8);
                                uVar20 = *(undefined4 *)(param_1 + 0x7ec);
                                uVar22 = *(undefined4 *)(param_1 + 0x8dc);
                                *param_2 = *(undefined4 *)(param_1 + 0x7b0);
                                param_2[1] = uVar6;
                                param_2[2] = uVar11;
                                param_2[3] = uVar17;
                                param_2[4] = uVar15;
                                param_2[5] = uVar7;
                                param_2[6] = uVar12;
                                param_2[7] = uVar18;
                                param_2[8] = uVar4;
                                param_2[9] = uVar8;
                                param_2[10] = uVar13;
                                param_2[0xb] = uVar19;
                                param_2[0xc] = uVar5;
                                param_2[0xd] = uVar9;
                                param_2[0xe] = uVar14;
                                param_2[0xf] = uVar20;
                                param_2[0x12] = uVar22;
                                param_2[0x13] = 0;
                                param_2[0x10] = local_88;
                                param_2[0x11] = uStack_84;
                                return 0;
                              }
                              if (iVar21 == DAT_810058f8) {
                                *(undefined4 *)(param_1 + 0x980) = 0x33;
                                return iVar21;
                              }
                              return iVar21;
                            }
                          }
                        }
                      }
                    }
                  }
                  *(int *)(param_1 + 0x990) = DAT_810058f8;
                  return DAT_810058f8;
                }
                if (*(int *)(param_1 + 0x8d4) != 0) {
                  return DAT_81005900;
                }
                iVar21 = FUN_81004084(param_1);
                if (iVar21 == 0) {
                  uVar6 = *(undefined4 *)(param_1 + 0x7b4);
                  uVar11 = *(undefined4 *)(param_1 + 0x7b8);
                  uVar17 = *(undefined4 *)(param_1 + 0x7bc);
                  uVar15 = *(undefined4 *)(param_1 + 0x7c0);
                  uVar7 = *(undefined4 *)(param_1 + 0x7c4);
                  uVar12 = *(undefined4 *)(param_1 + 0x7c8);
                  uVar18 = *(undefined4 *)(param_1 + 0x7cc);
                  uVar4 = *(undefined4 *)(param_1 + 2000);
                  uVar8 = *(undefined4 *)(param_1 + 0x7d4);
                  uVar13 = *(undefined4 *)(param_1 + 0x7d8);
                  uVar19 = *(undefined4 *)(param_1 + 0x7dc);
                  uVar5 = *(undefined4 *)(param_1 + 0x7e0);
                  uVar9 = *(undefined4 *)(param_1 + 0x7e4);
                  uVar14 = *(undefined4 *)(param_1 + 0x7e8);
                  uVar20 = *(undefined4 *)(param_1 + 0x7ec);
                  uVar22 = *(undefined4 *)(param_1 + 0x8dc);
                  *param_2 = *puVar23;
                  param_2[1] = uVar6;
                  param_2[2] = uVar11;
                  param_2[3] = uVar17;
                  param_2[4] = uVar15;
                  param_2[5] = uVar7;
                  param_2[6] = uVar12;
                  param_2[7] = uVar18;
                  param_2[8] = uVar4;
                  param_2[9] = uVar8;
                  param_2[10] = uVar13;
                  param_2[0xb] = uVar19;
                  param_2[0xc] = uVar5;
                  param_2[0xd] = uVar9;
                  param_2[0xe] = uVar14;
                  param_2[0xf] = uVar20;
                  param_2[0x12] = uVar22;
                  param_2[0x13] = 0;
                  param_2[0x10] = local_88;
                  param_2[0x11] = uStack_84;
                  return 0;
                }
              }
              else {
                iVar21 = FUN_81004084(param_1,0);
                if (iVar21 == 0) {
                  uVar6 = *(undefined4 *)(param_1 + 0x7b4);
                  uVar11 = *(undefined4 *)(param_1 + 0x7b8);
                  uVar17 = *(undefined4 *)(param_1 + 0x7bc);
                  uVar15 = *(undefined4 *)(param_1 + 0x7c0);
                  uVar7 = *(undefined4 *)(param_1 + 0x7c4);
                  uVar12 = *(undefined4 *)(param_1 + 0x7c8);
                  uVar18 = *(undefined4 *)(param_1 + 0x7cc);
                  uVar4 = *(undefined4 *)(param_1 + 2000);
                  uVar8 = *(undefined4 *)(param_1 + 0x7d4);
                  uVar13 = *(undefined4 *)(param_1 + 0x7d8);
                  uVar19 = *(undefined4 *)(param_1 + 0x7dc);
                  uVar5 = *(undefined4 *)(param_1 + 0x7e0);
                  uVar9 = *(undefined4 *)(param_1 + 0x7e4);
                  uVar14 = *(undefined4 *)(param_1 + 0x7e8);
                  uVar20 = *(undefined4 *)(param_1 + 0x7ec);
                  uVar22 = *(undefined4 *)(param_1 + 0x8dc);
                  *param_2 = *(undefined4 *)(param_1 + 0x7b0);
                  param_2[1] = uVar6;
                  param_2[2] = uVar11;
                  param_2[3] = uVar17;
                  param_2[4] = uVar15;
                  param_2[5] = uVar7;
                  param_2[6] = uVar12;
                  param_2[7] = uVar18;
                  param_2[8] = uVar4;
                  param_2[9] = uVar8;
                  param_2[10] = uVar13;
                  param_2[0xb] = uVar19;
                  param_2[0xc] = uVar5;
                  param_2[0xd] = uVar9;
                  param_2[0xe] = uVar14;
                  param_2[0xf] = uVar20;
                  param_2[0x10] = local_178;
                  param_2[0x11] = uStack_174;
                  param_2[0x12] = uVar22;
                  param_2[0x13] = 1;
                  return 0;
                }
              }
              if (iVar21 == DAT_810058f8) {
                *(undefined4 *)(param_1 + 0x980) = 0x33;
                return iVar21;
              }
              return iVar21;
            }
            goto LAB_81005350;
          }
          local_350 = iVar3;
          local_34c = iVar3;
          thunk_FUN_8100e3a0(&local_248,0,0x80);
          iVar3 = FUN_81004958(param_1);
          if (iVar3 == 0) {
            iVar3 = FUN_81003594(param_1,&local_318,&local_350,&local_34c,0);
            if (((iVar3 == 0) && (iVar2 == local_350)) && (local_34c == iVar21)) {
              iVar21 = FUN_81003164(param_1,iVar2,&local_248);
              if (iVar21 == 0) {
                iVar21 = FUN_81003ac0(&local_248,iVar2,local_284);
                if (iVar21 == 0) {
                  uVar15 = 0x19;
                }
                else {
                  lVar26 = FUN_8100e350();
                  local_308 = local_348;
                  local_304 = iStack_344;
                  local_300 = local_340;
                  local_2fc = iStack_33c;
                  local_2f8 = local_338;
                  local_2f4 = iStack_334;
                  local_2f0 = local_330;
                  local_2ec = local_32c;
                  local_2e8 = local_328;
                  local_2e4 = local_324;
                  local_2e0 = local_320;
                  local_2dc = local_31c;
                  local_2d8 = local_318;
                  uStack_2d4 = uStack_314;
                  uStack_2d0 = local_310;
                  uStack_2cc = uStack_30c;
                  if ((((*(int *)(param_1 + 0x85c) == 0) && (lVar26 != 0)) &&
                      ((local_348 != 0 || iStack_344 != 0 &&
                       ((local_340 != 0 || iStack_33c != 0 && (local_338 != 0 || iStack_334 != 0))))
                      )) && ((local_330 != 0 &&
                             (((((local_32c != 0 && (local_328 != 0)) && (local_324 != 0)) &&
                               ((local_320 != 0 && (local_330 != local_324)))) &&
                              ((local_32c != local_324 &&
                               ((local_31c == 1 && (iVar21 = FUN_81003108(&local_2d8), iVar21 != 0))
                               )))))))) {
                    thunk_FUN_8100e3a0(param_1 + 0x7b0,0,0xb8);
                    *(int *)(param_1 + 0x7b0) = local_308;
                    *(int *)(param_1 + 0x7b4) = local_304;
                    *(int *)(param_1 + 0x7b8) = local_300;
                    *(int *)(param_1 + 0x7bc) = local_2fc;
                    *(int *)(param_1 + 0x7c0) = local_2f8;
                    *(int *)(param_1 + 0x7c4) = local_2f4;
                    *(int *)(param_1 + 0x7c8) = local_2f0;
                    *(int *)(param_1 + 0x7cc) = local_2ec;
                    *(int *)(param_1 + 2000) = local_2e8;
                    *(int *)(param_1 + 0x7d4) = local_2e4;
                    *(int *)(param_1 + 0x7d8) = local_2e0;
                    *(int *)(param_1 + 0x7dc) = local_2dc;
                    *(undefined4 *)(param_1 + 0x7e0) = local_2d8;
                    *(undefined4 *)(param_1 + 0x7e4) = uStack_2d4;
                    *(undefined4 *)(param_1 + 0x7e8) = uStack_2d0;
                    *(undefined4 *)(param_1 + 0x7ec) = uStack_2cc;
                    *(longlong *)(param_1 + 0x830) = lVar26;
                    *(undefined4 *)(param_1 + 0x85c) = 1;
                    *(undefined4 *)(param_1 + 0x990) = 0;
                    goto LAB_81005334;
                  }
                  uVar15 = 0x1a;
                }
              }
              else {
                uVar15 = 0x18;
              }
            }
            else {
              uVar15 = 0x17;
            }
          }
          else {
            uVar15 = 0x16;
          }
          *(undefined4 *)(param_1 + 0x980) = uVar15;
          *(int *)(param_1 + 0x990) = DAT_810058f8;
          goto LAB_8100532c;
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x8bc) = 0;
    if (iVar3 != iVar21) goto LAB_81005350;
  }
  iVar3 = DAT_81005900;
LAB_81005350:
  FUN_81002cfc(param_1);
  return iVar3;
}



// ---- FUN_81005914 @ 81005914 ----

int FUN_81005914(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_1ac;
  int local_1a8 [2];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [232];
  
  if (((((param_1 != 0) && (*(int *)(param_1 + 0x8d0) != 0)) && (*(int *)(param_1 + 0x8d8) == 0)) &&
      (((*(int *)(param_1 + 0x990) == 0 && (*(int *)(param_1 + 0x8d4) == 0)) &&
       ((*(int *)(param_1 + 0x85c) != 0 &&
        ((param_3 != 0 && param_2 != 0 && (*(int *)(param_1 + 0x48) != param_2)))))))) &&
     ((*(int *)(param_1 + 0x44) != param_2 && (*(int *)(param_1 + 0x7d4) != param_2)))) {
    thunk_FUN_8100e3a0(auStack_180,0,0x168);
    local_1ac = -1;
    thunk_FUN_8100e3a0(auStack_1a0,0,0x20);
    iVar1 = FUN_81004958(param_1);
    if (((((iVar1 == 0) && (iVar1 = FUN_8100e480(&local_1ac,DAT_81005c24), -1 < iVar1)) &&
         (local_1ac == param_2)) &&
        ((iVar1 = FUN_8100e490(param_2,auStack_1a0), -1 < iVar1 &&
         (iVar1 = thunk_FUN_8100e3b0(auStack_1a0,DAT_81005c24), iVar1 == 0)))) &&
       (((iVar1 = FUN_81003164(param_1,*(undefined4 *)(param_1 + 0x7d4),auStack_180), iVar1 == 0 &&
         ((iVar1 = FUN_81002c58(auStack_180), iVar1 != 0 &&
          (iVar1 = FUN_81003164(param_1,param_2,auStack_100), iVar1 == 0)))) &&
        (iVar1 = FUN_81003ac0(auStack_100,param_2,param_3), iVar1 != 0)))) {
      if (*(uint *)(param_1 + 0x8b8) < 3) {
        return DAT_81005c28;
      }
      local_1a8[0] = 0;
      local_1a8[1] = 0;
      iVar1 = FUN_81003594(param_1,DAT_81005c24,local_1a8,local_1a8 + 1,0);
      if ((iVar1 == 0) && (local_1a8[0] == param_2)) {
        iVar1 = FUN_81004084(param_1);
        if (iVar1 != 0) {
          if (iVar1 == DAT_81005c20) {
            *(undefined4 *)(param_1 + 0x980) = 0x33;
            return iVar1;
          }
          return iVar1;
        }
        *(undefined4 *)(param_1 + 0x990) = DAT_81005c2c;
        iVar1 = FUN_8100384c(param_1,3,*(undefined4 *)(param_1 + 0x7b0),
                             *(undefined4 *)(param_1 + 0x7b4),*(undefined4 *)(param_1 + 0x7b8),
                             *(undefined4 *)(param_1 + 0x7bc),*(undefined4 *)(param_1 + 0x7c0),
                             *(undefined4 *)(param_1 + 0x7c4),*(undefined4 *)(param_1 + 0x7c8),
                             *(undefined4 *)(param_1 + 0x7cc),*(undefined4 *)(param_1 + 2000),
                             *(undefined4 *)(param_1 + 0x7d4),*(undefined4 *)(param_1 + 0x7d8),
                             *(undefined4 *)(param_1 + 0x7dc),*(undefined4 *)(param_1 + 0x7e0),
                             *(undefined4 *)(param_1 + 0x7e4),*(undefined4 *)(param_1 + 0x7e8),
                             *(undefined4 *)(param_1 + 0x7ec),auStack_180);
        if (iVar1 != 0) {
          return *(int *)(param_1 + 0x990);
        }
        iVar1 = FUN_81004958(param_1);
        if ((((iVar1 == 0) &&
             (iVar1 = FUN_81003164(param_1,*(undefined4 *)(param_1 + 0x7d4),auStack_180), iVar1 == 0
             )) && (iVar1 = FUN_81002c58(auStack_180), iVar1 != 0)) &&
           (((iVar1 = FUN_81003164(param_1,param_2,auStack_100), iVar1 == 0 &&
             (iVar1 = FUN_81003ac0(auStack_100,param_2,param_3,0), iVar1 != 0)) &&
            ((iVar1 = FUN_81003594(param_1,DAT_81005c24,local_1a8,local_1a8 + 1,0), iVar1 == 0 &&
             (local_1a8[0] == param_2)))))) {
          iVar1 = FUN_81004084(param_1,0);
          if (iVar1 == 0) {
            thunk_FUN_8100e390(DAT_81005c30,param_1 + 0x8e0,0x90);
            *(undefined4 *)(param_1 + 0x8d8) = 1;
          }
          *(int *)(param_1 + 0x990) = iVar1;
          return iVar1;
        }
        *(int *)(param_1 + 0x990) = DAT_81005c20;
      }
    }
  }
  return DAT_81005c20;
}



// ---- FUN_81005c34 @ 81005c34 ----

uint FUN_81005c34(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    return DAT_81005ca8;
  }
  if (param_1[2] == param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    if (((uVar1 != 0 || uVar2 != 0) &&
        (uVar2 < param_4 || param_4 - uVar2 < (uint)(uVar1 <= param_3))) &&
       (-((param_4 - uVar2) - (uint)(param_3 < uVar1)) < (uint)(param_3 - uVar1 <= DAT_81005c9c))) {
      uVar1 = param_1[4];
      if ((int)uVar1 < 0) {
        bVar3 = uVar1 == DAT_81005ca0;
      }
      else {
        bVar3 = param_1[3] == param_1[2];
      }
      if ((bVar3) && ((uVar2 = param_1[6], -1 < (int)uVar2 || (uVar2 == DAT_81005ca4)))) {
        if (uVar1 == DAT_81005ca0) {
          return (uint)(uVar2 == DAT_81005ca4);
        }
        return 0;
      }
    }
  }
  return DAT_81005ca8;
}



// ---- FUN_81005cac @ 81005cac ----

void FUN_81005cac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x980);
  if (iVar1 == 0) {
    iVar1 = 99;
  }
  FUN_81000ee8(param_1,0x12,iVar1);
  FUN_81000ee8(param_1,0x13,*(undefined4 *)(param_1 + 0x984));
  FUN_81000ee8(param_1,0x14,*(undefined4 *)(param_1 + 0x988));
  FUN_81000ee8(param_1,0x15,*(undefined4 *)(param_1 + 0x98c));
  return;
}



// ---- FUN_81005ce8 @ 81005ce8 ----

undefined4 FUN_81005ce8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (((*(int *)(param_1 + 0x830) == 0) || (*(int *)(param_1 + 0x838) != 0)) ||
     (*(int *)(param_1 + 0x834) != 0)) {
    return DAT_81005d4c;
  }
  uVar5 = *(uint *)(param_1 + 0x828);
  uVar4 = *(uint *)(param_1 + 0x82c);
  uVar7 = FUN_8100e350();
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  bVar6 = uVar5 <= (uint)uVar7;
  if (uVar3 <= uVar4 && (uint)bVar6 <= uVar3 - uVar4) {
    uVar7 = FUN_8100bc30(param_1 + 0x10,(uVar3 - uVar4) - (uint)!bVar6,
                         *(undefined4 *)(param_1 + 0x810),*(undefined4 *)(param_1 + 0x814));
    if (((int)uVar7 == 2) &&
       (iVar1 = FUN_8100aef4(param_1 + 0x10,(int)((ulonglong)uVar7 >> 0x20),
                             *(undefined4 *)(param_1 + 0x818),*(undefined4 *)(param_1 + 0x81c)),
       iVar1 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x8100e1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(DAT_8100e1bc + -0x7eff1e40))(param_1);
      return uVar2;
    }
  }
  return DAT_81005d4c;
}



// ---- FUN_81005d50 @ 81005d50 ----

int FUN_81005d50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_81004e00();
  if ((iVar1 == DAT_81005d94) ||
     ((iVar1 == DAT_81005d94 + -1 && (*(int *)(param_1 + 0x980) == 0xd)))) {
    FUN_81005cac(param_1);
  }
  return iVar1;
}



// ---- FUN_81005d98 @ 81005d98 ----

undefined4 FUN_81005d98(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  undefined1 uStack_1201;
  undefined1 auStack_1200 [224];
  undefined4 local_1120;
  undefined4 uStack_111c;
  uint local_1118;
  uint local_1114;
  byte abStack_1110 [1968];
  undefined1 auStack_960 [128];
  undefined4 local_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 local_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 local_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 uStack_8b4;
  undefined4 local_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined1 auStack_8a0 [2176];
  
  if ((*(uint *)(param_1 + 0xa10) & param_3) == 0) {
    *(uint *)(param_1 + 0xa10) = *(uint *)(param_1 + 0xa10) | param_3;
    thunk_FUN_8100e3a0(&local_1120,0,0x880);
    local_1120 = DAT_81005f28;
    uStack_111c = 0x880;
    local_1118 = param_3;
    thunk_FUN_8100e390(abStack_1110,param_2,0x7b0);
    thunk_FUN_8100e390(auStack_960,param_2 + 0x7c0,0x80);
    local_8e0 = *(undefined4 *)(param_1 + 0x7b0);
    uStack_8dc = *(undefined4 *)(param_1 + 0x7b4);
    uStack_8d8 = *(undefined4 *)(param_1 + 0x7b8);
    uStack_8d4 = *(undefined4 *)(param_1 + 0x7bc);
    local_8d0 = *(undefined4 *)(param_1 + 0x7c0);
    uStack_8cc = *(undefined4 *)(param_1 + 0x7c4);
    uStack_8c8 = *(undefined4 *)(param_1 + 0x7c8);
    uStack_8c4 = *(undefined4 *)(param_1 + 0x7cc);
    local_8c0 = *(undefined4 *)(param_1 + 2000);
    uStack_8bc = *(undefined4 *)(param_1 + 0x7d4);
    uStack_8b8 = *(undefined4 *)(param_1 + 0x7d8);
    uStack_8b4 = *(undefined4 *)(param_1 + 0x7dc);
    iVar5 = 0x86f;
    local_8b0 = *(undefined4 *)(param_1 + 0x7e0);
    uStack_8ac = *(undefined4 *)(param_1 + 0x7e4);
    uStack_8a8 = *(undefined4 *)(param_1 + 0x7e8);
    uStack_8a4 = *(undefined4 *)(param_1 + 0x7ec);
    local_1114 = 0xffffffff;
    pbVar6 = abStack_1110;
    do {
      iVar7 = 8;
      local_1114 = local_1114 ^ *pbVar6;
      do {
        iVar7 = iVar7 + -1;
        local_1114 = (int)(local_1114 << 0x1f) >> 0x1f & DAT_81005f2c ^ local_1114 >> 1;
      } while (iVar7 != 0);
      bVar8 = iVar5 != 0;
      iVar5 = iVar5 + -1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    local_1114 = ~local_1114;
    FUN_810008a4(auStack_1200,0xe0,DAT_81005f30,*(undefined4 *)(param_2 + 0x14),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                 *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),param_3);
    iVar5 = FUN_81008674(auStack_1200,0xe0,*(undefined4 *)(param_2 + 0x18),
                         *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x30),
                         *(undefined4 *)(param_2 + 0x34));
    if ((iVar5 == 0) && (iVar5 = FUN_8100e400(auStack_1200,0xa02,0x1b6), -1 < iVar5)) {
      iVar7 = FUN_8100e2f0(iVar5,&local_1120,0x880);
      uVar1 = 0xffffffff;
      if (iVar7 == 0x880) {
        uVar1 = FUN_8100e2e0(iVar5,0);
      }
      uVar2 = FUN_8100e2c0(iVar5);
      if (((iVar7 == 0x880) && (-1 < (int)(uVar1 | uVar2))) &&
         (iVar5 = FUN_8100e400(auStack_1200,1,0), -1 < iVar5)) {
        thunk_FUN_8100e3a0(auStack_8a0,0,0x880);
        iVar7 = FUN_8100e2d0(iVar5,auStack_8a0,0x880);
        if (iVar7 == 0x880) {
          iVar3 = FUN_8100e2d0(iVar5,&uStack_1201,1);
        }
        else {
          iVar3 = -1;
        }
        iVar5 = FUN_8100e2c0(iVar5);
        if (((iVar7 == 0x880) && (iVar3 == 0)) &&
           ((-1 < iVar5 && (iVar5 = thunk_FUN_8100e380(auStack_8a0,&local_1120,0x880), iVar5 == 0)))
           ) {
          return 0;
        }
      }
    }
    uVar4 = DAT_81005f34;
  }
  else {
    uVar4 = DAT_81005f38;
  }
  return uVar4;
}



// ---- FUN_81005f3c @ 81005f3c ----

undefined4 FUN_81005f3c(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  uint local_80;
  uint uStack_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  undefined1 auStack_40 [12];
  int iStack_34;
  int local_30 [6];
  
  local_ac = 0xffffffff;
  thunk_FUN_8100e3a0(&local_98,0,0x80);
  thunk_FUN_8100e3a0(param_4,0,0x30);
  uVar3 = DAT_81006078;
  param_4[2] = param_3;
  param_4[6] = uVar3;
  uVar3 = FUN_8100e480(&local_ac,param_2);
  param_4[4] = uVar3;
  param_4[3] = local_ac & ~((int)local_ac >> 0x1f);
  if (param_3 == 0) {
    uVar9 = FUN_8100e350();
    *(undefined8 *)param_4 = uVar9;
LAB_81006060:
    uVar5 = 0;
  }
  else {
    iVar4 = FUN_8100e1f0(param_3,5,&local_98);
    if (-1 < iVar4) {
      local_a8 = *DAT_8100607c;
      uStack_a4 = DAT_8100607c[1];
      uStack_a0 = DAT_8100607c[2];
      uStack_9c = DAT_8100607c[3];
      if (((((((local_98 == DAT_81006080) && (local_90 == 0x80)) && (local_94 == 1)) &&
            ((local_8c == 5 &&
             (iStack_84 == *(int *)(param_1 + 0x1c) && local_88 == *(int *)(param_1 + 0x18))))) &&
           ((local_78 == *(int *)(param_1 + 0x40) &&
            ((local_78 == local_74 && (local_70 == param_3)))))) && (local_6c == 0x168)) &&
         (local_68 == 0)) {
        iVar4 = thunk_FUN_8100e380(auStack_40,&local_a8,0x10);
        uVar2 = uStack_7c;
        uVar3 = local_80;
        lVar1 = CONCAT44(uStack_7c,local_80);
        if (iVar4 == 0) {
          lVar8 = FUN_8100e350();
          uVar6 = (uint)((ulonglong)lVar8 >> 0x20);
          if (((uVar3 != 0 || uVar2 != 0) &&
              (uVar2 < uVar6 || uVar6 - uVar2 < (uint)(uVar3 <= (uint)lVar8))) &&
             (lVar8 = lVar8 - lVar1,
             (uint)-(int)((ulonglong)lVar8 >> 0x20) < (uint)((uint)lVar8 <= DAT_81006084))) {
            piVar7 = &iStack_34;
            iVar4 = 0;
            do {
              piVar7 = piVar7 + 1;
              if (*piVar7 != 0) goto LAB_81006064;
              iVar4 = iVar4 + 1;
            } while (iVar4 != 6);
            if (local_64 == 0) {
              if (((local_60 == DAT_81006088) && (local_54 == local_60)) && (local_50 == local_54))
              {
LAB_81006056:
                param_4[6] = local_50;
                *param_4 = local_80;
                param_4[1] = uStack_7c;
                goto LAB_81006060;
              }
            }
            else if (((local_64 == 1) && (param_3 == local_5c)) &&
                    (local_60 = local_60 | local_50, local_50 = 0, -1 < (int)local_60))
            goto LAB_81006056;
          }
        }
      }
    }
LAB_81006064:
    uVar5 = DAT_8100608c;
  }
  return uVar5;
}



// ---- FUN_81006090 @ 81006090 ----

undefined4
FUN_81006090(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            uint param_7,uint param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_30 = *DAT_81006174;
  uStack_2c = DAT_81006174[1];
  uStack_28 = DAT_81006174[2];
  uStack_24 = DAT_81006174[3];
  if (((((((param_3 != 0) && (param_4 != 0)) && (param_5 != 0)) &&
        (((*param_1 == param_2 && (param_1[1] == 1)) &&
         ((param_1[2] == 0x68 && ((param_1[3] == 0x168 && (param_1[4] != 0 || param_1[5] != 0)))))))
        ) && (param_1[8] == param_3)) &&
      (((param_1[9] == param_4 && (param_1[10] == param_4)) && (param_1[0x14] == param_5)))) &&
     ((((uint)param_1[0xb] < 2 && ((uint)param_1[0xc] < 2)) &&
      ((param_1[0x13] == 0 &&
       ((param_1[0x19] == 0 &&
        (iVar1 = thunk_FUN_8100e380(param_1 + 0x15,&local_30,0x10), iVar1 == 0)))))))) {
    uVar3 = param_1[6];
    uVar2 = param_1[7];
    if ((uVar3 != 0 || uVar2 != 0) &&
       ((uVar2 < param_8 || param_8 - uVar2 < (uint)(uVar3 <= param_7) &&
        (-((param_8 - uVar2) - (uint)(param_7 < uVar3)) < (uint)(param_7 - uVar3 <= DAT_81006178))))
       ) {
      uVar2 = param_1[0xf];
      if (uVar2 == 0x3c0) {
        bVar4 = param_1[0x10] == 0x220;
      }
      else {
        if (param_9 == 0) {
          return DAT_8100617c;
        }
        if (uVar2 != 0x1e0) {
          return DAT_8100617c;
        }
        bVar4 = param_1[0x10] == 0x110;
      }
      if ((((bVar4) && (uVar2 <= (uint)param_1[0x11])) && ((uint)param_1[0x11] < 0x1001)) &&
         (param_1[0x12] == 0)) {
        return 0;
      }
    }
  }
  return DAT_8100617c;
}



// ---- FUN_81006180 @ 81006180 ----

int FUN_81006180(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_48 [16];
  int local_38;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = thunk_FUN_81003f54(param_2), iVar1 == 0)) {
    iVar1 = -0x7d1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc1c);
    if (*(int *)(param_1 + 0xc1c) == 0) {
      if ((*(int *)(param_1 + 0xa14) == 0) && (*(int *)(param_1 + 0x8d0) == 0)) {
        iVar1 = FUN_81004958(param_2);
        if (iVar1 == 0) {
          if (*(int *)(param_1 + 0xa10) << 0x1f < 0) {
            return 0;
          }
          iVar1 = FUN_81005f3c(param_2,param_2 + 0x60,0,auStack_48);
          if ((iVar1 == 0) && (local_38 == DAT_81006220)) {
            FUN_81000ee8(param_2,4,0);
            iVar1 = FUN_81005d98(param_1,param_2,1);
            FUN_81000ee8(param_2,5,iVar1);
            if (iVar1 != 0) {
              *(int *)(param_1 + 0xc1c) = iVar1;
              return iVar1;
            }
            iVar1 = FUN_81004958(param_2);
            if (iVar1 == 0) {
              return 0;
            }
            *(int *)(param_1 + 0xc1c) = DAT_81006224;
          }
        }
        iVar1 = DAT_81006224;
      }
      else {
        iVar1 = DAT_81006228;
      }
    }
  }
  return iVar1;
}



// ---- FUN_8100622c @ 8100622c ----

/* WARNING: Type propagation algorithm not settling */

int FUN_8100622c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint local_1e8;
  uint uStack_1e4;
  undefined4 local_1d0;
  int local_1b8 [4];
  int local_1a8;
  int local_188;
  int iStack_184;
  int local_180;
  int iStack_17c;
  int local_178;
  int iStack_174;
  uint local_170;
  uint local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int local_148;
  int iStack_144;
  int local_140;
  int iStack_13c;
  int local_138;
  int iStack_134;
  uint local_130;
  uint local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int iStack_114;
  uint uStack_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  int local_100;
  int iStack_fc;
  int local_f8;
  int iStack_f4;
  uint local_f0;
  uint local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int iStack_a4;
  uint local_a0;
  uint uStack_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  int local_68;
  undefined1 auStack_60 [8];
  undefined4 local_58;
  int local_54;
  int local_50 [7];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return DAT_81006c64;
  }
  if (param_2 == 0) {
    return DAT_81006c64;
  }
  if (param_3 == 0) {
    return DAT_81006c64;
  }
  iVar1 = thunk_FUN_81003f54(param_3 + 0x40);
  if (iVar1 == 0) {
    return DAT_81006c64;
  }
  iVar1 = thunk_FUN_8100e380(param_2,param_3 + 0x40,0x7b0);
  if (iVar1 != 0) {
    return DAT_81006c64;
  }
  iVar1 = FUN_81004958(param_3 + 0x40);
  if (iVar1 != 0) {
    FUN_81000ee8(param_2,0x12,0x65);
    return DAT_81006c64;
  }
  if (*(int *)(param_1 + 0xc1c) != 0) {
    return *(int *)(param_1 + 0xc1c);
  }
  iVar1 = *(int *)(param_3 + 0xc);
  if ((iVar1 == 6) || (iVar1 == 9)) {
    iVar2 = FUN_81005ce8(param_2);
    if (iVar2 != 0) {
      return DAT_81006c68;
    }
    if (iVar1 == 9) {
      if (*(int *)(param_1 + 0xc18) != 0) {
        return DAT_81006c68;
      }
      uVar9 = 2;
    }
    else {
      uVar9 = 1;
    }
    if ((*(uint *)(param_1 + 0xa14) & uVar9) != 0) {
      return DAT_8100715c;
    }
    thunk_FUN_8100e3a0(&local_108,0,0x50);
    if (iVar1 == 9) {
      iVar2 = FUN_81005d50(param_1,&local_108);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_bc == 0) {
        return DAT_8100715c;
      }
      iVar2 = param_2 + 0x50;
      FUN_81000ee8(param_2,0xc,0);
    }
    else {
      if (*(int *)(param_1 + 0x9a8) == 0 && *(int *)(param_1 + 0x9ac) == 0) {
        lVar14 = FUN_8100e350();
        *(ulonglong *)(param_1 + 0x9a8) = lVar14 + (ulonglong)DAT_81006620;
      }
      FUN_81000ee8(param_2,1,0);
      iVar2 = FUN_81005f3c(param_2,param_2 + 0x50,*(undefined4 *)(param_2 + 0x48),&local_1e8);
      if (iVar2 != 0) {
        local_1d0 = DAT_81006624;
      }
      FUN_81000ee8(param_2,2,local_1d0);
      if (iVar2 != 0) {
        return DAT_81006c64;
      }
      uVar11 = *(undefined4 *)(param_2 + 0x48);
      uVar15 = FUN_8100e350();
      iVar2 = DAT_81006628;
      uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
      iVar10 = *(int *)(param_1 + 0x9b4);
      if (iVar10 == 0) {
        if (*(uint *)(param_1 + 0x9ac) < uVar5 ||
            uVar5 - *(uint *)(param_1 + 0x9ac) < (uint)(*(uint *)(param_1 + 0x9a8) <= (uint)uVar15))
        {
          *(int *)(param_1 + 0x9b4) = DAT_81006628;
          return iVar2;
        }
        if (uVar5 <= *(uint *)(param_1 + 0x9a4) &&
            (uint)(*(uint *)(param_1 + 0x9a0) <= (uint)uVar15) <= uVar5 - *(uint *)(param_1 + 0x9a4)
           ) {
LAB_8100638e:
          *(undefined4 *)(param_1 + 0x9b4) = DAT_81006624;
          return DAT_81006c64;
        }
        *(undefined8 *)(param_1 + 0x9a0) = uVar15;
        iVar2 = FUN_81005c34(&local_1e8,uVar11);
        if (iVar2 < 0) goto LAB_8100638e;
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x9b0) = 0;
          *(undefined8 *)(param_1 + 0x998) = 0;
          return DAT_8100715c;
        }
        uVar5 = *(uint *)(param_1 + 0x998);
        uVar7 = *(uint *)(param_1 + 0x99c);
        if (uVar5 != 0 || uVar7 != 0) {
          if (uStack_1e4 < uVar7 || uVar7 - uStack_1e4 < (uint)(local_1e8 <= uVar5)) {
            return DAT_8100715c;
          }
          if (-((uStack_1e4 - uVar7) - (uint)(local_1e8 < uVar5)) <
              (uint)(local_1e8 - uVar5 <= DAT_8100662c)) {
            return DAT_8100715c;
          }
        }
        *(uint *)(param_1 + 0x998) = local_1e8;
        *(uint *)(param_1 + 0x99c) = uStack_1e4;
        if ((*(uint *)(param_1 + 0x9b0) < 3) &&
           (iVar2 = *(uint *)(param_1 + 0x9b0) + 1, *(int *)(param_1 + 0x9b0) = iVar2, iVar2 != 3))
        {
          return DAT_8100715c;
        }
      }
      else if (iVar10 < 0) {
        return iVar10;
      }
      iVar2 = param_2 + 0x60;
      FUN_81000ee8(param_2,3,0);
    }
    iVar3 = FUN_81005f3c(param_2,iVar2,0,local_1b8);
    iVar10 = DAT_81006634;
    if (iVar3 != 0) {
      return DAT_81006c64;
    }
    if (local_1a8 != DAT_81006634) {
      return DAT_81006c64;
    }
    if ((*(uint *)(param_1 + 0xa10) & uVar9) == 0) {
      if (uVar9 == 2) {
        iVar3 = 8;
      }
      else {
        iVar3 = 4;
      }
      FUN_81000ee8(param_2,iVar3);
      iVar4 = FUN_81005d98(param_1,param_2,uVar9);
      FUN_81000ee8(param_2,iVar3 + 1,iVar4);
      if (iVar4 != 0) goto LAB_81006aa0;
    }
    iVar3 = FUN_81005ce8(param_2);
    if (iVar3 != 0) goto LAB_81006a00;
    if (iVar1 == 9) {
      thunk_FUN_8100e3a0(&local_b8,0,0x50);
      iVar3 = FUN_81005d50(param_1,&local_b8);
      if ((iVar3 != 0) || (local_6c == 0)) goto LAB_81006a00;
      local_188 = local_108;
      iStack_184 = iStack_104;
      local_180 = local_100;
      iStack_17c = iStack_fc;
      local_178 = local_f8;
      iStack_174 = iStack_f4;
      local_170 = local_f0;
      local_16c = local_ec;
      local_168 = local_e8;
      local_164 = local_e4;
      local_160 = local_e0;
      local_15c = local_dc;
      local_158 = local_d8;
      uStack_154 = uStack_d4;
      uStack_150 = uStack_d0;
      uStack_14c = uStack_cc;
      local_148 = local_b8;
      iStack_144 = local_b4;
      local_140 = local_b0;
      iStack_13c = local_ac;
      local_138 = local_a8;
      iStack_134 = iStack_a4;
      local_130 = local_a0;
      local_12c = uStack_9c;
      local_128 = local_98;
      local_124 = local_94;
      local_120 = local_90;
      local_11c = local_8c;
      local_118 = local_88;
      iStack_114 = local_84;
      uStack_110 = local_80;
      iStack_10c = local_7c;
      if ((((iStack_104 != local_b4 || local_108 != local_b8) ||
           (((iStack_fc != local_ac || local_100 != local_b0 ||
             (iStack_f4 != iStack_a4 || local_f8 != local_a8)) || (local_f0 != local_a0)))) ||
          (((local_ec != uStack_9c || (local_e8 != local_98)) || (local_e4 != local_94)))) ||
         (((local_e0 != local_90 || (local_dc != local_8c)) ||
          (iVar3 = thunk_FUN_8100e380(&local_158,&local_118,10), iVar3 != 0)))) goto LAB_81006a00;
    }
    else {
      iVar3 = FUN_81005f3c(param_2,param_2 + 0x50,*(undefined4 *)(param_2 + 0x48),&local_1e8);
      if (iVar3 != 0) goto LAB_81006a00;
      uVar11 = *(undefined4 *)(param_2 + 0x48);
      uVar15 = FUN_8100e350();
      iVar3 = FUN_81005c34(&local_1e8,uVar11,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      if (iVar3 != 1) goto LAB_81006a00;
    }
    iVar3 = FUN_81005f3c(param_2,iVar2,0,local_1b8);
    if ((iVar3 == 0) && (local_1a8 == iVar10)) {
      *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | uVar9;
      if (iVar1 == 9) {
        FUN_810008a4(&local_b8,0x28,DAT_81006630,iVar2);
        FUN_81000ee8(param_2,10,0);
        iVar1 = FUN_8100e4c0(0x20000,&local_b8);
        FUN_81000ee8(param_2,0xb,iVar1);
        if (-1 < iVar1) {
          return 0;
        }
      }
      else {
        FUN_81000ee8(param_2,6,0);
        iVar1 = FUN_8100e4b0(0x20000,iVar2,0);
        FUN_81000ee8(param_2,7,iVar1);
        if (-1 < iVar1) {
          FUN_81000ee8(param_2,0x16,0);
          iVar4 = FUN_81004d04(param_1,param_2,iVar1);
          FUN_81000ee8(param_2,0x17,iVar4);
          if (iVar4 == 0) {
            return 0;
          }
LAB_81006aa0:
          *(int *)(param_1 + 0xc1c) = iVar4;
          return iVar4;
        }
      }
      *(int *)(param_1 + 0xc1c) = iVar1;
      return iVar1;
    }
LAB_81006a00:
    *(int *)(param_1 + 0xc1c) = DAT_81006c64;
    return DAT_81006c64;
  }
  if (*(int *)(param_1 + 0x8d0) == 0) {
    return DAT_81006c68;
  }
  if (iVar1 == 0x12) {
    if (*(int *)(param_1 + 0xa08) == 0 && *(int *)(param_1 + 0xa0c) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xa0c) != 0 || *(int *)(param_1 + 0xa08) != *(int *)(param_1 + 0x7dc)) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xc14) != 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0x8d8) != 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_2 + 0x838) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_2 + 0x808) != 3) {
      return DAT_81006c64;
    }
    if (*(int *)(param_3 + 0x92c) == 1) {
      if (*(int *)(param_3 + 0x930) != -0x7d3) {
        return DAT_81006c64;
      }
      if (*(int *)(param_1 + 0xc10) == 0) {
        return -0x7d3;
      }
      return DAT_81006c64;
    }
    if (*(int *)(param_3 + 0x92c) != 2) {
      return DAT_81006c64;
    }
    if (*(int *)(param_3 + 0x930) != 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xc10) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xc00) != *(int *)(param_2 + 0x7ac)) {
      return DAT_81006c64;
    }
    iVar1 = thunk_FUN_8100e380(param_1 + 0xb80,param_2 + 0x10,0x40);
    if (iVar1 != 0) {
      return DAT_81006c64;
    }
    if (1 < *(int *)(param_1 + 0xc04) - 1U) {
      return DAT_81006c64;
    }
    thunk_FUN_8100e3a0(&local_b8,0,0x50);
    iVar1 = FUN_81004a00(param_1,(int *)(param_1 + 0xbc0),&local_b8);
    if (iVar1 != 0 || local_6c != 0) {
      return DAT_81006c64;
    }
    local_148 = local_b8;
    iStack_144 = local_b4;
    local_140 = local_b0;
    iStack_13c = local_ac;
    local_138 = local_a8;
    iStack_134 = iStack_a4;
    local_130 = local_a0;
    local_12c = uStack_9c;
    local_128 = local_98;
    local_124 = local_94;
    local_120 = local_90;
    local_11c = local_8c;
    local_118 = local_88;
    iStack_114 = local_84;
    uStack_110 = local_80;
    iStack_10c = local_7c;
    local_108 = *(int *)(param_1 + 0xbc0);
    iStack_104 = *(int *)(param_1 + 0xbc4);
    local_100 = *(int *)(param_1 + 0xbc8);
    iStack_fc = *(int *)(param_1 + 0xbcc);
    local_f8 = *(int *)(param_1 + 0xbd0);
    iStack_f4 = *(int *)(param_1 + 0xbd4);
    local_f0 = *(uint *)(param_1 + 0xbd8);
    local_ec = *(uint *)(param_1 + 0xbdc);
    local_e8 = *(int *)(param_1 + 0xbe0);
    local_e4 = *(int *)(param_1 + 0xbe4);
    local_e0 = *(int *)(param_1 + 0xbe8);
    local_dc = *(int *)(param_1 + 0xbec);
    local_d8 = *(undefined4 *)(param_1 + 0xbf0);
    uStack_d4 = *(undefined4 *)(param_1 + 0xbf4);
    uStack_d0 = *(undefined4 *)(param_1 + 0xbf8);
    uStack_cc = *(undefined4 *)(param_1 + 0xbfc);
    if (local_b4 != iStack_104 || local_b8 != local_108) {
      return DAT_81006c64;
    }
    if (local_ac != iStack_fc || local_b0 != local_100) {
      return DAT_81006c64;
    }
    if (iStack_a4 != iStack_f4 || local_a8 != local_f8) {
      return DAT_81006c64;
    }
    if (local_a0 != local_f0) {
      return DAT_81006c64;
    }
    if (uStack_9c != local_ec) {
      return DAT_81006c64;
    }
    if (local_98 != local_e8) {
      return DAT_81006c64;
    }
    if (local_94 != local_e4) {
      return DAT_81006c64;
    }
    if (local_90 != local_e0) {
      return DAT_81006c64;
    }
    if (local_8c != local_dc) {
      return DAT_81006c64;
    }
    iVar1 = thunk_FUN_8100e380(&local_118,&local_d8,10);
    if (iVar1 != 0) {
      return DAT_81006c64;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x8dc);
    local_34 = *(undefined4 *)(param_1 + 0xc04);
    *(int *)(param_3 + 0x890) = local_8c;
    *(undefined4 *)(param_3 + 0x894) = 0;
    *(int *)(param_3 + 0x898) = local_78;
    *(uint *)(param_3 + 0x89c) = local_74;
    *(undefined4 *)(param_3 + 0x8ac) = uVar11;
    *(undefined4 *)(param_3 + 0x8b0) = 0;
    *(int *)(param_3 + 0x8a0) = local_94;
    *(int *)(param_3 + 0x8a4) = local_90;
    *(int *)(param_3 + 0x8a8) = local_98;
LAB_810068d6:
    *(undefined4 *)(param_3 + 0x8b4) = local_34;
    return 0;
  }
  if (iVar1 == 0xb) {
    if (*(int *)(param_1 + 0xa08) == 0 && *(int *)(param_1 + 0xa0c) == 0) {
      return DAT_8100715c;
    }
    if (*(int *)(param_1 + 0xa0c) != 0 || *(int *)(param_1 + 0xa08) != *(int *)(param_1 + 0x7dc)) {
      return DAT_8100715c;
    }
    if (*(int *)(param_1 + 0xc10) != 0) {
      return DAT_8100715c;
    }
    if (*(int *)(param_1 + 0xc14) != 0) {
      return DAT_8100715c;
    }
    thunk_FUN_8100e3a0(&local_b8,0,0x90);
    iVar1 = FUN_81008358(param_1,&local_b8);
    if (iVar1 != 0) {
      return iVar1;
    }
    thunk_FUN_8100e390(param_1 + 0xb80,&local_b8,0x90);
    *(undefined4 *)(param_1 + 0xc10) = 1;
    uVar11 = *(undefined4 *)(param_1 + 0x8dc);
    *(int *)(param_3 + 0x890) = local_50[1];
    *(undefined4 *)(param_3 + 0x894) = 0;
    *(undefined4 *)(param_3 + 0x898) = local_30;
    *(undefined4 *)(param_3 + 0x89c) = uStack_2c;
    *(undefined4 *)(param_3 + 0x8ac) = uVar11;
    *(int *)(param_3 + 0x8a0) = local_54;
    *(undefined4 *)(param_3 + 0x8b0) = 0;
    *(int *)(param_3 + 0x8a4) = local_50[0];
    *(undefined4 *)(param_3 + 0x8a8) = local_58;
    goto LAB_810068d6;
  }
  if (iVar1 - 0xcU < 2) {
    if (iVar1 == 0xd) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    if (*(int *)(param_1 + 0xc10) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xc14) != 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xc04) != iVar1) {
      return DAT_81006c64;
    }
    thunk_FUN_8100e3a0(&local_b8,0,0x50);
    iVar2 = FUN_81004a00(param_1,(int *)(param_1 + 0xbc0),&local_b8);
    if ((*(int *)(param_3 + 0xc) == 0xc) && (iVar2 == -0x7d3)) {
      return -0x7d3;
    }
    if (local_6c == 0 && iVar2 == 0) {
      local_148 = local_b8;
      iStack_144 = local_b4;
      local_140 = local_b0;
      iStack_13c = local_ac;
      local_138 = local_a8;
      iStack_134 = iStack_a4;
      local_130 = local_a0;
      local_12c = uStack_9c;
      local_128 = local_98;
      local_124 = local_94;
      local_120 = local_90;
      local_11c = local_8c;
      local_118 = local_88;
      iStack_114 = local_84;
      uStack_110 = local_80;
      iStack_10c = local_7c;
      local_108 = *(int *)(param_1 + 0xbc0);
      iStack_104 = *(int *)(param_1 + 0xbc4);
      local_100 = *(int *)(param_1 + 0xbc8);
      iStack_fc = *(int *)(param_1 + 0xbcc);
      local_f8 = *(int *)(param_1 + 0xbd0);
      iStack_f4 = *(int *)(param_1 + 0xbd4);
      local_f0 = *(uint *)(param_1 + 0xbd8);
      local_ec = *(uint *)(param_1 + 0xbdc);
      local_e8 = *(int *)(param_1 + 0xbe0);
      local_e4 = *(int *)(param_1 + 0xbe4);
      local_e0 = *(int *)(param_1 + 0xbe8);
      local_dc = *(int *)(param_1 + 0xbec);
      local_d8 = *(undefined4 *)(param_1 + 0xbf0);
      uStack_d4 = *(undefined4 *)(param_1 + 0xbf4);
      uStack_d0 = *(undefined4 *)(param_1 + 0xbf8);
      uStack_cc = *(undefined4 *)(param_1 + 0xbfc);
      if ((((local_b4 == iStack_104 && local_b8 == local_108) &&
           (local_ac == iStack_fc && local_b0 == local_100)) &&
          (iStack_a4 == iStack_f4 && local_a8 == local_f8)) &&
         (((((local_a0 == local_f0 && (uStack_9c == local_ec)) &&
            ((local_98 == local_e8 && ((local_94 == local_e4 && (local_90 == local_e0)))))) &&
           (local_8c == local_dc)) &&
          (iVar2 = thunk_FUN_8100e380(&local_118,&local_d8,10), iVar2 == 0)))) {
        if (iVar1 == 1) {
          iVar2 = FUN_81005ce8(param_2);
          if (iVar2 != 0) {
            return DAT_81006c68;
          }
        }
        else {
          if (*(int *)(param_2 + 0x838) == 0) {
            return DAT_81006c68;
          }
          if (*(int *)(param_2 + 0x808) != 3) {
            return DAT_81006c68;
          }
        }
        uVar11 = *(undefined4 *)(param_1 + 0x8dc);
        *(undefined4 *)(param_1 + 0xc14) = 1;
        *(undefined4 *)(param_1 + 0xc10) = 0;
        *(int *)(param_3 + 0x890) = local_8c;
        *(undefined4 *)(param_3 + 0x894) = 0;
        *(int *)(param_3 + 0x898) = local_78;
        *(uint *)(param_3 + 0x89c) = local_74;
        *(undefined4 *)(param_3 + 0x8ac) = uVar11;
        *(undefined4 *)(param_3 + 0x8b0) = 0;
        *(int *)(param_3 + 0x8a0) = local_94;
        *(int *)(param_3 + 0x8b4) = iVar1;
        *(int *)(param_3 + 0x8a4) = local_90;
        *(int *)(param_3 + 0x8a8) = local_98;
        if (iVar1 == 1) {
          *(undefined4 *)(param_1 + 0xc18) = 0;
          return 0;
        }
        FUN_810008a4(&local_108,0x28,DAT_81006c6c,param_2 + 0x60);
        iVar4 = FUN_8100e4c0(0,&local_108);
        if ((-1 < iVar4) && (iVar4 = FUN_810082f8(), iVar4 == 0)) {
          *(undefined4 *)(param_1 + 0xc18) = 1;
          *(undefined4 *)(param_1 + 0xc14) = 0;
          return 0;
        }
        goto LAB_81006aa0;
      }
    }
    FUN_81000ee8(param_2,0x12,*(undefined4 *)(param_1 + 0x980));
    goto LAB_81006a00;
  }
  thunk_FUN_8100e3a0(&local_108,0,0x50);
  if (iVar1 == 10) {
    if (-1 < *(int *)(param_1 + 0xa14) << 0x1e) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0x9f0) == 0 && *(int *)(param_1 + 0x9f4) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xa18) == 0) {
      return DAT_81006c64;
    }
    if (*(int *)(param_1 + 0xa1c) == 0) {
      return DAT_81006c64;
    }
    iVar1 = FUN_81005914(param_1);
    return iVar1;
  }
  if ((iVar1 == 0x11) &&
     ((((*(int *)(param_2 + 0x838) == 0 || (*(int *)(param_2 + 0x808) != 3)) ||
       (iVar1 = FUN_8100bcc4(), iVar1 == 0)) || (iVar1 = FUN_8100b184(), iVar1 == 0)))) {
    if (*(int *)(param_2 + 0x808) != 0) {
      return DAT_81006c68;
    }
    iVar1 = FUN_81005ce8(param_2);
    if (iVar1 != 0) {
      return DAT_81006c68;
    }
  }
  if (*(int *)(param_3 + 0xc) == 8) {
    if (*(int *)(param_2 + 0x838) == 0) {
      return DAT_81006c68;
    }
    if (*(int *)(param_2 + 0x808) != 3) {
      return DAT_81006c68;
    }
    iVar1 = FUN_8100bcc4();
    if (iVar1 == 0) {
      return DAT_81006c68;
    }
    iVar1 = FUN_8100b184();
    if (iVar1 == 0) {
      return DAT_81006c68;
    }
  }
  iVar1 = *(int *)(param_3 + 0xc);
  if (iVar1 == 7) {
LAB_81006b62:
    iVar1 = FUN_81005d50(param_1,&local_108);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(undefined4 *)(param_3 + 0x894) = 0;
    *(int *)(param_3 + 0x890) = local_dc;
    *(undefined4 *)(param_3 + 0x898) = local_c8;
    *(undefined4 *)(param_3 + 0x89c) = uStack_c4;
    *(undefined4 *)(param_3 + 0x8b4) = 0;
    *(int *)(param_3 + 0x8a4) = local_e0;
    *(int *)(param_3 + 0x8a8) = local_e8;
    *(int *)(param_3 + 0x8a0) = local_e4;
    *(int *)(param_3 + 0x8b0) = local_bc;
    *(undefined4 *)(param_3 + 0x8ac) = local_c0;
    if (*(int *)(param_3 + 0xc) == 7) {
      return 0;
    }
    if (local_bc != 0) {
      return DAT_8100715c;
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0xa14) << 0x1e) {
      if ((iVar1 != 8) && (iVar1 != 0x11)) {
        return -0x7d1;
      }
      goto LAB_81006b62;
    }
    if ((iVar1 != 8) && (iVar1 != 0x11)) {
      return -0x7d1;
    }
    *(undefined4 *)(param_1 + 0xb70) = 1;
    local_1b8[0] = -1;
    thunk_FUN_8100e3a0(&local_148,0,0x20);
    thunk_FUN_8100e3a0(&local_b8,0,0x80);
    iVar1 = FUN_8100e480(local_1b8,DAT_81006c70);
    if (iVar1 < 0) {
      return DAT_8100715c;
    }
    if (local_1b8[0] < 1) {
      return DAT_8100715c;
    }
    if (*(int *)(param_2 + 0x48) == local_1b8[0]) {
      return DAT_8100715c;
    }
    if (local_1b8[0] == *(int *)(param_2 + 0x44)) {
      return DAT_8100715c;
    }
    iVar1 = FUN_8100e490(local_1b8[0],&local_148);
    if (iVar1 < 0) {
      return DAT_8100715c;
    }
    iVar1 = thunk_FUN_8100e3b0(&local_148,DAT_81006c70);
    if (iVar1 != 0) {
      return DAT_8100715c;
    }
    iVar1 = FUN_8100e1f0(local_1b8[0],5,&local_b8);
    if (iVar1 < 0) {
      return DAT_8100715c;
    }
    thunk_FUN_8100e390(param_1 + 0xa20,&local_b8,0x80);
    *(undefined4 *)(param_1 + 0xb70) = 2;
    local_188 = *DAT_81006c74;
    iStack_184 = DAT_81006c74[1];
    local_180 = DAT_81006c74[2];
    iStack_17c = DAT_81006c74[3];
    if (local_b8 != DAT_81006c78) {
      return DAT_81006c64;
    }
    if (local_b0 != 0x80) {
      return DAT_81006c64;
    }
    if (local_b4 != 1) {
      return DAT_81006c64;
    }
    if (local_ac != 5) {
      return DAT_81006c64;
    }
    if (local_98 != *(int *)(param_2 + 0x40)) {
      return DAT_81006c64;
    }
    if (local_98 != local_94) {
      return DAT_81006c64;
    }
    if (local_90 != local_1b8[0]) {
      return DAT_81006c64;
    }
    if (local_8c != 0x168) {
      return DAT_81006c64;
    }
    if (local_88 != 0) {
      return DAT_81006c64;
    }
    iVar1 = thunk_FUN_8100e380(auStack_60,&local_188,0x10);
    uVar5 = uStack_9c;
    uVar9 = local_a0;
    lVar14 = CONCAT44(uStack_9c,local_a0);
    if (iVar1 != 0) {
      return DAT_81006c64;
    }
    if (iStack_a4 != *(int *)(param_2 + 0x1c) || local_a8 != *(int *)(param_2 + 0x18)) {
      return DAT_81006c64;
    }
    lVar16 = FUN_8100e350();
    uVar7 = (uint)((ulonglong)lVar16 >> 0x20);
    if (uVar9 == 0 && uVar5 == 0) {
      return DAT_81006c64;
    }
    if (uVar7 <= uVar5 && (uint)(uVar9 <= (uint)lVar16) <= uVar7 - uVar5) {
      return DAT_81006c64;
    }
    lVar16 = lVar16 - lVar14;
    iVar1 = 0;
    if ((uint)((uint)lVar16 <= DAT_81006f8c) <= (uint)-(int)((ulonglong)lVar16 >> 0x20)) {
      return DAT_81006c64;
    }
    piVar12 = &local_54;
    do {
      piVar12 = piVar12 + 1;
      if (*piVar12 != 0) {
        return DAT_81006c64;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 6);
    iVar1 = *(int *)(param_1 + 0xb74);
    if (iVar1 != 0) {
      if (iVar1 != local_1b8[0]) {
        return DAT_81006c64;
      }
      if (*(uint *)(param_1 + 0xb78) != local_74) {
        return DAT_81006c64;
      }
    }
    if (local_84 == 0) {
      if (local_80 != DAT_81006f90) {
        return DAT_81006c64;
      }
      if (local_74 != local_80) {
        return DAT_81006c64;
      }
      if (local_70 != local_74) {
        return DAT_81006c64;
      }
      if (iVar1 != 0) {
        return DAT_81006c64;
      }
      uVar11 = 3;
      goto LAB_81006f30;
    }
    if (local_84 != 1) {
      return DAT_81006c64;
    }
    if (local_7c != local_1b8[0]) {
      return DAT_81006c64;
    }
    if ((int)(local_80 | local_70) < 0) {
      return DAT_81006c64;
    }
    if (local_78 != *(int *)(param_2 + 0x40)) {
      return DAT_81006c64;
    }
    if (local_6c != 2) {
      *(undefined4 *)(param_1 + 0xb70) = 3;
      if (iVar1 == 0) {
        return DAT_8100715c;
      }
      if (local_6c == 3) {
        return DAT_8100715c;
      }
      return DAT_81006c64;
    }
    if ((int)local_74 < 1) {
      return DAT_81006c64;
    }
    if (local_68 < 0) {
      return DAT_81006c64;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x8dc);
    *(undefined4 *)(param_1 + 0xb70) = 4;
    *(int *)(param_1 + 0xb74) = local_7c;
    *(uint *)(param_1 + 0xb78) = local_74;
    *(undefined4 *)(param_3 + 0x890) = *(undefined4 *)(param_1 + 0x7dc);
    *(undefined4 *)(param_3 + 0x894) = 0;
    *(uint *)(param_3 + 0x898) = local_a0;
    *(uint *)(param_3 + 0x89c) = uStack_9c;
    *(int *)(param_3 + 0x8a0) = local_7c;
    *(uint *)(param_3 + 0x8a4) = local_74;
    *(undefined4 *)(param_3 + 0x8a8) = 0;
    *(undefined4 *)(param_3 + 0x8ac) = uVar11;
    *(undefined4 *)(param_3 + 0x8b0) = 0;
    *(undefined4 *)(param_3 + 0x8b4) = 0;
    local_e4 = local_7c;
  }
  iVar1 = param_3 + 0x8b8;
  if (*(int *)(param_3 + 0xc) == 0x11) {
    iVar2 = FUN_8100e1d0();
  }
  else {
    iVar2 = FUN_8100e1e0(local_e4,iVar1);
  }
  if (iVar2 < 0) {
    return DAT_81006c68;
  }
  thunk_FUN_8100e390(param_1 + 0xb08,iVar1,0x68);
  if ((*(int *)(param_1 + 0x9f8) != 0 || *(int *)(param_1 + 0x9fc) != 0) &&
     (*(int *)(param_1 + 0x9fc) != *(int *)(param_3 + 0x8cc) ||
      *(int *)(param_1 + 0x9f8) != *(int *)(param_3 + 0x8c8))) {
    return DAT_81006c64;
  }
  uVar9 = *(uint *)(param_1 + 0xa14) & 2;
  if (*(int *)(param_3 + 0xc) != 0x11) {
    if (uVar9 == 0) {
      uVar7 = *(uint *)(param_1 + 0xa00);
      uVar6 = *(uint *)(param_1 + 0xa04);
      uVar5 = *(uint *)(param_3 + 0x890);
      uVar8 = *(uint *)(param_3 + 0x894);
      if (uVar6 != uVar8 || uVar7 != uVar5) {
        if (uVar8 <= uVar6 && (uint)(uVar7 <= uVar5) <= uVar8 - uVar6) {
          return DAT_81006c64;
        }
        thunk_FUN_8100e3a0(param_1 + 0x9b8,0,0x20,(uVar8 - uVar6) - (uint)(uVar7 > uVar5));
        uVar11 = *(undefined4 *)(param_3 + 0x894);
        *(undefined4 *)(param_1 + 0xa00) = *(undefined4 *)(param_3 + 0x890);
        *(undefined4 *)(param_1 + 0xa04) = uVar11;
      }
      piVar12 = (int *)(param_1 + 0x9b8);
    }
    else {
      piVar12 = (int *)(param_1 + 0x9d8);
    }
    iVar2 = *(int *)(param_2 + 0x40);
    iVar3 = *(int *)(param_3 + 0x8a4);
    iVar10 = *(int *)(param_3 + 0x8a0);
    FUN_8100e350();
    if ((iVar2 == *(int *)(param_3 + 0x8e0)) && (*(int *)(param_3 + 0x904) == DAT_81007154)) {
      thunk_FUN_8100e390(&local_b8,iVar1,0x68);
      local_6c = 0;
      local_90 = iVar10;
      iVar1 = FUN_81006090(&local_b8,DAT_81007158,iVar2,iVar10,iVar3);
      if (iVar1 != 0) {
        return DAT_81006c64;
      }
    }
    else {
      iVar1 = FUN_81006090(iVar1,DAT_81007158,iVar2,iVar10,iVar3);
      if (iVar1 != 0) {
        return DAT_81006c64;
      }
      uVar5 = piVar12[7];
      if (piVar12[6] == 0 && uVar5 == 0) {
        iVar13 = *(int *)(param_3 + 0x8ec);
        iVar4 = *(int *)(param_3 + 0x8f0);
        iVar1 = *(int *)(param_3 + 0x8c8);
        iVar2 = *(int *)(param_3 + 0x8cc);
        uVar15 = *(undefined8 *)(param_3 + 0x8d0);
        *piVar12 = iVar10;
        piVar12[1] = iVar3;
        piVar12[2] = iVar13;
        piVar12[3] = iVar4;
        piVar12[4] = iVar1;
        piVar12[5] = iVar2;
        *(undefined8 *)(piVar12 + 6) = uVar15;
      }
      else {
        if (iVar10 != *piVar12) {
          return DAT_81006c64;
        }
        if (iVar3 != piVar12[1]) {
          return DAT_81006c64;
        }
        iVar1 = *(int *)(param_3 + 0x8c8);
        iVar2 = *(int *)(param_3 + 0x8cc);
        if (piVar12[5] != iVar2 || piVar12[4] != iVar1) {
          return DAT_81006c64;
        }
        uVar7 = *(uint *)(param_3 + 0x8d0);
        uVar6 = *(uint *)(param_3 + 0x8d4);
        if (uVar5 <= uVar6 && (uint)(uVar7 <= (uint)piVar12[6]) <= uVar5 - uVar6) {
          iVar10 = *(int *)(param_3 + 0x8f0);
          if (((iVar10 != piVar12[3]) && ((uint)(iVar10 - piVar12[3]) < 0x79)) &&
             (*(int *)(param_3 + 0x8ec) != 0)) {
            piVar12[2] = *(int *)(param_3 + 0x8ec);
            piVar12[3] = iVar10;
            piVar12[4] = iVar1;
            piVar12[5] = iVar2;
            piVar12[6] = uVar7;
            piVar12[7] = uVar6;
            iVar1 = 0;
            goto LAB_810070ea;
          }
        }
      }
    }
    iVar1 = DAT_8100715c;
LAB_810070ea:
    if (*(int *)(param_1 + 0x9f8) == 0 && *(int *)(param_1 + 0x9fc) == 0) {
      uVar11 = *(undefined4 *)(param_3 + 0x8cc);
      *(undefined4 *)(param_1 + 0x9f8) = *(undefined4 *)(param_3 + 0x8c8);
      *(undefined4 *)(param_1 + 0x9fc) = uVar11;
    }
    if (iVar1 != 0) {
      return DAT_8100715c;
    }
    if (uVar9 == 0) {
      uVar11 = *(undefined4 *)(param_3 + 0x894);
      *(undefined4 *)(param_1 + 0xa08) = *(undefined4 *)(param_3 + 0x890);
      *(undefined4 *)(param_1 + 0xa0c) = uVar11;
      return 0;
    }
    *(undefined4 *)(param_1 + 0xa18) = *(undefined4 *)(param_3 + 0x8a0);
    *(undefined4 *)(param_1 + 0xa1c) = *(undefined4 *)(param_3 + 0x8a4);
    return 0;
  }
  iVar10 = *(int *)(param_3 + 0x8a0);
  iVar4 = *(int *)(param_2 + 0x40);
  uVar11 = *(undefined4 *)(param_3 + 0x8a4);
  FUN_8100e350();
  iVar3 = *(int *)(param_3 + 0x8e0);
  iVar2 = *(int *)(param_3 + 0x904);
  if ((iVar4 == iVar3) && (iVar2 == DAT_81006f94)) {
    thunk_FUN_8100e390(&local_b8,iVar1,0x68);
    local_6c = 0;
    local_90 = iVar10;
    iVar1 = FUN_81006090(&local_b8,DAT_81006f98,iVar4,iVar10,uVar11);
    if (iVar1 == 0) {
      iVar2 = DAT_81006f9c;
    }
LAB_81007140:
    if (uVar9 == 0) {
      return iVar2;
    }
  }
  else {
    if (((iVar2 == DAT_81006f9c) && (iVar3 == 0)) &&
       ((*(int *)(param_3 + 0x8f4) == 0 &&
        (((*(int *)(param_3 + 0x8f8) == 0 && (*(int *)(param_3 + 0x8fc) == 0)) &&
         (*(int *)(param_3 + 0x900) == 0)))))) {
      thunk_FUN_8100e390(&local_b8,iVar1,0x68);
      local_74 = 0x3c0;
      local_7c = 0x3c0;
      local_78 = 0x220;
      local_90 = iVar10;
      local_6c = iVar3;
      iVar1 = FUN_81006090(&local_b8,DAT_81006f98,iVar4,iVar10,uVar11);
      if (iVar1 != 0) {
        iVar2 = DAT_81006f94;
      }
      goto LAB_81007140;
    }
    iVar2 = FUN_81006090(iVar1,DAT_81006f98,iVar4,iVar10,uVar11);
    if (uVar9 == 0) {
      if (iVar2 != 0) {
        return DAT_81006c64;
      }
      goto LAB_81006f4e;
    }
  }
  thunk_FUN_8100e390(param_1 + 0xaa0,param_3 + 0x8b8,0x68);
  if (iVar2 == DAT_81006f9c) {
    uVar11 = 5;
LAB_81006f30:
    *(undefined4 *)(param_1 + 0xb70) = uVar11;
    return DAT_8100715c;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xb70) = 6;
    return DAT_81006c64;
  }
  *(undefined4 *)(param_1 + 0xb70) = 7;
LAB_81006f4e:
  if (*(int *)(param_1 + 0x9f8) == 0 && *(int *)(param_1 + 0x9fc) == 0) {
    uVar11 = *(undefined4 *)(param_3 + 0x8cc);
    *(undefined4 *)(param_1 + 0x9f8) = *(undefined4 *)(param_3 + 0x8c8);
    *(undefined4 *)(param_1 + 0x9fc) = uVar11;
  }
  if (uVar9 == 0) {
    uVar11 = 0xe;
  }
  else {
    uVar11 = 0x10;
  }
  FUN_81000ee8(param_2,uVar11,0);
  return 0;
}



// ---- FUN_81007160 @ 81007160 ----

uint FUN_81007160(int param_1,uint param_2)

{
  int extraout_r1;
  
  if ((param_2 < param_1 + 0x10204U) || (param_1 + 0x10e04U <= param_2)) {
    return 0;
  }
  FUN_8100e194(param_2 - (param_1 + 0x10204U),0x18);
  if (extraout_r1 != 0) {
    param_2 = 0;
  }
  return param_2;
}



// ---- FUN_81007194 @ 81007194 ----

undefined4 FUN_81007194(void)

{
  return DAT_81007198;
}



// ---- FUN_8100719c @ 8100719c ----

undefined4 FUN_8100719c(uint *param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  ushort *local_78;
  int iStack_74;
  int local_70 [4];
  ushort auStack_60 [32];
  
  puVar2 = DAT_81007288;
  uVar7 = *DAT_81007288;
  if ((((uVar7 == 0) || (*DAT_8100728c < 0x120)) || (uVar6 = *param_1, uVar6 < uVar7)) ||
     (*DAT_8100728c - 0x120 < uVar6 - uVar7)) {
    uVar4 = 0xffffffff;
  }
  else if (uVar7 + 0xe238d == *(int *)(uVar6 + 0x118)) {
    pcVar9 = *(code **)(uVar6 + 0x11c);
    local_70[0] = *DAT_81007290;
    local_70[1] = DAT_81007290[1];
    local_70[2] = DAT_81007290[2];
    local_70[3] = DAT_81007290[3];
    iVar8 = 0;
    bVar1 = false;
    piVar10 = local_70;
    do {
      if ((code *)(*puVar2 + 1 + *piVar10) == pcVar9) {
        uVar7 = (uint)pcVar9 & 0xfffffffe;
        iVar3 = thunk_FUN_8100e380(uVar7,DAT_81007294,8);
        if (iVar3 == 0) {
          bVar1 = false;
          if (((bool)*(char *)(uVar7 + 8) == (iVar8 != 0)) && (*(char *)(uVar7 + 9) == '\"')) {
            iVar3 = thunk_FUN_8100e380(uVar7 + 10,DAT_81007298,6);
            bVar1 = iVar3 == 0;
          }
        }
        else {
          bVar1 = false;
        }
      }
      iVar8 = iVar8 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar8 != 4);
    if (bVar1) {
      local_78 = auStack_60;
      puVar5 = local_78;
      for (iStack_74 = 0; (*(byte *)(param_2 + iStack_74) != 0 && (iStack_74 != 0x1f));
          iStack_74 = iStack_74 + 1) {
        *puVar5 = (ushort)*(byte *)(param_2 + iStack_74);
        puVar5 = puVar5 + 1;
      }
      auStack_60[iStack_74] = 0;
      uVar4 = (*pcVar9)(param_1,&local_78);
    }
    else {
      uVar4 = 0xfffffffd;
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}



// ---- FUN_8100729c @ 8100729c ----

undefined4
FUN_8100729c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            int param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  int iVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (iVar1 = thunk_FUN_8100e380(param_1,param_2,0x7b0), iVar1 == 0)) {
    local_68 = *(undefined4 *)(param_1 + 0x7e0);
    uStack_64 = *(undefined4 *)(param_1 + 0x7e4);
    uStack_60 = *(undefined4 *)(param_1 + 0x7e8);
    uStack_5c = *(undefined4 *)(param_1 + 0x7ec);
    local_50 = param_5;
    iStack_4c = param_6;
    local_48 = param_7;
    iStack_44 = param_8;
    local_40 = param_9;
    local_3c = param_10;
    local_38 = param_11;
    local_34 = param_12;
    local_30 = param_13;
    local_2c = param_14;
    local_28 = param_15;
    uStack_24 = param_16;
    uStack_20 = param_17;
    uStack_1c = param_18;
    if (((*(int *)(param_1 + 0x7b4) == param_4 && *(int *)(param_1 + 0x7b0) == param_3) &&
        ((((*(int *)(param_1 + 0x7bc) == param_6 && *(int *)(param_1 + 0x7b8) == param_5 &&
           (*(int *)(param_1 + 0x7c4) == param_8 && *(int *)(param_1 + 0x7c0) == param_7)) &&
          (*(int *)(param_1 + 0x7c8) == param_9)) &&
         ((*(int *)(param_1 + 0x7cc) == param_10 && (*(int *)(param_1 + 2000) == param_11)))))) &&
       ((*(int *)(param_1 + 0x7d4) == param_12 &&
        (((*(int *)(param_1 + 0x7d8) == param_13 && (*(int *)(param_1 + 0x7dc) == param_14)) &&
         (local_58 = param_3, iStack_54 = param_4,
         iVar1 = thunk_FUN_8100e380(&local_68,&local_28,10), iVar1 == 0)))))) {
      return 1;
    }
  }
  return 0;
}



// ---- FUN_81007366 @ 81007366 ----

undefined4 FUN_81007366(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 0x10e08);
}



// ---- FUN_81007374 @ 81007374 ----

int FUN_81007374(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r3;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 uVar8;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar8 = FUN_81007366();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == iVar4) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(int *)(iVar4 + 0x7f0) != 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(iVar4 + 0x7f4) == 0) {
          puVar7 = (uint *)(param_1 + 0x10e04);
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          piVar2 = (int *)(param_1 + 0x10200);
          for (iVar5 = 0; (*(int *)(param_1 + 0x10e04) != iVar5 && (iVar5 != 0x80));
              iVar5 = iVar5 + 1) {
            DataMemoryBarrier(0x1b);
            if (piVar2[5] != 0) {
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              if ((((piVar2[6] == 0) && (piVar2[1] == iVar4)) && (piVar2[2] == extraout_r2)) &&
                 ((piVar2[3] == extraout_r3 && (piVar2[4] == param_5)))) {
                return iVar5 * 0x18 + param_1 + 0x10204;
              }
            }
            piVar2 = piVar2 + 6;
          }
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          uVar3 = *(uint *)(param_1 + 0x10e04);
          while (uVar3 < 0x80) {
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(puVar7);
            uVar6 = *puVar7;
            bVar1 = false;
            if ((uVar6 == uVar3) && (bVar1 = (bool)hasExclusiveAccess(puVar7), bVar1)) {
              *puVar7 = uVar3 + 1;
            }
            DataMemoryBarrier(0x1b);
            uVar3 = uVar6;
            if (bVar1) {
              iVar5 = param_1 + uVar6 * 0x18;
              *(int *)(iVar5 + 0x10204) = iVar4;
              *(int *)(iVar5 + 0x10208) = extraout_r2;
              *(int *)(iVar5 + 0x1020c) = extraout_r3;
              *(int *)(iVar5 + 0x10210) = param_5;
              DataMemoryBarrier(0x1b);
              *(undefined4 *)(iVar5 + 0x10214) = 1;
              return param_1 + uVar6 * 0x18 + 0x10204;
            }
          }
        }
      }
    }
  }
  return 0;
}



// ---- FUN_81007474 @ 81007474 ----

void FUN_81007474(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = DAT_810076b8;
  piVar8 = DAT_810076b4;
  if (*DAT_810076b4 == 0) {
    iVar10 = *(int *)*DAT_810076b8;
    if (iVar10 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)((int *)*DAT_810076b8)[2];
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar10 + 4);
    }
                    /* WARNING: Could not recover jumptable at 0x810074ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  piVar5 = (int *)(*DAT_810076b4 + 0x10e14);
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0xb);
  iVar10 = param_1;
  iVar7 = param_2;
  iVar3 = FUN_81007366(*piVar8);
  if (iVar3 != 0 && param_1 != 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (*(int *)(iVar3 + 0x7f0) != 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (*(int *)(iVar3 + 0x7f4) == 0 && param_2 == 0x10000008) {
        iVar6 = *(int *)(param_1 + 0x14c);
        if (param_4 == 0 || iVar6 != DAT_810076bc) {
          if (iVar6 == DAT_810076c8) {
            iVar6 = 1;
          }
          else {
            if (iVar6 != DAT_810076cc) goto LAB_8100765c;
            iVar6 = 2;
          }
          if (param_4 != 0) {
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            if ((*(int *)(iVar3 + 0x7fc) == param_4) &&
               (iVar10 = iVar6,
               param_4 = FUN_81007374(*piVar8,iVar3,*DAT_810076c0 + DAT_810076c4,param_4,iVar6,iVar7
                                     ), param_4 != 0)) {
              uVar4 = DAT_810076d4;
              if (iVar6 != 1) {
                uVar4 = DAT_810076d0;
              }
              iVar7 = FUN_8100719c(param_1,uVar4);
              if (-1 < iVar7) {
                puVar9 = (uint *)(iVar3 + 0x7f8);
                DataMemoryBarrier(0xb);
                do {
                  bVar1 = (bool)hasExclusiveAccess(puVar9);
                } while (!bVar1);
                *puVar9 = *puVar9 | 1 << (iVar6 - 1U & 0xff);
                DataMemoryBarrier(0xb);
                param_3 = DAT_810076d8;
                goto LAB_8100765c;
              }
            }
          }
          DataMemoryBarrier(0xb);
          *DAT_810076dc = DAT_810076e0;
          DataMemoryBarrier(0xb);
          param_4 = 0;
          DataMemoryBarrier(0xb);
          *(undefined4 *)(iVar3 + 0x7f0) = 0;
          DataMemoryBarrier(0xb);
          param_3 = DAT_810076e4;
        }
        else if (param_3 == *DAT_810076c0 + DAT_810076c4) {
          DataMemoryBarrier(0xb);
          *(int *)(iVar3 + 0x7fc) = param_4;
          DataMemoryBarrier(0xb);
        }
      }
    }
  }
LAB_8100765c:
  iVar7 = *(int *)*piVar2;
  if (iVar7 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)((int *)*piVar2)[2];
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 4);
  }
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4,iVar10);
  DataMemoryBarrier(0xb);
  piVar8 = (int *)(*piVar8 + 0x10e14);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + -1;
  DataMemoryBarrier(0xb);
  return;
}



// ---- FUN_810076e8 @ 810076e8 ----

undefined8 FUN_810076e8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  while( true ) {
    iVar2 = *param_1;
    DataMemoryBarrier(0x1b);
    if (-1 < iVar2 << 0x1f) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  do {
    iVar4 = param_1[1];
    iVar1 = param_1[2];
    DataMemoryBarrier(0x1b);
    if (iVar2 == *param_1) {
LAB_81007724:
      return CONCAT44(iVar1,iVar4);
    }
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        iVar4 = 0;
        iVar1 = 0;
        goto LAB_81007724;
      }
      iVar2 = *param_1;
      DataMemoryBarrier(0x1b);
    } while (iVar2 << 0x1f < 0);
  } while( true );
}



// ---- FUN_810076fe @ 810076fe ----

undefined8 FUN_810076fe(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar2 = param_1[1];
    iVar1 = param_1[2];
    DataMemoryBarrier(0x1b);
    if (param_3 == *param_1) {
LAB_81007724:
      return CONCAT44(iVar1,iVar2);
    }
    do {
      param_4 = param_4 + -1;
      if (param_4 == 0) {
        iVar2 = 0;
        iVar1 = 0;
        goto LAB_81007724;
      }
      param_3 = *param_1;
      DataMemoryBarrier(0x1b);
    } while (param_3 << 0x1f < 0);
  } while( true );
}



// ---- FUN_81007728 @ 81007728 ----

bool FUN_81007728(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  
  piVar1 = (int *)FUN_81007160();
  iVar2 = FUN_81007366(param_1);
  if (((((piVar1 != (int *)0x0) && (iVar2 != 0)) && (DataMemoryBarrier(0x1b), piVar1[4] != 0)) &&
      ((*piVar1 == iVar2 && (piVar1[1] != 0)))) && (piVar1[2] != 0)) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar2 + 0x7f0) != 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (piVar1[2] == *(int *)(iVar2 + 0x7fc)) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(param_1 + 0x10e0c) == 0) {
          lVar6 = FUN_810076e8(iVar2 + 0x800);
          uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
          uVar3 = (uint)lVar6;
          if (((lVar6 != 0) && (uVar4 < param_4 || param_4 - uVar4 < (uint)(uVar3 <= param_3))) &&
             (-((param_4 - uVar4) - (uint)(param_3 < uVar3)) <
              (uint)(param_3 - uVar3 <= DAT_81007808))) {
            piVar1 = piVar1 + 5;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar1);
              bVar5 = *piVar1 == 0;
              if (!bVar5) goto LAB_810077dc;
              bVar5 = (bool)hasExclusiveAccess(piVar1);
            } while (!bVar5);
            *piVar1 = 1;
            bVar5 = true;
LAB_810077dc:
            DataMemoryBarrier(0x1b);
            if (bVar5) {
              piVar1 = (int *)(iVar2 + 0x7f4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar1);
                bVar5 = *piVar1 == 0;
                if (!bVar5) goto LAB_810077fa;
                bVar5 = (bool)hasExclusiveAccess(piVar1);
              } while (!bVar5);
              *piVar1 = 1;
              bVar5 = true;
LAB_810077fa:
              DataMemoryBarrier(0x1b);
              return bVar5;
            }
          }
        }
      }
    }
  }
  return false;
}



// ---- FUN_8100780c @ 8100780c ----

void FUN_8100780c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  
  piVar1 = DAT_81007920;
  if (*DAT_81007920 == 0) {
    return;
  }
  piVar4 = (int *)(*DAT_81007920 + 0x10e10);
  DataMemoryBarrier(0xb);
  do {
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_8100784c;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  bVar5 = true;
LAB_8100784c:
  DataMemoryBarrier(0xb);
  if (!bVar5) {
    return;
  }
  iVar3 = *piVar1;
  uVar6 = FUN_8100e350();
  iVar2 = FUN_81007728(iVar3,param_4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar2 == 0) {
    DataMemoryBarrier(0xb);
    *(undefined4 *)(*piVar1 + 0x10e10) = 0;
    DataMemoryBarrier(0xb);
    return;
  }
  iVar2 = FUN_81007160(iVar3,param_4);
  (**(code **)(iVar2 + 4))(param_1,param_2,param_3,*(undefined4 *)(iVar2 + 8));
  DataMemoryBarrier(0xb);
  piVar4 = (int *)(*piVar1 + 0x10e0c);
  do {
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_810078ec;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = param_4;
  bVar5 = true;
LAB_810078ec:
  DataMemoryBarrier(0xb);
  if (!bVar5) {
    DataMemoryBarrier(0xb);
    *DAT_81007924 = DAT_81007928;
    DataMemoryBarrier(0xb);
  }
  DataMemoryBarrier(0xb);
  *(undefined4 *)(*piVar1 + 0x10e10) = 0;
  return;
}



// ---- FUN_8100792c @ 8100792c ----

int FUN_8100792c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint extraout_r2;
  int extraout_r3;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  code *local_434;
  undefined4 local_430 [5];
  uint local_41c;
  int local_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 local_408;
  undefined4 local_404;
  int local_400;
  undefined4 local_3d0;
  undefined4 local_3cc;
  int local_3c8;
  undefined4 local_398 [87];
  int local_23c;
  uint local_238;
  undefined4 local_1e0;
  undefined1 auStack_1dc [344];
  int local_84;
  undefined4 local_80;
  
  piVar1 = DAT_81007bb8;
  if ((*DAT_81007bb8 < 0) && (*DAT_81007bbc == 0)) {
    puVar7 = local_430;
    local_430[0] = *DAT_81007bc0;
    local_430[1] = DAT_81007bc0[1];
    local_430[2] = DAT_81007bc0[2];
    iVar8 = 0;
    do {
      thunk_FUN_8100e3a0(auStack_1dc,0,0x34);
      local_1e0 = 0x38;
      iVar6 = FUN_8100e280(*puVar7,&local_1e0);
      if (-1 < iVar6) {
        return DAT_81007bc4;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 != 3);
    thunk_FUN_8100e3a0(&local_404,0,0x34);
    local_408 = 0x38;
    thunk_FUN_8100e3a0(&local_3cc,0,0x34);
    local_3d0 = 0x38;
    iVar8 = FUN_8100e280(DAT_81007bc8,&local_408);
    if ((((iVar8 < 0) || (iVar8 = FUN_8100e280(DAT_81007bd0,&local_3d0), iVar8 < 0)) ||
        (local_400 != DAT_81007bd4)) || (local_3c8 != DAT_81007bd8)) {
      iVar8 = DAT_81007bcc;
    }
    else {
      thunk_FUN_8100e3a0(local_398,0,0x1b8);
      local_398[0] = 0x1b8;
      thunk_FUN_8100e3a0(&local_1e0,0,0x1b8);
      local_1e0 = 0x1b8;
      iVar8 = FUN_8100e4d0(local_404,local_398);
      if ((iVar8 < 0) ||
         (iVar8 = FUN_8100e4d0(local_3cc,&local_1e0), piVar3 = DAT_81007be8, puVar7 = DAT_81007be4,
         piVar2 = DAT_81007be0, iVar8 < 0)) {
        iVar8 = DAT_81007bdc;
      }
      else {
        *DAT_81007be4 = local_404;
        *piVar2 = local_84;
        puVar4 = DAT_81007bec;
        *piVar3 = local_23c;
        *puVar4 = local_80;
        iVar8 = FUN_81007194();
        uVar13 = *(uint *)(iVar8 + 0x10);
        if ((local_238 < uVar13) || (extraout_r3 == 0)) {
LAB_81007a9c:
          iVar8 = -0xc21;
        }
        else {
          for (iVar6 = 0; iVar6 != *(int *)(iVar8 + 0x18); iVar6 = iVar6 + 1) {
            uVar10 = *(uint *)(*(int *)(iVar8 + 0x14) + iVar6 * 0x10);
            iVar9 = *(int *)(iVar8 + 0x14) + iVar6 * 0x10;
            if ((uVar13 < uVar10) || (uVar13 - uVar10 < *(uint *)(iVar9 + 4))) goto LAB_81007a9c;
            pbVar11 = (byte *)(uVar10 + extraout_r3);
            for (uVar10 = 0; *(uint *)(iVar9 + 4) != uVar10; uVar10 = uVar10 + 1) {
              if (((*(byte *)(*(int *)(iVar9 + 8) + uVar10) ^ *pbVar11) &
                  *(byte *)(*(int *)(iVar9 + 0xc) + uVar10)) != 0) goto LAB_81007a9c;
              pbVar11 = pbVar11 + 1;
            }
          }
          if (DAT_81007bf4 < local_238) {
            pbVar11 = (byte *)(extraout_r3 + DAT_81007bfc);
            pbVar12 = DAT_81007c34;
            pbVar14 = DAT_81007c30;
            do {
              pbVar11 = pbVar11 + 1;
              if (((*pbVar11 ^ *pbVar14) & *pbVar12) != 0) goto LAB_81007aac;
              pbVar14 = pbVar14 + 1;
              pbVar12 = pbVar12 + 1;
            } while (pbVar11 != (byte *)(DAT_81007bf4 + extraout_r3));
            pbVar11 = (byte *)(extraout_r3 + 0x14a9bd);
            pbVar12 = DAT_81007c00;
            pbVar14 = DAT_81007c04;
            do {
              pbVar11 = pbVar11 + 1;
              if (((*pbVar11 ^ *pbVar12) & *pbVar14) != 0) goto LAB_81007aac;
              pbVar12 = pbVar12 + 1;
              pbVar14 = pbVar14 + 1;
            } while ((byte *)(extraout_r3 + 0x14ac11) != pbVar11);
            if ((DAT_81007c08 <= extraout_r2) &&
               (local_434 = (code *)thunk_FUN_8100e380(local_84 + 0xe238c,DAT_81007c0c,0x62),
               local_434 == (code *)0x0)) {
              iVar8 = FUN_8100e2b0(DAT_81007bd0,DAT_81007c14,DAT_81007c10,&local_434);
              puVar5 = DAT_81007c38;
              if (((iVar8 < 0) ||
                  (((local_434 == (code *)0x0 || (*DAT_81007bbc = 1, *puVar5 != 0)) ||
                   (uVar13 = (*local_434)(0x40,DAT_81007c1c), uVar13 == 0)))) ||
                 ((uVar13 & 0x3f) != 0)) {
                return DAT_81007c18;
              }
              thunk_FUN_8100e3a0(uVar13,0,DAT_81007c1c);
              local_430[4] = *puVar7;
              *puVar5 = uVar13;
              iVar8 = DAT_81007c20;
              local_430[3] = 0x1c;
              local_418 = DAT_81007c20;
              uStack_414 = 1;
              local_410 = DAT_81007c24;
              local_41c = uVar13 & 0x3f;
              iVar6 = FUN_8100e270(DAT_81007c28);
              *piVar1 = iVar6;
              if (iVar6 < 0) {
                return iVar6;
              }
              thunk_FUN_8100e390(DAT_81007c2c,*piVar3 + iVar8,0x4c);
              return 0;
            }
          }
LAB_81007aac:
          iVar8 = DAT_81007bf8;
        }
      }
    }
  }
  else {
    iVar8 = DAT_81007bf0;
  }
  return iVar8;
}



// ---- FUN_81007c3c @ 81007c3c ----

int FUN_81007c3c(void)

{
  int *piVar1;
  int iVar2;
  int *extraout_r3;
  
  if (*DAT_81007cd4 == 0) {
    if (*DAT_81007cd8 < 0) {
      return 0;
    }
    return DAT_81007cdc;
  }
  iVar2 = FUN_81007366();
  if (iVar2 != 0) {
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(iVar2 + 0x7f0) = 0;
    DataMemoryBarrier(0x1b);
  }
  piVar1 = DAT_81007ce4;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*extraout_r3 + 0x10e10) != 0) {
    return DAT_81007ce0;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*extraout_r3 + 0x10e14) != 0) {
    return DAT_81007ce0;
  }
  if (-1 < *DAT_81007ce4) {
    iVar2 = FUN_8100e2a0();
    if (iVar2 < 0) goto LAB_81007cc0;
    *piVar1 = -1;
  }
  piVar1 = DAT_81007ce8;
  if (*DAT_81007ce8 != 0) {
    iVar2 = FUN_8100e4e0(DAT_81007cec);
    if (iVar2 < 0) {
LAB_81007cc0:
      DataMemoryBarrier(0x1b);
      *DAT_81007cf0 = iVar2;
      DataMemoryBarrier(0x1b);
      return iVar2;
    }
    *piVar1 = 0;
  }
  return 0;
}



// ---- FUN_81007cf4 @ 81007cf4 ----

bool FUN_81007cf4(void)

{
  if ((*DAT_81007d1c == 0) || (*DAT_81007d20 < 0)) {
    return false;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *DAT_81007d24 == 0;
}



// ---- FUN_81007d28 @ 81007d28 ----

undefined4
FUN_81007d28(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  puVar1 = DAT_81007e10;
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff82f;
  }
  uVar3 = *DAT_81007e10;
  if (uVar3 == 0) {
    thunk_FUN_8100e3a0(param_1,0,0x68,param_4,param_4);
  }
  else {
    uVar7 = *(undefined4 *)(uVar3 + 0x10200);
    DataMemoryBarrier(0x1b);
    uVar6 = *(undefined4 *)(uVar3 + 0x10e04);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    iVar4 = *(int *)(*DAT_81007e10 + 0x10e0c);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    uVar5 = *DAT_81007e14;
    DataMemoryBarrier(0x1b);
    thunk_FUN_8100e3a0(param_1,0,0x68,DAT_81007e14,param_4);
    uVar3 = *puVar1;
    *param_1 = uVar7;
    param_1[1] = uVar6;
    param_1[5] = (uint)(iVar4 != 0);
    param_1[6] = uVar5;
    uVar3 = FUN_81007366(uVar3);
    if (uVar3 != 0) {
      uVar2 = *puVar1;
      if (((uVar3 < uVar2) || (uVar2 + 0x10200 <= uVar3)) ||
         (FUN_8100e194(uVar3 - uVar2,0x810), extraout_r1 != 0)) {
        return DAT_81007e18;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      param_1[2] = *(undefined4 *)(uVar3 + 0x7f0);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      param_1[3] = *(undefined4 *)(uVar3 + 0x7f4);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      param_1[4] = *(undefined4 *)(uVar3 + 0x7f8);
      uVar5 = *(undefined4 *)(uVar3 + 0x7b4);
      uVar6 = *(undefined4 *)(uVar3 + 0x7b8);
      uVar7 = *(undefined4 *)(uVar3 + 0x7bc);
      param_1[8] = *(undefined4 *)(uVar3 + 0x7b0);
      param_1[9] = uVar5;
      param_1[10] = uVar6;
      param_1[0xb] = uVar7;
      uVar5 = *(undefined4 *)(uVar3 + 0x7c4);
      uVar6 = *(undefined4 *)(uVar3 + 0x7c8);
      uVar7 = *(undefined4 *)(uVar3 + 0x7cc);
      param_1[0xc] = *(undefined4 *)(uVar3 + 0x7c0);
      param_1[0xd] = uVar5;
      param_1[0xe] = uVar6;
      param_1[0xf] = uVar7;
      uVar5 = *(undefined4 *)(uVar3 + 0x7d4);
      uVar6 = *(undefined4 *)(uVar3 + 0x7d8);
      uVar7 = *(undefined4 *)(uVar3 + 0x7dc);
      param_1[0x10] = *(undefined4 *)(uVar3 + 2000);
      param_1[0x11] = uVar5;
      param_1[0x12] = uVar6;
      param_1[0x13] = uVar7;
      uVar5 = *(undefined4 *)(uVar3 + 0x7e4);
      uVar6 = *(undefined4 *)(uVar3 + 0x7e8);
      uVar7 = *(undefined4 *)(uVar3 + 0x7ec);
      param_1[0x14] = *(undefined4 *)(uVar3 + 0x7e0);
      param_1[0x15] = uVar5;
      param_1[0x16] = uVar6;
      param_1[0x17] = uVar7;
      uVar8 = FUN_810076e8(uVar3 + 0x800);
      *(undefined8 *)(param_1 + 0x18) = uVar8;
    }
  }
  return 0;
}



// ---- FUN_81007e1c @ 81007e1c ----

int FUN_81007e1c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined2 local_6a;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  undefined2 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  
  piVar11 = DAT_81008154;
  if (*DAT_81008154 == 0) {
    return DAT_81008138;
  }
  if (*DAT_81008128 < 0) {
    return DAT_81008138;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*DAT_8100812c != 0) {
    return DAT_81008138;
  }
  lVar15 = FUN_8100e350();
  uVar13 = (uint)((ulonglong)lVar15 >> 0x20);
  lVar16 = lVar15;
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_2[0x13] != 0)) goto LAB_81008010;
  uVar8 = param_2[0x10];
  uVar12 = param_2[0x11];
  if (uVar8 == 0 && uVar12 == 0) goto LAB_81008010;
  bVar14 = uVar8 <= (uint)lVar15;
  iVar1 = (uVar13 - uVar12) - (uint)!bVar14;
  lVar16 = CONCAT44(uVar13,iVar1);
  if (uVar13 <= uVar12 && (uint)bVar14 <= uVar13 - uVar12) goto LAB_81008010;
  lVar15 = lVar15 - *(longlong *)(param_2 + 0x10);
  iVar4 = (int)((ulonglong)lVar15 >> 0x20);
  bVar14 = (uint)lVar15 <= DAT_81008130;
  iVar5 = -(uint)!bVar14 - iVar4;
  lVar16 = CONCAT44(iVar5,iVar1);
  if ((uint)bVar14 <= (uint)-iVar4) goto LAB_81008010;
  iVar1 = FUN_81007366(*piVar11,iVar5);
  lVar16 = FUN_8100729c(iVar1,param_1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                        param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],
                        param_2[0xb],param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]);
  if ((int)lVar16 == 0) {
    iVar1 = FUN_81007c3c();
    if (iVar1 != 0) {
      return DAT_81008134;
    }
    local_68 = *param_2;
    iStack_64 = param_2[1];
    local_60 = param_2[2];
    iStack_5c = param_2[3];
    iVar4 = *piVar11;
    local_58 = param_2[4];
    local_54 = (undefined2 *)param_2[5];
    local_50 = param_2[6];
    local_4c = param_2[7];
    local_48 = param_2[8];
    local_44 = param_2[9];
    local_40 = param_2[10];
    local_3c = param_2[0xb];
    local_38 = param_2[0xc];
    iStack_34 = param_2[0xd];
    local_30 = param_2[0xe];
    iStack_2c = param_2[0xf];
    iVar1 = thunk_FUN_81003f54(param_1);
    if (((((iVar1 == 0) ||
          (iStack_64 != *(int *)(param_1 + 0x1c) || local_68 != *(int *)(param_1 + 0x18))) ||
         ((iStack_5c != *(int *)(param_1 + 0x24) || local_60 != *(int *)(param_1 + 0x20) ||
          ((local_54 != *(undefined2 **)(param_1 + 0x34) || local_58 != *(int *)(param_1 + 0x30) ||
           (local_50 != *(int *)(param_1 + 0x40))))))) || (local_4c != *(int *)(param_1 + 0x48))) ||
       ((((local_3c == 0 || (local_44 == 0)) || (local_40 == 0)) ||
        (iVar1 = thunk_FUN_8100e3b0(&local_38,param_1 + 0x60), iVar1 != 0)))) {
LAB_81008028:
      DataMemoryBarrier(0x1b);
      *DAT_8100812c = DAT_81008138;
      DataMemoryBarrier(0x1b);
      return DAT_81008138;
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar4 + 0x10e10) != 0) goto LAB_81008028;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar4 + 0x10e14) != 0) goto LAB_81008028;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if ((*(int *)(iVar4 + 0x10e0c) != 0) || (0x1f < *(uint *)(iVar4 + 0x10200))) goto LAB_81008028;
    iVar1 = FUN_81007366(iVar4);
    if (iVar1 != 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(int *)(iVar1 + 0x7f0) != 0) goto LAB_81008028;
    }
    iVar1 = iVar4;
    for (uVar13 = 0; uVar8 = *(uint *)(iVar4 + 0x10200), uVar13 < uVar8; uVar13 = uVar13 + 1) {
      iVar5 = FUN_8100729c(iVar1,param_1,local_68,iStack_64,local_60,iStack_5c,local_58,local_54,
                           local_50,local_4c,local_48,local_44,local_40,local_3c,local_38,iStack_34,
                           local_30,iStack_2c);
      if (iVar5 != 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(iVar1 + 0x7f4) == 0) goto LAB_81008028;
      }
      iVar1 = iVar1 + 0x810;
    }
    *(uint *)(iVar4 + 0x10200) = uVar8 + 1;
    iVar1 = uVar8 * 0x810 + iVar4;
    thunk_FUN_8100e390(iVar1,param_1,0x7b0);
    lVar16 = CONCAT44(iStack_34,local_38);
    *(int *)(iVar1 + 0x7b0) = local_68;
    *(int *)(iVar1 + 0x7b4) = iStack_64;
    *(int *)(iVar1 + 0x7b8) = local_60;
    *(int *)(iVar1 + 0x7bc) = iStack_5c;
    *(int *)(iVar1 + 0x7c0) = local_58;
    *(undefined2 **)(iVar1 + 0x7c4) = local_54;
    *(int *)(iVar1 + 0x7c8) = local_50;
    *(int *)(iVar1 + 0x7cc) = local_4c;
    *(int *)(iVar1 + 2000) = local_48;
    *(int *)(iVar1 + 0x7d4) = local_44;
    *(int *)(iVar1 + 0x7d8) = local_40;
    *(int *)(iVar1 + 0x7dc) = local_3c;
    *(uint *)(iVar1 + 0x7e0) = local_38;
    *(int *)(iVar1 + 0x7e4) = iStack_34;
    *(int *)(iVar1 + 0x7e8) = local_30;
    *(int *)(iVar1 + 0x7ec) = iStack_2c;
    DataMemoryBarrier(0x1b);
    *(int *)(iVar4 + 0x10e08) = iVar1;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(iVar1 + 0x7f4) != 0) goto LAB_81008010;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(iVar1 + 0x7f0) != 0) {
LAB_81008266:
    uVar8 = param_2[0x10];
    uVar12 = param_2[0x11];
    lVar15 = *(longlong *)(param_2 + 0x10);
    lVar16 = FUN_8100e350();
    uVar13 = (uint)((ulonglong)lVar16 >> 0x20);
    if (((uVar8 != 0 || uVar12 != 0) &&
        (uVar12 < uVar13 || uVar13 - uVar12 < (uint)(uVar8 <= (uint)lVar16))) &&
       (lVar15 = lVar16 - lVar15, iVar4 = (int)((ulonglong)lVar15 >> 0x20),
       bVar14 = (uint)lVar15 <= DAT_810082e0, lVar16 = CONCAT44(-(uint)!bVar14 - iVar4,(uint)lVar16)
       , (uint)-iVar4 < (uint)bVar14)) {
      piVar11 = (int *)(iVar1 + 0x800);
      iVar4 = param_2[0x10];
      iVar5 = param_2[0x11];
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        bVar14 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar14);
      *piVar11 = *piVar11 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(iVar1 + 0x804) = iVar4;
      *(int *)(iVar1 + 0x808) = iVar5;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        bVar14 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar14);
      *piVar11 = *piVar11 + 1;
      return 0;
    }
LAB_81008010:
    FUN_81007c3c((int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
    return DAT_81008134;
  }
  if ((-1 < *DAT_8100813c) || (*DAT_81008140 != 0)) {
    iVar4 = -1;
    goto LAB_81008254;
  }
  iVar4 = *DAT_81008144;
  if (iVar4 != 0) {
    uVar17 = FUN_81007194();
    iVar2 = (int)uVar17;
    iVar7 = (int)((ulonglong)uVar17 >> 0x20);
    for (iVar5 = iVar7; iVar5 != *(int *)(iVar2 + 0x18); iVar5 = iVar5 + 1) {
      uVar13 = *(uint *)(*(int *)(iVar2 + 0x14) + iVar5 * 0x10);
      iVar9 = *(int *)(iVar2 + 0x14) + iVar5 * 0x10;
      if ((*(uint *)(iVar2 + 0x10) < uVar13) ||
         (uVar8 = *(uint *)(iVar9 + 4), *(uint *)(iVar2 + 0x10) - uVar13 < uVar8))
      goto LAB_81008252;
      if (uVar13 == DAT_81008148) {
        if ((iVar7 != 0) || (uVar8 != 0x4c)) goto LAB_81008252;
        pcVar10 = (char *)(DAT_81008148 + iVar4);
        pcVar6 = DAT_81008150;
        do {
          if (*pcVar10 != *pcVar6) goto LAB_81008252;
          pcVar10 = pcVar10 + 1;
          pcVar6 = pcVar6 + 1;
        } while ((char *)(DAT_8100814c + iVar4) != pcVar10);
        iVar7 = 1;
      }
      else {
        for (uVar12 = 0; uVar8 != uVar12; uVar12 = uVar12 + 1) {
          if (((*(byte *)(iVar4 + uVar13 + uVar12) ^ *(byte *)(*(int *)(iVar9 + 8) + uVar12)) &
              *(byte *)(*(int *)(iVar9 + 0xc) + uVar12)) != 0) goto LAB_81008252;
        }
      }
    }
    if (iVar7 != 0) {
      local_6a = 0x4280;
      iStack_64 = *DAT_810082d4;
      local_68 = 0x1c;
      local_60 = 0;
      iStack_5c = DAT_810082d8;
      local_50 = 2;
      local_54 = &local_6a;
      iVar4 = FUN_8100e290(&local_68);
      *DAT_810082dc = iVar4;
      if (iVar4 < 0) goto LAB_81008254;
      if (((iVar1 == 0) || (iVar4 = thunk_FUN_8100e3b0(iVar1 + 0x60,DAT_810082e4), iVar4 == 0)) ||
         (iVar4 = thunk_FUN_8100e3b0(iVar1 + 0x60,DAT_810082e8), iVar4 == 0)) {
LAB_810081ca:
        uVar13 = DAT_810082e0;
      }
      else {
        if (((*(char *)(iVar1 + 0x70) == 'P') && (*(char *)(iVar1 + 0x79) == '\0')) &&
           (iVar4 = thunk_FUN_8100e3b0(iVar1 + 0x70,iVar1 + 0x60), iVar4 != 0)) {
          pbVar3 = (byte *)(iVar1 + 0x70);
          do {
            pbVar3 = pbVar3 + 1;
            if ((9 < *pbVar3 - 0x30) && (5 < *pbVar3 - 0x41)) goto LAB_810081f2;
          } while (pbVar3 != (byte *)(iVar1 + 0x78));
          goto LAB_810081ca;
        }
LAB_810081f2:
        uVar13 = 30000;
      }
      iVar4 = FUN_8100e4e0(uVar13);
      if (iVar4 < 0) goto LAB_81008254;
      *DAT_810082ec = 1;
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(iVar1 + 0x7f0) = 1;
      DataMemoryBarrier(0x1b);
      goto LAB_81008266;
    }
  }
LAB_81008252:
  iVar4 = DAT_810082f0;
LAB_81008254:
  DataMemoryBarrier(0x1b);
  *DAT_810082f4 = iVar4;
  DataMemoryBarrier(0x1b);
  FUN_81007c3c();
  return iVar4;
}



// ---- FUN_810082f8 @ 810082f8 ----

int FUN_810082f8(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r3;
  
  piVar1 = DAT_81008350;
  if (*DAT_81008350 != 0) {
    iVar2 = FUN_81007c3c();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_81007366(*piVar1);
    if (iVar2 != 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(int *)(iVar2 + 0x7f4) != 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(*piVar1 + 0x10e0c) == 0) {
          DataMemoryBarrier(0x1b);
          *(int *)(*piVar1 + 0x10e08) = extraout_r3;
          return extraout_r3;
        }
      }
    }
  }
  return DAT_81008354;
}



// ---- FUN_81008358 @ 81008358 ----

undefined4 FUN_81008358(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined1 uStack_11f9;
  undefined4 local_11f8;
  undefined4 uStack_11f4;
  undefined4 local_11f0;
  undefined4 uStack_11ec;
  undefined4 uStack_11e8;
  undefined4 uStack_11e4;
  undefined4 local_11e0;
  undefined4 uStack_11dc;
  undefined4 uStack_11d8;
  undefined4 uStack_11d4;
  undefined4 local_11d0;
  undefined4 uStack_11cc;
  undefined4 uStack_11c8;
  undefined4 uStack_11c4;
  undefined4 local_11c0;
  undefined4 uStack_11bc;
  undefined4 local_11b8;
  undefined4 uStack_11b4;
  int local_11ac;
  undefined1 auStack_11a8 [224];
  undefined4 local_10c8;
  undefined4 uStack_10c4;
  uint local_10c0;
  byte abStack_10b8 [1968];
  undefined4 local_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 local_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 local_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined4 local_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 local_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined4 local_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 local_888;
  int local_884;
  undefined4 local_880;
  undefined4 uStack_87c;
  undefined1 auStack_878 [2132];
  
  piVar1 = DAT_81008654;
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar9 = 0xfffff82f;
  }
  else if (*DAT_81008654 == 0) {
    uVar9 = DAT_81008670;
  }
  else {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(*DAT_81008654 + 0x10e10) == 0) {
      DataMemoryBarrier(0x1b);
      piVar8 = (int *)(*DAT_81008654 + 0x10e0c);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar12 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar12);
      *piVar8 = 0;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 0) {
        iVar6 = *piVar1;
        piVar1 = (int *)FUN_81007160(iVar6);
        iVar6 = FUN_81007366(iVar6);
        thunk_FUN_8100e3a0(&local_11f8,0,0x50);
        if (((piVar1 != (int *)0x0) && (iVar6 != 0)) && (*piVar1 == iVar6)) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (piVar1[5] != 0) {
            puVar11 = (undefined4 *)(iVar6 + 0x7b0);
            iVar2 = FUN_81004a00(param_1,puVar11,&local_11f8);
            if ((iVar2 == 0 && local_11ac == 0) &&
               (iVar2 = FUN_8100729c(iVar6,param_1,local_11f8,uStack_11f4,local_11f0,uStack_11ec,
                                     uStack_11e8,uStack_11e4,local_11e0,uStack_11dc,uStack_11d8,
                                     uStack_11d4,local_11d0,uStack_11cc,uStack_11c8,uStack_11c4,
                                     local_11c0,uStack_11bc), iVar2 != 0)) {
              thunk_FUN_8100e3a0(&local_10c8,0,0x850);
              local_10c8 = DAT_81008658;
              uStack_10c4 = 0x850;
              thunk_FUN_8100e390(abStack_10b8,iVar6,0x7b0);
              local_908 = *(undefined4 *)(iVar6 + 0x10);
              uStack_904 = *(undefined4 *)(iVar6 + 0x14);
              uStack_900 = *(undefined4 *)(iVar6 + 0x18);
              uStack_8fc = *(undefined4 *)(iVar6 + 0x1c);
              local_8f8 = *(undefined4 *)(iVar6 + 0x20);
              uStack_8f4 = *(undefined4 *)(iVar6 + 0x24);
              uStack_8f0 = *(undefined4 *)(iVar6 + 0x28);
              uStack_8ec = *(undefined4 *)(iVar6 + 0x2c);
              local_8e8 = *(undefined4 *)(iVar6 + 0x30);
              uStack_8e4 = *(undefined4 *)(iVar6 + 0x34);
              uStack_8e0 = *(undefined4 *)(iVar6 + 0x38);
              uStack_8dc = *(undefined4 *)(iVar6 + 0x3c);
              local_8d8 = *(undefined4 *)(iVar6 + 0x40);
              uStack_8d4 = *(undefined4 *)(iVar6 + 0x44);
              uStack_8d0 = *(undefined4 *)(iVar6 + 0x48);
              uStack_8cc = *(undefined4 *)(iVar6 + 0x4c);
              local_8c8 = *puVar11;
              uStack_8c4 = *(undefined4 *)(iVar6 + 0x7b4);
              uStack_8c0 = *(undefined4 *)(iVar6 + 0x7b8);
              uStack_8bc = *(undefined4 *)(iVar6 + 0x7bc);
              local_8b8 = *(undefined4 *)(iVar6 + 0x7c0);
              uStack_8b4 = *(undefined4 *)(iVar6 + 0x7c4);
              uStack_8b0 = *(undefined4 *)(iVar6 + 0x7c8);
              uStack_8ac = *(undefined4 *)(iVar6 + 0x7cc);
              local_8a8 = *(undefined4 *)(iVar6 + 2000);
              uStack_8a4 = *(undefined4 *)(iVar6 + 0x7d4);
              uStack_8a0 = *(undefined4 *)(iVar6 + 0x7d8);
              uStack_89c = *(undefined4 *)(iVar6 + 0x7dc);
              local_898 = *(undefined4 *)(iVar6 + 0x7e0);
              uStack_894 = *(undefined4 *)(iVar6 + 0x7e4);
              uStack_890 = *(undefined4 *)(iVar6 + 0x7e8);
              uStack_88c = *(undefined4 *)(iVar6 + 0x7ec);
              iVar2 = 0x83f;
              local_888 = *(undefined4 *)(iVar6 + 0x7ac);
              local_884 = piVar1[3];
              local_880 = local_11b8;
              uStack_87c = uStack_11b4;
              local_10c0 = 0xffffffff;
              pbVar7 = abStack_10b8;
              do {
                iVar10 = 8;
                local_10c0 = local_10c0 ^ *pbVar7;
                do {
                  iVar10 = iVar10 + -1;
                  local_10c0 = (int)(local_10c0 << 0x1f) >> 0x1f & DAT_8100865c ^ local_10c0 >> 1;
                } while (iVar10 != 0);
                bVar12 = iVar2 != 0;
                iVar2 = iVar2 + -1;
                pbVar7 = pbVar7 + 1;
              } while (bVar12);
              local_10c0 = ~local_10c0;
              FUN_810008a4(auStack_11a8,0xe0,DAT_81008660,*(undefined4 *)(iVar6 + 0x14),
                           *(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                           *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                           *(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),
                           (iVar6 - *DAT_81008654 >> 4) * 0xfe03f81);
              iVar2 = FUN_81008674(auStack_11a8,0xe0,*(undefined4 *)(iVar6 + 0x18),
                                   *(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x30),
                                   *(undefined4 *)(iVar6 + 0x34));
              if ((iVar2 == 0) && (iVar2 = FUN_8100e400(auStack_11a8,0xa02,0x1b6), -1 < iVar2)) {
                iVar10 = FUN_8100e2f0(iVar2,&local_10c8,0x850);
                uVar3 = 0xffffffff;
                if (iVar10 == 0x850) {
                  uVar3 = FUN_8100e2e0(iVar2,0);
                }
                uVar4 = FUN_8100e2c0(iVar2);
                if (((iVar10 == 0x850) && (-1 < (int)(uVar3 | uVar4))) &&
                   (iVar2 = FUN_8100e400(auStack_11a8,1,0), -1 < iVar2)) {
                  thunk_FUN_8100e3a0(auStack_878,0,0x850);
                  iVar10 = FUN_8100e2d0(iVar2,auStack_878,0x850);
                  if (iVar10 == 0x850) {
                    iVar5 = FUN_8100e2d0(iVar2,&uStack_11f9,1);
                  }
                  else {
                    iVar5 = -1;
                  }
                  iVar2 = FUN_8100e2c0(iVar2);
                  if ((((iVar10 == 0x850) && (iVar5 == 0)) &&
                      ((-1 < iVar2 &&
                       ((iVar2 = thunk_FUN_8100e380(auStack_878,&local_10c8,0x850), iVar2 == 0 &&
                        (iVar2 = FUN_81004a00(param_1,puVar11,&local_11f8),
                        iVar2 == 0 && local_11ac == 0)))))) &&
                     (iVar6 = FUN_8100729c(iVar6,param_1,local_11f8,uStack_11f4,local_11f0,
                                           uStack_11ec,uStack_11e8,uStack_11e4,local_11e0,
                                           uStack_11dc,uStack_11d8,uStack_11d4,local_11d0,
                                           uStack_11cc,uStack_11c8,uStack_11c4,local_11c0,
                                           uStack_11bc), iVar6 != 0)) {
                    thunk_FUN_8100e390(param_2,&local_908,0x90);
                    *(undefined4 *)(param_2 + 0x88) = local_11b8;
                    *(undefined4 *)(param_2 + 0x8c) = uStack_11b4;
                    FUN_81007c3c();
                    return 0;
                  }
                }
              }
            }
          }
        }
        FUN_81007c3c();
        uVar9 = DAT_81008664;
        DataMemoryBarrier(0x1b);
        *DAT_81008668 = DAT_81008664;
        DataMemoryBarrier(0x1b);
        return uVar9;
      }
    }
    uVar9 = DAT_8100866c;
  }
  return uVar9;
}



// ---- FUN_81008674 @ 81008674 ----

undefined4 FUN_81008674(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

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
  puVar4 = DAT_81008760;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar8 = *puVar4;
    puVar8[1] = uVar2;
    puVar8 = puVar8 + 2;
    puVar4 = puVar5;
  } while (puVar5 != DAT_81008760 + 6);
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
  iVar1 = FUN_8100df08(param_1,local_68,0x1b);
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
      iVar1 = FUN_810008a4(auStack_4c,0x23,DAT_81008764,pcVar3,param_3,param_4,param_5,param_6);
      if (iVar1 != 0x22) {
        return 0xffffffff;
      }
      for (; (char *)0x1b < pcVar7 + (1 - param_1); pcVar7 = pcVar7 + -1) {
        pcVar7[0x22] = *pcVar7;
      }
      thunk_FUN_8100e390((char *)(param_1 + 0x1b),auStack_4c,0x22);
      return 0;
    }
  }
  return 0xffffffff;
}



// ---- FUN_81008768 @ 81008768 ----

uint FUN_81008768(byte *param_1,int param_2)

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



// ---- FUN_810087ac @ 810087ac ----

bool FUN_810087ac(int *param_1)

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



// ---- FUN_81008870 @ 81008870 ----

undefined4 FUN_81008870(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_34;
  undefined1 auStack_30 [36];
  
  local_34 = -1;
  thunk_FUN_8100e3a0(auStack_30,0,0x20);
  iVar1 = FUN_8100e480(&local_34,param_2);
  if ((((iVar1 < 0) || (local_34 != param_1)) ||
      (iVar1 = FUN_8100e490(local_34,auStack_30), iVar1 < 0)) ||
     (iVar1 = thunk_FUN_8100e3b0(auStack_30,param_2), iVar1 != 0)) {
    return 0xfffff82e;
  }
  return 0;
}



// ---- FUN_810088f4 @ 810088f4 ----

int FUN_810088f4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (param_4 == 2) {
    if (param_3 == 2) {
      iVar2 = FUN_8100a838(param_2,param_2,*(undefined4 *)(param_2 + 0x58),
                           *(undefined4 *)(param_2 + 0x5c));
    }
    else {
      iVar2 = FUN_8100bacc(param_2,param_2,*(undefined4 *)(param_2 + 0x50),
                           *(undefined4 *)(param_2 + 0x54));
    }
    if (iVar2 == -0x7d3) {
      iVar2 = 0;
    }
    return iVar2;
  }
  uVar8 = FUN_8100e350();
  uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar1 = (uint)uVar8;
  uVar4 = *(uint *)(param_2 + 0x68);
  uVar6 = *(uint *)(param_2 + 0x6c);
  if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)(uVar4 <= uVar1)) {
    iVar2 = -0x7d4;
  }
  else {
    uVar5 = uVar4 - uVar1;
    iVar7 = uVar6 - (uVar3 + (uVar4 < uVar1));
    iVar2 = -(iVar7 + (uint)(uVar5 >= 0x7a1201));
    if ((uint)(uVar5 < 0x7a1201) <= (uint)-iVar7) {
      uVar5 = 8000000;
    }
    if (param_3 == 2) {
      iVar2 = FUN_8100b210(param_2,iVar2,*(undefined4 *)(param_2 + 0x58),
                           *(undefined4 *)(param_2 + 0x5c),uVar5);
      return iVar2;
    }
    iVar2 = FUN_8100b9b8(param_2,iVar2,*(undefined4 *)(param_2 + 0x50),
                         *(undefined4 *)(param_2 + 0x54),uVar5);
  }
  return iVar2;
}



// ---- FUN_810089c8 @ 810089c8 ----

undefined4 FUN_810089c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_8100bcc4();
  if (((iVar1 == 0) || (iVar1 = FUN_8100b184(), iVar1 == 0)) ||
     (*(int *)(param_1 + 0x7b4) == -1 && *(int *)(param_1 + 0x7b0) == -1)) {
    uVar3 = 0xfffff82d;
  }
  else {
    uVar6 = FUN_8100e350();
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar5 = *(uint *)(param_1 + 0x7b0);
    uVar2 = *(uint *)(param_1 + 0x7b4);
    if (uVar4 < uVar2 || uVar2 - uVar4 < (uint)((uint)uVar6 <= uVar5)) {
      uVar6 = CONCAT44(uVar2 + (0xfffffffe < uVar5),uVar5 + 1);
    }
    uVar3 = 0;
    *(undefined8 *)(param_1 + 0x7b0) = uVar6;
    *(undefined8 *)(param_2 + 0x60) = uVar6;
    *(undefined8 *)(param_2 + 0x50) = uVar6;
    *(undefined8 *)(param_2 + 0x58) = uVar6;
  }
  return uVar3;
}



// ---- FUN_81008a6c @ 81008a6c ----

uint FUN_81008a6c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 1) {
    iVar1 = FUN_8100bcc4();
    if (iVar1 != 0) {
      return 0;
    }
    if ((*(uint *)(param_2 + 0x44) & 1) == 0) {
      iVar1 = FUN_8100bcc4();
      return -(uint)(iVar1 == 0);
    }
    uVar2 = FUN_8100bc30(param_2,param_2,*(undefined4 *)(param_2 + 0x50),
                         *(undefined4 *)(param_2 + 0x54));
  }
  else {
    iVar1 = FUN_8100b184();
    if (iVar1 != 0) {
switchD_81008ac4_caseD_0:
      return 0;
    }
    if ((param_3 & *(uint *)(param_2 + 0x44)) == 0) {
      iVar1 = FUN_8100b184();
      return -(uint)(iVar1 == 0);
    }
    uVar2 = FUN_8100aef4(param_2,param_2,*(undefined4 *)(param_2 + 0x58),
                         *(undefined4 *)(param_2 + 0x5c));
    if (param_3 == 2) {
      if (uVar2 < 3) {
        return uVar2;
      }
      return 0xffffffff;
    }
  }
  switch(uVar2) {
  case 0:
    goto switchD_81008ac4_caseD_0;
  case 1:
  case 4:
    return 2;
  case 2:
    return 1;
  default:
    return 0xffffffff;
  }
}



// ---- FUN_81008b5c @ 81008b5c ----

undefined4 FUN_81008b5c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_40 [12];
  int iStack_34;
  int local_30 [7];
  
  thunk_FUN_8100e3a0(&local_98,0,0x80);
  iVar1 = FUN_8100e1f0(param_2,5,&local_98);
  if (-1 < iVar1) {
    local_a8 = DAT_8100f904;
    uStack_a4 = DAT_8100f908;
    uStack_a0 = DAT_8100f90c;
    uStack_9c = DAT_8100f910;
    uVar6 = FUN_8100e350();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if (((((((local_98 == 0x3152504c) && (local_94 == 1)) && (local_90 == 0x80)) &&
          ((local_8c == 5 &&
           (local_84 == *(int *)(param_1 + 0xc) && local_88 == *(int *)(param_1 + 8))))) &&
         ((local_78 == *(int *)(param_1 + 0x30) && ((local_78 == local_74 && (param_2 == local_70)))
          ))) && (local_6c == 0x168)) &&
       ((((local_68 == 0 &&
          (uVar4 = local_7c - (uint)(local_80 == 0),
          uVar4 <= uVar3 && (uint)(uVar2 <= local_80 - 1) <= uVar4 - uVar3)) &&
         (-(uVar3 - (local_7c + (uint)(uVar2 < local_80))) < (uint)(uVar2 - local_80 < 0x7a121))) &&
        (iVar1 = thunk_FUN_8100e380(auStack_40,&local_a8,0x10), iVar1 == 0)))) {
      piVar5 = &iStack_34;
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 != 0) {
          return 0xfffff82e;
        }
      } while (piVar5 != local_30 + 5);
      if ((((local_64 == 1) && (param_2 == local_5c)) &&
          ((-1 < (int)(local_60 | local_50) && ((local_4c == 2 && (0 < local_54)))))) &&
         ((-1 < local_48 && (param_3 == local_54 || param_3 == 0)))) {
        return 0;
      }
    }
  }
  return 0xfffff82e;
}



// ---- FUN_81008d14 @ 81008d14 ----

undefined4 FUN_81008d14(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_810087ac();
  if (((((iVar1 == 0) || (iVar2 = *(int *)(param_1 + 0x30), iVar1 = FUN_8100e340(), iVar2 != iVar1))
       || ((iVar1 = *(int *)(param_1 + 0x30), *(int *)(param_1 + 0x3c) == 0 &&
           (*(int *)(param_1 + 0x34) == iVar1)))) ||
      (((*(int *)(param_1 + 0x38) == iVar1 || (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x34))
        ) || (iVar1 = FUN_81008870(iVar1,"NPXS19999"), iVar1 != 0)))) ||
     (iVar1 = FUN_81008b5c(param_1,*(undefined4 *)(param_1 + 0x30)), iVar1 != 0)) {
    return 0xfffff82e;
  }
  return 0;
}



// ---- FUN_81008da4 @ 81008da4 ----

undefined4 FUN_81008da4(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x7b8) != 3 || param_3 == 0 && param_4 == 0)) ||
      (uVar4 = FUN_8100e350(), uVar3 = (uint)((ulonglong)uVar4 >> 0x20),
      uVar3 <= param_4 && (uint)(param_3 <= (uint)uVar4) <= uVar3 - param_4)) ||
     ((iVar1 = thunk_FUN_8100e380(param_1 + 0x10,param_2,0x40), iVar1 != 0 ||
      (*(int *)(param_1 + 0x7ac) != *(int *)(param_2 + 0x40))))) {
    return 0xfffff82e;
  }
  uVar2 = FUN_81008d14(param_2);
  return uVar2;
}



// ---- FUN_81008e40 @ 81008e40 ----

undefined4 FUN_81008e40(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uStack_1179;
  undefined1 auStack_1178 [224];
  undefined8 local_1098;
  undefined4 local_1090;
  uint local_108c;
  byte abStack_1088 [2096];
  byte abStack_858 [2116];
  
  thunk_FUN_8100e3a0(&local_1098,0,0x840);
  local_1098 = DAT_81009058;
  local_1090 = 0x840;
  thunk_FUN_8100e390(abStack_1088,param_1,0x7b0);
  thunk_FUN_8100e390(abStack_1088 + 0x7b0,param_2,0x80);
  local_108c = 0xffffffff;
  pbVar2 = abStack_1088;
  do {
    pbVar1 = pbVar2 + 1;
    iVar6 = 8;
    local_108c = local_108c ^ *pbVar2;
    do {
      iVar6 = iVar6 + -1;
      local_108c = (int)(local_108c << 0x1f) >> 0x1f & 0xedb88320U ^ local_108c >> 1;
    } while (iVar6 != 0);
    pbVar2 = pbVar1;
  } while (pbVar1 != abStack_858);
  local_108c = ~local_108c;
  FUN_810008a4(auStack_1178,0xe0,
               "ux0:/data/290d031f76c2fc30/%016llx-%016llx-%016llx-%016llx-%x-%x-%x-%08x.bin",
               param_2[1],*param_2,param_2[1],param_2[2],param_2[3],param_2[8],param_2[9],
               param_2[0x18],param_2[0x19],param_2[0x11],param_2[0x12],param_2[0x1e],local_108c);
  iVar6 = FUN_81008674(auStack_1178,0xe0,param_2[2],param_2[3],param_2[8],param_2[9]);
  if (iVar6 != 0) {
    return 0xfffff82b;
  }
  iVar6 = FUN_8100e400(auStack_1178,0xa02,0x1b6);
  if (-1 < iVar6) {
    iVar3 = FUN_8100e2f0(iVar6,&local_1098,0x840);
    if (iVar3 != 0x840) {
      FUN_8100e2c0(iVar6);
      return 0xfffff82b;
    }
    uVar4 = FUN_8100e2e0(iVar6,0);
    uVar5 = FUN_8100e2c0(iVar6);
    if ((int)(uVar4 | uVar5) < 0) {
      return 0xfffff82b;
    }
  }
  iVar6 = FUN_8100e400(auStack_1178,1,0);
  if (-1 < iVar6) {
    thunk_FUN_8100e3a0(abStack_858,0,0x840);
    iVar3 = FUN_8100e2d0(iVar6,abStack_858,0x840);
    if (iVar3 == 0x840) {
      iVar3 = FUN_8100e2d0(iVar6,&uStack_1179,1);
      iVar6 = FUN_8100e2c0(iVar6);
      if (-1 < iVar6) {
        iVar6 = iVar3;
      }
      if ((iVar6 == 0) && (iVar6 = thunk_FUN_8100e380(abStack_858,&local_1098,0x840), iVar6 == 0)) {
        return 0;
      }
    }
    else {
      FUN_8100e2c0(iVar6);
    }
  }
  return 0xfffff82b;
}



// ---- FUN_81009060 @ 81009060 ----

bool FUN_81009060(int *param_1)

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
  iVar1 = FUN_810087ac(param_1 + 4);
  if (((iVar1 != 0) && (iVar1 = thunk_FUN_8100e380(param_1 + 0x14,"LUMAXMB01",10), iVar1 == 0)) &&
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
        iVar1 = thunk_FUN_8100e370(param_1 + 0x1c,0,0x100);
        if (((((iVar1 != 0) && ((uint)param_1[0x5c] < 10)) && (-1 < param_1[0x60])) &&
            (((uint)param_1[0x5f] < 3 && ((uint)param_1[0x62] < 2)))) &&
           (((uint)param_1[99] < 2 &&
            (iVar7 = param_1[0x1ea], iVar1 = FUN_81008768(param_1 + 0x1c,0x738), iVar7 == iVar1))))
        {
          iVar7 = param_1[0x1eb];
          iVar1 = FUN_81008768(param_1,0x7ac);
          return iVar7 == iVar1;
        }
      }
    }
  }
  return false;
}



// ---- FUN_81009248 @ 81009248 ----

undefined4 FUN_81009248(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x4c) != 1)) {
    return 0xfffff82e;
  }
  iVar1 = FUN_81009060();
  if (iVar1 != 0) {
    iVar1 = FUN_81008d14(param_1 + 0x10);
    if ((iVar1 == 0) && (iVar1 = FUN_8100e250(param_1 + 0x10), iVar1 == 0)) {
      return 0;
    }
  }
  return 0xfffff82e;
}



// ---- FUN_810092c0 @ 810092c0 ----

undefined4 FUN_810092c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_81009060();
  if (((((iVar1 == 0) || (*(int *)(param_1 + 0x24) != 0)) || (*(int *)(param_1 + 0x2c) != 0)) ||
      ((iVar1 = FUN_81008d14(param_1 + 0x10), iVar1 != 0 || (*(int *)(param_1 + 0x4c) != 1)))) ||
     ((iVar1 = FUN_81008870(*(undefined4 *)(param_1 + 0x48),DAT_8100930c), iVar1 != 0 ||
      ((iVar1 = FUN_81008b5c(param_1 + 0x10,*(undefined4 *)(param_1 + 0x48),
                             *(undefined4 *)(param_1 + 0x28)), iVar1 != 0 ||
       (iVar1 = FUN_8100e250(param_1 + 0x10), uVar2 = 0, iVar1 != 0)))))) {
    uVar2 = DAT_81009310;
  }
  return uVar2;
}



// ---- FUN_81009314 @ 81009314 ----

undefined4 FUN_81009314(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_a8 [64];
  int local_68;
  int local_64;
  int iStack_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  
  if (((param_2 != 0 && param_1 != 0) && (*(int *)(param_1 + 0x7b8) == 3)) &&
     (iVar1 = FUN_81009248(param_2), iVar1 == 0)) {
    uVar12 = FUN_8100e350();
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar4 = (uint)uVar12;
    uVar6 = param_4 - (param_3 == 0);
    if (((uVar6 <= uVar5 && (uint)(uVar4 <= param_3 - 1) <= uVar6 - uVar5) &&
        (-(uVar5 - (param_4 + (uVar4 < param_3))) < (uint)(uVar4 - param_3 < 0x7a121))) &&
       ((iVar1 = thunk_FUN_8100e380(param_2,param_1,0x7b0), iVar1 == 0 ||
        (iVar1 = FUN_810092c0(param_2), iVar1 == 0)))) {
      if ((*(int *)(param_1 + 0x830) != 0) && (*(int *)(param_1 + 0x838) == 0)) {
        return 0xfffff82d;
      }
      iVar1 = *(int *)(param_2 + 0x18);
      iVar10 = *(int *)(param_2 + 0x1c);
      if (((iVar10 == *(int *)(param_1 + 0x1c) && iVar1 == *(int *)(param_1 + 0x18)) &&
          (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x14) &&
           *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10))) &&
         (*(int *)(param_2 + 0x40) == *(int *)(param_1 + 0x40))) {
        iVar8 = *(int *)(param_2 + 0x34);
        iVar11 = *(int *)(param_2 + 0x30);
        if ((iVar11 != 0 || iVar8 != 0) && (iVar1 != 0 || iVar10 != 0)) {
          if ((iVar10 == DAT_810823dc && iVar1 == DAT_810823d8) &&
             (iVar8 == DAT_810823d4 && iVar11 == DAT_810823d0)) {
LAB_81009544:
            thunk_FUN_8100e390(param_1,param_2,0x7b0);
            puVar7 = (uint *)(param_1 + 0x7c0);
            thunk_FUN_8100e3a0(puVar7,0,0x80);
            iVar1 = FUN_81009060(param_2);
            if ((iVar1 == 0) ||
               (CARRY4(param_6,param_4) || CARRY4(param_6 + param_4,(uint)CARRY4(param_5,param_3))))
            {
              return 0xfffff82f;
            }
            local_100 = *(uint *)(param_2 + 0x10);
            uStack_fc = *(undefined4 *)(param_2 + 0x14);
            uStack_f8 = *(undefined4 *)(param_2 + 0x18);
            uStack_f4 = *(undefined4 *)(param_2 + 0x1c);
            local_f0 = *(undefined4 *)(param_2 + 0x20);
            uStack_ec = *(undefined4 *)(param_2 + 0x24);
            uStack_e8 = *(undefined4 *)(param_2 + 0x28);
            uStack_e4 = *(undefined4 *)(param_2 + 0x2c);
            local_e0 = *(undefined4 *)(param_2 + 0x30);
            uStack_dc = *(undefined4 *)(param_2 + 0x34);
            uStack_d8 = *(undefined4 *)(param_2 + 0x38);
            uStack_d4 = *(undefined4 *)(param_2 + 0x3c);
            local_d0 = *(undefined4 *)(param_2 + 0x40);
            uStack_cc = *(undefined4 *)(param_2 + 0x44);
            uStack_c8 = *(undefined4 *)(param_2 + 0x48);
            uStack_c4 = *(undefined4 *)(param_2 + 0x4c);
            uVar9 = *(undefined4 *)(param_2 + 0x7ac);
            thunk_FUN_8100e3a0(puVar7,0,0x80);
            *puVar7 = local_100;
            *(undefined4 *)(param_1 + 0x7c4) = uStack_fc;
            *(undefined4 *)(param_1 + 0x7c8) = uStack_f8;
            *(undefined4 *)(param_1 + 0x7cc) = uStack_f4;
            *(undefined4 *)(param_1 + 2000) = local_f0;
            *(undefined4 *)(param_1 + 0x7d4) = uStack_ec;
            *(undefined4 *)(param_1 + 0x7d8) = uStack_e8;
            *(undefined4 *)(param_1 + 0x7dc) = uStack_e4;
            *(undefined4 *)(param_1 + 0x7e0) = local_e0;
            *(undefined4 *)(param_1 + 0x7e4) = uStack_dc;
            *(undefined4 *)(param_1 + 0x7e8) = uStack_d8;
            *(undefined4 *)(param_1 + 0x7ec) = uStack_d4;
            *(undefined4 *)(param_1 + 0x7f0) = local_d0;
            *(undefined4 *)(param_1 + 0x7f4) = uStack_cc;
            *(undefined4 *)(param_1 + 0x7f8) = uStack_c8;
            *(undefined4 *)(param_1 + 0x7fc) = uStack_c4;
            *(undefined4 *)(param_1 + 0x800) = uVar9;
            *(uint *)(param_1 + 0x82c) = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
            *(uint *)(param_1 + 0x828) = param_3 + param_5;
            *(undefined4 *)(param_1 + 0x830) = 1;
            iVar1 = FUN_81008da4(param_1,puVar7,param_3,param_4);
            if (iVar1 != 0) {
              *(undefined4 *)(param_1 + 0x834) = 0xfffff82e;
              return 0xfffff82e;
            }
            thunk_FUN_8100e390(auStack_a8,puVar7,0x80);
            iVar1 = FUN_810089c8(param_1,auStack_a8);
            if ((((((iVar1 != 0) || (iVar1 = thunk_FUN_8100e380(puVar7,auStack_a8,0x40), iVar1 != 0)
                   ) || (local_68 != *(int *)(param_1 + 0x800))) ||
                 ((local_3c != *(int *)(param_1 + 0x82c) || local_40 != *(int *)(param_1 + 0x828) ||
                  (local_38 != 1)))) ||
                (((iStack_60 != 0 || local_64 != 0) || (local_34 != 0 || local_30 != 0) ||
                 ((local_58 == 0 && local_54 == 0 || (local_50 == 0 && local_4c == 0)))))) ||
               (local_48 == 0 && local_44 == 0)) {
              *(undefined4 *)(param_1 + 0x834) = 0xfffff82a;
              return 0xfffff82a;
            }
            thunk_FUN_8100e390(puVar7,auStack_a8,0x80);
            iVar1 = FUN_81008e40(param_1,puVar7);
            if (iVar1 == 0) {
              return 0;
            }
            *(undefined4 *)(param_1 + 0x834) = 0xfffff82b;
            return 0xfffff82b;
          }
          iVar2 = FUN_810008a4(auStack_a8,0x80,"ux0:/data/290d031f76c2fc30/%016llx",iVar10,iVar1,
                               iVar10);
          if (iVar2 - 1U < 0x7f) {
            thunk_FUN_8100e3a0(&local_100,0,0x58);
            iVar3 = FUN_8100e3f0(auStack_a8,0x1ff);
            if ((-1 < iVar3) ||
               ((iVar3 = FUN_8100e3e0(auStack_a8,&local_100), -1 < iVar3 &&
                ((local_100 & 0xf000) == 0x1000)))) {
              uVar4 = FUN_810008a4(auStack_a8 + iVar2,0x80U - iVar2,"/%016llx",iVar2,iVar11,iVar8);
              if ((0 < (int)uVar4) && (uVar4 < 0x80U - iVar2)) {
                thunk_FUN_8100e3a0(&local_100,0,0x58);
                iVar2 = FUN_8100e3f0(auStack_a8,0x1ff);
                if ((-1 < iVar2) ||
                   ((iVar2 = FUN_8100e3e0(auStack_a8,&local_100), -1 < iVar2 &&
                    ((local_100 & 0xf000) == 0x1000)))) {
                  DAT_810823d0 = iVar11;
                  DAT_810823d4 = iVar8;
                  DAT_810823d8 = iVar1;
                  DAT_810823dc = iVar10;
                  goto LAB_81009544;
                }
              }
            }
          }
        }
        return 0xfffff82b;
      }
    }
  }
  return 0xfffff82e;
}



// ---- FUN_81009804 @ 81009804 ----

int FUN_81009804(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return DAT_81009864;
  }
  if ((*(int *)(param_1 + 0x7b8) == 0) && (iVar1 = FUN_810092c0(param_2), iVar1 == 0)) {
    FUN_8100e3f0(DAT_81009868,0x1ff);
    FUN_8100e3f0(DAT_8100986c,0x1ff);
    thunk_FUN_8100e390(param_1,param_2,0x7b0);
    iVar1 = FUN_8100b7fc(*(undefined4 *)(param_2 + 0x40));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x7b8) = 1;
      iVar1 = FUN_8100a618(*(undefined4 *)(param_2 + 0x40));
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x7b8) = 3;
      }
    }
  }
  else {
    iVar1 = DAT_81009864;
  }
  return iVar1;
}



// ---- FUN_81009870 @ 81009870 ----

void FUN_81009870(void)

{
  FUN_81009314();
  return;
}



// ---- FUN_81009898 @ 81009898 ----

undefined4 FUN_81009898(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 || param_1 == 0) {
    return 0xfffff82e;
  }
  iVar1 = thunk_FUN_8100e380(param_2,param_1,0x7b0);
  if (iVar1 == 0) {
    uVar2 = FUN_81009314(param_1,param_2,param_3,param_4,60000000,0);
  }
  else {
    uVar2 = 0xfffff82e;
  }
  return uVar2;
}



// ---- FUN_81009918 @ 81009918 ----

int FUN_81009918(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x830) == 0)) || (*(int *)(param_1 + 0x838) != 0)) ||
     (((*(int *)(param_1 + 0x834) != 0 || (*(int *)(param_1 + 0x808) != 0)) ||
      ((*(uint *)(param_1 + 0x804) & 0xc) != 0)))) {
    iVar1 = -0x7d5;
  }
  else {
    uVar8 = FUN_8100e350();
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    uVar6 = param_4 - (uint)(param_3 == 0);
    if (((uVar5 < uVar6 || uVar6 - uVar5 < (uint)(uVar2 <= param_3 - 1)) ||
        (iVar1 = uVar5 - (param_4 + (uint)(uVar2 < param_3)), bVar7 = uVar2 - param_3 < 0x7a121,
        (uint)bVar7 <= (uint)-iVar1)) ||
       ((iVar1 = FUN_81009248(param_1,-(iVar1 + (uint)!bVar7)), iVar1 != 0 ||
        (((iVar1 = FUN_81008d14(param_1 + 0x10), iVar1 != 0 || (iVar1 = FUN_8100bd2c(), iVar1 == 0))
         || (iVar1 = FUN_8100b4dc(), iVar1 == 0)))))) {
      iVar1 = -0x7d2;
    }
    else {
      uVar8 = FUN_8100e350();
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar2 = (uint)uVar8;
      uVar3 = *(uint *)(param_1 + 0x828);
      uVar6 = *(uint *)(param_1 + 0x82c);
      if (uVar5 <= uVar6 && (uint)(uVar3 <= uVar2) <= uVar5 - uVar6) {
        uVar4 = uVar3 - uVar2;
        iVar1 = uVar6 - (uVar5 + (uVar3 < uVar2));
        if ((uint)(uVar4 < 0xf4241) <= (uint)-iVar1) {
          uVar2 = 8000000;
          if ((uint)-iVar1 < (uint)(uVar4 < 0x7a1201)) {
            uVar2 = uVar4;
          }
          uVar5 = *(uint *)(param_1 + 0x804);
          if ((uVar5 & 2) != 0) {
            iVar1 = FUN_8100a99c(param_1 + 0x7c0,uVar2,*(undefined4 *)(param_1 + 0x818),
                                 *(undefined4 *)(param_1 + 0x81c),uVar2);
            if (iVar1 != 0) {
              return iVar1;
            }
            uVar5 = *(uint *)(param_1 + 0x804);
          }
          if ((uVar5 & 1) == 0) {
            return 0;
          }
          iVar1 = FUN_8100bb44(param_1 + 0x7c0,uVar2,*(undefined4 *)(param_1 + 0x810),
                               *(undefined4 *)(param_1 + 0x814),uVar2);
          return iVar1;
        }
      }
      iVar1 = -0x7d4;
    }
  }
  return iVar1;
}



// ---- FUN_81009ab8 @ 81009ab8 ----

int FUN_81009ab8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    iVar1 = -0x7d1;
  }
  else if ((((*(int *)(param_1 + 0x830) == 0) ||
            (*(int *)(param_1 + 0x810) == 0 && *(int *)(param_1 + 0x814) == 0)) ||
           (*(int *)(param_1 + 0x818) == 0 && *(int *)(param_1 + 0x81c) == 0)) ||
          (((*(int *)(param_1 + 0x820) == 0 && *(int *)(param_1 + 0x824) == 0 ||
            (*(int *)(param_1 + 0x834) != 0)) ||
           ((*(int *)(param_1 + 0x808) != 0 || ((*(uint *)(param_1 + 0x804) & 0xc) != 0)))))) {
LAB_81009ca8:
    iVar1 = -0x7d5;
  }
  else if (*(uint *)(param_1 + 0x82c) < param_4 ||
           param_4 - *(uint *)(param_1 + 0x82c) < (uint)(*(uint *)(param_1 + 0x828) <= param_3)) {
    iVar1 = -0x7d4;
    *(undefined4 *)(param_1 + 0x834) = 0xfffff82c;
  }
  else {
    uVar3 = 2;
    while (iVar1 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4), iVar1 == 0) {
      iVar1 = FUN_81008a6c(param_1,param_1 + 0x7c0,uVar3);
      uVar2 = *(uint *)(param_1 + 0x804) & uVar3;
      if (iVar1 != 1) {
        if (iVar1 != 2) {
          if (uVar2 == 0) {
            if (iVar1 != 0) break;
            iVar1 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
            if (iVar1 != 0) goto LAB_81009b7c;
            if ((uVar3 & *(uint *)(param_1 + 0x804)) != 0) {
              return -0x7d3;
            }
            *(uint *)(param_1 + 0x804) = uVar3 | *(uint *)(param_1 + 0x804);
            iVar1 = FUN_81008e40(param_1,param_1 + 0x7c0);
            if (iVar1 == 0) {
              iVar1 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
              if (iVar1 != 0) break;
              iVar1 = FUN_810088f4(param_1,param_1 + 0x7c0,uVar3,1);
              if (iVar1 != 0) {
                *(int *)(param_1 + 0x834) = iVar1;
                return iVar1;
              }
              iVar1 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
              if (iVar1 != 0) break;
              iVar1 = FUN_81008a6c(param_1,param_1 + 0x7c0,uVar3);
              if (iVar1 == 2) {
                return -0x7d3;
              }
              if (iVar1 == 1) goto LAB_81009c8c;
            }
          }
          *(undefined4 *)(param_1 + 0x834) = 0xfffff82b;
          goto LAB_81009ca8;
        }
        if (uVar2 != 0) {
          return -0x7d3;
        }
        break;
      }
      if (uVar2 == 0) break;
LAB_81009c8c:
      if (uVar3 == 1) {
        return 0;
      }
      uVar3 = 1;
    }
    *(undefined4 *)(param_1 + 0x834) = 0xfffff82e;
LAB_81009b7c:
    iVar1 = -0x7d2;
  }
  return iVar1;
}



// ---- FUN_81009cdc @ 81009cdc ----

int FUN_81009cdc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_30;
  uint local_2c;
  
  if (param_1 == 0) {
    iVar4 = -0x7d1;
  }
  else {
    if ((((*(int *)(param_1 + 0x830) != 0) &&
         (*(int *)(param_1 + 0x810) != 0 || *(int *)(param_1 + 0x814) != 0)) &&
        (*(int *)(param_1 + 0x818) != 0 || *(int *)(param_1 + 0x81c) != 0)) &&
       (*(int *)(param_1 + 0x820) != 0 || *(int *)(param_1 + 0x824) != 0)) {
      bVar3 = false;
      *(undefined4 *)(param_1 + 0x838) = 0;
      *(uint *)(param_1 + 0x808) = *(uint *)(param_1 + 0x808) & 0xfffffffd;
      iVar4 = FUN_81008da4(param_1,param_1 + 0x7c0);
      if (iVar4 != 0) {
        bVar2 = false;
        bVar1 = false;
        goto LAB_81009d5c;
      }
      uVar5 = 2;
      iVar4 = FUN_81008a6c(param_1,param_1 + 0x7c0,2);
      local_30 = 0xfffffffd;
      bVar1 = false;
      bVar2 = false;
LAB_81009e98:
      if (iVar4 - 1U < 2) {
        local_2c = uVar5 << 2;
        bVar3 = false;
        goto LAB_81009ef8;
      }
      if (iVar4 != 0) {
        bVar3 = false;
        goto LAB_81009e58;
      }
      bVar3 = false;
LAB_81009ec0:
      do {
        local_30 = *(uint *)(param_1 + 0x808) | uVar5;
        *(uint *)(param_1 + 0x808) = local_30;
LAB_81009d6c:
        if (bVar1) {
LAB_81009d74:
          *(uint *)(param_1 + 0x838) = (uint)(local_30 == 3);
          iVar4 = FUN_81008e40(param_1,param_1 + 0x7c0);
          if (iVar4 != 0) {
            iVar4 = -0x7d5;
            *(undefined4 *)(param_1 + 0x838) = 0;
            goto LAB_81009fac;
          }
          if (*(int *)(param_1 + 0x808) == 3) {
            return 0;
          }
          iVar4 = *(int *)(param_1 + 0x834);
          iVar7 = *(int *)(param_1 + 0x838);
          if ((iVar4 == 0) && (iVar4 = -0x7d5, bVar2)) {
            iVar4 = -0x7d3;
          }
          goto LAB_81009dcc;
        }
        *(uint *)(param_1 + 0x808) = local_30 & 0xfffffffe;
        iVar4 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
        if (iVar4 != 0) {
          bVar1 = true;
LAB_81009d5c:
          *(undefined4 *)(param_1 + 0x834) = 0xfffff82e;
          local_30 = *(uint *)(param_1 + 0x808);
          goto LAB_81009d6c;
        }
        uVar5 = 1;
        iVar4 = FUN_81008a6c(param_1,param_1 + 0x7c0,1);
        bVar1 = true;
        local_30 = 0xfffffffe;
        if (!bVar3) goto LAB_81009e98;
        if ((*(int *)(param_1 + 0x834) != 0) ||
           (*(uint *)(param_1 + 0x82c) < param_4 ||
            param_4 - *(uint *)(param_1 + 0x82c) < (uint)(*(uint *)(param_1 + 0x828) <= param_3))) {
          local_2c = 4;
          if (iVar4 - 1U < 2) {
LAB_81009ef8:
            iVar4 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
            if ((iVar4 == 0) && ((local_2c & *(uint *)(param_1 + 0x804)) == 0)) {
              *(uint *)(param_1 + 0x804) = local_2c | *(uint *)(param_1 + 0x804);
              iVar4 = FUN_81008e40(param_1,param_1 + 0x7c0);
              if (iVar4 == 0) {
                iVar4 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
                if (iVar4 == 0) {
                  iVar4 = FUN_810088f4(param_1,param_1 + 0x7c0,uVar5,2);
                  if (iVar4 != 0) {
                    *(int *)(param_1 + 0x834) = iVar4;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x834) = 0xfffff82e;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x834) = 0xfffff82b;
              }
            }
            iVar4 = FUN_81008da4(param_1,param_1 + 0x7c0,param_3,param_4);
            if (iVar4 != 0) goto LAB_81009d5c;
            iVar4 = FUN_81008a6c(param_1,param_1 + 0x7c0,uVar5);
            if (iVar4 == 0) goto LAB_81009ec0;
            if (iVar4 != 2) goto LAB_81009e58;
            local_30 = *(uint *)(param_1 + 0x808);
            if (uVar5 == 2) {
              bVar3 = true;
            }
            bVar2 = true;
          }
          else {
            if (iVar4 == 0) goto LAB_81009ec0;
LAB_81009e58:
            local_30 = *(uint *)(param_1 + 0x808) & local_30;
            *(uint *)(param_1 + 0x808) = local_30;
            *(undefined4 *)(param_1 + 0x834) = 0xfffff82b;
          }
          goto LAB_81009d6c;
        }
        if (iVar4 != 0) {
          local_30 = *(uint *)(param_1 + 0x808);
          bVar2 = bVar3;
          goto LAB_81009d74;
        }
      } while( true );
    }
    iVar7 = *(int *)(param_1 + 0x838);
    iVar4 = -0x7d1;
LAB_81009dcc:
    if (iVar7 == 0) {
LAB_81009fac:
      iVar7 = FUN_81008d14(param_1 + 0x10);
      if (iVar7 == 0) {
        uVar5 = FUN_81008a6c(param_1,param_1 + 0x7c0,1);
        uVar6 = FUN_81008a6c(param_1,param_1 + 0x7c0,2);
        if ((((uVar5 | uVar6) & 0xfffffffd) == 0) && (uVar6 == 2 || uVar5 == 2)) {
          iVar4 = -0x7d3;
        }
      }
    }
  }
  return iVar4;
}



// ---- FUN_8100a064 @ 8100a064 ----

undefined4 FUN_8100a064(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  FUN_8100ab8c();
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x830) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x838) == 0) {
      uVar2 = *(uint *)(param_1 + 0x828);
      uVar3 = *(uint *)(param_1 + 0x82c);
      uVar1 = extraout_r1;
      if ((uVar3 < param_4 || param_4 - uVar3 < (uint)(uVar2 <= param_3)) ||
         (uVar4 = FUN_81009248(param_1,extraout_r1,uVar2,param_4 - (uVar3 + (uVar2 > param_3))),
         uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20), (int)uVar4 != 0)) {
        uVar1 = FUN_81009cdc(param_1,uVar1,param_3,param_4);
        return uVar1;
      }
      return 0xfffff82d;
    }
  }
  return 0;
}



// ---- FUN_8100a0e4 @ 8100a0e4 ----

bool FUN_8100a0e4(int *param_1)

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



// ---- FUN_8100a1a8 @ 8100a1a8 ----

undefined4 FUN_8100a1a8(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = DAT_810823e4;
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  piVar3 = &DAT_810823e8;
  do {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (*piVar3 != 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (piVar3[1] != 0) {
        return 0;
      }
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (iVar1 != piVar3[2]) {
        uVar2 = FUN_8100e500(*piVar3 + -1);
        if (0 < (int)uVar2) {
          return 0;
        }
        if ((uVar2 & 0xfffffffd) != 0x80260001 && uVar2 != 0) {
          return 0xfffff82a;
        }
      }
    }
    piVar3 = piVar3 + 3;
    if (piVar3 == &DAT_810824a8) {
      return 1;
    }
  } while( true );
}



// ---- FUN_8100a258 @ 8100a258 ----

undefined4 * FUN_8100a258(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = DAT_8108251c;
  uVar2 = DAT_81082518;
  iVar4 = FUN_8100e350();
  DataMemoryBarrier(0xb);
  uVar6 = 0;
  if (DAT_81082508 != 0) {
    uVar6 = (uint)(0 < DAT_8108250c - iVar4);
  }
  if ((-1 < (int)(param_2 | param_3 | param_4)) && (param_2 != 3)) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if ((DAT_810823e0 == 0) && (iVar4 = FUN_8100cdd0(), iVar4 != 0)) {
      iVar4 = FUN_8100dd7c();
      uVar5 = (uint)(iVar4 != 0);
      goto LAB_8100a2f4;
    }
  }
  uVar5 = 0;
LAB_8100a2f4:
  uVar1 = DAT_8100a378;
  param_1[9] = uVar5;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(ulonglong *)(param_1 + 4) = (ulonglong)CONCAT14(param_4 == 1,uVar6);
  *(ulonglong *)(param_1 + 6) = (ulonglong)CONCAT14(param_3 == 1,(uint)(param_2 == 2));
  param_1[8] = (uint)(param_3 == 0);
  *param_1 = uVar1;
  return param_1;
}



// ---- FUN_8100a37c @ 8100a37c ----

void FUN_8100a37c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  
  if (-1 < param_1) {
    iVar8 = param_1 + 1;
    piVar1 = &DAT_810823e8;
    piVar7 = &DAT_810823e8;
    do {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      piVar5 = piVar7 + 3;
      if (iVar8 == *piVar7) goto LAB_8100a400;
      piVar7 = piVar5;
    } while (piVar5 != &DAT_810824a8);
    do {
      DataMemoryBarrier(0xb);
      do {
        iVar4 = *piVar1;
        bVar9 = iVar4 == 0;
        if (!bVar9) goto LAB_8100a3e4;
        bVar9 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar9);
      *piVar1 = iVar8;
      bVar9 = true;
LAB_8100a3e4:
      if (iVar4 == iVar8) {
        bVar9 = true;
      }
      DataMemoryBarrier(0xb);
      piVar7 = piVar1;
      if (bVar9) goto LAB_8100a400;
      piVar1 = piVar1 + 3;
    } while (piVar1 != &DAT_810824a8);
    DataMemoryBarrier(0xb);
    DAT_810823e0 = 0xfffff82a;
    DataMemoryBarrier(0xb);
  }
  piVar7 = (int *)0x0;
LAB_8100a420:
  iVar2 = FUN_8100e350();
  iVar4 = DAT_81082504;
  iVar8 = DAT_810823e4;
  if (((param_2 != 0) && (DataMemoryBarrier(0xb), DAT_81082508 != 0)) && (0 < DAT_8108250c - iVar2))
  {
    DataMemoryBarrier(0xb);
    do {
      iVar3 = DAT_81082510 + 1;
      bVar9 = (bool)hasExclusiveAccess(0x81082510);
    } while (!bVar9);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if ((DAT_81082508 != 0) && (0 < DAT_8108250c - iVar2)) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      DAT_81082510 = iVar3;
      if (piVar7 != (int *)0x0) {
        piVar1 = piVar7 + 1;
        DataMemoryBarrier(0xb);
        do {
          bVar9 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar9);
        *piVar1 = *piVar1 + -1;
        DataMemoryBarrier(0xb);
      }
      bVar9 = true;
      goto LAB_8100a460;
    }
    DataMemoryBarrier(0xb);
    do {
      bVar9 = (bool)hasExclusiveAccess(0x81082510);
    } while (!bVar9);
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  bVar9 = false;
  iVar4 = param_2;
LAB_8100a460:
  if (*DAT_810824fc == 0) {
    pcVar6 = (code *)DAT_810824fc[2];
  }
  else {
    pcVar6 = *(code **)(*DAT_810824fc + 4);
  }
  iVar4 = (*pcVar6)(param_1,iVar4);
  if (piVar7 == (int *)0x0) {
    if (!bVar9) {
      return;
    }
  }
  else {
    if (!bVar9) {
      DataMemoryBarrier(0xb);
      piVar7[2] = 0;
      DataMemoryBarrier(0xb);
      piVar7 = piVar7 + 1;
      DataMemoryBarrier(0xb);
      do {
        bVar9 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar9);
      *piVar7 = *piVar7 + -1;
      DataMemoryBarrier(0xb);
      return;
    }
    if (-1 < iVar4) {
      DataMemoryBarrier(0xb);
      piVar7[2] = iVar8;
      DataMemoryBarrier(0xb);
    }
  }
  do {
    piVar7 = DAT_8100a610;
    bVar9 = (bool)hasExclusiveAccess(DAT_8100a610);
  } while (!bVar9);
  *DAT_8100a610 = *DAT_8100a610 + 1;
  piVar7 = piVar7 + -1;
  DataMemoryBarrier(0xb);
  do {
    bVar9 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar9);
  *piVar7 = *piVar7 + -1;
  return;
LAB_8100a400:
  piVar1 = piVar7 + 1;
  DataMemoryBarrier(0xb);
  do {
    bVar9 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar9);
  *piVar1 = *piVar1 + 1;
  DataMemoryBarrier(0xb);
  goto LAB_8100a420;
}



// ---- FUN_8100a618 @ 8100a618 ----

int FUN_8100a618(int param_1)

{
  int iVar1;
  code *local_c4;
  undefined4 local_c0;
  char *local_bc;
  undefined8 local_b8;
  code *local_b0;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined1 auStack_84 [4];
  int local_80;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int local_48;
  
  if (DAT_81080014 < 0) {
    if ((param_1 != 0) && (iVar1 = FUN_8100e340(), iVar1 == param_1)) {
      thunk_FUN_8100e3a0(auStack_a8,0);
      iVar1 = FUN_8100e490(param_1,auStack_a8);
      if ((-1 < iVar1) && (iVar1 = thunk_FUN_8100e3b0(auStack_a8,"NPXS19999"), iVar1 == 0)) {
        thunk_FUN_8100e3a0(auStack_84,0,0x34);
        local_88 = 0x38;
        iVar1 = FUN_8100e280("SceShell",&local_88);
        local_c4 = DAT_81082500;
        if ((iVar1 < 0) || (local_80 != 0x552f692)) {
          return -0x7d5;
        }
        if (DAT_81082500 == (code *)0x0) {
          DAT_81082500 = (code *)0x1;
          thunk_FUN_8100e3a0(auStack_4c,0,0x34);
          local_50 = 0x38;
          iVar1 = FUN_8100e280("ScePaf",&local_50);
          if (iVar1 < 0) {
            return -0x7d5;
          }
          if (local_48 != -0x32986e89) {
            return -0x7d5;
          }
          iVar1 = FUN_8100e2b0("ScePaf",0xa7d28dae,0xaa9952e0,&local_c4);
          if (iVar1 < 0) {
            return -0x7d5;
          }
          if (local_c4 == (code *)0x0) {
            return -0x7d5;
          }
          iVar1 = (*local_c4)(0x40,0x40000);
          if (iVar1 == 0) {
            return -0x7d6;
          }
          thunk_FUN_8100e3a0(iVar1,0,0x40000);
          local_c0 = 0x14;
          local_b8 = DAT_8100a830;
          local_bc = "SceShell";
          local_b0 = FUN_8100a37c;
          DAT_810824f8 = param_1;
          DAT_81082504 = iVar1;
          DAT_81080014 = FUN_8100e260(&DAT_810824fc,&local_c0);
          if (DAT_81080014 < 0) {
            return -0x7d5;
          }
          iVar1 = FUN_8100c560(param_1);
          if (iVar1 == 0) {
            iVar1 = FUN_8100d6d8(param_1);
            return iVar1;
          }
          return iVar1;
        }
        goto LAB_8100a818;
      }
    }
    iVar1 = -0x7d2;
  }
  else {
LAB_8100a818:
    iVar1 = -0x7d3;
  }
  return iVar1;
}



// ---- FUN_8100a838 @ 8100a838 ----

int FUN_8100a838(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x30) != DAT_810824f8)) ||
     (iVar1 = FUN_8100e340(), iVar1 != DAT_810824f8)) {
    iVar1 = -0x7d2;
  }
  else {
    if (((param_3 == 0 && param_4 == 0) || (param_4 != DAT_8108251c || param_3 != DAT_81082518)) ||
       (iVar1 = thunk_FUN_8100e380(&DAT_81082520,param_1,0x40), iVar1 != 0)) {
      iVar4 = -0x7d2;
    }
    else {
      DataMemoryBarrier(0xb);
      DAT_81082508 = 0;
      DataMemoryBarrier(0xb);
      iVar4 = 0;
      if (DAT_81082510 != 0) {
        iVar4 = -0x7d3;
      }
    }
    iVar1 = FUN_8100cd78();
    if (iVar1 == 0) {
      iVar2 = FUN_8100caa8(param_1,0,param_3,param_4);
      iVar3 = FUN_8100dd28();
      iVar1 = 0;
      if (iVar3 == 0) {
        iVar1 = FUN_8100da34(param_1,0,param_3,param_4);
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      uVar5 = FUN_8100dd28();
      if ((int)uVar5 != 0) {
        return iVar4;
      }
      iVar1 = FUN_8100da34(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  return iVar1;
}



// ---- FUN_8100a99c @ 8100a99c ----

int FUN_8100a99c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if (((param_1 == 0 || DAT_81080014 < 0) || (*(int *)(param_1 + 0x30) != DAT_810824f8)) ||
     (iVar2 = FUN_8100e340(), iVar2 != DAT_810824f8)) {
    return -0x7d2;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_810823e0 != 0) {
    return -0x7d2;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (*DAT_8100ab84 != 0) {
    return -0x7d2;
  }
  iVar2 = FUN_8100e350();
  if (param_3 == 0 && param_4 == 0) {
    return -0x7d2;
  }
  if (param_4 != DAT_8108251c || param_3 != DAT_81082518) {
    return -0x7d2;
  }
  iVar3 = thunk_FUN_8100e380(param_1,&DAT_81082520,0x40);
  piVar1 = DAT_8100ab88;
  if (iVar3 != 0) {
    return -0x7d2;
  }
  if (param_5 - 1U < 8000000) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_81082508 != 0) {
      if (DAT_8108250c - iVar2 < 0xf4241) {
        return -0x7d4;
      }
      piVar4 = (int *)((iVar2 + param_5) - DAT_8108250c);
      if (0 < (int)piVar4) {
        DataMemoryBarrier(0xb);
        do {
          bVar5 = *DAT_8100ab88 == DAT_8108250c;
          if (!bVar5) goto LAB_8100aae8;
          bVar5 = (bool)hasExclusiveAccess(DAT_8100ab88);
        } while (!bVar5);
        *DAT_8100ab88 = iVar2 + param_5;
        bVar5 = true;
LAB_8100aae8:
        DataMemoryBarrier(0xb);
        piVar4 = piVar1;
        if (!bVar5) {
          return -0x7d2;
        }
      }
      DataMemoryBarrier(0xb);
      if (DAT_81082508 != 0) {
        iVar2 = FUN_8100cb24(param_1,piVar4,param_3,param_4,param_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_8100dd28();
        if (iVar2 != 0) {
          return 0;
        }
        if ((((DAT_8108266c == 0) || (iVar2 = FUN_8100e340(), iVar2 != DAT_8108266c || param_1 == 0)
             ) || ((DAT_8108266c != *(int *)(param_1 + 0x30) ||
                   ((iVar2 = FUN_8100e350(), param_3 == 0 && param_4 == 0 ||
                    (param_4 != DAT_810826c4 || param_3 != DAT_810826c0)))))) ||
           (iVar3 = thunk_FUN_8100e380(param_1,&DAT_81082680,0x40), iVar3 != 0)) {
          return -0x7d2;
        }
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (DAT_81082670 - 2U < 2) {
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          if (DAT_810826e4 == 0) {
            if (7999999 < param_5 - 1U) {
              return -0x7d1;
            }
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            if (DAT_81082674 != 0) {
              if (DAT_81082678 - iVar2 < 0xf4241) {
                return -0x7d4;
              }
              if (0 < (iVar2 + param_5) - DAT_81082678) {
                DataMemoryBarrier(0xb);
                do {
                  bVar5 = *DAT_8100dc4c == DAT_81082678;
                  if (!bVar5) goto LAB_8100dbf8;
                  bVar5 = (bool)hasExclusiveAccess(DAT_8100dc4c);
                } while (!bVar5);
                *DAT_8100dc4c = iVar2 + param_5;
                bVar5 = true;
LAB_8100dbf8:
                DataMemoryBarrier(0xb);
                if (!bVar5) {
                  return -0x7d2;
                }
              }
              DataMemoryBarrier(0xb);
              if (*DAT_8100dc50 != 0) {
                return 0;
              }
            }
          }
        }
        return -0x7d5;
      }
    }
    iVar2 = -0x7d5;
  }
  else {
    iVar2 = -0x7d1;
  }
  return iVar2;
}



// ---- FUN_8100ab8c @ 8100ab8c ----

bool FUN_8100ab8c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int local_48 [2];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar2 = FUN_8100e350();
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if ((DAT_81082508 != 0) &&
     ((DataMemoryBarrier(0xb), DAT_81082508 == 0 || (DAT_8108250c - iVar2 < 1)))) {
    DataMemoryBarrier(0xb);
    DAT_81082508 = 0;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_81082508 == 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
  }
  bVar5 = DAT_81082508 == 0 && DAT_81082510 == 0;
  if (-1 < DAT_81080014) {
    iVar2 = FUN_8100e350();
    DataMemoryBarrier(0xb);
    if ((DAT_81082508 != 0) && (0 < DAT_8108250c - iVar2)) {
      uVar7 = FUN_8100cd78();
      if ((int)uVar7 == 0) {
        uVar6 = FUN_8100ccbc(DAT_8100aeec,(int)((ulonglong)uVar7 >> 0x20),DAT_81082518,DAT_8108251c)
        ;
      }
      else {
        uVar6 = 0;
      }
      uVar7 = FUN_8100dd28();
      if ((int)uVar7 == 0) {
        uVar4 = FUN_8100dc54(DAT_8100aeec,(int)((ulonglong)uVar7 >> 0x20),DAT_81082518,DAT_8108251c)
        ;
      }
      else {
        uVar4 = 0;
      }
      uVar3 = FUN_8100a1a8();
      FUN_8100a258(local_48,uVar6,uVar4,uVar3);
      if ((((local_48[0] != 0) && (DAT_810824e8 != 0 || DAT_810824ec != 0)) &&
          (local_3c == DAT_810824ec && local_40 == DAT_810824e8)) &&
         (iVar2 = thunk_FUN_8100e380(&DAT_810824a8,local_48[0],0x40), puVar1 = DAT_8100aee8,
         iVar2 == 0)) {
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (DAT_810824f4 == 0) {
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          if (DAT_810824f0 != 4) {
            if (local_38 == 0) {
              return bVar5;
            }
            if (local_24 == 0) {
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              DAT_810824f0 = 4;
              DAT_810824f4 = 0xfffff82a;
              return bVar5;
            }
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            if (DAT_810824f0 != 1) {
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              if (((DAT_810824f0 == 2) && (local_28 != 0)) && ((local_34 != 0 && (iStack_30 != 0))))
              {
                DataMemoryBarrier(0xb);
                *DAT_8100aee8 = 3;
                DataMemoryBarrier(0xb);
              }
              if (DAT_810824e8 == 0 && DAT_810824ec == 0) {
                return bVar5;
              }
              if (local_3c != DAT_810824ec || local_40 != DAT_810824e8) {
                return bVar5;
              }
              iVar2 = thunk_FUN_8100e380(&DAT_810824a8,local_48[0],0x40);
              if (iVar2 != 0) {
                return bVar5;
              }
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              if (DAT_810824f0 == 3) {
                DataMemoryBarrier(0xb);
                DataMemoryBarrier(0xb);
                return bVar5;
              }
              return bVar5;
            }
            if (local_34 == 0) {
              return bVar5;
            }
            if (iStack_30 == 0) {
              return bVar5;
            }
            if (local_2c == 0) {
              return bVar5;
            }
            DataMemoryBarrier(0xb);
            *DAT_8100aee8 = 2;
            DataMemoryBarrier(0xb);
            iVar2 = FUN_8100da34(DAT_8100aeec,puVar1,DAT_81082518,DAT_8108251c);
            puVar1 = DAT_8100aee8;
            if (iVar2 == 0 || iVar2 == -0x7d3) {
              return bVar5;
            }
            DataMemoryBarrier(0xb);
            *DAT_8100aee8 = 4;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar1[1] = iVar2;
            DataMemoryBarrier(0xb);
            return bVar5;
          }
        }
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (*DAT_8100aef0 != 0) {
          DataMemoryBarrier(0xb);
          iVar2 = *DAT_8100aef0;
          DataMemoryBarrier(0xb);
        }
      }
    }
  }
  return bVar5;
}



// ---- FUN_8100aef4 @ 8100aef4 ----

int FUN_8100aef4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_48 [2];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  
  if (DAT_81080014 < 0) {
    return -0x7d2;
  }
  if (param_3 == 0 && param_4 == 0 || param_1 == 0) {
    return -0x7d2;
  }
  uVar6 = 0;
  iVar2 = FUN_8100e340();
  if (iVar2 != DAT_810824f8) {
    return -0x7d2;
  }
  if (DAT_8108251c != param_4 || DAT_81082518 != param_3) {
    return -0x7d2;
  }
  iVar2 = thunk_FUN_8100e380(param_1,&DAT_81082520,0x40);
  if (iVar2 != 0) {
    return -0x7d2;
  }
  uVar7 = FUN_8100cd78();
  if ((int)uVar7 == 0) {
    uVar4 = FUN_8100ccbc(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    iVar2 = FUN_8100dd28();
    uVar6 = uVar4 >> 0x1f;
    uVar5 = 0;
    if (iVar2 == 0) goto LAB_8100b080;
  }
  else {
    iVar2 = FUN_8100dd28();
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_8100af98;
    }
LAB_8100b080:
    uVar5 = FUN_8100dc54(param_1,uVar4,param_3,param_4);
    uVar6 = uVar6 | uVar5 >> 0x1f;
  }
  if (uVar6 != 0) {
    return -0x7d6;
  }
  if (uVar4 == 3) {
    return -0x7d6;
  }
LAB_8100af98:
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_810823e0 == 0) {
    iVar2 = FUN_8100e350();
    DataMemoryBarrier(0xb);
    if ((DAT_81082508 == 0) || (DAT_8108250c - iVar2 < 1)) {
      DataMemoryBarrier(0xb);
      if (*DAT_8100b17c == 0) {
        return (uint)(uVar5 != 0 || uVar4 != 0) << 1;
      }
      return 2;
    }
    uVar3 = FUN_8100a1a8();
    FUN_8100a258(local_48,uVar4,uVar5,uVar3);
    piVar1 = DAT_8100b180;
    if (local_24 != 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (*DAT_8100b180 == 0) {
        if (local_48[0] == 0) {
          return 2;
        }
        if (DAT_8100b180[-3] == 0 && DAT_8100b180[-2] == 0) {
          return 2;
        }
        if (DAT_8100b180[-2] != local_3c || DAT_8100b180[-3] != local_40) {
          return 2;
        }
        iVar2 = thunk_FUN_8100e380(&DAT_810824a8,local_48[0],0x40);
        if (iVar2 != 0) {
          return 2;
        }
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (DAT_810824f0 != 3) {
          return 2;
        }
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (*piVar1 != 0) {
          return 2;
        }
        if (local_38 == 0) {
          return 2;
        }
        if (local_34 == 0) {
          return 2;
        }
        if (local_30 == 0) {
          return 2;
        }
        if (local_28 == 0) {
          return 2;
        }
        return 1;
      }
    }
  }
  return -0x7d6;
}



// ---- FUN_8100b184 @ 8100b184 ----

bool FUN_8100b184(void)

{
  int iVar1;
  
  if (DAT_81080014 < 0) {
    return false;
  }
  iVar1 = FUN_8100e340();
  if (iVar1 == DAT_810824f8) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_81082508 == 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if ((DAT_81082510 == 0) && (iVar1 = FUN_8100cd78(), iVar1 != 0)) {
        iVar1 = FUN_8100dd28();
        return iVar1 != 0;
      }
    }
  }
  return false;
}



// ---- FUN_8100b210 @ 8100b210 ----

int FUN_8100b210(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (((param_1 == (undefined4 *)0x0 || DAT_81080014 < 0) || (param_1[0xc] != DAT_810824f8)) ||
     (iVar2 = FUN_8100e340(), iVar2 != DAT_810824f8)) {
    return -0x7d2;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_810823e4 == -1) {
    return -0x7d5;
  }
  iVar2 = FUN_8100b184();
  if (iVar2 != 0) {
    uVar3 = FUN_8100a0e4(param_1);
    uVar3 = (uVar3 ^ 1) & 1;
    if (param_3 == 0 && param_4 == 0) {
      uVar3 = 1;
    }
    if (uVar3 != 0) {
      return -0x7d2;
    }
    DAT_810824a8 = *param_1;
    DAT_810824ac = param_1[1];
    DAT_810824b0 = param_1[2];
    DAT_810824b4 = param_1[3];
    DAT_810824b8 = param_1[4];
    DAT_810824bc = param_1[5];
    DAT_810824c0 = param_1[6];
    DAT_810824c4 = param_1[7];
    DAT_810824c8 = param_1[8];
    DAT_810824cc = param_1[9];
    DAT_810824d0 = param_1[10];
    DAT_810824d4 = param_1[0xb];
    DAT_810824d8 = param_1[0xc];
    DAT_810824dc = param_1[0xd];
    DAT_810824e0 = param_1[0xe];
    DAT_810824e4 = param_1[0xf];
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DAT_810824f0 = 1;
    DAT_810824e8 = param_3;
    DAT_810824ec = param_4;
    DAT_810824f4 = uVar3;
    iVar2 = FUN_8100e350();
    iVar4 = FUN_8100a0e4(param_1);
    if ((iVar4 == 0) || (7999999 < param_5 - 1U)) {
      return -0x7d1;
    }
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_81082508 == 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (DAT_81082510 == 0) {
        DAT_8108250c = param_5 + iVar2;
        DAT_81082520 = *param_1;
        DAT_81082524 = param_1[1];
        DAT_81082528 = param_1[2];
        DAT_8108252c = param_1[3];
        DAT_81082530 = param_1[4];
        DAT_81082534 = param_1[5];
        DAT_81082538 = param_1[6];
        DAT_8108253c = param_1[7];
        DAT_81082540 = param_1[8];
        DAT_81082544 = param_1[9];
        DAT_81082548 = param_1[10];
        DAT_8108254c = param_1[0xb];
        DAT_81082550 = param_1[0xc];
        DAT_81082554 = param_1[0xd];
        DAT_81082558 = param_1[0xe];
        DAT_8108255c = param_1[0xf];
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        DAT_81082508 = 1;
        DataMemoryBarrier(0xb);
        do {
          bVar1 = (bool)hasExclusiveAccess(0x810823e4);
        } while (!bVar1);
        DataMemoryBarrier(0xb);
        DAT_810823e4 = DAT_810823e4 + 1;
        DAT_81082518 = param_3;
        DAT_8108251c = param_4;
        uVar6 = FUN_8100d7c0(param_1,DAT_81082554,param_3,param_4,param_5);
        iVar2 = (int)uVar6;
        if (iVar2 == 0) {
          uVar6 = FUN_8100c968(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4,param_5);
          uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) {
            return 0;
          }
          if (param_4 == DAT_8108251c && param_3 == DAT_81082518) {
            uVar7 = thunk_FUN_8100e380(&DAT_81082520,param_1,0x40);
            uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 == 0) {
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              DAT_81082508 = 0;
            }
          }
          FUN_8100da34(param_1,uVar5,param_3,param_4);
          return (int)uVar6;
        }
        if (param_4 != DAT_8108251c || param_3 != DAT_81082518) {
          return iVar2;
        }
        iVar4 = thunk_FUN_8100e380(&DAT_81082520,param_1,0x40);
        if (iVar4 == 0) {
          DataMemoryBarrier(0xb);
          DAT_81082508 = iVar4;
          DataMemoryBarrier(0xb);
          return iVar2;
        }
        return iVar2;
      }
    }
  }
  return -0x7d3;
}



// ---- FUN_8100b4dc @ 8100b4dc ----

bool FUN_8100b4dc(void)

{
  int iVar1;
  
  if (DAT_81080014 < 0) {
    return false;
  }
  iVar1 = FUN_8100e340();
  if (iVar1 == DAT_810824f8) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_810823e0 == 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if ((*DAT_8100b56c == 0) && (iVar1 = FUN_8100cdd0(), iVar1 != 0)) {
        iVar1 = FUN_8100dd7c();
        return iVar1 != 0;
      }
    }
  }
  return false;
}



// ---- FUN_8100b570 @ 8100b570 ----

bool FUN_8100b570(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (((((((*param_1 == 0 && param_1[1] == 0) || (param_1[2] == 0 && param_1[3] == 0)) ||
         (param_1[4] == 0 && param_1[5] == 0)) ||
        ((param_1[6] == 0 && param_1[7] == 0 || (param_1[8] == 0 && param_1[9] == 0)))) ||
       ((param_1[10] == 0 && param_1[0xb] == 0 ||
        ((iVar2 = param_1[0xc], iVar2 == 0 || (iVar1 = param_1[0xd], iVar1 == 0)))))) ||
      (param_1[0xe] == 0)) ||
     ((param_1[0xf] != 0 &&
      ((param_1[0xf] != 1 || (bVar3 = iVar2 != iVar1, iVar1 = param_1[0xe], bVar3)))))) {
    return false;
  }
  return iVar2 != iVar1;
}



// ---- FUN_8100b5c8 @ 8100b5c8 ----

void FUN_8100b5c8(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  
  piVar1 = DAT_8100b6bc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(DAT_8100b6bc);
    bVar5 = (bool)hasExclusiveAccess(DAT_8100b6bc);
  } while (!bVar5);
  *DAT_8100b6bc = *DAT_8100b6bc + 1;
  piVar2 = DAT_8100b6c0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar8 = param_4;
  if (*DAT_8100b6c0 != 0) {
    DataMemoryBarrier(0x1b);
    iVar6 = *DAT_8100b6c4;
    DataMemoryBarrier(0x1b);
    iVar4 = FUN_8100e350();
    if (0 < iVar6 - iVar4) {
      if (((param_2 | param_4 | param_1) < 2) && (iVar4 = FUN_8100e340(), iVar4 == *DAT_8100b6d0)) {
        bVar5 = true;
        goto LAB_8100b64e;
      }
      piVar3 = DAT_8100b6c8;
      DataMemoryBarrier(0x1b);
      *DAT_8100b6c8 = DAT_8100b6cc;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      piVar3[-3] = 0;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      *piVar2 = 0;
      DataMemoryBarrier(0x1b);
    }
  }
  bVar5 = false;
LAB_8100b64e:
  iVar4 = *(int *)*DAT_8100b6d4;
  if (iVar4 == 0) {
    pcVar7 = (code *)((int *)*DAT_8100b6d4)[2];
    if (bVar5) {
      param_3 = 0;
    }
  }
  else {
    pcVar7 = *(code **)(iVar4 + 4);
    if (bVar5) {
      param_3 = 0;
    }
  }
  iVar4 = (*pcVar7)(param_1,param_2,param_3,param_4,uVar8);
  piVar3 = DAT_8100b6c8;
  if ((bVar5) && (iVar4 < 0)) {
    DataMemoryBarrier(0x1b);
    *DAT_8100b6c8 = iVar4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    piVar3[-3] = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *piVar2 = 0;
    DataMemoryBarrier(0x1b);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    bVar5 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar5);
  *piVar1 = *piVar1 + -1;
  return;
}



// ---- FUN_8100b7fc @ 8100b7fc ----

int FUN_8100b7fc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined1 auStack_c4 [4];
  int local_c0;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  int local_88;
  undefined4 local_58;
  undefined1 auStack_54 [4];
  int local_50;
  
  piVar4 = DAT_8100b9b4;
  piVar3 = DAT_8100b9b0;
  piVar1 = DAT_8100b968;
  if ((*DAT_8100b968 != 0 || *DAT_8100b9b0 != 0) || (-1 < *DAT_8100b9b4)) {
    return DAT_8100b9ac;
  }
  if ((param_1 != 0) && (iVar5 = FUN_8100e340(), iVar5 == param_1)) {
    thunk_FUN_8100e3a0(auStack_e8,0,0x20);
    thunk_FUN_8100e3a0(auStack_c4,0,0x34);
    local_c8 = 0x38;
    thunk_FUN_8100e3a0(auStack_8c,0,0x34);
    local_90 = 0x38;
    thunk_FUN_8100e3a0(auStack_54,0,0x34);
    local_58 = 0x38;
    iVar5 = FUN_8100e490(param_1,auStack_e8);
    if ((((((-1 < iVar5) && (iVar5 = thunk_FUN_8100e3b0(auStack_e8,DAT_8100b970), iVar5 == 0)) &&
          (iVar5 = FUN_8100e280(DAT_8100b974,&local_c8), -1 < iVar5)) &&
         ((local_c0 == DAT_8100b978 && (iVar5 = FUN_8100e280(DAT_8100b97c,&local_90), -1 < iVar5))))
        && (local_88 == DAT_8100b980)) &&
       ((iVar5 = FUN_8100e280(DAT_8100b984,&local_58), uVar2 = DAT_8100b98c, -1 < iVar5 &&
        (local_50 == DAT_8100b988)))) {
      *piVar1 = 1;
      iVar5 = FUN_8100e420(DAT_8100b990,uVar2,0x80,0x4000,0,0,0);
      if (iVar5 < 0) {
        DataMemoryBarrier(0x1b);
        *DAT_8100b994 = iVar5;
        DataMemoryBarrier(0x1b);
        return iVar5;
      }
      local_fc = 0x14;
      local_f8 = DAT_8100b97c;
      local_f4 = DAT_8100b998;
      uStack_f0 = DAT_8100b9a0;
      local_ec = DAT_8100b9a4;
      iVar6 = FUN_8100e260(DAT_8100b99c,&local_fc);
      *piVar4 = iVar6;
      if (iVar6 < 0) {
        FUN_8100e330(iVar5);
        DataMemoryBarrier(0x1b);
        *DAT_8100b994 = *piVar4;
        DataMemoryBarrier(0x1b);
        return *piVar4;
      }
      *piVar3 = param_1;
      iVar6 = FUN_8100e450(iVar5,0,0);
      if (iVar6 < 0) {
        FUN_8100e330(iVar5);
        DataMemoryBarrier(0x1b);
        *DAT_8100b994 = iVar6;
        DataMemoryBarrier(0x1b);
        return iVar6;
      }
      DataMemoryBarrier(0x1b);
      *DAT_8100b9a8 = 1;
      return 0;
    }
  }
  return DAT_8100b96c;
}



// ---- FUN_8100b9b8 @ 8100b9b8 ----

undefined4 FUN_8100b9b8(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  piVar1 = DAT_8100bab0;
  if ((((param_1 == (int *)0x0) || (*DAT_8100bab0 == 0)) || (*DAT_8100bab0 != param_1[0xc])) ||
     (iVar3 = FUN_8100e340(), piVar2 = DAT_8100babc, iVar3 != *piVar1)) {
    return DAT_8100baac;
  }
  DataMemoryBarrier(0x1b);
  if (*DAT_8100bab4 != 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*DAT_8100babc == 0) {
      iVar3 = FUN_8100e350();
      iVar4 = FUN_8100b570(param_1);
      piVar1 = DAT_8100bac8;
      if (((iVar4 == 0) || (param_3 == 0 && param_4 == 0)) || (DAT_8100bac0 <= param_5 - 1U)) {
        return 0xfffff82f;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (piVar2[-3] == 0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(DAT_8100bac8);
          bVar7 = *DAT_8100bac8 == 0;
          if (!bVar7) goto LAB_8100ba48;
          bVar7 = (bool)hasExclusiveAccess(DAT_8100bac8);
        } while (!bVar7);
        *DAT_8100bac8 = 4;
        bVar7 = true;
LAB_8100ba48:
        DataMemoryBarrier(0x1b);
        if (bVar7) {
          iVar4 = param_1[1];
          iVar5 = param_1[2];
          iVar6 = param_1[3];
          piVar1[4] = *param_1;
          piVar1[5] = iVar4;
          piVar1[6] = iVar5;
          piVar1[7] = iVar6;
          iVar4 = param_1[5];
          iVar5 = param_1[6];
          iVar6 = param_1[7];
          piVar1[8] = param_1[4];
          piVar1[9] = iVar4;
          piVar1[10] = iVar5;
          piVar1[0xb] = iVar6;
          iVar4 = param_1[9];
          iVar5 = param_1[10];
          iVar6 = param_1[0xb];
          piVar1[0xc] = param_1[8];
          piVar1[0xd] = iVar4;
          piVar1[0xe] = iVar5;
          piVar1[0xf] = iVar6;
          iVar4 = param_1[0xd];
          iVar5 = param_1[0xe];
          iVar6 = param_1[0xf];
          piVar1[0x10] = param_1[0xc];
          piVar1[0x11] = iVar4;
          piVar1[0x12] = iVar5;
          piVar1[0x13] = iVar6;
          piVar1[2] = param_3;
          piVar1[3] = param_4;
          DataMemoryBarrier(0x1b);
          piVar1[1] = 0;
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          piVar1[-1] = param_5 + iVar3;
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          piVar1[-2] = 1;
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          *piVar1 = 1;
          return 0;
        }
      }
      return DAT_8100bac4;
    }
  }
  return DAT_8100bab8;
}



// ---- FUN_8100bacc @ 8100bacc ----

undefined4 FUN_8100bacc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_8100bb34;
  if (param_1 == 0) {
    return DAT_8100bb38;
  }
  if ((((*DAT_8100bb34 == 0) || (*DAT_8100bb34 != *(int *)(param_1 + 0x30))) ||
      (iVar4 = param_4, iVar3 = FUN_8100e340(), puVar2 = DAT_8100bb3c, iVar3 != *piVar1)) ||
     (((param_3 == 0 && param_4 == 0 || (param_4 != DAT_8100bb3c[5] || param_3 != DAT_8100bb3c[4]))
      || (iVar4 = thunk_FUN_8100e380(param_1,DAT_8100bb3c + 6,0x40,DAT_8100bb3c[5],iVar4),
         iVar4 != 0)))) {
    uVar5 = DAT_8100bb38;
  }
  else {
    DataMemoryBarrier(0x1b);
    *puVar2 = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    uVar5 = 0;
    if (puVar2[2] != 0) {
      uVar5 = DAT_8100bb40;
    }
  }
  return uVar5;
}



// ---- FUN_8100bb44 @ 8100bb44 ----

undefined4 FUN_8100bb44(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  
  piVar1 = DAT_8100bc18;
  if ((((param_1 == 0) || (*DAT_8100bc18 == 0)) || (*DAT_8100bc18 != *(int *)(param_1 + 0x30))) ||
     (((iVar3 = param_4, iVar2 = FUN_8100e340(), iVar2 != *piVar1 ||
       (iVar2 = FUN_8100e350(), piVar1 = DAT_8100bc1c, param_3 == 0 && param_4 == 0)) ||
      ((param_4 != DAT_8100bc1c[5] || param_3 != DAT_8100bc1c[4] ||
       (iVar3 = thunk_FUN_8100e380(param_1,DAT_8100bc1c + 6,0x40,DAT_8100bc1c[5],iVar3), iVar3 != 0)
       ))))) {
LAB_8100bb4c:
    uVar4 = DAT_8100bc14;
  }
  else {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (piVar1[2] - 1U < 2) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (piVar1[3] == 0) {
        if (DAT_8100bc20 <= param_5 - 1U) {
          return 0xfffff82f;
        }
        piVar5 = piVar1 + 1;
        iVar3 = *piVar5;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*piVar1 != 0) {
          if (iVar3 - iVar2 <= DAT_8100bc28) {
            return DAT_8100bc2c;
          }
          if (0 < (iVar2 + param_5) - iVar3) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              bVar6 = *piVar5 == iVar3;
              if (!bVar6) goto LAB_8100bc00;
              bVar6 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar6);
            *piVar5 = iVar2 + param_5;
            bVar6 = true;
LAB_8100bc00:
            DataMemoryBarrier(0x1b);
            if (!bVar6) goto LAB_8100bb4c;
          }
          DataMemoryBarrier(0x1b);
          if (*piVar1 != 0) {
            return 0;
          }
        }
      }
    }
    uVar4 = DAT_8100bc24;
  }
  return uVar4;
}



// ---- FUN_8100bc30 @ 8100bc30 ----

int FUN_8100bc30(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_8100bcb8;
  if (param_1 == 0) {
    return DAT_8100bcbc;
  }
  if ((((*DAT_8100bcb8 == 0) || (*DAT_8100bcb8 != *(int *)(param_1 + 0x30))) ||
      (iVar2 = FUN_8100e340(), iVar2 != *piVar1)) ||
     (((iVar2 = FUN_8100e350(), piVar1 = DAT_8100bcc0, param_3 == 0 && param_4 == 0 ||
       (param_4 != DAT_8100bcc0[5] || param_3 != DAT_8100bcc0[4])) ||
      (iVar3 = thunk_FUN_8100e380(param_1,DAT_8100bcc0 + 6,0x40), iVar3 != 0)))) {
    iVar3 = DAT_8100bcbc;
  }
  else {
    iVar3 = piVar1[2];
    DataMemoryBarrier(0x1b);
    if (iVar3 == 2) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*piVar1 != 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (0 < piVar1[1] - iVar2) {
          return 2;
        }
      }
      iVar3 = 1;
    }
  }
  return iVar3;
}



// ---- FUN_8100bcc4 @ 8100bcc4 ----

bool FUN_8100bcc4(void)

{
  int iVar1;
  
  iVar1 = FUN_8100e340();
  if (((iVar1 == *DAT_8100bd1c) && (iVar1 != 0)) && (DataMemoryBarrier(0x1b), *DAT_8100bd20 == 0)) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_8100bd20[-2] == 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*DAT_8100bd24 == 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        return *DAT_8100bd28 == 0;
      }
    }
  }
  return false;
}



// ---- FUN_8100bd2c @ 8100bd2c ----

bool FUN_8100bd2c(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_8100e340();
  if ((((iVar2 == *DAT_8100bd6c) && (iVar2 != 0)) && (-1 < *DAT_8100bd70)) &&
     (DataMemoryBarrier(0x1b), *DAT_8100bd74 != 0)) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    bVar1 = *DAT_8100bd78 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ---- FUN_8100bd7c @ 8100bd7c ----

bool FUN_8100bd7c(int *param_1)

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



// ---- FUN_8100be40 @ 8100be40 ----

undefined4 FUN_8100be40(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (*DAT_810825fc)();
  if ((iVar3 == 0) || (iVar4 = (*DAT_810825f8)(), pcVar2 = DAT_810825fc, iVar4 == 0)) {
    return 0xfffff82b;
  }
  iVar5 = *(int *)(iVar4 + 0x52c);
  bVar1 = *(byte *)(iVar4 + 0x530);
  *param_2 = iVar4;
  param_2[1] = iVar5;
  param_2[2] = (uint)bVar1;
  iVar5 = (*pcVar2)();
  if ((iVar5 == iVar3) && (iVar3 = (*DAT_810825f8)(), iVar3 == iVar4)) {
    return 0;
  }
  return 0xfffff82e;
}



// ---- FUN_8100bec8 @ 8100bec8 ----

undefined4 FUN_8100bec8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int local_134;
  int local_130;
  int local_12c;
  undefined4 local_128;
  int local_124 [10];
  int local_fc;
  int local_f8;
  uint local_d0;
  undefined4 local_a8;
  int local_a4 [10];
  int local_7c;
  int local_78;
  uint local_50;
  
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  iVar1 = FUN_8100be40(0,&local_134);
  if (iVar1 != 0) {
    return 0xfffff82e;
  }
  if (local_134 != param_2) {
    return 0xfffff82e;
  }
  (*DAT_810825ec)(param_2);
  piVar3 = (int *)(param_2 + 0x534);
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 3;
    if (iVar1 != 0) {
      return 0;
    }
  } while (piVar3 != (int *)(param_2 + 0x594));
  if (*DAT_81082600 == 3) {
    uVar5 = DAT_81082600[2];
    uVar4 = DAT_81082600[0x454];
    uVar2 = DAT_81082600[0x455];
    if (-1 < (int)(uVar5 | uVar4 | uVar2)) {
      thunk_FUN_8100e3a0(local_124,0,0x7c);
      local_128 = 0x80;
      thunk_FUN_8100e3a0(local_a4,0,0x7c);
      local_a8 = 0x80;
      iVar1 = FUN_8100e430(uVar4,&local_128);
      if (-1 < iVar1) {
        if ((local_124[0] != DAT_810825e4) || (local_f8 != DAT_81082604 + 0xaf5)) {
          return 0xfffff82e;
        }
        if (local_fc != 8) {
          return 0;
        }
        if (local_d0 != uVar5) {
          return 0;
        }
        iVar1 = FUN_8100e500(uVar2);
        if (-1 < iVar1) {
          if (iVar1 != 0) {
            return 0;
          }
          iVar1 = FUN_8100e430(uVar4,&local_a8);
          if (-1 < iVar1) {
            if (local_a4[0] != DAT_810825e4) {
              return 0;
            }
            if (local_78 != DAT_81082604 + 0xaf5) {
              return 0;
            }
            if (local_7c != 8) {
              return 0;
            }
            if (local_50 != uVar5) {
              return 0;
            }
            if (DAT_81082600[0x454] != uVar4) {
              return 0xfffff82e;
            }
            if (DAT_81082600[0x455] != uVar2) {
              return 0xfffff82e;
            }
            iVar1 = FUN_8100be40(0,&local_134);
            if (local_134 != param_2) {
              return 0xfffff82e;
            }
            if (iVar1 != 0 || local_12c != 0) {
              return 0xfffff82e;
            }
            if (local_130 < 1) {
              return 0xfffff82e;
            }
            return 1;
          }
        }
      }
    }
  }
  return 0xfffff82b;
}



// ---- FUN_8100c100 @ 8100c100 ----

undefined4 FUN_8100c100(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  
  DataMemoryBarrier(0xb);
  if ((*DAT_8100c1b8 & 0xfffffffb) != 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_8100c1b8[-1] != 0) {
      DataMemoryBarrier(0xb);
      uVar3 = DAT_8100c1b8[1];
      DataMemoryBarrier(0xb);
      iVar2 = FUN_8100e350();
      if (0 < (int)(uVar3 - iVar2)) {
        return 0;
      }
    }
  }
  if (*DAT_810825dc == 0) {
    UNRECOVERED_JUMPTABLE = (code *)DAT_810825dc[2];
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*DAT_810825dc + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x8100c154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(SUB84((double)param_1,0),param_2,param_3,param_4);
  return uVar1;
}



// ---- FUN_8100c1bc @ 8100c1bc ----

void FUN_8100c1bc(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_68;
  undefined8 local_64;
  uint local_58;
  undefined8 local_54;
  uint local_48;
  undefined8 local_44;
  uint local_38;
  undefined8 local_34;
  uint local_28;
  undefined8 local_24;
  
  iVar2 = FUN_8100e340();
  if (iVar2 != DAT_810825e4) {
    return;
  }
  DataMemoryBarrier(0xb);
  DAT_810825e0 = 1;
  iVar2 = FUN_8100e350();
  puVar4 = DAT_8100c554;
  DataMemoryBarrier(0xb);
  if ((*DAT_8100c554 & 0xfffffffb) == 0) {
    return;
  }
  DataMemoryBarrier(0xb);
  if (DAT_8100c554[-1] == 0) {
LAB_8100c3bc:
    DataMemoryBarrier(0xb);
    DAT_8100c554[-1] = 0;
    DataMemoryBarrier(0xb);
    if (puVar4[0x16] == 0) {
LAB_8100c518:
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      uVar3 = 0;
      if (*DAT_8100c558 != 0) {
        uVar3 = 3;
      }
LAB_8100c530:
      DataMemoryBarrier(0xb);
      *puVar4 = uVar3;
      return;
    }
    local_38 = 0;
    local_34 = 0;
    local_28 = FUN_8100be40(0,&local_38);
    if ((((local_28 == 0) && (local_38 != 0)) &&
        (uVar3 = (uint)local_34, (uint)local_34 < 0x7fffffff)) &&
       (((local_34._4_4_ < 2 && (local_34._4_4_ == ((uint)local_34 == 0))) &&
        ((DAT_81082660 == local_38 && ((uint)local_34 != 0)))))) {
      DAT_81082664 = local_28;
      (*DAT_810825f4)(DAT_81082660,1);
      local_24 = 0;
      iVar2 = FUN_8100be40(0,&local_28);
      if (((iVar2 == 0) && (local_28 != 0)) &&
         (((uint)local_24 < 0x7fffffff &&
          ((((local_24._4_4_ < 2 && (local_24._4_4_ == ((uint)local_24 == 0))) &&
            (local_28 == DAT_81082660)) && (puVar4 = &DAT_8108260c, (uint)local_24 == uVar3 - 1)))))
         ) goto LAB_8100c518;
    }
  }
  else {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if ((int)(DAT_8100c554[1] - iVar2) < 1) goto LAB_8100c3bc;
    if (DAT_8100c554[0x16] == 0) {
      local_64 = 0;
      local_68 = DAT_8100c554[0x16];
      iVar2 = FUN_8100be40(0,&local_68);
      if (((iVar2 == 0) && (local_68 != 0)) &&
         ((uVar3 = (uint)local_64, (uint)local_64 < 0x7fffffff &&
          ((local_64._4_4_ < 2 && (((uint)local_64 == 0) == local_64._4_4_)))))) {
        DAT_81082660 = local_68;
        DAT_81082664 = 1;
        (*DAT_810825f4)(local_68,0);
        local_58 = 0;
        local_54 = 0;
        iVar2 = FUN_8100be40(0,&local_58);
        if (((local_58 != 0) &&
            ((((int)local_54 - 1U < 0x7ffffffd || (int)local_54 == 0x7ffffffe &&
              (iVar2 == 0 && local_54._4_4_ == 0)) && (DAT_81082660 == local_58)))) &&
           (uVar3 + 1 == (int)local_54)) {
          (*DAT_810825f0)();
          goto LAB_8100c33c;
        }
      }
    }
    else {
LAB_8100c33c:
      local_48 = 0;
      local_44 = 0;
      iVar2 = FUN_8100be40(0,&local_48);
      if (((local_48 != 0) && ((int)local_44 - 1U < 0x7ffffffd || (int)local_44 == 0x7ffffffe)) &&
         ((iVar2 == 0 && local_44._4_4_ == 0 && (DAT_81082660 == local_48)))) {
        iVar2 = FUN_8100bec8();
        puVar4 = &DAT_8108260c;
        if (iVar2 < 0) {
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          DAT_81082608 = 0;
          DAT_81082614 = iVar2;
          goto LAB_8100c500;
        }
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        goto LAB_8100c530;
      }
    }
  }
  piVar1 = DAT_8100c558;
  DataMemoryBarrier(0xb);
  *DAT_8100c558 = -0x7d2;
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  piVar1[-3] = 0;
LAB_8100c500:
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  DAT_8108260c = 3;
  return;
}



// ---- FUN_8100c560 @ 8100c560 ----

undefined4 FUN_8100c560(int param_1)

{
  int iVar1;
  undefined4 local_250;
  char *local_24c;
  undefined8 local_248;
  code *local_240;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  undefined4 local_200;
  undefined1 auStack_1fc [4];
  int local_1f8;
  undefined4 local_1c8 [87];
  int local_6c;
  uint local_68;
  undefined4 local_54;
  uint local_50;
  
  if (DAT_810825d8 != 0) {
    return 0xfffff82d;
  }
  DAT_810825d8 = 1;
  if ((param_1 != 0) && (iVar1 = FUN_8100e340(), iVar1 == param_1)) {
    thunk_FUN_8100e3a0(&local_234,0,0x34);
    local_238 = 0x38;
    thunk_FUN_8100e3a0(auStack_1fc,0,0x34);
    local_200 = 0x38;
    thunk_FUN_8100e3a0(local_1c8,0,0x1b8);
    local_1c8[0] = 0x1b8;
    iVar1 = FUN_8100e280("ScePaf",&local_238);
    if (((-1 < iVar1) &&
        (((local_230 == -0x32986e89 && (iVar1 = FUN_8100e280("SceShell",&local_200), -1 < iVar1)) &&
         (local_1f8 == 0x552f692)))) &&
       (((iVar1 = FUN_8100e4d0(local_234,local_1c8), -1 < iVar1 && (0x300cff < local_68)) &&
        (0x166cf < local_50)))) {
      DAT_81082604 = local_6c;
      DAT_81082600 = local_54;
      DAT_810825e4 = param_1;
      iVar1 = FUN_8100e2b0("ScePaf",0x4d9a9dd0,0xf72fc59e,&DAT_810825fc);
      if ((((-1 < iVar1) && (DAT_810825fc == DAT_81082604 + 0x56abf)) &&
          ((((iVar1 = FUN_8100e2b0("ScePaf",0x4d9a9dd0,0xd6fb2581,&DAT_810825f8), -1 < iVar1 &&
             (((DAT_810825f8 == DAT_81082604 + 0x56c05 &&
               (iVar1 = FUN_8100e2b0("ScePaf",0x3d643ce8,0xe8e4b916,&DAT_810825f4), -1 < iVar1)) &&
              (DAT_810825f4 == DAT_81082604 + 0x219)))) &&
            ((iVar1 = FUN_8100e2b0("ScePaf",0x3d643ce8,0x80d8b47b,&DAT_810825f0), -1 < iVar1 &&
             (DAT_810825f0 == DAT_81082604 + 0x285)))) &&
           (iVar1 = FUN_8100e2b0("ScePaf",0x3d643ce8,0x6f5cacfb,&DAT_810825ec), -1 < iVar1)))) &&
         (((DAT_810825ec == DAT_81082604 + 0x1ed &&
           (iVar1 = FUN_8100e2b0("ScePaf",0x3c1965cd,0x6735b503,&DAT_810825e8), -1 < iVar1)) &&
          ((DAT_810825e8 == (code *)(DAT_81082604 + 0xe31) &&
           (((iVar1 = thunk_FUN_8100e380(DAT_81082604 + 0x56c04,&DAT_8100f924,4), iVar1 == 0 &&
             (iVar1 = thunk_FUN_8100e380(DAT_81082604 + 0x218,&DAT_8100f91c,8), iVar1 == 0)) &&
            (iVar1 = thunk_FUN_8100e380(DAT_81082604 + 0xaf4,&DAT_8100f914,6), iVar1 == 0)))))))) {
        local_250 = 0x14;
        local_240 = FUN_8100c100;
        local_248 = DAT_8100c960;
        local_24c = "SceShell";
        DAT_8108001c = FUN_8100e260(&DAT_810825dc,&local_250);
        if (DAT_8108001c < 0) {
          return 0xfffff82b;
        }
        (*DAT_810825e8)(FUN_8100c1bc,0);
        return 0;
      }
    }
  }
  return 0xfffff82e;
}



// ---- FUN_8100c968 @ 8100c968 ----

undefined4 FUN_8100c968(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((DAT_8108001c < 0) || (DataMemoryBarrier(0xb), DAT_810825e0 == 0)) {
    return 0xfffff82b;
  }
  iVar2 = FUN_8100e350();
  iVar3 = FUN_8100bd7c(param_1);
  piVar1 = DAT_8100caa4;
  if ((iVar3 == 0) || (param_3 == 0 && param_4 == 0 || 7999999 < param_5 - 1U)) {
    return 0xfffff82f;
  }
  DataMemoryBarrier(0xb);
  do {
    bVar6 = *DAT_8100caa4 == 0;
    if (!bVar6) goto LAB_8100ca08;
    bVar6 = (bool)hasExclusiveAccess(DAT_8100caa4);
  } while (!bVar6);
  *DAT_8100caa4 = 4;
  bVar6 = true;
LAB_8100ca08:
  DataMemoryBarrier(0xb);
  if (bVar6) {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    iVar5 = param_1[3];
    piVar1[3] = *param_1;
    piVar1[4] = iVar3;
    piVar1[5] = iVar4;
    piVar1[6] = iVar5;
    iVar3 = param_1[5];
    iVar4 = param_1[6];
    iVar5 = param_1[7];
    piVar1[7] = param_1[4];
    piVar1[8] = iVar3;
    piVar1[9] = iVar4;
    piVar1[10] = iVar5;
    iVar3 = param_1[9];
    iVar4 = param_1[10];
    iVar5 = param_1[0xb];
    piVar1[0xb] = param_1[8];
    piVar1[0xc] = iVar3;
    piVar1[0xd] = iVar4;
    piVar1[0xe] = iVar5;
    iVar3 = param_1[0xd];
    iVar4 = param_1[0xe];
    iVar5 = param_1[0xf];
    piVar1[0xf] = param_1[0xc];
    piVar1[0x10] = iVar3;
    piVar1[0x11] = iVar4;
    piVar1[0x12] = iVar5;
    piVar1[0x13] = param_3;
    piVar1[0x14] = param_4;
    DataMemoryBarrier(0xb);
    piVar1[2] = 0;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    piVar1[1] = param_5 + iVar2;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    piVar1[-1] = 1;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    *piVar1 = 1;
    return 0;
  }
  return 0xfffff82d;
}



// ---- FUN_8100caa8 @ 8100caa8 ----

undefined4 FUN_8100caa8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == 0 && param_4 == 0 || (DAT_8108265c != param_4 || DAT_81082658 != param_3)) ||
     (iVar1 = thunk_FUN_8100e380(param_1,&DAT_81082618,0x40), iVar1 != 0)) {
    return 0xfffff82e;
  }
  DataMemoryBarrier(0xb);
  DAT_81082608 = iVar1;
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  uVar2 = 0;
  if (DAT_8108260c != 0) {
    uVar2 = 0xfffff82d;
  }
  return uVar2;
}



// ---- FUN_8100cb24 @ 8100cb24 ----

undefined4 FUN_8100cb24(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if ((((DAT_810825e4 == 0) || (iVar1 = FUN_8100e340(), iVar1 != DAT_810825e4 || param_1 == 0)) ||
      (DAT_810825e4 != *(int *)(param_1 + 0x30))) ||
     (((iVar1 = FUN_8100e350(), param_3 == 0 && param_4 == 0 ||
       (param_4 != DAT_8108265c || param_3 != DAT_81082658)) ||
      (iVar2 = thunk_FUN_8100e380(param_1,&DAT_81082618,0x40), iVar2 != 0)))) {
    return 0xfffff82e;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_8108260c - 1U < 2) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_81082614 == 0) {
      if (7999999 < param_5 - 1U) {
        return 0xfffff82f;
      }
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (DAT_81082608 != 0) {
        if (DAT_81082610 - iVar1 < 0xf4241) {
          return 0xfffff82c;
        }
        if (0 < (iVar1 + param_5) - DAT_81082610) {
          DataMemoryBarrier(0xb);
          do {
            bVar3 = *DAT_8100ccb8 == DAT_81082610;
            if (!bVar3) goto LAB_8100cc68;
            bVar3 = (bool)hasExclusiveAccess(DAT_8100ccb8);
          } while (!bVar3);
          *DAT_8100ccb8 = iVar1 + param_5;
          bVar3 = true;
LAB_8100cc68:
          DataMemoryBarrier(0xb);
          if (!bVar3) {
            return 0xfffff82e;
          }
        }
        DataMemoryBarrier(0xb);
        if (DAT_81082608 != 0) {
          return 0;
        }
      }
    }
  }
  return 0xfffff82b;
}



// ---- FUN_8100ccbc @ 8100ccbc ----

int FUN_8100ccbc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8100e350();
  if (((param_3 == 0 && param_4 == 0) || (param_4 != DAT_8108265c || param_3 != DAT_81082658)) ||
     (iVar2 = thunk_FUN_8100e380(param_1,&DAT_81082618,0x40), iVar2 != 0)) {
    iVar2 = -0x7d2;
  }
  else {
    DataMemoryBarrier(0xb);
    iVar2 = DAT_8108260c;
    if (DAT_8108260c == 2) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (DAT_81082608 != 0) {
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (0 < DAT_81082610 - iVar1) {
          return 2;
        }
      }
      return 1;
    }
  }
  return iVar2;
}



// ---- FUN_8100cd78 @ 8100cd78 ----

bool FUN_8100cd78(void)

{
  if (-1 < DAT_8108001c) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_810825e0 != 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      return *DAT_8100cdcc == 0;
    }
  }
  return false;
}



// ---- FUN_8100cdd0 @ 8100cdd0 ----

bool FUN_8100cdd0(void)

{
  if (-1 < DAT_8108001c) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (DAT_810825e0 != 0) {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      return *DAT_8100ce24 == 0;
    }
  }
  return false;
}



// ---- FUN_8100ce28 @ 8100ce28 ----

bool FUN_8100ce28(int *param_1)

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



// ---- FUN_8100ceec @ 8100ceec ----

undefined8 FUN_8100ceec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  return CONCAT44(param_3,0xffffffff);
}



// ---- FUN_8100cf04 @ 8100cf04 ----

void FUN_8100cf04(undefined4 param_1,undefined1 param_2)

{
  FUN_8100e4f0(param_2);
  return;
}



// ---- FUN_8100cf10 @ 8100cf10 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8100cf10(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  undefined1 uStack_1c1;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  byte abStack_160 [96];
  undefined1 auStack_100 [228];
  
  local_1ac = 0;
  local_1b0 = *(undefined4 *)(param_2 + 0x60);
  local_1ac = 0xffffffff;
  local_1a8 = *(undefined4 *)(param_2 + 0x10);
  uStack_1a4 = *(undefined4 *)(param_2 + 0x14);
  uStack_1a0 = *(undefined4 *)(param_2 + 0x18);
  uStack_19c = *(undefined4 *)(param_2 + 0x1c);
  local_1c0 = _s_XSG1__8100d100;
  local_1b8 = *(undefined8 *)(param_2 + 0x58);
  local_198 = *(undefined4 *)(param_2 + 0x20);
  uStack_194 = *(undefined4 *)(param_2 + 0x24);
  uStack_190 = *(undefined4 *)(param_2 + 0x28);
  uStack_18c = *(undefined4 *)(param_2 + 0x2c);
  local_188 = *(undefined4 *)(param_2 + 0x30);
  uStack_184 = *(undefined4 *)(param_2 + 0x34);
  uStack_180 = *(undefined4 *)(param_2 + 0x38);
  uStack_17c = *(undefined4 *)(param_2 + 0x3c);
  local_178 = *(undefined4 *)(param_2 + 0x40);
  uStack_174 = *(undefined4 *)(param_2 + 0x44);
  uStack_170 = *(undefined4 *)(param_2 + 0x48);
  uStack_16c = *(undefined4 *)(param_2 + 0x4c);
  local_168 = *(undefined4 *)(param_2 + 0x50);
  uStack_164 = *(undefined4 *)(param_2 + 0x54);
  pbVar6 = (byte *)&local_1c0;
  do {
    pbVar5 = pbVar6 + 1;
    iVar4 = 8;
    local_1ac = local_1ac ^ *pbVar6;
    do {
      iVar4 = iVar4 + -1;
      uVar3 = (int)(local_1ac << 0x1f) >> 0x1f & 0xedb88320;
      local_1ac = uVar3 ^ local_1ac >> 1;
    } while (iVar4 != 0);
    pbVar6 = pbVar5;
  } while (pbVar5 != abStack_160);
  local_1ac = ~local_1ac;
  FUN_810008a4(auStack_100,0xe0,
               "ux0:/data/290d031f76c2fc30/gain-%016llx-%016llx-%016llx-%016llx.once",uVar3,
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
  iVar4 = FUN_81008674(auStack_100,0xe0,*(undefined4 *)(param_2 + 0x18),
                       *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x30),
                       *(undefined4 *)(param_2 + 0x34));
  if (iVar4 != 0) {
    return -0x7d5;
  }
  iVar4 = FUN_8100e400(auStack_100,0xa02,0x1b6);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar1 = FUN_8100e2f0(iVar4,&local_1c0,0x60);
  if (iVar1 == 0x60) {
    uVar3 = FUN_8100e2e0(iVar4,0);
    uVar2 = FUN_8100e2c0(iVar4);
    if ((int)(uVar3 | uVar2) < 0) {
      return -0x7d5;
    }
    iVar4 = FUN_8100e400(auStack_100,1,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    thunk_FUN_8100e3a0(pbVar5,0,0x60);
    iVar1 = FUN_8100e2d0(iVar4,pbVar5,0x60);
    if (iVar1 == 0x60) {
      iVar1 = FUN_8100e2d0(iVar4,&uStack_1c1,1);
      iVar4 = FUN_8100e2c0(iVar4);
      if (-1 < iVar4) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        return -0x7d5;
      }
      iVar4 = thunk_FUN_8100e380(&local_1c0,pbVar5,0x60);
      if (iVar4 == 0) {
        return 0;
      }
      return -0x7d5;
    }
  }
  FUN_8100e2c0(iVar4);
  return -0x7d5;
}



// ---- FUN_8100d108 @ 8100d108 ----

void FUN_8100d108(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  DataMemoryBarrier(0xb);
  if (DAT_81082668 == 0) {
    return;
  }
  uVar15 = FUN_8100e350();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  DataMemoryBarrier(0xb);
  bVar14 = 4 < DAT_81082670;
  bVar12 = DAT_81082670 == 5;
  if (!bVar12) {
    bVar14 = DAT_81082670 != 0;
  }
  bVar13 = DAT_81082670 != 1;
  if (!bVar14 || (bVar12 || !bVar13)) {
    iVar6 = 1;
  }
  if (bVar14 && (!bVar12 && bVar13)) {
    iVar6 = 0;
  }
  if (!bVar14 || (bVar12 || !bVar13)) {
    return;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_81082674 != 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (0 < DAT_81082678 - iVar3) {
      if (DAT_81082670 == 2) {
        if ((uint)DAT_810826d4 == 0) {
          piVar9 = &DAT_810826c4;
          iVar6 = 0;
          do {
            iVar5 = (*DAT_81080024)(DAT_81080020);
            puVar2 = DAT_8100d6d0;
            piVar9 = piVar9 + 1;
            iVar11 = *piVar9;
            if (iVar5 != iVar11) {
              DataMemoryBarrier(0xb);
              *DAT_8100d6d0 = 2;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[1] = iVar6;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[2] = iVar5;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[3] = iVar11;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[-1] = 0xfffff82e;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[-0x1d] = 0;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              puVar2[-0x1e] = 4;
              DataMemoryBarrier(0xb);
              return;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 3);
        }
        uVar4 = 0;
        do {
          uVar7 = (uint)DAT_810826d4 | 1 << (uVar4 & 0xff);
          if (((((uint)DAT_810826d4 & 1 << (uVar4 & 0xff)) == 0) &&
              (DAT_810826d4._0_4_ = uVar7, DAT_8100d6cc[uVar4] != 0)) &&
             (iVar6 = (*DAT_81080028)(DAT_81080020,uVar4,0), iVar6 != 0)) {
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            DAT_81082670 = 4;
            DAT_81082674 = 0;
            DAT_810826e4 = iVar6;
            DAT_810826e8 = 3;
            DAT_810826ec = uVar4;
            DAT_810826f0 = iVar6;
            DAT_810826f4 = 0;
            return;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 3);
        iVar6 = 0;
        do {
          iVar5 = (*DAT_81080024)(DAT_81080020);
          puVar2 = DAT_8100d6d0;
          if (iVar5 != 0) {
            DataMemoryBarrier(0xb);
            *DAT_8100d6d0 = 4;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[1] = iVar6;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[2] = iVar5;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[3] = 0;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[-1] = 0xfffff82a;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[-0x1d] = 0;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[-0x1e] = 4;
            DataMemoryBarrier(0xb);
            return;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 3);
        if (DAT_810826dc._4_4_ != 0) {
          if ((uint)(iVar3 - DAT_810826dc._4_4_) < 100000) {
            return;
          }
          DataMemoryBarrier(0xb);
          DAT_81082670 = 3;
          return;
        }
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        DAT_810826dc._4_4_ = iVar3;
        return;
      }
      if (DAT_81082670 == 3) {
        do {
          iVar3 = (*DAT_81080024)(DAT_81080020);
          piVar9 = DAT_8100d6d4;
          if (iVar3 != 0) {
            DataMemoryBarrier(0xb);
            if (*DAT_8100d6d4 != 0) {
              DataMemoryBarrier(0xb);
              DAT_8100d6d4[0x1d] = 5;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              piVar9[0x1e] = iVar6;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              piVar9[0x1f] = iVar3;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              piVar9[0x20] = 0;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              piVar9[0x1c] = -0x7d2;
              DataMemoryBarrier(0xb);
              DataMemoryBarrier(0xb);
              *piVar9 = 0;
              DataMemoryBarrier(0xb);
            }
            DataMemoryBarrier(0xb);
            piVar9[-1] = 4;
            DataMemoryBarrier(0xb);
            return;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 3);
        return;
      }
      if (DAT_81082670 != 4) {
        return;
      }
      goto LAB_8100d1d8;
    }
  }
  DataMemoryBarrier(0xb);
  DAT_81082670 = 4;
  DataMemoryBarrier(0xb);
LAB_8100d1d8:
  uVar7 = 0;
  uVar4 = (uint)DAT_810826dc;
  puVar10 = DAT_8100d6cc;
  do {
    uVar1 = 1 << (uVar7 & 0xff);
    if ((uVar4 & uVar1) == 0) {
      if ((uVar1 & (uint)DAT_810826d4) == 0) {
LAB_8100d298:
        DAT_810826dc._0_4_ = uVar4 | uVar1;
        uVar4 = (uint)DAT_810826dc;
      }
      else {
        uVar4 = (*DAT_81080024)(DAT_81080020);
        puVar2 = DAT_8100d6d0;
        if (uVar4 < 0x101) {
          uVar8 = *puVar10;
          if (uVar4 == uVar8) {
            DAT_810826dc._0_4_ = uVar1 | (uint)DAT_810826dc;
            uVar4 = (uint)DAT_810826dc;
          }
          else if (uVar4 == 0) {
            if ((uVar1 & DAT_810826d4._4_4_) == 0) {
              DAT_810826d4._4_4_ = uVar1 | DAT_810826d4._4_4_;
              iVar3 = (*DAT_81080028)(DAT_81080020);
              puVar2 = DAT_8100d6d0;
              if (iVar3 != 0) {
                uVar4 = *puVar10;
                DataMemoryBarrier(0xb);
                *DAT_8100d6d0 = 8;
                DataMemoryBarrier(0xb);
                DataMemoryBarrier(0xb);
                puVar2[1] = uVar7;
                DataMemoryBarrier(0xb);
                DataMemoryBarrier(0xb);
                puVar2[2] = iVar3;
                DataMemoryBarrier(0xb);
                DataMemoryBarrier(0xb);
                puVar2[3] = uVar4;
                DataMemoryBarrier(0xb);
                DataMemoryBarrier(0xb);
                puVar2[-1] = iVar3;
                DataMemoryBarrier(0xb);
              }
            }
            uVar8 = (*DAT_81080024)(DAT_81080020);
            uVar4 = (uint)DAT_810826dc;
            if (uVar8 == *puVar10) goto LAB_8100d298;
          }
          else {
            DataMemoryBarrier(0xb);
            *DAT_8100d6d0 = 7;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[1] = uVar7;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[2] = uVar4;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[3] = uVar8;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            puVar2[-1] = 0xfffff82e;
            DataMemoryBarrier(0xb);
            DAT_810826dc._0_4_ = uVar1 | (uint)DAT_810826dc;
            uVar4 = (uint)DAT_810826dc;
          }
        }
        else {
          DataMemoryBarrier(0xb);
          *DAT_8100d6d0 = 6;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          puVar2[1] = uVar7;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          puVar2[2] = uVar4;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          puVar2[3] = 0x100;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          puVar2[-1] = 0xfffff82a;
          DataMemoryBarrier(0xb);
          uVar4 = (uint)DAT_810826dc;
        }
      }
    }
    uVar7 = uVar7 + 1;
    puVar10 = puVar10 + 1;
    if (uVar7 == 3) {
      if (uVar4 == 7) {
        DataMemoryBarrier(0xb);
        DAT_81082670 = 0;
      }
      return;
    }
  } while( true );
}



// ---- FUN_8100d6d8 @ 8100d6d8 ----

undefined4 FUN_8100d6d8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [36];
  
  if (DAT_8108266c == 0) {
    thunk_FUN_8100e3a0(auStack_38,0,0x20);
    iVar1 = FUN_8100e340();
    if (((iVar1 == param_1) && (iVar1 = FUN_8100e490(iVar1,auStack_38), -1 < iVar1)) &&
       (iVar1 = thunk_FUN_8100e3b0(auStack_38,"NPXS19999"), iVar1 == 0)) {
      iVar1 = FUN_8100bd2c();
      uVar3 = 0;
      if (iVar1 == 0) {
        uVar4 = 0xfffff82b;
      }
      else {
        do {
          uVar2 = uVar3 & 0xff;
          uVar3 = uVar3 + 1;
          uVar2 = FUN_8100e4f0(uVar2);
          if (0x100 < uVar2) {
            return 0xfffff82a;
          }
        } while (uVar3 != 3);
        DataMemoryBarrier(0xb);
        DAT_81082668 = 1;
        uVar4 = 0;
        DAT_8108266c = param_1;
      }
    }
    else {
      uVar4 = 0xfffff82e;
    }
  }
  else {
    uVar4 = 0xfffff82d;
  }
  return uVar4;
}



// ---- FUN_8100d7c0 @ 8100d7c0 ----

int FUN_8100d7c0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  bool bVar9;
  
  if (((DAT_8108266c == 0) ||
      (iVar2 = FUN_8100e340(), iVar2 != DAT_8108266c || param_1 == (undefined4 *)0x0)) ||
     (DAT_8108266c != param_1[0xc])) {
    return -0x7d2;
  }
  iVar2 = FUN_8100e350();
  if (((DAT_81080024 == (code *)0x0) || (DAT_81080028 == 0)) ||
     ((DAT_8108002c == (code *)0x0 ||
      ((iVar3 = FUN_8100ce28(param_1), puVar1 = DAT_8100da2c, iVar3 == 0 ||
       (param_3 == 0 && param_4 == 0 || 7999999 < param_5 - 1U)))))) {
    return -0x7d1;
  }
  DataMemoryBarrier(0xb);
  do {
    bVar9 = DAT_81082670 == 0;
    if (!bVar9) goto LAB_8100d89c;
    bVar9 = (bool)hasExclusiveAccess(0x81082670);
  } while (!bVar9);
  DAT_81082670 = 1;
  bVar9 = true;
LAB_8100d89c:
  DataMemoryBarrier(0xb);
  if (!bVar9) {
    return -0x7d3;
  }
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_810826e4 == 0) {
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    uVar7 = param_1[3];
    *DAT_8100da2c = *param_1;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    uVar5 = param_1[5];
    uVar6 = param_1[6];
    uVar7 = param_1[7];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar5;
    puVar1[6] = uVar6;
    puVar1[7] = uVar7;
    uVar5 = param_1[9];
    uVar6 = param_1[10];
    uVar7 = param_1[0xb];
    puVar1[8] = param_1[8];
    puVar1[9] = uVar5;
    puVar1[10] = uVar6;
    puVar1[0xb] = uVar7;
    puVar8 = puVar1 + 0x11;
    uVar5 = param_1[0xd];
    uVar6 = param_1[0xe];
    uVar7 = param_1[0xf];
    puVar1[0xc] = param_1[0xc];
    puVar1[0xd] = uVar5;
    puVar1[0xe] = uVar6;
    puVar1[0xf] = uVar7;
    DAT_810826c0 = param_3;
    DAT_810826c4 = param_4;
    puVar1[0x15] = 0;
    puVar1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    while (uVar4 = (*DAT_81080024)(DAT_81080020,iVar3), puVar1 = DAT_8100da30, uVar4 < 0x101) {
      iVar3 = iVar3 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar4;
      if (iVar3 == 3) {
        iVar3 = (*DAT_8108002c)(DAT_81080020,&DAT_81082670);
        if (iVar3 == 0) {
          DataMemoryBarrier(0xb);
          DAT_81082678 = param_5 + iVar2;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          DAT_81082674 = 1;
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          DAT_81082670 = 2;
          return 0;
        }
        DataMemoryBarrier(0xb);
        DAT_810826e4 = iVar3;
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        DAT_81082670 = 0;
        DataMemoryBarrier(0xb);
        return iVar3;
      }
    }
    DataMemoryBarrier(0xb);
    *DAT_8100da30 = 1;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    puVar1[1] = iVar3;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    puVar1[2] = uVar4;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    puVar1[3] = 0x100;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    puVar1[-1] = 0xfffff82a;
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    puVar1[-0x1e] = 0;
    DataMemoryBarrier(0xb);
  }
  else {
    DataMemoryBarrier(0xb);
    DAT_81082670 = 0;
    DataMemoryBarrier(0xb);
  }
  return -0x7d6;
}



// ---- FUN_8100da34 @ 8100da34 ----

undefined4 FUN_8100da34(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0 && param_4 == 0) {
    return 0xfffff82e;
  }
  if ((param_4 != DAT_810826c4 || param_3 != DAT_810826c0) ||
     (iVar1 = thunk_FUN_8100e380(param_1,&DAT_81082680,0x40), iVar1 != 0)) {
    return 0xfffff82e;
  }
  DataMemoryBarrier(0xb);
  DAT_81082674 = iVar1;
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  uVar2 = 0;
  if (DAT_81082670 != 0) {
    uVar2 = 0xfffff82d;
  }
  return uVar2;
}



// ---- FUN_8100dc54 @ 8100dc54 ----

undefined4 FUN_8100dc54(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_8100e350();
  if (((param_3 == 0 && param_4 == 0) || (param_4 != DAT_810826c4 || param_3 != DAT_810826c0)) ||
     (iVar2 = thunk_FUN_8100e380(param_1,&DAT_81082680,0x40), iVar2 != 0)) {
    uVar3 = 0xfffff82e;
  }
  else {
    DataMemoryBarrier(0xb);
    uVar3 = 0;
    if (DAT_81082670 != 0) {
      if (DAT_81082670 == 5) {
        uVar3 = 0xfffff82a;
      }
      else {
        if (DAT_81082670 == 3) {
          DataMemoryBarrier(0xb);
          DataMemoryBarrier(0xb);
          if (DAT_81082674 != 0) {
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            if (0 < DAT_81082678 - iVar1) {
              return 1;
            }
          }
        }
        uVar3 = 2;
      }
    }
  }
  return uVar3;
}



// ---- FUN_8100dd28 @ 8100dd28 ----

bool FUN_8100dd28(void)

{
  int iVar1;
  
  iVar1 = FUN_8100e340();
  if (iVar1 == DAT_8108266c && DAT_8108266c != 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    return DAT_81082670 == 0;
  }
  return false;
}



// ---- FUN_8100dd7c @ 8100dd7c ----

bool FUN_8100dd7c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0xb);
  if (DAT_81082668 == 0) {
    return false;
  }
  iVar1 = FUN_8100e340();
  if (iVar1 == DAT_8108266c && DAT_8108266c != 0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    return *DAT_8100ddec == 0;
  }
  return false;
}



// ---- FUN_8100ddf0 @ 8100ddf0 ----

void FUN_8100ddf0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  uVar6 = DAT_810826f4;
  uVar5 = DAT_810826f0;
  uVar4 = DAT_810826ec;
  uVar3 = DAT_810826e8;
  uVar2 = DAT_810826e4;
  uVar1 = DAT_81082674;
  uVar8 = DAT_81082670;
  if (param_1 != (undefined4 *)0x0) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    thunk_FUN_8100e3a0(param_1,0,0x34);
    puVar9 = &DAT_810826c4;
    *param_1 = uVar8;
    param_1[1] = uVar1;
    puVar11 = param_1 + 9;
    *(ulonglong *)(param_1 + 2) = CONCAT44(uVar3,uVar2);
    *(ulonglong *)(param_1 + 4) = CONCAT44(uVar5,uVar4);
    param_1[6] = uVar6;
    uVar10 = 0;
    do {
      puVar9 = puVar9 + 1;
      puVar11[-2] = *puVar9;
      iVar7 = FUN_8100e340();
      uVar8 = 0xfffff82e;
      if (iVar7 == DAT_8108266c && DAT_8108266c != 0) {
        uVar8 = FUN_8100e4f0(uVar10 & 0xff);
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar8;
    } while (uVar10 != 3);
  }
  return;
}



// ---- FUN_8100df08 @ 8100df08 ----

int FUN_8100df08(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    if (param_3 == 0) {
      return 0;
    }
    if (*param_2 != bVar1) goto LAB_8100df1c;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  iVar3 = 0;
  if (param_3 != 0) {
LAB_8100df1c:
    iVar3 = (uint)bVar1 - (uint)*param_2;
  }
  return iVar3;
}



// ---- FUN_8100df38 @ 8100df38 ----

uint FUN_8100df38(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x8100df68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_8100df70 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}



// ---- FUN_8100e194 @ 8100e194 ----

ulonglong FUN_8100e194(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = FUN_8100df38();
    return CONCAT44(param_1 - param_2 * iVar2,iVar2);
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return (ulonglong)uVar1;
}



// ---- FUN_8100e1d0 @ 8100e1d0 ----

undefined4 FUN_8100e1d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e1e0 @ 8100e1e0 ----

undefined4 FUN_8100e1e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e1f0 @ 8100e1f0 ----

undefined4 FUN_8100e1f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e200 @ 8100e200 ----

undefined4 FUN_8100e200(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e210 @ 8100e210 ----

undefined4 FUN_8100e210(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e220 @ 8100e220 ----

undefined4 FUN_8100e220(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e230 @ 8100e230 ----

undefined4 FUN_8100e230(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e240 @ 8100e240 ----

undefined4 FUN_8100e240(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e250 @ 8100e250 ----

undefined4 FUN_8100e250(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e260 @ 8100e260 ----

undefined4 FUN_8100e260(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e270 @ 8100e270 ----

undefined4 FUN_8100e270(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e280 @ 8100e280 ----

undefined4 FUN_8100e280(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e290 @ 8100e290 ----

undefined4 FUN_8100e290(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2a0 @ 8100e2a0 ----

undefined4 FUN_8100e2a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2b0 @ 8100e2b0 ----

undefined4 FUN_8100e2b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2c0 @ 8100e2c0 ----

undefined4 FUN_8100e2c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2d0 @ 8100e2d0 ----

undefined4 FUN_8100e2d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2e0 @ 8100e2e0 ----

undefined4 FUN_8100e2e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e2f0 @ 8100e2f0 ----

undefined4 FUN_8100e2f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e300 @ 8100e300 ----

undefined4 FUN_8100e300(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e310 @ 8100e310 ----

undefined4 FUN_8100e310(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e320 @ 8100e320 ----

undefined4 FUN_8100e320(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e330 @ 8100e330 ----

undefined4 FUN_8100e330(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e340 @ 8100e340 ----

undefined4 FUN_8100e340(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e350 @ 8100e350 ----

undefined4 FUN_8100e350(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e360 @ 8100e360 ----

undefined4 FUN_8100e360(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e370 @ 8100e370 ----

undefined4 FUN_8100e370(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e380 @ 8100e380 ----

undefined4 FUN_8100e380(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e390 @ 8100e390 ----

undefined4 FUN_8100e390(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e3a0 @ 8100e3a0 ----

undefined4 FUN_8100e3a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e3b0 @ 8100e3b0 ----

undefined4 FUN_8100e3b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e3d0 @ 8100e3d0 ----

undefined4 FUN_8100e3d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e3e0 @ 8100e3e0 ----

undefined4 FUN_8100e3e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e3f0 @ 8100e3f0 ----

undefined4 FUN_8100e3f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e400 @ 8100e400 ----

undefined4 FUN_8100e400(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e410 @ 8100e410 ----

undefined4 FUN_8100e410(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e420 @ 8100e420 ----

undefined4 FUN_8100e420(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e430 @ 8100e430 ----

undefined4 FUN_8100e430(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e440 @ 8100e440 ----

undefined4 FUN_8100e440(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e450 @ 8100e450 ----

undefined4 FUN_8100e450(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e460 @ 8100e460 ----

undefined4 FUN_8100e460(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e470 @ 8100e470 ----

undefined4 FUN_8100e470(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e480 @ 8100e480 ----

undefined4 FUN_8100e480(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e490 @ 8100e490 ----

undefined4 FUN_8100e490(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4a0 @ 8100e4a0 ----

undefined4 FUN_8100e4a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4b0 @ 8100e4b0 ----

undefined4 FUN_8100e4b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4c0 @ 8100e4c0 ----

undefined4 FUN_8100e4c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4d0 @ 8100e4d0 ----

undefined4 FUN_8100e4d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4e0 @ 8100e4e0 ----

undefined4 FUN_8100e4e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e4f0 @ 8100e4f0 ----

undefined4 FUN_8100e4f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e500 @ 8100e500 ----

undefined4 FUN_8100e500(void)

{
  return 0xffffffff;
}



// ---- FUN_8100e520 @ 8100e520 ----

undefined4 FUN_8100e520(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ee68 @ 8100ee68 ----

undefined4 FUN_8100ee68(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = 0;
  iVar1 = (**(code **)(*param_1 + 0xf8))
                    (param_1,iVar4,*(code **)(*param_1 + 0xf8),*(undefined4 *)(iVar4 + 0x118));
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xf8))(param_1,iVar4);
    uVar3 = func_0x80fb2a1a();
    iVar1 = (**(code **)*puVar2)(puVar2,uVar3);
    if (iVar1 != 0) {
      iVar5 = (**(code **)(*param_1 + 0xf8))(param_1,iVar4);
    }
  }
  uVar3 = 0x80af4101;
  if (iVar5 != 0) {
    uVar3 = func_0x80fb362e(iVar5,param_2);
  }
  return uVar3;
}



// ---- FUN_8100ee70 @ 8100ee70 ----

undefined4 FUN_8100ee70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = (**(code **)(*param_1 + 0xf8))(param_1,param_3);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xf8))(param_1,param_3);
    uVar3 = func_0x80fb2a1a();
    iVar1 = (**(code **)*puVar2)(puVar2,uVar3);
    if (iVar1 != 0) {
      iVar4 = (**(code **)(*param_1 + 0xf8))(param_1,param_3);
    }
  }
  uVar3 = 0x80af4101;
  if (iVar4 != 0) {
    uVar3 = func_0x80fb362e(iVar4,param_2);
  }
  return uVar3;
}



// ---- FUN_8100f548 @ 8100f548 ----

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_8100f548(int param_1,undefined1 param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16])

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  
  *(undefined1 *)(param_1 + 0x1f0) = param_2;
  uVar3 = *(undefined8 *)*param_3;
  uVar4 = *(undefined8 *)(*param_3 + 8);
  auVar5 = FloatVectorCompareEqual(*param_3,0,2);
  uVar6 = vrev(auVar5._0_8_,4);
  if ((auVar5._0_4_ & (uint)uVar6 & auVar5._8_4_) != 0) {
    auVar5 = FloatVectorCompareEqual(*param_4,0,2);
    uVar6 = vrev(auVar5._0_8_,4);
    if ((auVar5._0_4_ & (uint)uVar6 & auVar5._8_4_) != 0) {
      return;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1ec);
  if (iVar1 == 0) {
    iVar1 = func_0x81050210(0x20);
    uVar3 = *(undefined8 *)*param_3;
    uVar4 = *(undefined8 *)(*param_3 + 8);
    *(int *)(param_1 + 0x1ec) = iVar1;
  }
  *(undefined8 *)(iVar1 + 0x10) = uVar3;
  *(undefined8 *)(iVar1 + 0x18) = uVar4;
  uVar3 = *(undefined8 *)(*param_4 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x1ec);
  *puVar2 = *(undefined8 *)*param_4;
  puVar2[1] = uVar3;
  return;
}



// ---- FUN_8100f750 @ 8100f750 ----

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_8100f750(int param_1,undefined1 param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16])

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  
  *(undefined1 *)(param_1 + 0x1f0) = param_2;
  uVar3 = *(undefined8 *)*param_3;
  uVar4 = *(undefined8 *)(*param_3 + 8);
  auVar5 = FloatVectorCompareEqual(*param_3,0,2);
  uVar6 = vrev(auVar5._0_8_,4);
  if ((auVar5._0_4_ & (uint)uVar6 & auVar5._8_4_) != 0) {
    auVar5 = FloatVectorCompareEqual(*param_4,0,2);
    uVar6 = vrev(auVar5._0_8_,4);
    if ((auVar5._0_4_ & (uint)uVar6 & auVar5._8_4_) != 0) {
      return;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1ec);
  if (iVar1 == 0) {
    iVar1 = func_0x81050418(0x20);
    uVar3 = *(undefined8 *)*param_3;
    uVar4 = *(undefined8 *)(*param_3 + 8);
    *(int *)(param_1 + 0x1ec) = iVar1;
  }
  *(undefined8 *)(iVar1 + 0x10) = uVar3;
  *(undefined8 *)(iVar1 + 0x18) = uVar4;
  uVar3 = *(undefined8 *)(*param_4 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x1ec);
  *puVar2 = *(undefined8 *)*param_4;
  puVar2[1] = uVar3;
  return;
}


