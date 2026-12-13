// Decompiled by Ghidra headless from: boot-bc823ae67890f367.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

uint FUN_81000000(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  
  puVar1 = DAT_8100007c;
  iVar3 = *(int *)*DAT_8100007c;
  if (iVar3 == 0) {
    pcVar4 = (code *)((int *)*DAT_8100007c)[2];
  }
  else {
    pcVar4 = *(code **)(iVar3 + 4);
  }
  iVar3 = (*pcVar4)(0,0,0,1);
  if (iVar3 < 0) {
    return 0;
  }
  iVar3 = *(int *)*puVar1;
  if (iVar3 == 0) {
    pcVar4 = (code *)((int *)*puVar1)[2];
  }
  else {
    pcVar4 = *(code **)(iVar3 + 4);
  }
  uVar2 = (*pcVar4)(0,1);
  return ~uVar2 >> 0x1f;
}



// ---- FUN_81000080 @ 81000080 ----

void FUN_81000080(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = DAT_810000b4;
  local_14 = 0;
  local_10 = 0;
  local_c = param_2;
  (**(code **)(DAT_810000b8 + 4))(param_1,&local_18);
  return;
}



// ---- FUN_810000bc @ 810000bc ----

void FUN_810000bc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xf8))(param_1,0);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x810000ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  return;
}



// ---- FUN_810000f0 @ 810000f0 ----

int FUN_810000f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_810036d0(param_1,param_2,0x80,0x8000,0,0,0);
  iVar2 = iVar1;
  if ((-1 < iVar1) && (iVar2 = FUN_810036e0(iVar1,0,0), iVar2 < 0)) {
    FUN_81003610(iVar1);
  }
  return iVar2;
}



// ---- FUN_8100014c @ 8100014c ----

undefined8 FUN_8100014c(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  iVar1 = FUN_810035b0(&local_18);
  if (-1 < iVar1) {
    if (param_2 <= local_18._4_4_ && (uint)((uint)local_18 <= param_1) <= param_2 - local_18._4_4_)
    {
      iVar1 = (uint)local_18 - param_1;
      iVar2 = local_18._4_4_ - (param_2 + ((uint)local_18 < param_1));
      goto LAB_81000188;
    }
  }
  iVar1 = 0;
  iVar2 = 0;
LAB_81000188:
  return CONCAT44(iVar2,iVar1);
}



// ---- FUN_8100019c @ 8100019c ----

int FUN_8100019c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_810036a0(param_1,param_4 | 0x202,0x1b6);
  if (-1 < iVar1) {
    iVar2 = FUN_810035f0(iVar1,param_2,param_3);
    iVar1 = FUN_810035d0(iVar1);
    bVar3 = iVar1 == 0;
    if (-1 < iVar1) {
      bVar3 = param_3 == iVar2;
    }
    iVar1 = bVar3 - 1;
  }
  return iVar1;
}



// ---- FUN_810001f8 @ 810001f8 ----

void FUN_810001f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 local_118;
  undefined1 auStack_110 [236];
  
  local_118 = 0;
  FUN_81003640();
  FUN_810035b0(&local_118);
  iVar1 = FUN_81003670(auStack_110,0xe8,DAT_810002c0,DAT_810002bc,DAT_810002b8,DAT_810002bc,param_2,
                       param_3,param_4);
  if (iVar1 - 1U < 0xe7) {
    FUN_8100019c(param_1,auStack_110,iVar1,0x400);
  }
  return;
}



// ---- FUN_810002c4 @ 810002c4 ----

undefined8 FUN_810002c4(void)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = DAT_810002f0;
  DataMemoryBarrier(0xb);
  do {
    uVar2 = *DAT_810002f0;
    bVar1 = (bool)hasExclusiveAccess(DAT_810002f0);
  } while (!bVar1);
  *(undefined4 *)DAT_810002f0 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  DataMemoryBarrier(0xb);
  return uVar2;
}



// ---- FUN_810002f4 @ 810002f4 ----

int FUN_810002f4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStackY_98 [128];
  
  iVar1 = FUN_810036a0(param_1,1,0,param_4,param_1,param_2);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_810035e0(iVar1,param_2,param_3);
    if (param_3 == iVar2) {
      iVar2 = FUN_810035e0(iVar1,auStackY_98 + 0x87,1);
      uVar3 = (uint)(iVar2 == 0);
    }
    else {
      uVar3 = 0;
    }
    iVar2 = uVar3 - 1;
    FUN_810035d0(iVar1);
  }
  return iVar2;
}



// ---- FUN_8100035c @ 8100035c ----

undefined4 FUN_8100035c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [8];
  int local_80;
  
  thunk_FUN_81003660(auStack_88,0,0x80);
  iVar1 = FUN_81003520(auStack_88,0x80,DAT_810003a4);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (local_80 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ---- FUN_810003a8 @ 810003a8 ----

void FUN_810003a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_1b8 [8];
  uint local_1b0;
  int local_1ac;
  undefined1 auStack_160 [320];
  
  uVar5 = FUN_81003640();
  uVar6 = FUN_8100014c();
  uVar1 = FUN_81003670(auStack_160,0x140,DAT_810004c8,param_5,uVar6,uVar5,param_3,param_4,param_5,
                       param_6,param_7,param_8,param_9,param_10,param_11);
  if (uVar1 - 1 < 0x13f) {
    thunk_FUN_81003660(auStack_1b8,0,0x58);
    uVar5 = FUN_81003690(param_1,auStack_1b8);
    if (-1 < (int)uVar5) {
      uVar4 = uVar1 + local_1b0;
      iVar3 = local_1ac + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,local_1b0);
      iVar2 = -(iVar3 + (uint)(0xc000 < uVar4));
      if (iVar2 < 0 != (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0xc000 < uVar4)))) {
        FUN_810036b0(param_2,(int)((ulonglong)uVar5 >> 0x20),iVar2,0xc000 - uVar4);
        iVar2 = FUN_810036c0(param_1,param_2);
        if (iVar2 < 0) {
          return;
        }
      }
    }
    iVar2 = FUN_810036a0(param_1,0x302,0x1b6);
    if (-1 < iVar2) {
      FUN_810035f0(iVar2,auStack_160,uVar1);
      FUN_810035d0(iVar2);
    }
  }
  return;
}



// ---- FUN_810004d0 @ 810004d0 ----

void FUN_810004d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_810001f8(DAT_81000548,param_1,param_2,param_3);
  uVar1 = FUN_81003630();
  FUN_810003a8(DAT_81000558,DAT_81000550,DAT_81000540,DAT_81000544,param_1,DAT_81000554,uVar1,
               param_2,param_3,0,DAT_8100054c);
  return;
}



// ---- FUN_8100055c @ 8100055c ----

void FUN_8100055c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_810001f8(DAT_81000594,param_1,param_2,param_3);
  FUN_810004d0(param_1,param_2,param_3);
  return;
}



// ---- FUN_81000598 @ 81000598 ----

bool FUN_81000598(void)

{
  bool bVar1;
  int iVar2;
  undefined8 local_68;
  undefined1 auStack_60 [92];
  
  local_68 = 0;
  thunk_FUN_81003660(auStack_60,0,0x58);
  iVar2 = FUN_810002f4(DAT_81000614,&local_68,8);
  if (iVar2 == 0) {
    bVar1 = false;
    if (local_68._4_4_ == DAT_8100061c && (int)local_68 == DAT_81000618) {
      iVar2 = FUN_81003690(DAT_81000620,auStack_60);
      bVar1 = iVar2 == DAT_81000624;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ---- FUN_81000628 @ 81000628 ----

int * FUN_81000628(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_38 [36];
  
  iVar1 = FUN_81003540(0xfffffffc);
  if (0 < iVar1) {
    iVar2 = FUN_81003550();
    thunk_FUN_81003660(local_38,0,0x20);
    if (((((0 < iVar2) && (iVar3 = FUN_81003630(), iVar3 != iVar2)) &&
         (iVar3 = FUN_81003570(iVar2,local_38), -1 < iVar3)) && (local_38[0] != '\0')) &&
       ((((param_2 != 0 || (iVar3 = FUN_81003680(local_38,DAT_81000738), iVar3 != 0)) &&
         ((iVar3 = FUN_81003680(local_38,DAT_81000728), iVar3 != 0 &&
          ((iVar3 = FUN_81003680(local_38,DAT_8100072c), iVar3 != 0 &&
           (iVar3 = FUN_81003680(local_38,DAT_81000730), iVar3 != 0)))))) &&
        (iVar3 = FUN_81003680(local_38,DAT_81000734), iVar3 != 0)))) {
      *param_1 = iVar1;
      param_1[1] = iVar2;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



// ---- FUN_8100073c @ 8100073c ----

undefined4 FUN_8100073c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = FUN_81003510(DAT_81000770,param_1,param_2,&local_c,param_1);
  if (iVar1 < 0) {
    local_c = 0;
  }
  return local_c;
}



// ---- FUN_81000774 @ 81000774 ----

longlong FUN_81000774(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  
  DataMemoryBarrier(0xb);
  uVar2 = *DAT_810007b0;
  uVar3 = DAT_810007b0[1];
  DataMemoryBarrier(0xb);
  if (uVar2 == 0 && uVar3 == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  uVar5 = FUN_81003640();
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  bVar4 = uVar2 <= (uint)uVar5;
  return CONCAT44(uVar1 - (uVar3 + !bVar4),(uint)(uVar1 <= uVar3 && (uint)bVar4 <= uVar1 - uVar3));
}



// ---- FUN_810007b4 @ 810007b4 ----

ulonglong FUN_810007b4(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_81003640();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (DAT_81000804[1] < uVar1 || uVar1 - DAT_81000804[1] < (uint)(*DAT_81000804 <= (uint)uVar2)) {
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    return (ulonglong)
           (uVar1 <= DAT_81000808[1] &&
           (uint)(*DAT_81000808 <= (uint)uVar2) <= uVar1 - DAT_81000808[1]);
  }
  return CONCAT44(uVar1,1);
}



// ---- FUN_8100080c @ 8100080c ----

void FUN_8100080c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_4 == 0) && (iVar1 = FUN_810007b4(), iVar1 != 0)) {
    param_1 = DAT_8100086c;
  }
  iVar1 = *(int *)*DAT_81000870;
  if (iVar1 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)((int *)*DAT_81000870)[2];
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x81000868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4);
  return;
}



// ---- FUN_81000874 @ 81000874 ----

uint FUN_81000874(uint param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  
  uVar4 = param_1;
  if ((param_2 | param_4 | param_1) < 2) {
    uVar7 = FUN_810007b4();
  }
  else {
    uVar7 = 0;
  }
  piVar2 = DAT_81000954;
  iVar6 = *(int *)*DAT_81000954;
  if (iVar6 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)((int *)*DAT_81000954)[2];
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 4);
  }
  iVar6 = param_3;
  if (uVar7 != 0) {
    iVar6 = 0;
  }
  uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,iVar6,param_4,uVar4);
  if ((uVar7 & uVar4 >> 0x1f) != 0) {
    FUN_810002c4();
    puVar3 = DAT_81000958;
    DataMemoryBarrier(0xb);
    do {
      uVar5 = *DAT_81000958;
      bVar1 = (bool)hasExclusiveAccess(DAT_81000958);
    } while (!bVar1);
    *DAT_81000958 = 0;
    puVar3[1] = 0;
    DataMemoryBarrier(0xb);
    if (param_3 != 0) {
      iVar6 = *(int *)*piVar2;
      if (iVar6 == 0) {
        UNRECOVERED_JUMPTABLE = (code *)((int *)*piVar2)[2];
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 4);
      }
                    /* WARNING: Could not recover jumptable at 0x81000944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4);
      return uVar4;
    }
  }
  return uVar4;
}



// ---- FUN_8100095c @ 8100095c ----

void FUN_8100095c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [4];
  int local_78;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  
  piVar1 = DAT_81000a70;
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (*DAT_81000a70 == 0) {
    thunk_FUN_81003660(auStack_7c,0,0x34);
    uVar2 = DAT_81000a74;
    local_80 = 0x38;
    thunk_FUN_81003660(auStack_44,0,0x34);
    local_48 = 0x38;
    iVar3 = FUN_81003500(uVar2,&local_80);
    if ((((-1 < iVar3) && (local_78 == DAT_81000a78)) &&
        (iVar3 = FUN_81003500(DAT_81000a7c,&local_48), -1 < iVar3)) && (local_40 == DAT_81000a80)) {
      DataMemoryBarrier(0xb);
      do {
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_81000a14;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      bVar5 = true;
LAB_81000a14:
      DataMemoryBarrier(0xb);
      if (bVar5) {
        uStack_94 = 0x14;
        uStack_90 = uVar2;
        local_8c = 0x4faacd11;
        local_88 = DAT_81000a88;
        local_84 = DAT_81000a8c;
        uVar4 = FUN_810034e0(DAT_81000a84,&uStack_94);
        DataMemoryBarrier(0xb);
        *DAT_81000a90 = ~uVar4 >> 0x1f;
        DataMemoryBarrier(0xb);
      }
    }
  }
  return;
}



// ---- FUN_81000a94 @ 81000a94 ----

void FUN_81000a94(void)

{
  undefined4 *puVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  FUN_8100095c();
  DataMemoryBarrier(0xb);
  DataMemoryBarrier(0xb);
  if (*DAT_81000af8 == 0) {
    return;
  }
  lVar5 = FUN_81003640();
  DataMemoryBarrier(0xb);
  do {
    lVar3 = *DAT_81000b00;
    puVar1 = (undefined4 *)((int)DAT_81000b00 + 4);
    bVar2 = (bool)hasExclusiveAccess(DAT_81000b00);
  } while (!bVar2);
  *DAT_81000b00 = lVar5 + (ulonglong)DAT_81000afc;
  DataMemoryBarrier(0xb);
  iVar4 = FUN_81000000((int)lVar3,*puVar1);
  if (iVar4 == 0) {
    FUN_810002c4();
  }
  FUN_81000774();
  return;
}



// ---- FUN_81000b04 @ 81000b04 ----

int FUN_81000b04(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_c8;
  uint local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [132];
  
  uVar4 = FUN_81003640();
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  iVar2 = FUN_810035b0(&local_c8);
  if ((-1 < iVar2) && (uVar3 <= local_c4 && (uint)(local_c8 <= uVar1) <= uVar3 - local_c4)) {
    local_c0 = param_2;
    local_bc = FUN_81003630();
    local_b8 = local_c8 - uVar1;
    local_b4 = local_c4 - (uVar3 + (local_c8 < uVar1));
    local_a8 = 0;
    local_a4 = 0;
    local_b0 = uVar4;
    FUN_81003670(auStack_a0,0x80,DAT_81000bf0,param_1);
    iVar2 = FUN_8100019c(auStack_a0,&local_c0,0x20,0x400);
    if (iVar2 == 0) {
      FUN_810036b0(param_1);
      iVar2 = FUN_810036c0(auStack_a0,param_1);
      if (iVar2 == 0 && param_2 == DAT_81000bf4) {
        *DAT_81000bf8 = uVar4;
        return iVar2;
      }
      return iVar2;
    }
  }
  return -1;
}



// ---- FUN_81000bfc @ 81000bfc ----

uint FUN_81000bfc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  thunk_FUN_81003660(&local_28,0,0x18);
  iVar1 = FUN_810002f4(DAT_81000ca8,&local_28,0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((((local_28 == DAT_81000cac) && (local_24 == 1)) && (local_20 == 0x18)) &&
       ((local_1c < 8 && (local_18 == 0)))) {
      iVar1 = 0;
      uVar3 = DAT_81000cb0;
      pbVar4 = (byte *)&local_28;
      do {
        iVar1 = iVar1 + 1;
        uVar3 = DAT_81000cb4 * (uVar3 ^ *pbVar4);
        pbVar4 = pbVar4 + 1;
      } while (iVar1 != 0x14);
      if (local_14 == uVar3) {
        uVar2 = (local_1c & 3) >> 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ---- FUN_81000cb8 @ 81000cb8 ----

void FUN_81000cb8(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [68];
  
  piVar2 = DAT_81000fb8;
  if ((((param_2 == 0x10000008) && (*DAT_81000fb8 != 0)) &&
      (iVar8 = *(int *)(DAT_81000fbc + param_1 * 8 + 4), iVar8 != 0)) &&
     (param_5 == iVar8 && *(int *)(DAT_81000fbc + param_1 * 8) == param_3)) {
    uVar10 = FUN_81000bfc();
    if ((int)uVar10 == 0) {
      local_8c = DAT_81000fc0;
    }
    else {
      iVar8 = FUN_8100035c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      piVar3 = DAT_81000fc8;
      if (iVar8 == 0) {
        local_8c = DAT_81000fc4;
      }
      else {
        FUN_81000628(&local_90,0);
        piVar4 = DAT_81000fd0;
        iVar8 = *piVar3;
        bVar9 = local_8c != piVar3[1];
        if (bVar9 || (iVar8 < 1 || local_90 != iVar8)) {
          local_8c = DAT_81000fcc;
        }
        if (!bVar9 && (iVar8 >= 1 && local_90 == iVar8)) {
          iVar8 = *piVar2;
          DataMemoryBarrier(0xb);
          do {
            iVar6 = *DAT_81000fd0;
            bVar9 = (bool)hasExclusiveAccess(DAT_81000fd0);
          } while (!bVar9);
          *DAT_81000fd0 = 1;
          DataMemoryBarrier(0xb);
          if (iVar6 == 0) {
            if (param_1 - 2U < 2) {
              if (param_1 == 3) {
                puVar7 = DAT_81000fdc;
              }
              else {
                puVar7 = DAT_81000fe0;
              }
              if ((code *)*puVar7 != (code *)0x0) {
                (*(code *)*puVar7)(0x10000008,param_3,param_4,iVar8);
              }
            }
            else {
              local_98 = *piVar3;
              local_94 = piVar3[1];
              *piVar3 = 0;
              piVar3[1] = 0;
              if (param_1 == 1) {
                thunk_FUN_81003660(auStack_88,0);
                iVar6 = local_94;
                if (((0 < local_98) && (0 < local_94)) &&
                   ((iVar5 = FUN_81003550(), iVar5 == iVar6 &&
                    (iVar6 = FUN_81003570(local_94,auStack_88), -1 < iVar6)))) {
                  FUN_81003670(auStack_68,0x40,DAT_81000fe4,auStack_88);
                  (*(code *)*DAT_81000fe8)(0x10000008,param_3,param_4,iVar8);
                  FUN_810035a0(0,auStack_68);
                }
              }
              else {
                iVar6 = FUN_810036d0(DAT_81000ff0,DAT_81000fec,0x80,0x8000,0,0,0);
                if (iVar6 < 0) {
                  *piVar3 = local_98;
                  piVar3[1] = local_94;
                  FUN_810001f8(DAT_81000fd8,DAT_81001004,iVar6,0);
                }
                else {
                  DataMemoryBarrier(0xb);
                  DataMemoryBarrier(0xb);
                  if (*DAT_81000ff4 != 0) {
                    lVar11 = FUN_81003640();
                    DataMemoryBarrier(0xb);
                    do {
                      lVar1 = *DAT_81000ffc;
                      puVar7 = (undefined4 *)((int)DAT_81000ffc + 4);
                      bVar9 = (bool)hasExclusiveAccess(DAT_81000ffc);
                    } while (!bVar9);
                    *DAT_81000ffc = lVar11 + (ulonglong)DAT_81000ff8;
                    DataMemoryBarrier(0xb);
                    iVar5 = FUN_81000000((int)lVar1,*puVar7);
                    if (iVar5 == 0) {
                      FUN_810002c4();
                    }
                  }
                  (*(code *)*DAT_81000fe8)(0x10000008,param_3,param_4,iVar8);
                  iVar8 = FUN_810036e0(iVar6,8,&local_98);
                  if (-1 < iVar8) {
                    return;
                  }
                  FUN_810002c4();
                  FUN_810001f8(DAT_81000fd8,DAT_81001000,iVar8,0);
                  FUN_81003610(iVar6);
                }
              }
            }
            DataMemoryBarrier(0xb);
            *piVar4 = 0;
            DataMemoryBarrier(0xb);
          }
          return;
        }
      }
    }
  }
  else {
    local_8c = DAT_81000fd4;
  }
  FUN_810001f8(DAT_81000fd8,local_8c,0);
  return;
}



// ---- FUN_81001098 @ 81001098 ----

undefined4 FUN_81001098(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *extraout_r2;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int extraout_r3;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  undefined4 uStack_240;
  undefined2 local_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 local_22c [6];
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  int local_1f8;
  undefined4 local_1c8 [87];
  int local_6c;
  uint local_68;
  
  thunk_FUN_81003660(&local_1fc,0,0x34);
  local_200 = 0x38;
  thunk_FUN_81003660(local_1c8,0,0x1b8);
  local_1c8[0] = 0x1b8;
  iVar1 = FUN_81003500(DAT_81001298,&local_200);
  if (((-1 < iVar1) && (local_1f8 == DAT_8100129c)) &&
     (iVar1 = FUN_81003700(local_1fc,local_1c8), -1 < iVar1)) {
    local_24c = *DAT_810012a0;
    uStack_248 = DAT_810012a0[1];
    local_244 = *DAT_810012a4;
    uStack_240 = DAT_810012a4[1];
    local_23c = *(undefined2 *)(DAT_810012a4 + 2);
    puVar5 = local_22c;
    puVar7 = DAT_810012a8;
    do {
      puVar8 = puVar7 + 2;
      uVar4 = puVar7[1];
      *puVar5 = *puVar7;
      puVar5[1] = uVar4;
      puVar5 = puVar5 + 2;
      puVar7 = puVar8;
    } while (puVar8 != DAT_810012a8 + 4);
    local_238 = DAT_810012a8[4];
    uStack_234 = DAT_810012a8[5];
    local_230 = DAT_810012a8[6];
    if (((local_6c != 0) && (DAT_810012ac < local_68)) &&
       ((iVar1 = FUN_81003650(local_6c + 0x14c460,&local_24c,8), iVar1 == 0 &&
        (iVar1 = FUN_81003650(local_6c + DAT_810012b0,&local_244,10), iVar1 == 0)))) {
      *DAT_810012b8 = local_6c + DAT_810012b4;
      *DAT_810012c0 = local_6c + DAT_810012bc;
      if (DAT_810012c4 < local_68) {
        iVar2 = FUN_81003650(local_6c + DAT_810012c8,local_22c,0x10);
        piVar6 = extraout_r2;
        iVar1 = extraout_r3;
        if (iVar2 == 0) {
          piVar6 = DAT_810012d4;
          iVar1 = DAT_810012d0;
        }
        iVar3 = local_6c + DAT_810012cc;
        if (iVar2 == 0) {
          *piVar6 = local_6c + iVar1;
        }
        iVar1 = FUN_81003650(iVar3,&local_238,0xc);
        if (iVar1 == 0) {
          *DAT_810012dc = local_6c + DAT_810012d8;
        }
      }
      local_22c[4] = 0x1c;
      local_214 = 0;
      uStack_210 = DAT_810012e0;
      local_22c[5] = local_1fc;
      local_20c = 1;
      local_208 = DAT_810012e8;
      uVar4 = FUN_810034f0(DAT_810012e4,local_22c + 4);
      return uVar4;
    }
  }
  return 0xffffffff;
}



// ---- FUN_810012ec @ 810012ec ----

void FUN_810012ec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  int local_2c [2];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  while( true ) {
    local_24 = -1;
    iVar1 = FUN_81003560(&local_24,DAT_81001450);
    if (((-1 < iVar1) && (iVar1 = FUN_81003630(), iVar1 == local_24)) &&
       (FUN_81000628(local_2c,1), local_2c[0] != 0)) break;
    FUN_81003600(DAT_81001454);
  }
  iVar1 = FUN_810036d0(DAT_8100145c,DAT_81001458,0xa0,0x4000,0,0,0);
  if ((-1 < iVar1) && (iVar2 = FUN_810036e0(iVar1,0,0), iVar2 < 0)) {
    FUN_81003610(iVar1);
  }
  while (iVar1 = FUN_81000bfc(), iVar1 == 0) {
    FUN_81003600(DAT_81001488);
  }
  uVar6 = FUN_81001098();
  uVar3 = (uint)uVar6;
  if ((int)uVar3 < 0) {
    uVar4 = DAT_81001460;
  }
  else {
    FUN_8100095c(uVar3,(int)((ulonglong)uVar6 >> 0x20));
    DataMemoryBarrier(0xb);
    DataMemoryBarrier(0xb);
    if (*DAT_81001464 != 0) {
      DataMemoryBarrier(0xb);
      do {
        bVar5 = *DAT_81001468 == 0;
        if (!bVar5) goto LAB_810013e8;
        bVar5 = (bool)hasExclusiveAccess(DAT_81001468);
      } while (!bVar5);
      *DAT_81001468 = 1;
      bVar5 = true;
LAB_810013e8:
      DataMemoryBarrier(0xb);
      if (bVar5) {
        local_24 = 0x14;
        local_20 = DAT_81001470;
        local_1c = DAT_8100146c;
        uStack_18 = DAT_81001474;
        local_14 = DAT_81001478;
        FUN_810034e0(DAT_8100147c,&local_24);
      }
    }
    uVar4 = DAT_81001480;
  }
  FUN_810001f8(DAT_81001484,uVar4,uVar3 & (int)uVar3 >> 0x1f,0);
  FUN_81003620(0);
  return;
}



// ---- FUN_8100148c @ 8100148c ----

void FUN_8100148c(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint local_1a0;
  uint local_19c;
  int local_198;
  int local_184;
  int local_17c;
  int local_178;
  uint local_174;
  undefined8 local_170;
  undefined1 auStack_168 [8];
  uint local_160;
  undefined1 auStack_148 [32];
  uint local_128 [20];
  undefined1 auStack_d8 [88];
  undefined1 auStack_80 [92];
  
  uVar1 = FUN_81000598();
  if (uVar1 == 0) {
    uVar2 = 0;
    uVar6 = DAT_81001cb0;
  }
  else {
    local_170 = FUN_81003640();
    local_170 = local_170 + (ulonglong)DAT_81001cb4;
    thunk_FUN_81003660(auStack_d8,0,0x58);
    uVar2 = FUN_81003690(DAT_81001cb8,auStack_d8);
    if (uVar2 == DAT_81001cbc) {
      uVar16 = 0;
      uVar17 = 0;
      iVar15 = 0;
      uVar2 = 0;
      uVar12 = 0;
      FUN_810004d0(DAT_81001cc4,0);
      lVar23 = 0;
      local_1a0 = 0;
      local_184 = 0;
      uVar5 = 0;
LAB_81001540:
      local_19c = (uint)((ulonglong)lVar23 >> 0x20);
      uVar14 = (uint)lVar23;
      uVar19 = FUN_81003640();
      uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
      uVar4 = (uint)uVar19;
      uVar19 = CONCAT44(uVar8 - (local_170._4_4_ + ((uint)local_170 > uVar4)),uVar4);
      uVar11 = uVar2;
      uVar13 = uVar12;
      iVar9 = iVar15;
      if (local_170._4_4_ < uVar8 || uVar8 - local_170._4_4_ < (uint)((uint)local_170 <= uVar4))
      goto LAB_81001598;
      thunk_FUN_81003660(auStack_168,0,0x20);
      iVar3 = FUN_810035c0(0,auStack_168,1);
      if ((0 < iVar3) && ((local_160 & 0x2000) != 0)) {
        iVar9 = 0;
        uVar6 = DAT_81001cc8;
LAB_81001594:
        uVar19 = FUN_810004d0(uVar6,iVar9,uVar13);
        uVar13 = uVar12;
        iVar9 = iVar15;
        goto LAB_81001598;
      }
      local_17c = -1;
      local_178 = -1;
      uVar4 = FUN_81003560(&local_17c,DAT_81001cd0);
      if ((-1 < (int)uVar4) && (0 < local_17c)) {
        iVar9 = 0;
        uVar6 = DAT_81001cd4;
        goto LAB_81001594;
      }
      thunk_FUN_81003660(auStack_80,0,0x58);
      uVar11 = uVar5;
      uVar22 = CONCAT44(extraout_r1,uVar16);
      if (uVar4 == DAT_81001cd8 && 0 < iVar3) {
        uVar19 = FUN_81003560(&local_178,DAT_81001cdc);
        uVar22 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar16);
        if (-1 < (int)uVar19) {
          uVar19 = FUN_81003630();
          uVar22 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar16);
          if ((int)uVar19 == local_178) {
            local_174 = 0xffffffff;
            uVar5 = FUN_81003560(&local_174,DAT_81001ce0);
            thunk_FUN_81003660(local_128,0,0x50);
            uVar19 = FUN_81003580(local_128,0x14);
            uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar4 = (uint)uVar19;
            uVar22 = CONCAT44(uVar6,local_184);
            if (uVar4 < 0x15) {
              iVar3 = 0;
              local_198 = 0;
              do {
                if (0 < (int)local_128[iVar3]) {
                  local_198 = local_198 + 1;
                  uVar7 = FUN_81003550();
                  thunk_FUN_81003660(auStack_148,0,0x20);
                  bVar18 = -1 < (int)uVar5;
                  uVar8 = uVar5;
                  if (bVar18) {
                    uVar8 = uVar7;
                  }
                  uVar10 = uVar7;
                  if (uVar8 != 0 && (bVar18 && -1 < (int)uVar7)) {
                    uVar10 = 1;
                  }
                  if (uVar8 == 0 || (!bVar18 || -1 >= (int)uVar7)) {
                    uVar10 = 0;
                  }
                  uVar6 = extraout_r1_00;
                  if ((uVar10 != 0) && (uVar7 == local_174)) {
                    uVar19 = FUN_81003570(uVar7,auStack_148);
                    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    if (-1 < (int)uVar19) {
                      uVar19 = FUN_81003680(auStack_148,DAT_81001ce0);
                      uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                      if ((int)uVar19 == 0) {
                        if (uVar11 == 0) {
                          FUN_810004d0(DAT_81001cec,uVar7,0);
                          uVar6 = extraout_r1_01;
                        }
                        uVar11 = uVar1;
                      }
                    }
                  }
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 != 0x14);
              if (uVar11 == 0) {
                uVar22 = CONCAT44(uVar6,local_184);
                if (local_184 == 0) {
                  lVar21 = FUN_81003640();
                  uVar8 = (uint)((ulonglong)lVar21 >> 0x20);
                  uVar13 = (uint)lVar21;
                  uVar16 = DAT_81001cd8;
                  if (uVar5 == DAT_81001cd8 && (uVar4 == 0 && local_198 == 0)) {
                    uVar19 = FUN_81003540(0xfffffffc);
                    uVar16 = (uint)((ulonglong)uVar19 >> 0x20);
                    if ((int)uVar19 == -1) {
                      if (lVar23 == 0) {
                        lVar23 = lVar21;
                        uVar22 = (ulonglong)uVar16 << 0x20;
                      }
                      else {
                        uVar22 = (ulonglong)uVar16 << 0x20;
                        if ((local_19c < uVar8 || uVar8 - local_19c < (uint)(uVar14 <= uVar13)) &&
                           (local_19c = local_19c + (uVar13 < uVar14),
                           uVar22 = (ulonglong)uVar16 << 0x20,
                           uVar8 != local_19c ||
                           uVar8 - local_19c < (uint)(DAT_81001cf8 <= uVar13 - uVar14))) {
                          uVar20 = FUN_81000598();
                          uVar22 = uVar20 & 0xffffffff00000000;
                          if ((int)uVar20 != 0) {
                            uVar22 = FUN_81000a94();
                          }
                        }
                      }
                      goto LAB_810016b4;
                    }
                  }
                  uVar22 = (ulonglong)uVar16 << 0x20;
                  lVar23 = 0;
                }
              }
              else {
                uVar22 = CONCAT44(DAT_81001cd8,local_184);
                if ((uVar4 == 0 && local_198 == 0) && uVar5 == DAT_81001cd8) {
                  uVar20 = FUN_81003640();
                  uVar4 = (uint)(uVar20 >> 0x20);
                  uVar22 = CONCAT44(uVar4,uVar16);
                  uVar5 = (uint)uVar20;
                  if (uVar16 == 0 && local_1a0 == 0) {
                    local_1a0 = uVar4;
                    uVar22 = uVar20;
                  }
                  else {
                    if (!(local_1a0 < uVar4 || uVar4 - local_1a0 < (uint)(uVar16 <= uVar5)))
                    goto LAB_810016bc;
                    uVar4 = uVar4 - (local_1a0 + (uVar5 < uVar16));
                    bVar18 = 49999 < uVar5 - uVar16;
                    uVar22 = CONCAT44(uVar4 - !bVar18,uVar16);
                    if (!(uVar4 == 0 && bVar18 <= uVar4)) {
                      if (uVar17 == 0) {
                        FUN_810004d0(DAT_81001cf0,0,0);
                      }
                      uVar19 = FUN_81003690(DAT_81001cf4,auStack_80);
                      uVar22 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar16);
                      uVar17 = uVar11;
                      if (-1 < (int)uVar19) {
                        if (uVar2 == 0) {
                          iVar3 = FUN_8100019c(DAT_81001cb8,&local_170,8,0x800);
                          if (iVar3 != 0) {
                            iVar9 = 0;
                            uVar13 = 0;
                            uVar6 = DAT_81001cc0;
                            uVar11 = uVar2;
                            goto LAB_81001594;
                          }
                          FUN_8100055c(DAT_81001cfc,0,0);
                        }
                        uVar19 = FUN_810035c0(0,auStack_168,1);
                        uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                        if ((int)uVar19 < 1) goto LAB_81001c40;
                        if ((local_160 & 0x2000) == 0) {
                          uVar2 = FUN_81000598();
                          if (uVar2 != 0) {
                            uVar19 = FUN_81003540(0xfffffffc);
                            uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                            if (-2 < (int)uVar19) {
                              if (0 < (int)uVar19) {
                                iVar3 = FUN_81003550();
                                thunk_FUN_81003660(local_128,0,0x20);
                                uVar6 = extraout_r1_02;
                                if (0 < iVar3) {
                                  uVar19 = FUN_81003570(iVar3,local_128);
                                  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                                  if (-1 < (int)uVar19) {
                                    iVar15 = FUN_81003680(local_128,DAT_81001ce0);
                                    if (iVar15 != 0) {
                                      iVar15 = FUN_81003680(local_128,DAT_81001cdc);
                                      if (iVar15 != 0) {
                                        uVar5 = 0;
                                        uVar6 = DAT_81001d00;
                                        goto LAB_81001948;
                                      }
                                    }
                                    goto LAB_810019f4;
                                  }
                                }
LAB_81001c40:
                                uVar22 = CONCAT44(uVar6,uVar16);
                                uVar2 = uVar11;
                                goto LAB_810016bc;
                              }
LAB_810019f4:
                              uVar17 = DAT_81001cbc;
                              uVar5 = FUN_810036b0(DAT_81001d04);
                              uVar6 = DAT_81001d08;
                              if (((uint)(uVar5 != uVar17) & uVar5 >> 0x1f) != 0) goto LAB_81001948;
                              uVar13 = uVar12 + 1;
                              FUN_810036b0(DAT_81001d0c,uVar5);
                              FUN_810036b0(DAT_81001d10);
                              FUN_8100055c(DAT_81001d14,0,uVar13);
                              FUN_81000a94();
                              iVar9 = FUN_81003590(0x20000,DAT_81001cd0,0);
                              FUN_8100055c(DAT_81001d18,iVar9,uVar13);
                              if (-1 < iVar9) {
                                lVar23 = FUN_81003640();
                                uVar22 = (ulonglong)DAT_81001d1c;
                                uVar12 = (uint)(lVar23 + uVar22 >> 0x20);
                                uVar1 = 0;
                                goto LAB_81001a80;
                              }
                              uVar6 = extraout_r1_03;
                              if (0x3f < uVar13 || iVar9 != DAT_81001d2c && iVar9 != DAT_81001d28) {
                                uVar6 = DAT_81001d30;
                                uVar11 = uVar2;
                                uVar12 = uVar13;
                                iVar15 = iVar9;
                                goto LAB_81001594;
                              }
                            }
                            uVar22 = CONCAT44(uVar6,uVar16);
                            uVar12 = uVar13;
                            iVar15 = iVar9;
                            uVar11 = uVar2;
                            uVar17 = uVar2;
                            goto LAB_810016bc;
                          }
                          uVar5 = 0;
                          uVar6 = DAT_81001cb0;
                        }
                        else {
                          uVar5 = 0;
                          uVar6 = DAT_81001cc8;
                        }
LAB_81001948:
                        uVar19 = FUN_810004d0(uVar6,uVar5);
                        goto LAB_81001598;
                      }
                    }
                  }
                  goto LAB_810016bc;
                }
              }
            }
LAB_810016b4:
            local_184 = (int)uVar22;
            local_1a0 = 0;
            uVar22 = uVar22 & 0xffffffff00000000;
          }
        }
      }
LAB_810016bc:
      uVar16 = (uint)uVar22;
      if (uVar12 < 9) {
        uVar6 = 50000;
        if (uVar12 != 0) {
          uVar6 = DAT_81001ce8;
        }
      }
      else {
        uVar6 = DAT_81001ce4;
      }
      FUN_81003600(uVar6,(int)(uVar22 >> 0x20));
      uVar5 = uVar11;
      goto LAB_81001540;
    }
    uVar6 = DAT_81001cc0;
  }
  FUN_810004d0(uVar6,uVar2,0);
  goto LAB_810014b4;
LAB_81001a80:
  uVar19 = FUN_81003640();
  uVar5 = (uint)((ulonglong)uVar19 >> 0x20);
  if (uVar12 < uVar5 || uVar5 - uVar12 < (uint)((uint)(lVar23 + uVar22) <= (uint)uVar19))
  goto code_r0x81001a90;
  thunk_FUN_81003660(local_128,0,0x10);
  iVar15 = FUN_81003560(&local_17c,DAT_81001cd0);
  if ((-1 < iVar15) && (0 < local_17c)) {
    iVar15 = FUN_810002f4(DAT_81001d04,local_128,0x10);
    if (iVar15 == 0) {
      iVar15 = 0;
      if (local_170 != 0) {
        iVar15 = local_17c;
      }
      if (((((local_170 != 0 && local_17c != 0) && -1 < iVar15) &&
           (local_170 == CONCAT44(local_128[1],local_128[0]))) && (local_128[2] == local_17c)) &&
         (local_128[3] == 0)) {
        FUN_8100055c(DAT_81001d24,0,uVar13);
        goto LAB_81001b44;
      }
    }
  }
  if (uVar1 == 0) {
    iVar15 = FUN_81003560(&local_17c,DAT_81001cd0);
    if ((-1 < iVar15) && (0 < local_17c)) {
      iVar15 = FUN_810002f4(DAT_81001d0c,local_128,0x10);
      if (iVar15 == 0) {
        iVar15 = 0;
        if (local_170 != 0) {
          iVar15 = local_17c;
        }
        if ((((local_170 != 0 && local_17c != 0) && -1 < iVar15) &&
            (local_170 == CONCAT44(local_128[1],local_128[0]))) &&
           ((local_128[2] == local_17c && (local_128[3] == 0)))) {
          FUN_810002c4();
          FUN_8100019c(DAT_81001d10,local_128,0x10,0x400);
          goto LAB_81001bf4;
        }
      }
    }
  }
  else {
LAB_81001bf4:
    uVar1 = uVar2;
  }
  FUN_81003600(50000);
  goto LAB_81001a80;
code_r0x81001a90:
  uVar11 = 0;
  uVar19 = FUN_8100055c(DAT_81001d20,iVar9,uVar13);
LAB_81001598:
  uVar19 = FUN_81003640((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  uVar2 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar1 = (uint)uVar19;
  if (local_170._4_4_ < uVar2 || uVar2 - local_170._4_4_ < (uint)((uint)local_170 <= uVar1)) {
    uVar12 = uVar11 & 1;
  }
  else {
    uVar12 = 0;
  }
  if (uVar12 == 0) {
    uVar19 = FUN_81003640(uVar1,uVar2 - (local_170._4_4_ + ((uint)local_170 > uVar1)));
    uVar2 = (uint)((ulonglong)uVar19 >> 0x20);
    uVar1 = (uint)uVar19;
    uVar19 = CONCAT44(uVar2 - (local_170._4_4_ + ((uint)local_170 > uVar1)),uVar1);
    if (uVar13 == 0 &&
        (local_170._4_4_ < uVar2 || uVar2 - local_170._4_4_ < (uint)((uint)local_170 <= uVar1))) {
      uVar19 = FUN_810004d0(DAT_81001ccc,iVar9,0);
    }
    FUN_810002c4((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if (uVar11 == 0) goto LAB_810014b4;
  }
  else {
    FUN_810004d0(DAT_81001ccc,iVar9,uVar13);
LAB_81001b44:
    FUN_810002c4();
  }
  FUN_810036b0(DAT_81001cb8);
LAB_810014b4:
  FUN_81003620(0);
  return;
}



// ---- FUN_81001d34 @ 81001d34 ----

void FUN_81001d34(void)

{
  undefined4 *puVar1;
  int *piVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint extraout_r1;
  uint uVar12;
  uint extraout_r1_00;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  longlong lVar25;
  undefined8 uVar26;
  longlong lVar27;
  uint local_e0;
  uint local_dc;
  undefined8 local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  int local_c0 [2];
  undefined1 auStack_b8 [40];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  byte local_78 [9];
  char local_6f;
  ushort local_6e;
  uint local_68;
  uint uStack_64;
  uint local_60 [4];
  int local_50;
  uint local_4c;
  char local_48 [9];
  char local_3f;
  short local_3e;
  
  do {
    lVar25 = FUN_81003640();
    uVar9 = (uint)((ulonglong)lVar25 >> 0x20);
    if (DAT_810025cc[1] < uVar9 || uVar9 - DAT_810025cc[1] < (uint)(*DAT_810025cc <= (uint)lVar25))
    {
      *(ulonglong *)DAT_810025cc = lVar25 + (ulonglong)DAT_810025d0;
      lVar25 = FUN_8100014c();
      uVar10 = (uint)((ulonglong)lVar25 >> 0x20);
      uVar9 = (uint)lVar25;
      if (lVar25 != 0) {
        uVar16 = *DAT_810025d4;
        uVar13 = DAT_810025d4[1];
        if (uVar10 < uVar13 || uVar13 - uVar10 < (uint)(uVar9 <= uVar16)) {
          uVar17 = uVar16 - uVar9;
          uVar13 = uVar13 - (uVar10 + (uVar16 < uVar9));
LAB_81001da4:
          uVar16 = -(uVar13 + (uVar17 > DAT_810025d8));
          if ((uint)(uVar17 <= DAT_810025d8) <= -uVar13) goto LAB_81001db8;
        }
        else {
          if (uVar16 != 0 || uVar13 != 0) {
            uVar17 = uVar9 - uVar16;
            uVar13 = uVar10 - (uVar13 + (uVar9 < uVar16));
            goto LAB_81001da4;
          }
LAB_81001db8:
          iVar5 = FUN_81000b04(DAT_810025e0,DAT_810025dc,uVar13,uVar16);
          if (iVar5 != 0) goto LAB_81001e20;
          *(longlong *)DAT_810025d4 = lVar25;
          *DAT_810025e4 = 0;
        }
        piVar2 = DAT_810025e4;
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        if (((*DAT_810025e8 != 0) && (*DAT_810025e4 == 0)) &&
           (iVar5 = FUN_81000b04(DAT_810025ec,DAT_810025dc), iVar5 == 0)) {
          *piVar2 = 1;
        }
      }
    }
LAB_81001e20:
    thunk_FUN_81003660(&local_90,0,0x30);
    uVar26 = FUN_810002f4(DAT_810025f0,&local_90,0x30);
    uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
    if ((int)uVar26 == 0) {
      uVar26 = FUN_810036b0(DAT_810025f0);
      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
      if (-1 < (int)uVar26) {
        uVar26 = FUN_81003640();
        uVar16 = (uint)((ulonglong)uVar26 >> 0x20);
        uVar10 = (uint)uVar26;
        lVar25 = FUN_8100014c();
        uVar13 = (uint)((ulonglong)lVar25 >> 0x20);
        uVar9 = (uint)lVar25;
        if (uVar13 < local_8c || local_8c - uVar13 < (uint)(uVar9 <= local_90)) {
          uVar17 = local_90 - uVar9;
          uVar13 = local_8c - (uVar13 + (local_90 < uVar9));
        }
        else {
          uVar17 = uVar9 - local_90;
          uVar13 = uVar13 - (local_8c + (uVar9 < local_90));
        }
        FUN_81000628(&local_d0,1);
        uVar4 = local_80;
        uVar12 = local_cc;
        uVar18 = local_d0;
        local_e0 = 0xffffffff;
        uVar9 = (uint)local_6e;
        if (local_6e == 1) {
          uVar6 = FUN_81003630();
          puVar15 = DAT_810025f8;
          uVar9 = uVar4;
          if (uVar4 == uVar6) {
            uVar9 = (uint)(lVar25 == 0);
            if (uVar13 != 0 || uVar13 < (DAT_810025f4 <= uVar17)) {
              uVar9 = 1;
            }
            if (((uVar9 == 0) && (local_88 != 0 || local_84 != 0)) &&
               ((local_84 < uVar16 || uVar16 - local_84 < (uint)(local_88 <= uVar10) &&
                (-(uVar16 - (local_84 + (uVar10 < local_88))) <
                 (uint)(uVar10 - local_88 <= DAT_810025d0))))) {
              uVar10 = DAT_810025f8[1];
              uVar9 = uVar10 - (local_84 + (local_88 > *DAT_810025f8));
              if (((uVar10 <= local_84 && (uint)(local_88 <= *DAT_810025f8) <= uVar10 - local_84) &&
                  (uVar9 = uStack_64, local_68 != 0 || uStack_64 != 0)) &&
                 (uVar9 = local_84 - (uStack_64 + (local_68 > local_88)),
                 uStack_64 < local_84 || local_84 - uStack_64 < (uint)(local_68 <= local_88))) {
                pbVar14 = (byte *)((int)&local_7c + 3);
                iVar5 = 0;
                do {
                  pbVar14 = pbVar14 + 1;
                  uVar9 = *pbVar14 - 0x41;
                  uVar10 = *pbVar14 - 0x30;
                  bVar24 = 0x18 < uVar9;
                  bVar23 = uVar9 == 0x19;
                  if (0x19 < uVar9) {
                    bVar24 = 8 < uVar10;
                    bVar23 = uVar10 == 9;
                  }
                  if (bVar24 && !bVar23) goto LAB_81002274;
                  iVar5 = iVar5 + 1;
                } while (iVar5 != 9);
                if (local_6f == '\0') {
                  uVar26 = FUN_81003680(local_78,DAT_810025fc);
                  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                  if ((((int)uVar26 != 0) && (uVar18 != 0)) && (uVar12 == local_7c)) {
                    uVar26 = FUN_81003560(&local_e0,DAT_810025fc);
                    uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                    if ((-1 < (int)uVar26) && (uVar12 == local_e0)) {
                      uVar26 = FUN_8100035c();
                      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                      if ((int)uVar26 == 0) {
                        uVar9 = 1;
                        DataMemoryBarrier(0xb);
                        do {
                          iVar5 = *DAT_81002600;
                          bVar23 = (bool)hasExclusiveAccess(DAT_81002600);
                        } while (!bVar23);
                        *DAT_81002600 = 1;
                        uVar19 = DAT_81002604;
                        DataMemoryBarrier(0xb);
                        if (iVar5 == 0) {
                          *puVar15 = local_88;
                          puVar15[1] = local_84;
                          iVar5 = FUN_8100019c(uVar19,&local_88,8,0x400);
                          if (iVar5 == 0) {
                            iVar22 = 0xa0;
                            FUN_810003a8(DAT_81002614,DAT_81002610,local_68,uStack_64,DAT_81002618,
                                         local_78,uVar12,0,local_88,local_84,DAT_8100260c);
                            uVar9 = 0;
                            iVar21 = 0;
                            do {
                              iVar7 = FUN_8100035c();
                              iVar5 = -1;
                              if (iVar7 != 0) {
                                uVar19 = 0;
                                uVar20 = DAT_8100264c;
                                goto LAB_81002218;
                              }
                              uVar16 = FUN_81003550(uVar18);
                              local_dc = 0xffffffff;
                              iVar7 = FUN_81003560(&local_dc,DAT_810025fc);
                              bVar23 = uVar12 == uVar16;
                              uVar10 = uVar12 - uVar16;
                              if (!bVar23) {
                                uVar10 = uVar16;
                              }
                              uVar19 = 0;
                              if (((!bVar23 && uVar16 != 0) &&
                                   (int)uVar10 < 0 == (bVar23 && SBORROW4(uVar12,uVar16))) ||
                                 ((-1 < iVar7 && (uVar12 != local_dc)))) {
                                uVar20 = DAT_81002650;
                                goto LAB_81002218;
                              }
                              thunk_FUN_81003660(local_60,0,0x50);
                              uVar10 = FUN_81003580(local_60,0x14);
                              iVar5 = -1;
                              if (uVar10 < 0x15) {
                                iVar5 = 0;
                                iVar11 = 0;
                                puVar15 = local_60;
                                do {
                                  iVar11 = iVar11 + 1;
                                  if (uVar18 == *puVar15) {
                                    iVar5 = 1;
                                  }
                                  puVar15 = puVar15 + 1;
                                } while (iVar11 != 0x14);
                              }
                              local_d8 = 0;
                              iVar8 = FUN_810036f0(uVar12,&local_d8);
                              FUN_81000628(&local_c8,1);
                              iVar11 = DAT_81002620;
                              uVar10 = 0;
                              if ((local_c8 != 0) &&
                                 (uVar10 = local_c4,
                                 local_c4 != uVar12 || (uVar18 != local_c8 || (int)local_c8 < 1))) {
                                iVar5 = -1;
                                uVar20 = DAT_81002654;
                                goto LAB_81002218;
                              }
                              bVar23 = uVar16 == 0;
                              if ((int)uVar16 < 1) {
                                bVar23 = iVar7 == DAT_8100261c;
                              }
                              if ((!bVar23) || (!(iVar5 == 0 && iVar8 == DAT_81002620))) {
                                iVar5 = 0;
                                lVar25 = (ulonglong)uVar10 << 0x20;
                              }
                              else {
                                lVar25 = FUN_81003640();
                                iVar5 = (int)((ulonglong)lVar25 >> 0x20);
                                if (!(uVar9 == 0 && iVar21 == 0)) {
                                  uVar10 = iVar5 - (iVar21 + (uint)((uint)lVar25 < uVar9));
                                  bVar23 = DAT_81002624 <= (uint)lVar25 - uVar9;
                                  lVar25 = CONCAT44(uVar10 - !bVar23,uVar9);
                                  iVar5 = iVar21;
                                  if (uVar10 != 0 || uVar10 < bVar23) {
                                    FUN_810003a8(DAT_81002614,DAT_81002610,local_68,uStack_64,
                                                 DAT_8100262c,local_78,uVar12,iVar11,local_88,
                                                 local_84,DAT_81002628);
                                    iVar5 = FUN_8100035c();
                                    if ((((iVar5 == 0) &&
                                         (FUN_81000628(local_c0,1), local_c0[0] == 0)) &&
                                        (iVar5 = FUN_81003560(&local_dc,DAT_810025fc),
                                        iVar5 == DAT_8100261c)) &&
                                       (iVar5 = FUN_810036f0(uVar12,&local_d8), iVar5 == iVar11)) {
                                      FUN_81003670(auStack_b8,0x28,DAT_8100263c,local_78);
                                      iVar5 = FUN_810035a0(0x20000,auStack_b8);
                                      uVar19 = 1;
                                      if (iVar5 < 0) {
                                        uVar20 = DAT_81002644;
                                      }
                                      else {
                                        uVar20 = DAT_81002640;
                                      }
                                    }
                                    else {
                                      iVar5 = -1;
                                      uVar20 = DAT_81002630;
                                    }
                                    goto LAB_81002218;
                                  }
                                }
                              }
                              uVar9 = (uint)lVar25;
                              FUN_81003600(50000,(int)((ulonglong)lVar25 >> 0x20));
                              iVar22 = iVar22 + -1;
                              iVar21 = iVar5;
                            } while (iVar22 != 0);
                            iVar5 = -1;
                            uVar20 = DAT_81002648;
                          }
                          else {
                            iVar5 = -1;
                            uVar19 = 0;
                            uVar20 = DAT_81002608;
                          }
LAB_81002218:
                          FUN_810003a8(DAT_81002614,DAT_81002610,local_68,uStack_64,uVar20,local_78,
                                       uVar12,iVar5,local_88,local_84,DAT_81002634);
                          FUN_810001f8(DAT_81002638,uVar20,iVar5,uVar19);
                          DataMemoryBarrier(0xb);
                          *DAT_81002600 = 0;
                          DataMemoryBarrier(0xb);
                          uVar9 = extraout_r1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_81002274:
      uVar19 = 50000;
    }
    else {
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      if (*DAT_810025e8 != 0) {
        uVar26 = FUN_81003540(0xfffffffc);
        uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
        if (0 < (int)uVar26) {
          uVar26 = FUN_81003550();
          uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
          uVar10 = (uint)uVar26;
          local_90 = 0xffffffff;
          if (0 < (int)uVar10) {
            uVar26 = FUN_81003560(&local_90,DAT_810025fc);
            uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
            if ((-1 < (int)uVar26) && (uVar10 == local_90)) {
              thunk_FUN_81003660(local_60,0,0x28);
              uVar26 = FUN_810002f4(DAT_8100265c,local_60,0x28);
              uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
              if ((int)uVar26 == 0) {
                lVar25 = FUN_81003640();
                uVar13 = (uint)((ulonglong)lVar25 >> 0x20);
                uVar16 = (uint)lVar25;
                lVar27 = FUN_8100014c();
                uVar17 = (uint)((ulonglong)lVar27 >> 0x20);
                uVar9 = (uint)lVar27;
                if (local_60[1] < uVar17 || uVar17 - local_60[1] < (uint)(local_60[0] <= uVar9)) {
                  uVar18 = uVar9 - local_60[0];
                  uVar17 = uVar17 - (local_60[1] + (uVar9 < local_60[0]));
                }
                else {
                  uVar18 = local_60[0] - uVar9;
                  uVar17 = local_60[1] - (uVar17 + (local_60[0] < uVar9));
                }
                uVar26 = FUN_810036b0(DAT_8100265c);
                iVar5 = local_50;
                uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                if ((-1 < (int)uVar26) && (local_3e == 1)) {
                  uVar26 = FUN_81003630();
                  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                  if ((iVar5 == (int)uVar26) && (local_4c == local_90)) {
                    uVar12 = local_60[3] - (local_60[2] == 0);
                    bVar23 = uVar16 <= local_60[2] - 1;
                    uVar9 = uVar12 - (uVar13 + !bVar23);
                    if ((((uVar12 <= uVar13 && (uint)bVar23 <= uVar12 - uVar13) &&
                         (uVar9 = DAT_810025d0,
                         -(uVar13 - (local_60[3] + (uVar16 < local_60[2]))) <
                         (uint)(uVar16 - local_60[2] <= DAT_810025d0))) &&
                        ((uVar17 == 0 && (DAT_810025f4 <= uVar18) <= uVar17) && lVar27 != 0)) &&
                       ((local_48[0] != '\0' && (local_3f == '\0')))) {
                      DataMemoryBarrier(0xb);
                      DataMemoryBarrier(0xb);
                      if (*DAT_81002600 == 0) {
                        uVar26 = FUN_81000bfc();
                        uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                        if ((int)uVar26 != 0) {
                          uVar26 = FUN_8100035c();
                          plVar3 = DAT_81002664;
                          uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                          if ((int)uVar26 == 0) {
                            DataMemoryBarrier(0xb);
                            do {
                              lVar27 = *DAT_81002664;
                              puVar1 = (undefined4 *)((int)DAT_81002664 + 4);
                              bVar23 = (bool)hasExclusiveAccess(DAT_81002664);
                            } while (!bVar23);
                            *DAT_81002664 = lVar25 + (ulonglong)DAT_81002660;
                            DataMemoryBarrier(0xb);
                            iVar5 = FUN_81000000(0,0,(int)lVar27,*puVar1);
                            if (iVar5 == 0) {
                              DataMemoryBarrier(0xb);
                              do {
                                lVar25 = *plVar3;
                                bVar23 = (bool)hasExclusiveAccess(plVar3);
                              } while (!bVar23);
                              *(undefined4 *)plVar3 = 0;
                              *(undefined4 *)((int)plVar3 + 4) = 0;
                              DataMemoryBarrier(0xb);
                              uVar9 = 0;
                            }
                            else {
                              FUN_8100019c(DAT_8100266c,local_60 + 2,8,0x400);
                              FUN_810003a8(DAT_81002614,DAT_81002610,local_60[2],local_60[3],
                                           DAT_81002674,local_48,uVar10,0,0,DAT_81002670);
                              uVar9 = extraout_r1_00;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar19 = DAT_81002668;
              goto LAB_81002278;
            }
          }
        }
      }
      uVar19 = DAT_81002658;
    }
LAB_81002278:
    FUN_81003600(uVar19,uVar9);
  } while( true );
}



// ---- FUN_81002678 @ 81002678 ----

void FUN_81002678(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint extraout_r3;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 local_f0;
  undefined1 auStack_e8 [32];
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  char local_b0 [9];
  char local_a7;
  short local_a6;
  int local_a0 [29];
  
  iVar11 = param_2[1];
  iVar12 = *param_2;
  uVar18 = FUN_81003640();
  uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar1 = (uint)uVar18;
  thunk_FUN_81003660(auStack_e8,0,0x20);
  FUN_81003570(iVar11,auStack_e8);
  piVar7 = DAT_81002b80;
  piVar7[0] = 0;
  piVar7[1] = 0;
  thunk_FUN_81003660(&local_c8,0,0x28);
  iVar2 = FUN_810002f4(DAT_81002b84,&local_c8,0x28);
  if (iVar2 == 0) {
    lVar19 = FUN_8100014c(uVar1,uVar6);
    uVar8 = (uint)((ulonglong)lVar19 >> 0x20);
    uVar10 = (uint)lVar19;
    if (uVar8 < local_c4 || local_c4 - uVar8 < (uint)(uVar10 <= local_c8)) {
      uVar5 = local_c8 - uVar10;
      uVar8 = local_c4 - (uVar8 + (local_c8 < uVar10));
    }
    else {
      uVar5 = uVar10 - local_c8;
      uVar8 = uVar8 - (local_c4 + (uVar10 < local_c8));
    }
    if ((((((uVar8 != 0 || uVar8 < (DAT_81002ba8 <= uVar5)) ||
            (lVar19 == 0 || (local_c8 == 0 && local_c4 == 0 || local_a6 != 1))) ||
          (local_c0 == 0 && uStack_bc == 0)) ||
         (local_b4 <= uStack_bc && (uint)(local_c0 <= local_b8) <= local_b4 - uStack_bc ||
          uVar6 <= local_b4 && (uint)(local_b8 <= uVar1) <= uVar6 - local_b4)) ||
        ((local_b0[0] == '\0' || (local_a7 != '\0')))) ||
       (iVar2 = FUN_81003680(local_b0,auStack_e8,local_b4 - (uStack_bc + (local_c0 > local_b8))),
       iVar2 != 0)) goto LAB_810026f4;
    uVar18 = CONCAT44(uStack_bc,local_c0);
  }
  else {
LAB_810026f4:
    uVar18 = 0;
  }
  FUN_810003a8(DAT_81002b90,DAT_81002b8c,uVar1,uVar6,DAT_81002b94,auStack_e8,iVar11,0,uVar18,
               DAT_81002b88);
  iVar3 = FUN_81003540(0xfffffffc);
  iVar2 = iVar12;
  if (0 < iVar12) {
    iVar2 = iVar11;
  }
  if ((0 < iVar2) && (iVar2 = FUN_81003550(iVar12), iVar11 == iVar2)) {
    bVar16 = iVar3 == iVar12;
    iVar2 = iVar3 - iVar12;
    if (!bVar16) {
      iVar2 = iVar3;
    }
    bVar17 = iVar3 != 0;
    bVar14 = iVar2 < 0;
    bVar15 = bVar16 && SBORROW4(iVar3,iVar12);
    if ((!bVar16 && bVar17) && bVar14 == bVar15) {
      iVar3 = 1;
    }
    if ((bVar16 || !bVar17) || bVar14 != bVar15) {
      iVar3 = 0;
    }
    if ((bVar16 || !bVar17) || bVar14 != bVar15) {
      uVar10 = FUN_81003530(iVar12);
      if ((int)uVar10 < 0) {
        uVar13 = DAT_81002bac;
      }
      else {
        iVar2 = 0xa0;
        do {
          iVar4 = FUN_81003550(iVar12);
          bVar16 = iVar4 == iVar11;
          iVar3 = iVar4 - iVar11;
          if (!bVar16) {
            iVar3 = iVar4;
          }
          bVar17 = iVar4 == 0;
          bVar14 = iVar3 < 0;
          bVar15 = bVar16 && SBORROW4(iVar4,iVar11);
          uVar8 = extraout_r3;
          if ((!bVar16 && !bVar17) && bVar14 == bVar15) {
            uVar8 = 1;
          }
          if ((bVar16 || bVar17) || bVar14 != bVar15) {
            uVar8 = 0;
          }
          if ((!bVar16 && !bVar17) && bVar14 == bVar15) {
            uVar13 = DAT_81002bb0;
LAB_81002914:
            iVar3 = 0;
            goto LAB_81002754;
          }
          thunk_FUN_81003660(local_a0,uVar8,0x50);
          uVar5 = FUN_81003580(local_a0,0x14);
          if (uVar5 < 0x15) {
            piVar7 = local_a0;
            uVar9 = uVar8;
            do {
              uVar8 = uVar8 + 1;
              if (*piVar7 == iVar12) {
                uVar9 = uVar9 | 1;
              }
              piVar7 = piVar7 + 1;
            } while (uVar8 != 0x14);
          }
          else {
            uVar9 = 0xffffffff;
          }
          local_f0 = 0;
          iVar3 = FUN_810036f0(iVar11,&local_f0);
          if (iVar4 < 1 && (uVar9 == 0 && iVar3 == DAT_81002bb4)) {
            FUN_810003a8(DAT_81002b90,DAT_81002b8c,uVar1,uVar6,DAT_81002bbc,auStack_e8,iVar11,uVar10
                         ,0,DAT_81002bb8);
            FUN_810036b0(DAT_81002bc0);
            iVar2 = FUN_81000b04(DAT_81002bc8,DAT_81002bc4);
            uVar5 = DAT_81002bd0;
            uVar8 = DAT_81002bcc;
            if (iVar2 != 0) {
              uVar13 = DAT_81002bf4;
              goto LAB_81002914;
            }
            iVar3 = 0;
            goto LAB_81002a08;
          }
          FUN_81003600(50000);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_81003670(local_a0,0x70,DAT_81002bdc,iVar4,uVar5,uVar9,iVar3);
        uVar13 = DAT_81002be4;
        FUN_810003a8(DAT_81002b90,DAT_81002b8c,uVar1,uVar6,DAT_81002be0,auStack_e8,iVar11,uVar5,0,
                     local_a0);
        iVar3 = 0;
      }
      goto LAB_81002754;
    }
  }
  iVar3 = 0;
  uVar10 = 0xffffffff;
  uVar13 = DAT_81002b98;
LAB_81002754:
  FUN_810002c4();
  FUN_810003a8(DAT_81002b90,DAT_81002b8c,uVar1,uVar6,uVar13,auStack_e8,iVar11,uVar10,*DAT_81002b80,
               DAT_81002b80[1],DAT_81002b9c);
  FUN_810001f8(DAT_81002ba0,uVar13,uVar10,iVar3);
  DataMemoryBarrier(0xb);
  *DAT_81002ba4 = 0;
  DataMemoryBarrier(0xb);
  FUN_81003620();
  return;
  while( true ) {
    iVar3 = iVar3 + 1;
    uVar10 = FUN_81003590(0x20000,DAT_81002bd4,0);
    if (-1 < (int)uVar10) {
      uVar13 = DAT_81002bd8;
      goto LAB_81002a38;
    }
    if ((uVar10 != uVar5 && uVar10 != uVar8) || (FUN_81003600(DAT_81002bec), iVar3 == 8)) break;
LAB_81002a08:
    iVar2 = FUN_81003540(0xfffffffc);
    if ((0 < iVar2) && (FUN_81000628(local_a0,0), 0 < local_a0[0])) {
      uVar13 = DAT_81002be8;
      goto LAB_81002a38;
    }
  }
  uVar13 = DAT_81002bf0;
LAB_81002a38:
  piVar7 = DAT_81002b80;
  uVar8 = ~uVar10 >> 0x1f;
  if (iVar3 == 0) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    FUN_810036b0(DAT_81002bc8);
  }
  else {
    while (iVar2 = FUN_81000774(), iVar2 != 0) {
      local_f0 = 0;
      iVar2 = FUN_810002f4(DAT_81002bc0,&local_f0,8);
      if (iVar2 == 0) {
        if (local_f0._4_4_ == piVar7[1] && (int)local_f0 == *piVar7) break;
      }
      FUN_81003600(50000);
    }
  }
  goto LAB_81002754;
}



// ---- FUN_81002bf8 @ 81002bf8 ----

undefined4 FUN_81002bf8(int param_1)

{
  bool bVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  code *pcVar20;
  int *piVar21;
  int local_12c;
  uint local_128;
  uint local_120;
  float local_108;
  int local_104;
  int iStack_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 auStack_ac [4];
  int local_a8;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar19 = *(int *)*DAT_810033b8;
  if (iVar19 == 0) {
    pcVar20 = (code *)((int *)*DAT_810033b8)[2];
  }
  else {
    pcVar20 = *(code **)(iVar19 + 4);
  }
  uVar5 = (*pcVar20)();
  puVar3 = DAT_810033bc;
  DataMemoryBarrier(0xb);
  do {
    uVar6 = *DAT_810033bc;
    uVar18 = DAT_810033bc[1];
    bVar1 = (bool)hasExclusiveAccess(DAT_810033bc);
  } while (!bVar1);
  *DAT_810033bc = 0;
  puVar3[1] = 0;
  DataMemoryBarrier(0xb);
  *DAT_810033c0 = 0;
  piVar21 = DAT_810033c4;
  *DAT_810033c4 = 0;
  piVar21[1] = 0;
  if (param_1 == 0) {
    return uVar5;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return uVar5;
  }
  iVar19 = FUN_81000bfc(uVar6,uVar18);
  if (iVar19 == 0) {
    return uVar5;
  }
  FUN_81000628(&local_104,0);
  if (local_104 == 0) {
    return uVar5;
  }
  FUN_810001f8(DAT_810033cc,DAT_810033c8,0,0);
  if (DAT_810033d0[2] == 0) {
    thunk_FUN_81003660(auStack_ac,0,0x34);
    local_b0 = 0x38;
    iVar7 = FUN_81003500(DAT_810033d4,&local_b0);
    if ((-1 < iVar7) && (local_a8 == DAT_810033d8)) {
      iVar7 = FUN_8100073c(DAT_810033e0,DAT_810033dc);
      iVar8 = FUN_8100073c(DAT_810033e8,DAT_810033e4);
      iVar9 = FUN_8100073c(DAT_810033e0,DAT_810033ec);
      iVar10 = FUN_8100073c(DAT_810033e8,DAT_810033f0);
      iVar11 = FUN_8100073c(DAT_810033e8,DAT_810033f4);
      iVar12 = FUN_8100073c(DAT_810033e8,DAT_810033f8);
      iVar13 = FUN_8100073c(DAT_81003400,DAT_810033fc);
      iVar14 = FUN_8100073c(DAT_81003400,DAT_81003404);
      iVar15 = FUN_8100073c(DAT_810033e8,DAT_81003408);
      iVar16 = FUN_8100073c(DAT_810033e8,DAT_8100340c);
      piVar21 = DAT_810033d0;
      if ((iVar7 != 0) &&
         ((((iVar8 != 0 && (iVar9 != 0)) && (iVar10 != 0)) && ((iVar11 != 0 && (iVar12 != 0)))))) {
        *DAT_810033d0 = iVar7;
        piVar21[7] = iVar14;
        piVar21[1] = iVar8;
        piVar21[2] = iVar9;
        piVar21[3] = iVar10;
        piVar21[4] = iVar11;
        piVar21[5] = iVar12;
        piVar21[6] = iVar13;
        piVar21[8] = iVar15;
        piVar21[9] = iVar16;
        goto LAB_81002e04;
      }
    }
    uVar18 = 0xffffffff;
    uVar6 = DAT_81003418;
    goto LAB_81002e38;
  }
LAB_81002e04:
  iVar7 = FUN_81000080(*(undefined4 *)(param_1 + 4),DAT_81003410);
  if (iVar7 != 0) {
    iVar8 = FUN_81000080(*(undefined4 *)(param_1 + 4),DAT_8100341c);
    piVar21 = DAT_810033d0;
    if (iVar8 != 0) {
      iVar8 = (*(code *)*DAT_810033d0)(DAT_81003420);
      if (iVar8 == 0) {
        return uVar5;
      }
      local_ec = 0;
      local_e8 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_f0 = DAT_81003424;
      local_e4 = DAT_81003428;
      local_e0 = DAT_81003424;
      local_d4 = DAT_8100342c;
      iVar9 = FUN_81000080(iVar7);
      piVar17 = DAT_81003430;
      if (iVar9 == 0) {
        iVar10 = (*(code *)piVar21[2])(iVar8,iVar7,DAT_8100345c,&local_f0,&local_e0);
        *piVar17 = iVar10;
        if (iVar10 == 0) {
          uVar18 = 0xffffffff;
          uVar6 = DAT_81003460;
          goto LAB_81002e38;
        }
        local_40 = *DAT_81003464;
        uStack_3c = DAT_81003464[1];
        uStack_38 = DAT_81003464[2];
        uStack_34 = DAT_81003464[3];
        thunk_FUN_81003660(&local_50,0,0x10);
        (*(code *)piVar21[4])(DAT_810033ac,iVar10,&local_40,0,DAT_81003468,0,0,0);
        FUN_810000bc(iVar10,&local_50);
      }
      else {
        iVar10 = *DAT_81003430;
        if (iVar9 != iVar10) {
          return uVar5;
        }
      }
      thunk_FUN_81003660(&local_b0,0,0x58);
      iVar9 = FUN_81003690(DAT_81003434,&local_b0);
      if (iVar9 == 0) {
        local_128 = 0;
        local_120 = 0;
      }
      else {
        iVar9 = FUN_81000080(*(undefined4 *)(param_1 + 4),DAT_81003438);
        local_120 = (uint)(iVar9 == 0);
        iVar9 = FUN_81000080(*(undefined4 *)(param_1 + 4),DAT_8100343c);
        local_128 = (uint)(iVar9 == 0);
      }
      iVar12 = 0;
      iVar11 = local_120 + 2 + local_128;
      local_12c = 0;
      iVar9 = DAT_81003444;
      piVar21 = DAT_81003440;
      do {
        if (local_12c == 2) {
          if (local_120 != 0) {
            piVar17 = DAT_81003448;
LAB_810030b4:
            if (*piVar17 != 0) goto LAB_810030c0;
          }
        }
        else if (local_12c == 3) {
          if (local_128 != 0) {
            piVar17 = DAT_8100344c;
            goto LAB_810030b4;
          }
        }
        else {
LAB_810030c0:
          uVar6 = *(undefined4 *)(iVar9 + -0x30);
          piVar17 = (int *)FUN_81000080(iVar10,uVar6);
          if (piVar17 == (int *)0x0) {
LAB_810030fc:
            local_cc = 0;
            local_c8 = 0;
            local_bc = 0;
            local_b8 = 0;
            local_d0 = DAT_81003424;
            local_c0 = DAT_81003424;
            local_b4 = DAT_8100346c;
            local_c4 = uVar6;
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)(*(code *)DAT_810033d0[2])
                                         (iVar8,iVar10,DAT_81003470,&local_d0,&local_c0);
            }
            piVar4 = DAT_81003440;
            DAT_81003440[local_12c * 2] = 0;
            piVar4[local_12c * 2 + 1] = 0;
            *piVar21 = (int)piVar17;
            piVar4 = DAT_810033d0;
            fVar2 = DAT_810033ac;
            if (piVar17 != (int *)0x0) {
              local_fc = *(undefined4 *)(iVar9 + -0x2c);
              local_f8 = *(undefined4 *)(iVar9 + -0x28);
              local_48 = DAT_810033ac;
              local_44 = DAT_810033ac;
              local_50 = *(undefined4 *)(iVar9 + -0x20);
              local_f4 = 0;
              local_4c = DAT_81003474;
              iVar13 = (*(code *)DAT_810033d0[3])(piVar17,&local_fc,1);
              if (((-1 < iVar13) &&
                  (iVar13 = (*(code *)piVar4[4])(fVar2,piVar17,&local_50,0,DAT_81003468,0,0,0),
                  -1 < iVar13)) &&
                 (iVar13 = (*(code *)piVar4[5])(fVar2,piVar17,iVar9 + -0x10,0,0x10000,0,0,0),
                 -1 < iVar13)) {
                FUN_810000bc(piVar17,iVar9);
                if ((piVar4[6] != 0) && (piVar4[7] != 0)) {
                  iVar13 = (**(code **)(*piVar17 + 0xf8))(piVar17,1);
                  local_108 = fVar2;
                  if ((iVar13 != 0) &&
                     (((iVar14 = (*(code *)piVar4[6])(iVar13,1,0,&local_108), -1 < iVar14 &&
                       (fVar2 < local_108)) && (local_108 <= DAT_810033b0)))) {
                    (*(code *)DAT_810033d0[7])(local_108 * DAT_810033b4,iVar13,1,0,local_f8);
                  }
                }
                piVar4 = DAT_81003478;
                *piVar21 = (int)piVar17;
                iVar13 = *piVar4 + 1;
                if (iVar13 == 0) {
                  iVar13 = 1;
                }
                *piVar4 = iVar13;
                puVar3 = DAT_8100347c;
                piVar21[1] = iVar13;
                (*(code *)*puVar3)(piVar17,0x10000008,*(undefined4 *)(iVar9 + -0x24));
                goto LAB_81003318;
              }
            }
LAB_810030e4:
            iVar13 = 0;
          }
          else {
            if (piVar17 != (int *)*piVar21) goto LAB_810030e4;
            if (piVar21[1] == 0) goto LAB_810030fc;
LAB_81003318:
            iVar13 = iVar19;
          }
          iVar12 = iVar12 + iVar13;
        }
        piVar21 = piVar21 + 2;
        iVar9 = iVar9 + 0x40;
        local_12c = local_12c + 1;
      } while (local_12c != 4);
      *DAT_810033c0 = param_1;
      piVar21 = DAT_810033c4;
      *DAT_810033c4 = local_104;
      piVar21[1] = iStack_100;
      piVar21 = DAT_810033d0;
      uVar6 = DAT_81003450;
      if ((*DAT_8100344c != 0) && (*DAT_81003448 != 0)) {
        uVar6 = DAT_81003454;
      }
      if (((code *)DAT_810033d0[8] == (code *)0x0) || (DAT_810033d0[9] == 0)) {
LAB_81002fdc:
        if (iVar11 == iVar12) {
LAB_81002fe8:
          uVar6 = DAT_81003458;
        }
      }
      else {
        iVar19 = (*(code *)DAT_810033d0[8])(iVar7,0);
        if (iVar10 != iVar19) {
          if ((iVar19 == 0) || (iVar19 = (*(code *)piVar21[9])(iVar7,iVar10,iVar19), iVar19 == 0))
          goto LAB_81002fdc;
          iVar19 = (*(code *)piVar21[8])(iVar7,0);
          if (iVar11 != iVar12) goto LAB_81002fec;
          if (iVar10 == iVar19) goto LAB_81003388;
          goto LAB_81002fe8;
        }
        if (iVar11 == iVar12) {
LAB_81003388:
          uVar6 = DAT_81003484;
          if (iVar12 == 4) {
            uVar6 = DAT_81003480;
          }
        }
      }
LAB_81002fec:
      uVar18 = 0;
      goto LAB_81002e38;
    }
  }
  uVar18 = 0xffffffff;
  uVar6 = DAT_81003414;
LAB_81002e38:
  FUN_810001f8(DAT_810033cc,uVar6,uVar18,0);
  return uVar5;
}



// ---- thunk_FUN_81003660 @ 81003488 ----

undefined4 thunk_FUN_81003660(void)

{
  return 0xffffffff;
}



// ---- FUN_8100348c @ 8100348c ----

int FUN_8100348c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_810000f0(DAT_810034c0,DAT_810034bc);
  uVar2 = FUN_810000f0(DAT_810034c8,DAT_810034c4);
  return ((uVar2 & uVar1) >> 0x1f) << 1;
}



// ---- FUN_810034e0 @ 810034e0 ----

undefined4 FUN_810034e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810034f0 @ 810034f0 ----

undefined4 FUN_810034f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81003500 @ 81003500 ----

undefined4 FUN_81003500(void)

{
  return 0xffffffff;
}



// ---- FUN_81003510 @ 81003510 ----

undefined4 FUN_81003510(void)

{
  return 0xffffffff;
}



// ---- FUN_81003520 @ 81003520 ----

undefined4 FUN_81003520(void)

{
  return 0xffffffff;
}



// ---- FUN_81003530 @ 81003530 ----

undefined4 FUN_81003530(void)

{
  return 0xffffffff;
}



// ---- FUN_81003540 @ 81003540 ----

undefined4 FUN_81003540(void)

{
  return 0xffffffff;
}



// ---- FUN_81003550 @ 81003550 ----

undefined4 FUN_81003550(void)

{
  return 0xffffffff;
}



// ---- FUN_81003560 @ 81003560 ----

undefined4 FUN_81003560(void)

{
  return 0xffffffff;
}



// ---- FUN_81003570 @ 81003570 ----

undefined4 FUN_81003570(void)

{
  return 0xffffffff;
}



// ---- FUN_81003580 @ 81003580 ----

undefined4 FUN_81003580(void)

{
  return 0xffffffff;
}



// ---- FUN_81003590 @ 81003590 ----

undefined4 FUN_81003590(void)

{
  return 0xffffffff;
}



// ---- FUN_810035a0 @ 810035a0 ----

undefined4 FUN_810035a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810035b0 @ 810035b0 ----

undefined4 FUN_810035b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810035c0 @ 810035c0 ----

undefined4 FUN_810035c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810035d0 @ 810035d0 ----

undefined4 FUN_810035d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810035e0 @ 810035e0 ----

undefined4 FUN_810035e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810035f0 @ 810035f0 ----

undefined4 FUN_810035f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81003600 @ 81003600 ----

undefined4 FUN_81003600(void)

{
  return 0xffffffff;
}



// ---- FUN_81003610 @ 81003610 ----

undefined4 FUN_81003610(void)

{
  return 0xffffffff;
}



// ---- FUN_81003620 @ 81003620 ----

undefined4 FUN_81003620(void)

{
  return 0xffffffff;
}



// ---- FUN_81003630 @ 81003630 ----

undefined4 FUN_81003630(void)

{
  return 0xffffffff;
}



// ---- FUN_81003640 @ 81003640 ----

undefined4 FUN_81003640(void)

{
  return 0xffffffff;
}



// ---- FUN_81003650 @ 81003650 ----

undefined4 FUN_81003650(void)

{
  return 0xffffffff;
}



// ---- FUN_81003660 @ 81003660 ----

undefined4 FUN_81003660(void)

{
  return 0xffffffff;
}



// ---- FUN_81003670 @ 81003670 ----

undefined4 FUN_81003670(void)

{
  return 0xffffffff;
}



// ---- FUN_81003680 @ 81003680 ----

undefined4 FUN_81003680(void)

{
  return 0xffffffff;
}



// ---- FUN_81003690 @ 81003690 ----

undefined4 FUN_81003690(void)

{
  return 0xffffffff;
}



// ---- FUN_810036a0 @ 810036a0 ----

undefined4 FUN_810036a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810036b0 @ 810036b0 ----

undefined4 FUN_810036b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810036c0 @ 810036c0 ----

undefined4 FUN_810036c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810036d0 @ 810036d0 ----

undefined4 FUN_810036d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810036e0 @ 810036e0 ----

undefined4 FUN_810036e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810036f0 @ 810036f0 ----

undefined4 FUN_810036f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81003700 @ 81003700 ----

undefined4 FUN_81003700(void)

{
  return 0xffffffff;
}


