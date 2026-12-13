// Decompiled by Ghidra headless from: full-xmb-inspector365-ec9ba4e5b628194f.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

int FUN_81000000(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_98;
  uint local_94 [10];
  uint local_6c;
  int local_68;
  
  iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
  coproc_moveto_User_R_Thread_and_Process_ID(iVar3 << 0x10);
  if ((param_2 == 0 || param_1 == 0) || ((int)(param_1 | param_2) < 0)) {
    iVar2 = -0x7ffeffea;
    goto LAB_810000bc;
  }
  uVar1 = FUN_81000510();
  if ((param_1 == uVar1) && (uVar1 = FUN_810004c0(), param_2 == uVar1)) {
    FUN_81000540(local_94,0,0x7c);
    local_98 = 0x80;
    iVar2 = FUN_81000530(param_2,&local_98);
    if (iVar2 < 0) goto LAB_810000bc;
    if ((((param_1 == local_94[0]) && (local_68 != 0)) && ((local_6c & 0xf0) == 0)) &&
       (uVar1 = FUN_810004c0(param_1), param_2 == uVar1)) {
      iVar2 = 0;
      goto LAB_810000bc;
    }
  }
  iVar2 = -0x7ffeffed;
LAB_810000bc:
  coproc_moveto_User_R_Thread_and_Process_ID(iVar3);
  return iVar2;
}



// ---- FUN_810000e0 @ 810000e0 ----

undefined4 FUN_810000e0(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_1a0 [4];
  undefined8 local_190;
  ulonglong local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  int local_170;
  int local_16c;
  int local_168;
  undefined4 local_164;
  int local_160;
  uint local_15c;
  int iStack_158;
  undefined4 local_154;
  int local_150;
  uint local_14c;
  int iStack_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 local_13c;
  int local_138 [10];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_fc;
  undefined4 local_e4;
  
  iVar7 = coproc_movefrom_User_R_Thread_and_Process_ID();
  coproc_moveto_User_R_Thread_and_Process_ID(iVar7 << 0x10);
  iVar2 = FUN_81000510();
  if ((param_1 < 1 || iVar2 < 1) || (4 < param_2 - 1)) {
    coproc_moveto_User_R_Thread_and_Process_ID(iVar7);
    return 0x80010016;
  }
  FUN_81000540(&local_178,0,0x68);
  local_188 = DAT_81000478 & 0xffff0000ffffffff;
  local_180 = DAT_81010000;
  uStack_17c = DAT_81010004;
  local_190 = DAT_81000470;
  local_170 = FUN_81000510();
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_15c = *(uint *)auVar1;
  iStack_158 = *(int *)(auVar1 + (undefined1  [16])0x4);
  local_154 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  local_150 = *(int *)(auVar1 + (undefined1  [16])0xc);
  local_13c = 0xffffffff;
  if (local_170 != iVar2) {
    coproc_moveto_User_R_Thread_and_Process_ID(iVar7);
    return 0x80010013;
  }
  puVar5 = local_1a0;
  puVar6 = &local_13c;
  local_1a0[0] = DAT_81000584;
  local_1a0[1] = DAT_81000588;
  local_1a0[2] = DAT_8100058c;
  local_1a0[3] = DAT_81000590;
  uVar4 = 0;
  local_16c = iVar2;
  local_168 = param_1;
  local_14c = local_15c;
  iStack_148 = iStack_158;
  uStack_144 = local_154;
  local_140 = local_150;
  do {
    while( true ) {
      FUN_81000540(&local_10c,0,0x34);
      local_110 = 0x38;
      if (1 < uVar4) break;
      local_160 = FUN_810004d0(iVar2,*puVar5,&local_110);
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      if (local_160 < 0) goto LAB_81000250;
      puVar6 = puVar6 + 1;
      *puVar6 = local_108;
    }
    local_160 = FUN_810004d0(0x10005,*puVar5,&local_110);
    puVar5 = puVar5 + 1;
    if (local_160 < 0) goto LAB_81000250;
    bVar8 = uVar4 != 3;
    uVar4 = 3;
    puVar6 = puVar6 + 1;
    *puVar6 = local_108;
  } while (bVar8);
  if (local_138[0] == 0x552f692) {
    if (local_138[1] != -0x32986e89) goto LAB_8100023c;
    if (local_138[2] == -0x244d6249 && local_138[3] == 0x726c6635) {
      local_164 = 0x168;
    }
    else {
      local_164 = 0;
    }
  }
  else {
    if ((((local_138[0] == 0x5549bf1f) && (local_138[1] == 0x73f90499)) &&
        (local_138[2] == 0x1c9879d6)) && (local_138[3] == 0x781c6f50)) {
      local_164 = 0x16d;
      if ((param_2 & 0xfffffffb) == 1) {
        iVar2 = FUN_810004b0(param_1);
        local_15c = (uint)(iVar2 != 0);
        if (param_2 != 5) goto LAB_81000250;
        FUN_81000540(&local_10c,0,0xe4);
        local_110 = 0xe8;
        iStack_158 = FUN_810004e0(param_1,&local_110);
        if (-1 < iStack_158) {
          local_154 = local_10c;
          local_150 = local_fc;
        }
        local_14c = FUN_810004c0(param_1);
        if (0 < (int)local_14c) {
LAB_810003b8:
          uVar4 = local_14c;
          FUN_81000540(&local_10c,0,0x7c);
          local_110 = 0x80;
          local_140 = FUN_81000530(uVar4,&local_110);
          if (-1 < local_140) {
            local_13c = local_e4;
          }
          goto LAB_810003ec;
        }
      }
      else {
        if (param_2 == 2) {
          FUN_81000540(&local_10c,0,0xe4);
          local_110 = 0xe8;
          iStack_158 = FUN_810004e0(param_1,&local_110);
          if (-1 < iStack_158) {
            local_154 = local_10c;
            local_150 = local_fc;
          }
          goto LAB_81000250;
        }
        if ((param_2 - 3 & 0xfffffffd) == 0) {
          local_14c = FUN_810004c0(param_1);
          if (0 < (int)local_14c) goto LAB_810003b8;
LAB_810003ec:
          if (param_2 != 5) goto LAB_81000250;
        }
      }
      iStack_148 = FUN_810004f0(param_1,&uStack_144);
      goto LAB_81000250;
    }
LAB_8100023c:
    local_164 = 0;
  }
  local_160 = -0x7ffeffd0;
LAB_81000250:
  local_178 = FUN_81000520();
  uVar3 = FUN_81000500(param_3,&local_190,0x80);
  coproc_moveto_User_R_Thread_and_Process_ID(iVar7);
  return uVar3;
}



// ---- FUN_810004b0 @ 810004b0 ----

undefined4 FUN_810004b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810004c0 @ 810004c0 ----

undefined4 FUN_810004c0(void)

{
  return 0xffffffff;
}



// ---- FUN_810004d0 @ 810004d0 ----

undefined4 FUN_810004d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810004e0 @ 810004e0 ----

undefined4 FUN_810004e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810004f0 @ 810004f0 ----

undefined4 FUN_810004f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000500 @ 81000500 ----

undefined4 FUN_81000500(void)

{
  return 0xffffffff;
}



// ---- FUN_81000510 @ 81000510 ----

undefined4 FUN_81000510(void)

{
  return 0xffffffff;
}



// ---- FUN_81000520 @ 81000520 ----

undefined4 FUN_81000520(void)

{
  return 0xffffffff;
}



// ---- FUN_81000530 @ 81000530 ----

undefined4 FUN_81000530(void)

{
  return 0xffffffff;
}



// ---- FUN_81000540 @ 81000540 ----

undefined4 FUN_81000540(void)

{
  return 0xffffffff;
}


