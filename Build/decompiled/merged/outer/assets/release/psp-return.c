// Decompiled by Ghidra headless from: psp-return.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

void FUN_81000000(undefined4 param_1)

{
  undefined1 auStack_60 [88];
  
  thunk_FUN_81001040(auStack_60,0,0x58);
  FUN_81001080(param_1,auStack_60);
  return;
}



// ---- FUN_8100001c @ 8100001c ----

int FUN_8100001c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_810010a0(param_1,1,0,param_4,param_1,param_2,param_3);
  iVar1 = (int)uVar3;
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_81001090(iVar1,(int)((ulonglong)uVar3 >> 0x20),0,0,2);
    FUN_81000f70(iVar1);
  }
  return iVar2;
}



// ---- FUN_81000046 @ 81000046 ----

int FUN_81000046(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_810010a0(param_1,1,0);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_81000f80(iVar1,param_2,param_3);
    FUN_81000f70(iVar1);
  }
  return iVar2;
}



// ---- FUN_8100006e @ 8100006e ----

int FUN_8100006e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_810010a0(param_1,0x602,0x1ff);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_81000f90(iVar1,param_2,param_3);
    FUN_81000f70(iVar1);
  }
  return iVar2;
}



// ---- FUN_8100009c @ 8100009c ----

undefined4 FUN_8100009c(undefined4 param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_81000e20();
  if (uVar1 < 0x101) {
    FUN_81000e2c(DAT_810000c8,param_1);
    puVar2 = (undefined1 *)FUN_81000e66(DAT_810000c8,0x3a);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    uVar3 = DAT_810000c8;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ---- FUN_810000cc @ 810000cc ----

undefined4 FUN_810000cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_81000e80(param_1,DAT_81000118);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_81000e80(param_1,DAT_8100011c);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_81000e80(param_1,DAT_81000120);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = FUN_81000e80(param_1,DAT_81000124);
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = FUN_81000e80(param_1,DAT_81000128);
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar2;
}



// ---- FUN_8100012c @ 8100012c ----

undefined * FUN_8100012c(int param_1)

{
  undefined *puVar1;
  
  if (param_1 - 1U < 4) {
    puVar1 = *(undefined **)(PTR_PTR_8100013c + (param_1 - 1U) * 4);
  }
  else {
    puVar1 = PTR_s_ux0_pspemu_81000140;
  }
  return puVar1;
}



// ---- FUN_81000144 @ 81000144 ----

undefined4 FUN_81000144(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined4 local_d0 [14];
  undefined1 auStack_98 [132];
  
  local_d0[0] = 0x38;
  iVar5 = FUN_81000f60(PTR_s_ScePspemu_810002b8,local_d0);
  if (-1 < iVar5) {
    uVar6 = FUN_81000fe0();
    FUN_81001120(uVar6,PTR_DAT_810002bc);
    iVar5 = FUN_81000e80(PTR_DAT_810002bc,PTR_s_PSPEMUCFW_810002c0);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_81000ece(PTR_DAT_810002c8,PTR_s_ux0_app__s_data_boot_bin_810002c4,PTR_DAT_810002bc);
    FUN_81000ece(PTR_DAT_810002d0,PTR_s_ux0_app__s_data_config_bin_810002cc,PTR_DAT_810002bc);
    FUN_81000e2c(PTR_DAT_810002d8,PTR_s_ux0_app_PSPEMUCFW_adrenaline_bin_810002d4);
    iVar5 = FUN_81000000(PTR_DAT_810002c8);
    if (-1 < iVar5) {
      iVar5 = FUN_8100001c(PTR_DAT_810002c8);
      puVar3 = PTR_DAT_810002e0;
      puVar2 = PTR_DAT_810002dc;
      if (iVar5 == 0x140) {
        thunk_FUN_81001040(PTR_DAT_810002dc,0,0x140);
        FUN_81000046(PTR_DAT_810002c8,puVar2,0x140);
      }
      else {
        thunk_FUN_81001040(PTR_DAT_810002e0,0,0x120);
        FUN_81000046(PTR_DAT_810002c8,puVar3,0x120);
        thunk_FUN_81001040(puVar2,0,0x140);
        *(undefined4 *)puVar2 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar3 + 4);
        *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(puVar3 + 8);
        *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(puVar3 + 0x10);
        *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(puVar3 + 0x14);
        *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(puVar3 + 0x18);
        FUN_81000e3e(puVar2 + 0x40,puVar3 + 0x20,0x100);
        FUN_8100006e(PTR_DAT_810002c8,puVar2,0x140);
      }
      iVar5 = FUN_8100001c(PTR_DAT_810002d8);
      puVar3 = PTR_DAT_810002e4;
      if (iVar5 < 1) {
        iVar5 = 0x60;
      }
      thunk_FUN_81001040(PTR_DAT_810002e4,0,iVar5);
      FUN_81000046(PTR_DAT_810002d8,PTR_DAT_810002e4,iVar5);
      if (*(int *)(puVar2 + 0xc) == 1) {
        FUN_81000046(PTR_DAT_810002d0,puVar3,iVar5);
      }
      FUN_8100009c(PTR_DAT_810002e8);
      uVar7 = FUN_810000cc();
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      uVar10 = FUN_8100012c(uVar7,PTR_s__s_PSP_SAVESTATE_STATE_02d_BIN_810002ec);
      FUN_81000ece(auStack_98,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10,
                   *(int *)(puVar2 + 0x10) + -1);
      if ((*(int *)(puVar2 + 0x10) != 0) && (iVar8 = FUN_81000000(auStack_98), -1 < iVar8)) {
        return 0;
      }
      iVar8 = FUN_81000000(PTR_DAT_810002e8);
      puVar4 = PTR_DAT_810002e4;
      puVar1 = PTR_DAT_810002d8;
      puVar9 = PTR_DAT_810002d0;
      if (-1 < iVar8) {
        iVar8 = *(int *)(puVar2 + 0xc);
        *(uint *)(puVar3 + 0x18) = uVar7;
        if (iVar8 != 1) {
          puVar9 = puVar1;
        }
        iVar5 = FUN_8100006e(puVar9,puVar4,iVar5);
        if (-1 < iVar5) {
          return 0;
        }
      }
    }
  }
  uVar6 = FUN_810010d0(0);
  return uVar6;
}



// ---- FUN_81000310 @ 81000310 ----

uint FUN_81000310(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0xffffffff;
  pbVar1 = param_1;
  while (pbVar1 != param_1 + param_2) {
    pbVar2 = pbVar1 + 1;
    uVar4 = uVar4 ^ *pbVar1;
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & DAT_8100033c ^ uVar4 >> 1;
      pbVar1 = pbVar2;
    } while (iVar3 != 0);
  }
  return ~uVar4;
}



// ---- FUN_81000340 @ 81000340 ----

ushort FUN_81000340(ushort *param_1)

{
  return param_1[1] >> 4 & 0x700 | *param_1 << 0xc | (*param_1 & 0x400) << 1 | param_1[1] & 0xff;
}



// ---- FUN_8100035e @ 8100035e ----

bool FUN_8100035e(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  
  if (((((CONCAT11(*(undefined1 *)(param_1 + param_2 + 1),*(undefined1 *)(param_1 + param_2)) &
         0xfbf0) == 0xf240) &&
       (iVar3 = param_1 + param_3,
       (CONCAT11(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(param_1 + param_3)) & 0xfbf0) == 0xf2c0)
       ) && (iVar2 = (*(byte *)(param_1 + param_2 + 3) & 0x8f) * 0x100, iVar2 == param_4 * 0x100))
     && (iVar2 == (*(byte *)(iVar3 + 3) & 0x8f) * 0x100)) {
    uVar1 = FUN_81000340();
    uVar5 = FUN_81000340(iVar3,uVar1);
    bVar4 = ((uint)((ulonglong)uVar5 >> 0x20) | (int)uVar5 << 0x10) == param_5;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}



// ---- FUN_810003c8 @ 810003c8 ----

bool FUN_810003c8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_81001050(param_1,PTR_s_LUMAPSP01_810003e8);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = thunk_FUN_81001050(param_1,PTR_s_PSPEMUCFW_810003ec);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}



// ---- FUN_810003f0 @ 810003f0 ----

bool FUN_810003f0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_54;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  
  thunk_FUN_81001040(auStack_50,0,0x20);
  puVar2 = PTR_DAT_810004ac;
  puVar1 = PTR_DAT_810004a8;
  thunk_FUN_81001040(auStack_30,0,0x20);
  iVar6 = DAT_810004b0;
  local_54 = -1;
  iVar5 = *(int *)(puVar2 + 0x38);
  iVar7 = *(int *)(puVar2 + 0x3c);
  *(undefined4 *)puVar1 = 0xfffff82e;
  puVar3 = PTR_DAT_810004b8;
  if ((((((iVar7 == DAT_810004b4 && iVar5 == iVar6) &&
         (*(int *)(puVar2 + 0x7e8) == *(int *)PTR_DAT_810004b8)) &&
        (iVar6 = FUN_81000fe0(), iVar6 == *(int *)puVar3)) &&
       ((iVar6 = FUN_81001120(iVar6,auStack_50), -1 < iVar6 &&
        (iVar6 = thunk_FUN_81001050(auStack_50,puVar2 + 0x88), iVar6 == 0)))) &&
      ((iVar6 = FUN_81001110(&local_54,PTR_s_NPXS19999_810004bc), -1 < iVar6 &&
       ((iVar6 = *(int *)(puVar2 + 0x68), iVar6 == local_54 && (iVar6 == *(int *)(puVar2 + 0x6c)))))
      )) && ((iVar6 = FUN_81001120(iVar6,auStack_30), -1 < iVar6 &&
             ((iVar6 = thunk_FUN_81001050(auStack_30,PTR_s_NPXS19999_810004bc), iVar6 == 0 &&
              (*(int *)(puVar2 + 0x4c) == 0)))))) {
    iVar6 = FUN_81000f50(*(undefined4 *)puVar3,*(undefined4 *)(puVar2 + 0x7ec));
    *(int *)puVar1 = iVar6;
    bVar4 = iVar6 == 0;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}



// ---- FUN_810004c0 @ 810004c0 ----

bool FUN_810004c0(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int iStack_34;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  
  puVar1 = PTR_DAT_8100055c;
  thunk_FUN_81001040(&local_38,0,0x28);
  thunk_FUN_81001030(&local_38,PTR_DAT_81000560,0x28);
  if ((((((*(int *)puVar1 == DAT_81000564) && (*(int *)(puVar1 + 4) == 0xfb0)) &&
        (*(int *)(puVar1 + 8) == 2)) &&
       ((iVar4 = *(int *)(puVar1 + 0xc), iVar3 = FUN_81000310(puVar1 + 0x10,4000), iVar4 == iVar3 &&
        (iVar3 = thunk_FUN_81001020(puVar1 + 0x10,PTR_DAT_81000568,0x7b0),
        local_28 == *(int *)(PTR_DAT_8100056c + 0x7e8))))) &&
      ((local_24 == *(int *)(PTR_DAT_8100056c + 0x7ec) &&
       ((local_20 == *(int *)(PTR_DAT_8100056c + 0x7f0) &&
        (iStack_34 == *(int *)(PTR_DAT_8100056c + 0x7dc) &&
         local_38 == *(int *)(PTR_DAT_8100056c + 0x7d8))))))) && (local_14 == 1)) {
    bVar2 = iVar3 == 0 && local_18 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



// ---- FUN_81000570 @ 81000570 ----

uint FUN_81000570(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0xfffffff0;
  uVar1 = 0xffffffff;
  pbVar4 = DAT_810005ac;
  do {
    if (uVar5 < 4) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)*pbVar4;
    }
    uVar1 = uVar1 ^ uVar2;
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
      uVar1 = (int)(uVar1 << 0x1f) >> 0x1f & DAT_810005b0 ^ uVar1 >> 1;
    } while (iVar3 != 0);
    uVar5 = uVar5 + 1;
    pbVar4 = pbVar4 + 1;
  } while (uVar5 != 0x7f0);
  return ~uVar1;
}



// ---- FUN_810005b4 @ 810005b4 ----

int FUN_810005b4(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_30 [32];
  
  puVar1 = PTR_DAT_81000618;
  FUN_81000eb4(auStack_30,0x20,PTR_s_LumaPspReply_08x_8100061c,
               *(undefined4 *)(PTR_DAT_81000618 + 0x48));
  iVar2 = FUN_81001000(auStack_30);
  iVar3 = iVar2;
  if (-1 < iVar2) {
    *(undefined4 *)(puVar1 + 0x14) = param_1;
    *(undefined4 *)(puVar1 + 0xc) = 1;
    uVar4 = *(undefined4 *)(PTR_DAT_81000620 + 4);
    *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)PTR_DAT_81000620;
    *(undefined4 *)(puVar1 + 0x24) = uVar4;
    uVar5 = FUN_81000ff0();
    uVar4 = DAT_81000624;
    *(undefined8 *)(puVar1 + 0x18) = uVar5;
    *(undefined4 *)puVar1 = uVar4;
    *(undefined4 *)(puVar1 + 4) = 0x800;
    uVar4 = FUN_81000570();
    *(undefined4 *)(puVar1 + 0x10) = uVar4;
    iVar3 = FUN_81001100(iVar2,puVar1,0x800,0,0);
    FUN_81000fa0(iVar2);
  }
  return iVar3;
}



// ---- FUN_81000628 @ 81000628 ----

bool FUN_81000628(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((((((*(int *)(DAT_81000684 + 0x38) == 0 && *(int *)(DAT_81000684 + 0x3c) == 0) ||
          (*(int *)(DAT_81000684 + 0x40) == 0 && *(int *)(DAT_81000684 + 0x44) == 0)) ||
         (*(int *)(DAT_81000684 + 0x48) == 0 && *(int *)(DAT_81000684 + 0x4c) == 0)) ||
        ((*(int *)(DAT_81000684 + 0x50) == 0 && *(int *)(DAT_81000684 + 0x54) == 0 ||
         (*(int *)(DAT_81000684 + 0x58) == 0 && *(int *)(DAT_81000684 + 0x5c) == 0)))) ||
       ((*(int *)(DAT_81000684 + 0x60) == 0 && *(int *)(DAT_81000684 + 100) == 0 ||
        ((iVar3 = *(int *)(DAT_81000684 + 0x68), iVar3 == 0 ||
         (iVar2 = *(int *)(DAT_81000684 + 0x6c), iVar2 == 0)))))) ||
      (*(int *)(DAT_81000684 + 0x70) == 0)) ||
     ((iVar1 = iVar2, *(int *)(DAT_81000684 + 0x74) != 0 &&
      ((*(int *)(DAT_81000684 + 0x74) != 1 ||
       (iVar1 = *(int *)(DAT_81000684 + 0x70), iVar3 != iVar2)))))) {
    return false;
  }
  return iVar3 != iVar1;
}



// ---- FUN_81000688 @ 81000688 ----

undefined4 FUN_81000688(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  char *pcVar3;
  
  if (*(char *)(param_1 + 9) == '\0') {
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      if ((0x19 < *pbVar2 - 0x41) && (9 < *pbVar2 - 0x30)) goto LAB_810006c0;
    } while (pbVar2 != (byte *)(param_1 + 8));
    pcVar3 = (char *)(param_1 + 9);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') goto LAB_810006c0;
    } while (pcVar3 != (char *)(param_1 + 0xf));
    uVar1 = 1;
  }
  else {
LAB_810006c0:
    uVar1 = 0;
  }
  return uVar1;
}



// ---- FUN_810006c4 @ 810006c4 ----

bool FUN_810006c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  
  iVar2 = DAT_81000780;
  if (((((*(int *)(DAT_81000780 + 0x28) == DAT_81000784) && (*(int *)(DAT_81000780 + 0x2c) == 3)) &&
       (*(int *)(DAT_81000780 + 0x30) == 0x7b0)) &&
      (((*(int *)(DAT_81000780 + 0x34) == 0x3f && (iVar1 = FUN_81000628(), iVar1 != 0)) &&
       ((iVar1 = thunk_FUN_81001020(iVar2 + 0x78,PTR_s_LUMAXMB01_81000788,10), iVar1 == 0 &&
        ((iVar1 = FUN_81000688(iVar2 + 0x78), iVar1 != 0 &&
         (iVar1 = FUN_81000688(iVar2 + 0x88), iVar1 != 0)))))))) &&
     ((*(char *)(iVar2 + 0x98) != 0 &&
      (((((iVar1 = thunk_FUN_81001010(iVar2 + 0x98,0,0x100,(int)*(char *)(iVar2 + 0x98),in_r3),
          iVar1 != 0 && (*(uint *)(iVar2 + 0x198) < 10)) && (-1 < *(int *)(iVar2 + 0x1a8))) &&
        ((*(uint *)(iVar2 + 0x1a4) < 3 &&
         ((*(uint *)(iVar2 + 0x1b0) | *(uint *)(iVar2 + 0x1b4)) < 2)))) &&
       (iVar3 = *(int *)(iVar2 + 2000), iVar1 = FUN_81000310(PTR_DAT_8100078c,0x738), iVar3 == iVar1
       )))))) {
    iVar1 = *(int *)(iVar2 + 0x7d4);
    iVar2 = FUN_81000310(PTR_DAT_81000790,0x7ac);
    return iVar1 == iVar2;
  }
  return false;
}



// ---- FUN_81000794 @ 81000794 ----

bool FUN_81000794(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = DAT_81000870;
  if ((((*DAT_81000870 == DAT_81000874) && (DAT_81000870[1] == 0x800)) &&
      (iVar5 = DAT_81000870[4], iVar2 = FUN_81000570(), iVar5 == iVar2)) &&
     ((piVar1[2] - 1U < 2 && ((uint)piVar1[3] < 2)))) {
    uVar4 = piVar1[6];
    uVar3 = piVar1[7];
    if ((((uVar4 != 0 || uVar3 != 0) &&
         ((uVar3 < param_2 || param_2 - uVar3 < (uint)(uVar4 <= param_1) &&
          (-((param_2 - uVar3) - (uint)(param_1 < uVar4)) < (uint)(param_1 - uVar4 <= DAT_81000878))
          ))) && (iVar5 = FUN_810006c4(), iVar2 = DAT_8100087c, iVar5 != 0)) &&
       (((((piVar1[0x1d] == 1 && (iVar5 = FUN_810003c8(DAT_8100087c), iVar5 != 0)) &&
          (piVar1[0x1fa] != 0)) &&
         (((piVar1[0x1fb] != 0 && (piVar1[0x1fc] != 0)) &&
          ((*(int *)(iVar2 + 0x750) != 0 || *(int *)(iVar2 + 0x754) != 0 &&
           ((piVar1[0x1fe] == 0 && (piVar1[0x1ff] == 1)))))))) && (piVar1[0x1fd] != 0)))) {
      uVar4 = *(uint *)(iVar2 + 0x758);
      uVar3 = *(uint *)(iVar2 + 0x75c);
      if ((uVar4 != 0 || uVar3 != 0) &&
         (uVar3 < param_2 || param_2 - uVar3 < (uint)(uVar4 <= param_1))) {
        return param_2 - uVar3 == (uint)(param_1 < uVar4) &&
               (uint)(DAT_81000880 <= param_1 - uVar4) <=
               (param_2 - uVar3) - (uint)(param_1 < uVar4);
      }
    }
  }
  return false;
}



// ---- FUN_81000884 @ 81000884 ----

int FUN_81000884(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int local_404 [3];
  int local_3f8;
  undefined4 local_3c8;
  undefined4 local_3c4;
  int local_3c0;
  undefined4 local_390 [87];
  int local_234;
  int local_230;
  int local_21c;
  int local_218;
  undefined4 local_1d8 [87];
  int local_7c;
  uint local_78;
  
  thunk_FUN_81001040(local_404 + 2,0,0x34);
  local_404[1] = 0x38;
  thunk_FUN_81001040(&local_3c4,0,0x34);
  local_3c8 = 0x38;
  thunk_FUN_81001040(local_390,0,0x1b8);
  local_390[0] = 0x1b8;
  thunk_FUN_81001040(local_1d8,0,0x1b8);
  local_1d8[0] = 0x1b8;
  iVar1 = FUN_81000f60(DAT_81000aa0,local_404 + 1);
  if ((((((-1 < iVar1) && (local_3f8 == DAT_81000aa4)) &&
        (iVar1 = FUN_81000f60(DAT_81000aa8,&local_3c8), -1 < iVar1)) &&
       (((local_3c0 == DAT_81000aac && (iVar1 = FUN_81001130(local_404[2],local_390), -1 < iVar1))
        && ((iVar1 = FUN_81001130(local_3c4,local_1d8), -1 < iVar1 &&
            ((local_234 != 0 && (local_21c != 0)))))))) && (local_7c != 0)) &&
     (((0x4105 < local_78 && (local_230 == DAT_81000ab0)) && (local_218 == DAT_81000ab4)))) {
    thunk_FUN_81001030(local_404,local_21c + 0x3210,4);
    if ((local_234 + 0x2eea8 == local_404[0]) &&
       (thunk_FUN_81001030(local_404,local_21c + 0x3214,4), local_404[0] == 3)) {
      thunk_FUN_81001030(local_404,local_21c + 0x321c,4);
      if ((local_234 + 0xb9e9 == local_404[0]) &&
         ((iVar1 = thunk_FUN_81001020(local_234 + 0x2eea8,PTR_s_Exit_PspEmu_Application_81000ab8,
                                      0x18), iVar1 == 0 &&
          (thunk_FUN_81001030(local_404,local_21c + 0x75014,4), local_7c + 0x4105 == local_404[0])))
         ) {
        pbVar4 = (byte *)(local_234 + 0xb9e7);
        pbVar2 = PTR_DAT_81000abc;
        pbVar3 = PTR_DAT_81000ac0;
        do {
          pbVar4 = pbVar4 + 1;
          if (((*pbVar4 ^ *pbVar2) & *pbVar3) != 0) {
            return 0;
          }
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (pbVar4 != (byte *)(local_234 + 0xba0b));
        iVar1 = FUN_8100035e(local_234 + 0xb9e8,2,6,3,local_21c + 8);
        if ((iVar1 != 0) &&
           (iVar1 = FUN_8100035e(local_234 + 0xb9e8,0x10,0x16,3,local_21c + 0x75014), iVar1 != 0)) {
          pbVar4 = (byte *)(local_234 + 0xdfeb);
          pbVar2 = PTR_DAT_81000ac4;
          pbVar3 = PTR_DAT_81000ac8;
          do {
            pbVar4 = pbVar4 + 1;
            if (((*pbVar4 ^ *pbVar2) & *pbVar3) != 0) {
              return 0;
            }
            pbVar2 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (pbVar4 != (byte *)(local_234 + 0xe14f));
          iVar5 = local_234 + 0xdfec;
          iVar1 = FUN_8100035e(iVar5,0x7a,0x7e,0,local_234 + 0x2ea28);
          if (((iVar1 != 0) &&
              (iVar1 = FUN_8100035e(iVar5,0xbe,0xc2,0,local_234 + 0x2ea30), iVar1 != 0)) &&
             (iVar1 = FUN_8100035e(iVar5,0x106,0x10a,0,local_234 + 0x2ea38), iVar1 != 0)) {
            return local_234 + 0xb9e9;
          }
        }
      }
    }
  }
  return 0;
}



// ---- FUN_81000d60 @ 81000d60 ----

int FUN_81000d60(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [36];
  
  if (*DAT_81000de0 == DAT_81000de4) {
    thunk_FUN_81001040(auStack_30,0,0x20);
    uVar2 = FUN_81000fe0();
    *(undefined4 *)PTR_DAT_81000de8 = uVar2;
    iVar3 = FUN_81001120(uVar2,auStack_30);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_810003c8(auStack_30), puVar1 = PTR_LAB_81000acc_1_81000df0, iVar3 == 0)) {
      iVar3 = 0;
    }
    else if (*(int *)PTR_DAT_81000dec == 0) {
      *(undefined4 *)PTR_DAT_81000dec = 1;
      iVar3 = FUN_810010c0(DAT_81000df8,puVar1,DAT_81000df4,0x4000,0,0,0);
      if (-1 < iVar3) {
        iVar4 = FUN_810010f0(iVar3,0,0);
        if (iVar4 < 0) {
          FUN_81000fc0(iVar3);
        }
        iVar3 = iVar4;
      }
    }
    else {
      iVar3 = DAT_81000e00;
    }
  }
  else {
    iVar3 = DAT_81000dfc;
  }
  return iVar3;
}



// ---- FUN_81000e04 @ 81000e04 ----

undefined4 FUN_81000e04(void)

{
  return *DAT_81000e0c;
}



// ---- thunk_FUN_81001040 @ 81000e10 ----

void thunk_FUN_81001040(void)

{
  thunk_FUN_81001040();
  return;
}



// ---- thunk_FUN_81001030 @ 81000e14 ----

void thunk_FUN_81001030(void)

{
  thunk_FUN_81001030();
  return;
}



// ---- thunk_FUN_81001020 @ 81000e18 ----

void thunk_FUN_81001020(void)

{
  thunk_FUN_81001020();
  return;
}



// ---- thunk_FUN_81001010 @ 81000e1c ----

void thunk_FUN_81001010(void)

{
  thunk_FUN_81001010();
  return;
}



// ---- FUN_81000e20 @ 81000e20 ----

void FUN_81000e20(undefined4 param_1)

{
  (*(code *)&LAB_81000f34)(param_1,0x10000);
  return;
}



// ---- thunk_FUN_81001050 @ 81000e28 ----

void thunk_FUN_81001050(void)

{
  thunk_FUN_81001050();
  return;
}



// ---- FUN_81000e2c @ 81000e2c ----

void FUN_81000e2c(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = cVar1;
  } while (cVar1 != '\0');
  return;
}



// ---- FUN_81000e3e @ 81000e3e ----

void FUN_81000e3e(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_2 + -1);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    *param_1 = *pcVar1;
    param_1 = param_1 + 1;
  }
  pcVar1 = param_1 + param_3;
  for (; param_1 != pcVar1; param_1 = param_1 + 1) {
    *param_1 = '\0';
  }
  return;
}



// ---- FUN_81000e66 @ 81000e66 ----

char * FUN_81000e66(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  do {
    cVar1 = *param_1;
    if (cVar1 == param_2) {
      pcVar2 = param_1;
    }
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}



// ---- FUN_81000e80 @ 81000e80 ----

int FUN_81000e80(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    while( true ) {
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
      pbVar2 = pbVar2 + 1;
      uVar1 = (uint)*pbVar2;
      if (uVar4 - 0x41 < 0x1a) {
        uVar4 = uVar4 + 0x20;
      }
      if (uVar1 - 0x41 < 0x1a) break;
      if ((uVar4 != uVar1) || (uVar4 == 0)) goto LAB_81000ea6;
    }
    uVar1 = uVar1 + 0x20;
  } while (uVar4 == uVar1);
LAB_81000ea6:
  return uVar4 - uVar1;
}



// ---- FUN_81000eb4 @ 81000eb4 ----

void FUN_81000eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_81001070(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}



// ---- FUN_81000ece @ 81000ece ----

void FUN_81000ece(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_81001070(param_1,0x7fffffff,param_2,&uStack_8,param_1,&uStack_8);
  return;
}



// ---- thunk_FUN_81001040 @ 81000ef0 ----

void thunk_FUN_81001040(void)

{
  thunk_FUN_81001040();
  return;
}



// ---- thunk_FUN_81001040 @ 81000ef4 ----

void thunk_FUN_81001040(void)

{
  (*(thunk_FUN_81001020 + DAT_81000efc))();
  return;
}



// ---- thunk_FUN_81001020 @ 81000f00 ----

void thunk_FUN_81001020(void)

{
  thunk_FUN_81001020();
  return;
}



// ---- thunk_FUN_81001020 @ 81000f04 ----

void thunk_FUN_81001020(void)

{
  (*(thunk_FUN_81001050 + DAT_81000f0c))();
  return;
}



// ---- thunk_FUN_81001050 @ 81000f10 ----

void thunk_FUN_81001050(void)

{
  thunk_FUN_81001050();
  return;
}



// ---- thunk_FUN_81001050 @ 81000f14 ----

void thunk_FUN_81001050(void)

{
  (*(thunk_FUN_81001030 + DAT_81000f1c))();
  return;
}



// ---- thunk_FUN_81001030 @ 81000f20 ----

void thunk_FUN_81001030(void)

{
  thunk_FUN_81001030();
  return;
}



// ---- thunk_FUN_81001030 @ 81000f24 ----

void thunk_FUN_81001030(void)

{
  (*(code *)(DAT_81000f2c + -0x7efff0d0))();
  return;
}



// ---- thunk_FUN_81001010 @ 81000f40 ----

void thunk_FUN_81001010(void)

{
  thunk_FUN_81001010();
  return;
}



// ---- thunk_FUN_81001010 @ 81000f44 ----

void thunk_FUN_81001010(void)

{
  (*(FUN_81000f50 + DAT_81000f4c))();
  return;
}



// ---- FUN_81000f50 @ 81000f50 ----

undefined4 FUN_81000f50(void)

{
  return 0xffffffff;
}



// ---- FUN_81000f60 @ 81000f60 ----

undefined4 FUN_81000f60(void)

{
  return 0xffffffff;
}



// ---- FUN_81000f70 @ 81000f70 ----

undefined4 FUN_81000f70(void)

{
  return 0xffffffff;
}



// ---- FUN_81000f80 @ 81000f80 ----

undefined4 FUN_81000f80(void)

{
  return 0xffffffff;
}



// ---- FUN_81000f90 @ 81000f90 ----

undefined4 FUN_81000f90(void)

{
  return 0xffffffff;
}



// ---- FUN_81000fa0 @ 81000fa0 ----

undefined4 FUN_81000fa0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000fb0 @ 81000fb0 ----

undefined4 FUN_81000fb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000fc0 @ 81000fc0 ----

undefined4 FUN_81000fc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000fd0 @ 81000fd0 ----

undefined4 FUN_81000fd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000fe0 @ 81000fe0 ----

undefined4 FUN_81000fe0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000ff0 @ 81000ff0 ----

undefined4 FUN_81000ff0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001000 @ 81001000 ----

undefined4 FUN_81001000(void)

{
  return 0xffffffff;
}



// ---- FUN_81001010 @ 81001010 ----

undefined4 FUN_81001010(void)

{
  return 0xffffffff;
}



// ---- FUN_81001020 @ 81001020 ----

undefined4 FUN_81001020(void)

{
  return 0xffffffff;
}



// ---- FUN_81001030 @ 81001030 ----

undefined4 FUN_81001030(void)

{
  return 0xffffffff;
}



// ---- FUN_81001040 @ 81001040 ----

undefined4 FUN_81001040(void)

{
  return 0xffffffff;
}



// ---- FUN_81001050 @ 81001050 ----

undefined4 FUN_81001050(void)

{
  return 0xffffffff;
}



// ---- FUN_81001070 @ 81001070 ----

undefined4 FUN_81001070(void)

{
  return 0xffffffff;
}



// ---- FUN_81001080 @ 81001080 ----

undefined4 FUN_81001080(void)

{
  return 0xffffffff;
}



// ---- FUN_81001090 @ 81001090 ----

undefined4 FUN_81001090(void)

{
  return 0xffffffff;
}



// ---- FUN_810010a0 @ 810010a0 ----

undefined4 FUN_810010a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810010b0 @ 810010b0 ----

undefined4 FUN_810010b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810010c0 @ 810010c0 ----

undefined4 FUN_810010c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810010d0 @ 810010d0 ----

undefined4 FUN_810010d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810010e0 @ 810010e0 ----

undefined4 FUN_810010e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810010f0 @ 810010f0 ----

undefined4 FUN_810010f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001100 @ 81001100 ----

undefined4 FUN_81001100(void)

{
  return 0xffffffff;
}



// ---- FUN_81001110 @ 81001110 ----

undefined4 FUN_81001110(void)

{
  return 0xffffffff;
}



// ---- FUN_81001120 @ 81001120 ----

undefined4 FUN_81001120(void)

{
  return 0xffffffff;
}



// ---- FUN_81001130 @ 81001130 ----

undefined4 FUN_81001130(void)

{
  return 0xffffffff;
}


