// Decompiled by Ghidra headless from: lumaXMB_usb.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000004 @ 81000004 ----

int FUN_81000004(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  piVar2 = DAT_8100005c;
  iVar5 = *(int *)*DAT_81000058;
  if (iVar5 == 0) {
    pcVar6 = (code *)((int *)*DAT_81000058)[2];
  }
  else {
    pcVar6 = *(code **)(iVar5 + 4);
  }
  iVar5 = (*pcVar6)();
  if (*piVar2 != 0) {
    piVar2[3] = iVar5;
    piVar2[4] = param_3;
    uVar3 = DAT_81000060;
    if ((0x6f < iVar5) && (0x6f < param_3)) {
      *piVar2 = 0;
      iVar4 = FUN_810003e0(param_2 + 3,uVar3,5,0,param_4);
      if (iVar4 == 0) {
        bVar1 = *(byte *)(param_2 + 0x6c);
        piVar2[5] = 1;
        piVar2[6] = (uint)bVar1;
        *(short *)(param_2 + 0xb) = (short)(1 << (uint)bVar1);
        *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x48);
      }
    }
  }
  return iVar5;
}



// ---- FUN_81000064 @ 81000064 ----

int FUN_81000064(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  
  iVar3 = DAT_810000d0;
  puVar1 = DAT_810000c4;
  piVar6 = *(int **)(DAT_810000d0 + 4);
  *DAT_810000c4 = 1;
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    pcVar5 = (code *)piVar6[2];
  }
  else {
    pcVar5 = *(code **)(iVar4 + 4);
  }
  iVar4 = (*pcVar5)();
  if (iVar4 == DAT_810000c8) {
    iVar4 = **(int **)(iVar3 + 4);
    if (iVar4 == 0) {
      pcVar5 = (code *)(*(int **)(iVar3 + 4))[2];
    }
    else {
      pcVar5 = *(code **)(iVar4 + 4);
    }
    iVar4 = (*pcVar5)(param_1,param_2 & 0xfffffffd,param_3,pcVar5,param_4);
  }
  uVar2 = DAT_810000cc;
  puVar1[2] = iVar4;
  FUN_81000420(uVar2,param_1,0x3f);
  *(undefined1 *)((int)puVar1 + 0x5b) = 0;
  return iVar4;
}



// ---- FUN_810000d4 @ 810000d4 ----

undefined4 FUN_810000d4(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar1 = PTR_DAT_81000158;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  if (-1 < *(int *)(PTR_DAT_81000158 + 0x5c)) {
    FUN_810003b0(*(int *)(PTR_DAT_81000158 + 0x5c),*(undefined4 *)(PTR_DAT_8100015c + 8),param_3,
                 PTR_DAT_8100015c,param_1);
    *(undefined4 *)(puVar1 + 0x5c) = 0xffffffff;
  }
  if (-1 < *(int *)(puVar1 + 0x68)) {
    FUN_810003b0(*(int *)(puVar1 + 0x68),*(undefined4 *)PTR_DAT_8100015c);
    *(undefined4 *)(puVar1 + 0x68) = 0xffffffff;
  }
  if (-1 < *(int *)(puVar1 + 100)) {
    FUN_810003b0(*(int *)(puVar1 + 100),*(undefined4 *)(PTR_DAT_8100015c + 4));
    *(undefined4 *)(puVar1 + 100) = 0xffffffff;
  }
  if (-1 < *(int *)(puVar1 + 0x60)) {
    FUN_810003d0();
    *(undefined4 *)(puVar1 + 0x60) = 0xffffffff;
  }
  if ((((param_1 == 0xc) && (param_2 != 0)) &&
      (FUN_810003f0(&local_1c,param_2,0xc), local_1c == DAT_81000160)) &&
     ((0 < local_18 && (local_14 != 0)))) {
    FUN_81000450(local_18,local_14,DAT_81000164,0x58);
  }
  return 0;
}



// ---- FUN_81000370 @ 81000370 ----

undefined4 FUN_81000370(void)

{
  return 0xffffffff;
}



// ---- FUN_81000380 @ 81000380 ----

undefined4 FUN_81000380(void)

{
  return 0xffffffff;
}



// ---- FUN_81000390 @ 81000390 ----

undefined4 FUN_81000390(void)

{
  return 0xffffffff;
}



// ---- FUN_810003a0 @ 810003a0 ----

undefined4 FUN_810003a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810003b0 @ 810003b0 ----

undefined4 FUN_810003b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810003c0 @ 810003c0 ----

undefined4 FUN_810003c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810003d0 @ 810003d0 ----

undefined4 FUN_810003d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810003e0 @ 810003e0 ----

undefined4 FUN_810003e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810003f0 @ 810003f0 ----

undefined4 FUN_810003f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000400 @ 81000400 ----

undefined4 FUN_81000400(void)

{
  return 0xffffffff;
}



// ---- FUN_81000410 @ 81000410 ----

undefined4 FUN_81000410(void)

{
  return 0xffffffff;
}



// ---- FUN_81000420 @ 81000420 ----

undefined4 FUN_81000420(void)

{
  return 0xffffffff;
}



// ---- FUN_81000430 @ 81000430 ----

undefined4 FUN_81000430(void)

{
  return 0xffffffff;
}



// ---- FUN_81000440 @ 81000440 ----

undefined4 FUN_81000440(void)

{
  return 0xffffffff;
}



// ---- FUN_81000450 @ 81000450 ----

undefined4 FUN_81000450(void)

{
  return 0xffffffff;
}


