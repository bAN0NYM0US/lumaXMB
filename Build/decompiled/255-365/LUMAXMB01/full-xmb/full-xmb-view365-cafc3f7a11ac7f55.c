// Decompiled by Ghidra headless from: full-xmb-view365-cafc3f7a11ac7f55.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

undefined4 FUN_81000000(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_118 [4];
  int local_108 [4];
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  int local_ec;
  int local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  int local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int local_3c [6];
  
  iVar9 = coproc_movefrom_User_R_Thread_and_Process_ID();
  coproc_moveto_User_R_Thread_and_Process_ID(iVar9 << 0x10);
  uVar2 = FUN_81000440();
  if (param_2 == 0 || param_1 == 0) {
    coproc_moveto_User_R_Thread_and_Process_ID(iVar9);
    return 0x80010016;
  }
  uVar5 = 0;
  FUN_81000460(&local_84,0,0x5c);
  local_90 = 0x31505658;
  local_80 = DAT_81010000;
  uStack_7c = DAT_81010004;
  piVar6 = local_108;
  piVar8 = &iStack_40;
  if (param_3 != 0) {
    local_90 = 0x31534658;
  }
  local_8c = 1;
  uStack_88 = 0x68;
  local_44 = (undefined4)DAT_81000380;
  iStack_40 = DAT_81000380._4_4_;
  local_118[0] = DAT_810004a4;
  local_118[1] = DAT_810004a8;
  local_118[2] = DAT_810004ac;
  local_118[3] = DAT_810004b0;
  local_108[0] = DAT_810004b4;
  local_108[1] = DAT_810004b8;
  local_108[2] = DAT_810004bc;
  local_108[3] = DAT_810004c0;
  local_70 = uVar2;
  local_6c = param_1;
  do {
    FUN_81000460(&local_c4,0,0x34);
    puVar1 = local_118 + uVar5;
    uVar3 = uVar2;
    if (1 < uVar5) {
      uVar3 = 0x10005;
    }
    local_c8 = 0x38;
    uVar5 = uVar5 + 1;
    iVar4 = FUN_810003f0(uVar3,*puVar1,&local_c8);
    if (iVar4 < 0) goto LAB_81000344;
    iVar4 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
    *piVar8 = local_c0;
    if (local_c0 != iVar4) {
      iVar4 = -0x7d2;
      goto LAB_81000344;
    }
  } while (uVar5 != 4);
  local_84 = 0x16d;
  iStack_40 = FUN_810003e0(param_1);
  if (iStack_40 < 1) {
LAB_81000304:
    local_44 = -0x7d2;
  }
  else {
    uVar5 = FUN_81000400();
    if (1 < uVar5) {
      local_44 = -0x7d5;
      goto LAB_81000310;
    }
    local_64 = uVar5;
    FUN_81000460(&local_f4,0,0x28);
    local_f8 = 0x2c;
    iVar7 = param_1;
    if (param_3 == 0) {
      iVar7 = -1;
    }
    local_44 = FUN_81000410(iVar7,uVar5,0,&local_f8);
    if (((local_44 < 0) || (local_ec == 0)) || ((param_3 != 0 && (param_1 != local_f4)))) {
      FUN_81000460(&local_f4,0,0x28);
      local_f8 = 0x2c;
      local_60 = 1;
      local_44 = FUN_81000410(iVar7,uVar5,1,&local_f8);
      if ((-1 < local_44) && (local_ec != 0)) goto LAB_81000214;
    }
    else {
LAB_81000214:
      if (0 < local_f4) {
        local_5c = local_f0;
        local_54 = local_d8;
        iStack_50 = iStack_d4;
        iStack_4c = local_e0;
        iStack_48 = iStack_dc;
        local_68 = local_f4;
        iVar4 = FUN_81000420(uVar5);
        if (iVar4 < 0) {
LAB_81000344:
          local_44 = iVar4;
          goto LAB_81000310;
        }
        local_58 = iVar4;
        FUN_81000460(&local_c4,0,0x28);
        local_c8 = 0x2c;
        local_44 = FUN_81000410(iVar7,uVar5,local_60,&local_c8);
        if ((local_44 < 0) ||
           (((((local_c4 == local_f4 && (local_bc != 0)) && (local_68 == param_1)) &&
             ((local_a8 == local_d8 && (local_a4 == iStack_d4)))) &&
            ((local_b0 == local_e0 &&
             ((local_ac == iStack_dc && (iVar4 = FUN_810003e0(param_1), iVar4 == iStack_40))))))))
        goto LAB_81000310;
        goto LAB_81000304;
      }
    }
    local_44 = -0x7d3;
  }
LAB_81000310:
  local_78 = FUN_81000450();
  uVar2 = FUN_81000430(param_2,&local_90,0x68);
  coproc_moveto_User_R_Thread_and_Process_ID(iVar9);
  return uVar2;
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



// ---- FUN_81000460 @ 81000460 ----

undefined4 FUN_81000460(void)

{
  return 0xffffffff;
}


