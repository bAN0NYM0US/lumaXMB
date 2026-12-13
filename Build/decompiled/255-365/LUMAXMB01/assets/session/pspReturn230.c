// Decompiled by Ghidra headless from: pspReturn230.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

undefined4 FUN_81000000(undefined4 *param_1)

{
  return *param_1;
}



// ---- FUN_81000004 @ 81000004 ----

void FUN_81000004(undefined1 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0xf240;
  if (param_3 != 0) {
    uVar1 = 0xf2c0;
  }
  uVar1 = param_2 >> 1 & 0x400 | param_2 >> 0xc | uVar1;
  *param_1 = (char)uVar1;
  param_1[1] = (char)(uVar1 >> 8);
  param_1[2] = (char)param_2;
  param_1[3] = (byte)(((param_2 & 0x700) << 4) >> 8) | 3;
  return;
}



// ---- FUN_8100003c @ 8100003c ----

undefined8
FUN_8100003c(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((param_2 == 0x18) && (param_2 = *param_1, param_2 == DAT_8100008c)) && (param_1[1] == 3)) &&
     (param_1[2] == param_3)) {
    uVar1 = 0;
    if (param_1[2] == 0) goto LAB_81000086;
    if (param_1[3] == 0) {
      uVar3 = param_1[4];
      uVar2 = param_1[5];
      uVar1 = 0;
      param_2 = 0;
      if (((uVar3 != 0 || uVar2 != 0) &&
          (param_2 = (param_6 - uVar2) - (uint)(uVar3 > param_5),
          uVar2 < param_6 || param_6 - uVar2 < (uint)(uVar3 <= param_5))) &&
         (param_6 - uVar2 == (uint)(param_5 < uVar3) &&
          (uint)(DAT_81000090 <= param_5 - uVar3) <= (param_6 - uVar2) - (uint)(param_5 < uVar3))) {
        uVar1 = 1;
      }
      goto LAB_81000086;
    }
  }
  uVar1 = 0;
LAB_81000086:
  return CONCAT44(param_2,uVar1);
}



// ---- FUN_81000094 @ 81000094 ----

undefined4 FUN_81000094(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_81000a30(param_1,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_81000980(iVar1,param_2,0x18);
    iVar3 = FUN_81000980(iVar1,auStack_19,1);
    FUN_81000970(iVar1);
    if (iVar3 == 0) {
      uVar4 = FUN_810009d0();
      uVar5 = FUN_810009e0();
      uVar2 = FUN_8100003c(param_2,uVar2,uVar4,extraout_r3,uVar5);
      return uVar2;
    }
  }
  return 0;
}



// ---- FUN_810000e8 @ 810000e8 ----

void FUN_810000e8(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined *local_c0 [2];
  undefined1 auStack_b8 [160];
  
  uVar7 = FUN_810009e0();
  uVar3 = FUN_810009d0();
  iVar4 = FUN_81000a20(auStack_b8,0xa0,PTR_s__llu_rev_230_pid__u_request__llu_81000168,
                       *(undefined4 *)(PTR_DAT_81000164 + 0x14),uVar7,uVar3);
  local_c0[0] = PTR_s_ur0__data_lumaXMB_bridge_psp_exi_8100016c;
  local_c0[1] = PTR_s_ux0__data_lumaXMB_psp_exit_event_81000170;
  ppuVar6 = local_c0;
  bVar1 = false;
  do {
    iVar5 = FUN_81000a30(*ppuVar6,0x302,0x1b6);
    if (-1 < iVar5) {
      if (iVar4 - 1U < 0x9f) {
        FUN_81000990(iVar5,auStack_b8,iVar4);
      }
      FUN_81000970(iVar5);
    }
    bVar2 = !bVar1;
    ppuVar6 = ppuVar6 + 1;
    bVar1 = true;
  } while (bVar2);
  return;
}



// ---- FUN_81000174 @ 81000174 ----

int FUN_81000174(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int extraout_r2;
  int extraout_r2_00;
  int iVar6;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  char acStack_e4e0 [57144];
  undefined8 local_5a8;
  int local_5a0 [6];
  char local_588 [4];
  undefined4 uStack_584;
  undefined2 auStack_580 [4];
  undefined1 local_578 [6];
  undefined1 auStack_572 [14];
  undefined4 local_564;
  undefined4 local_560;
  int local_55c;
  undefined4 local_52c;
  undefined4 local_528;
  int local_524;
  char local_4f4 [356];
  undefined4 local_390 [87];
  uint local_234;
  int local_230;
  uint local_21c;
  int local_218;
  undefined4 local_1d8 [87];
  uint local_7c;
  uint local_78;
  
  uVar2 = FUN_810009d0();
  local_5a8 = FUN_810009e0();
  iVar3 = FUN_8100003c(PTR_DAT_81000470,0x18,uVar2);
  if (iVar3 != 0) {
    thunk_FUN_81000a10(&local_560,0,0x34);
    local_564 = 0x38;
    thunk_FUN_81000a10(&local_528,0,0x34);
    local_52c = 0x38;
    iVar3 = FUN_81000940(PTR_s_AdrenalineUser_81000474,&local_564);
    FUN_810000e8(0x28,iVar3);
    if (-1 < iVar3) {
      iVar3 = FUN_81000940(PTR_s_ScePspemu_81000478,&local_52c);
      FUN_810000e8(0x29,iVar3);
      if (-1 < iVar3) {
        FUN_810000e8(10,local_55c);
        FUN_810000e8(0xb,local_524);
        thunk_FUN_81000a10(local_390,0,0x1b8);
        local_390[0] = 0x1b8;
        thunk_FUN_81000a10(local_1d8,0,0x1b8);
        local_1d8[0] = 0x1b8;
        iVar3 = FUN_810009f0(local_560,local_390);
        FUN_810000e8(0x2a,iVar3);
        if (-1 < iVar3) {
          iVar3 = FUN_810009f0(local_528,local_1d8);
          FUN_810000e8(0x2b,iVar3);
          if (-1 < iVar3) {
            FUN_810000e8(0xc,local_230);
            FUN_810000e8(0xd,local_218);
            uVar1 = local_234;
            if ((((((local_55c == DAT_8100047c) && (local_524 == DAT_81000480)) && (local_234 != 0))
                 && ((local_21c != 0 && (local_230 == DAT_81000484)))) &&
                ((local_218 == DAT_81000488 && ((0x4107 < local_78 && (local_7c != 0)))))) &&
               ((local_234 <= DAT_8100048c &&
                ((local_21c <= DAT_81000490 && (!CARRY4(local_7c,local_78))))))) {
              pcVar5 = (char *)(local_234 + 0x2eea7);
              pcVar4 = PTR_s_Exit_PspEmu_Application_81000494;
              do {
                pcVar5 = pcVar5 + 1;
                if (*pcVar5 != *pcVar4) goto LAB_8100045c;
                pcVar4 = pcVar4 + 1;
              } while (pcVar5 != (char *)(local_234 + 0x2eebf));
              iVar3 = FUN_81000000(local_21c + 0x3210,pcVar5,local_234 + 0x2eea8);
              if (extraout_r2 == iVar3) {
                uVar12 = FUN_81000000(local_21c + 0x3214);
                if ((int)uVar12 == 3) {
                  iVar3 = FUN_81000000(local_21c + 0x321c,(int)((ulonglong)uVar12 >> 0x20),
                                       uVar1 + 0xb9e9);
                  if (iVar3 == extraout_r2_00) {
                    iVar6 = local_21c + 0x3220;
                    iVar3 = local_21c + 0x3234;
                    do {
                      uVar12 = FUN_81000000(iVar6,iVar3);
                      iVar3 = (int)((ulonglong)uVar12 >> 0x20);
                      if ((int)uVar12 != 0) goto LAB_8100045c;
                      iVar6 = extraout_r2_01 + 4;
                    } while (iVar6 != iVar3);
                    iVar3 = FUN_81000000(local_21c + 0x75014,iVar3,iVar6,extraout_r3 + 0x4105);
                    if (iVar3 == extraout_r3_00) {
                      pcVar5 = local_588;
                      puVar7 = (undefined4 *)PTR_LAB_81000498;
                      do {
                        puVar8 = puVar7 + 2;
                        uVar2 = puVar7[1];
                        *(undefined4 *)pcVar5 = *puVar7;
                        *(undefined4 *)(pcVar5 + 4) = uVar2;
                        pcVar5 = pcVar5 + 8;
                        puVar7 = puVar8;
                      } while (puVar8 != (undefined4 *)(PTR_LAB_81000498 + 0x20));
                      *(undefined2 *)pcVar5 = *(undefined2 *)puVar8;
                      FUN_81000004(local_588 + 2,local_21c + 8 & 0xffff,0);
                      FUN_81000004((int)&uStack_584 + 2,local_21c + 8 >> 0x10,1);
                      FUN_81000004(local_578,local_21c + 0x75014 & 0xffff,0);
                      FUN_81000004(auStack_572,local_21c + 0x75014 >> 0x10,1);
                      pcVar4 = (char *)(uVar1 + 0xb9e7);
                      pcVar5 = local_588;
                      do {
                        pcVar4 = pcVar4 + 1;
                        if (*pcVar4 != *pcVar5) goto LAB_8100045c;
                        pcVar5 = pcVar5 + 1;
                      } while ((char *)(uVar1 + 0xba09) != pcVar4);
                      pcVar5 = local_4f4;
                      thunk_FUN_81000a00(pcVar5,PTR_DAT_8100049c,0x164);
                      local_5a0[0] = *(int *)PTR_DAT_810004a0;
                      local_5a0[1] = *(undefined4 *)(PTR_DAT_810004a0 + 4);
                      local_5a0[2] = *(undefined4 *)(PTR_DAT_810004a0 + 8);
                      local_5a0[3] = *(undefined4 *)(PTR_DAT_810004a0 + 0xc);
                      local_5a0[4] = *(undefined4 *)(PTR_DAT_810004a0 + 0x10);
                      local_5a0[5] = *(undefined4 *)(PTR_DAT_810004a0 + 0x14);
                      iVar3 = 0;
                      piVar10 = local_5a0 + 3;
                      piVar11 = local_5a0;
                      do {
                        iVar9 = *piVar11;
                        iVar3 = iVar3 + 1;
                        iVar6 = *piVar10;
                        FUN_81000004(pcVar5 + iVar9 + -0xdfec,uVar1 + iVar6 & 0xffff,0);
                        acStack_e4e0[iVar9 + 3] = acStack_e4e0[iVar9 + 3] & 0xf0;
                        FUN_81000004(acStack_e4e0 + iVar9 + 4,uVar1 + iVar6 >> 0x10,1);
                        acStack_e4e0[iVar9 + 7] = acStack_e4e0[iVar9 + 7] & 0xf0;
                        piVar10 = piVar10 + 1;
                        piVar11 = piVar11 + 1;
                      } while (iVar3 != 3);
                      pcVar4 = (char *)(uVar1 + 0xdfeb);
                      while (pcVar4 = pcVar4 + 1, *pcVar4 == *pcVar5) {
                        pcVar5 = pcVar5 + 1;
                        if (pcVar4 == (char *)(uVar1 + 0xe14f)) {
                          FUN_810000e8(0x2c,0);
                          return local_234 + 0xb9e9;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_8100045c:
            FUN_810000e8(0x2c,0xffffffff);
          }
        }
      }
    }
  }
  return 0;
}



// ---- FUN_810004a4 @ 810004a4 ----

void FUN_810004a4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 local_84;
  undefined *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  
  uVar4 = DAT_810006f0;
  puVar1 = PTR_DAT_810006c0;
  iVar11 = 0;
  iVar12 = 0;
  thunk_FUN_81000a10(&local_70,0,0x18);
  do {
    puVar5 = DAT_810006f4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)PTR_DAT_810006c4 != 0) {
      DataMemoryBarrier(0x1b);
      *DAT_810006f4 = 0;
      DataMemoryBarrier(0x1b);
      if (-1 < *(int *)PTR_DAT_810006c0) {
        FUN_81000960(*(int *)PTR_DAT_810006c0,*(undefined4 *)PTR_DAT_810006c8);
      }
      DataMemoryBarrier(0x1b);
      *(undefined4 *)PTR_DAT_810006cc = 0;
      DataMemoryBarrier(0x1b);
                    /* WARNING: Could not recover jumptable at 0x81000910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(thunk_FUN_81000a00 + DAT_81000914))();
      return;
    }
    thunk_FUN_81000a10(&local_58,0,0x18);
    thunk_FUN_81000a10(&local_40,0,0x18);
    iVar6 = FUN_81000094(PTR_s_ur0__data_lumaXMB_bridge_psp_men_810006d0,&local_58);
    if (iVar6 != 0) {
      local_70 = local_58;
      uStack_6c = uStack_54;
      uStack_68 = uStack_50;
      uStack_64 = uStack_4c;
      local_60 = local_48;
    }
    uVar7 = FUN_810009d0();
    uVar14 = FUN_810009e0();
    iVar6 = FUN_8100003c(&local_70,0x18,uVar7);
    local_58 = local_70;
    uStack_54 = uStack_6c;
    uStack_50 = uStack_68;
    uStack_4c = uStack_64;
    local_48 = local_60;
    if (iVar6 == 0) {
      uVar10 = 0;
    }
    else {
      if (*(int *)puVar1 < 0) {
        local_84 = 0x14;
        local_80 = PTR_s_AdrenalineUser_810006d4;
        local_7c = 0xffffffff;
        uStack_78 = uVar4;
        local_74 = PTR_LAB_810006f8_1_810006d8;
        iVar8 = FUN_81000950(PTR_DAT_810006c8,&local_84,uStack_68,PTR_LAB_810006f8_1_810006d8,uVar14
                            );
        *(int *)puVar1 = iVar8;
        if (-1 < iVar8) {
          FUN_810000e8(0x32,iVar8);
        }
      }
      uVar10 = ~*(uint *)puVar1 >> 0x1f;
    }
    DataMemoryBarrier(0x1b);
    *puVar5 = uVar10;
    puVar2 = PTR_DAT_810006dc;
    DataMemoryBarrier(0x1b);
    if (iVar6 != 0) {
      if (-1 < *(int *)puVar1) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)PTR_DAT_810006dc == 0) {
          uVar14 = FUN_810009e0();
          local_48 = uVar14;
          iVar6 = FUN_81000a30(PTR_s_ur0__data_lumaXMB_bridge_psp_rea_810006e0,0x602,0x1b6);
          if (-1 < iVar6) {
            FUN_81000990(iVar6,&local_58,0x18);
            FUN_81000970(iVar6);
          }
        }
      }
      iVar9 = FUN_81000094(PTR_s_ur0__data_lumaXMB_bridge_psp_exi_810006e4,&local_40);
      iVar8 = iStack_2c;
      iVar6 = local_30;
      puVar3 = PTR_DAT_810006e8;
      if ((iVar9 != 0) && (iStack_2c != iVar12 || local_30 != iVar11)) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)puVar2 == 0) {
          *(undefined4 *)PTR_DAT_810006e8 = local_40;
          *(undefined4 *)(puVar3 + 4) = uStack_3c;
          *(undefined4 *)(puVar3 + 8) = uStack_38;
          *(undefined4 *)(puVar3 + 0xc) = uStack_34;
          *(int *)(puVar3 + 0x10) = local_30;
          *(int *)(puVar3 + 0x14) = iStack_2c;
          iVar11 = FUN_81000174();
          FUN_810000e8(0x33,-(uint)(iVar11 == 0));
          if (iVar11 != 0) {
            *(int *)PTR_DAT_810006ec = iVar11;
            FUN_810000e8(0x41,0);
            DataMemoryBarrier(0x1b);
            *(undefined4 *)puVar2 = 1;
            DataMemoryBarrier(0x1b);
          }
        }
        else {
          FUN_810000e8(0x3e,0xffffffff);
        }
        iVar11 = iVar6;
        iVar12 = iVar8;
      }
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)puVar2 == 1) {
      uVar7 = FUN_810009d0();
      uVar14 = FUN_810009e0();
      iVar6 = FUN_8100003c(PTR_DAT_810006e8,0x18,uVar7);
      if (iVar6 == 0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar2);
          iVar6 = *(int *)puVar2;
          bVar13 = iVar6 == 1;
          if (!bVar13) goto LAB_8100065e;
          bVar13 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar13);
        *(undefined4 *)puVar2 = 4;
        bVar13 = true;
LAB_8100065e:
        DataMemoryBarrier(0x1b);
        if (bVar13) {
          FUN_810000e8(0x40,0xffffffff,iVar6,4,uVar14);
        }
      }
    }
    FUN_810009a0(50000);
  } while( true );
}



// ---- thunk_FUN_81000a00 @ 81000854 ----

void thunk_FUN_81000a00(void)

{
  thunk_FUN_81000a00();
  return;
}



// ---- thunk_FUN_81000a10 @ 81000858 ----

void thunk_FUN_81000a10(void)

{
  thunk_FUN_81000a10();
  return;
}



// ---- FUN_8100085c @ 8100085c ----

undefined4 FUN_8100085c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) &&
     (iVar2 = FUN_81000a40(PTR_s_luma_psp_return_810008c0,PTR_FUN_810004a4_1_810008bc,DAT_810008b8,
                           0x4000,0,0,0,param_4), puVar1 = PTR_DAT_810008c4, -1 < iVar2)) {
    DataMemoryBarrier(0x1b);
    *(undefined4 *)PTR_DAT_810008c4 = 1;
    DataMemoryBarrier(0x1b);
    iVar3 = FUN_81000a70(iVar2,0,0);
    if (-1 < iVar3) {
      FUN_810000e8(0x2e,0xe6);
      return 0;
    }
    DataMemoryBarrier(0x1b);
    *(undefined4 *)puVar1 = 0;
    DataMemoryBarrier(0x1b);
    FUN_810009b0(iVar2);
  }
  return 2;
}



// ---- thunk_FUN_81000a00 @ 81000918 ----

void thunk_FUN_81000a00(void)

{
  thunk_FUN_81000a00();
  return;
}



// ---- thunk_FUN_81000a00 @ 8100091c ----

void thunk_FUN_81000a00(void)

{
  (*(thunk_FUN_81000a10 + DAT_81000924))();
  return;
}



// ---- thunk_FUN_81000a10 @ 81000928 ----

void thunk_FUN_81000a10(void)

{
  thunk_FUN_81000a10();
  return;
}



// ---- thunk_FUN_81000a10 @ 8100092c ----

void thunk_FUN_81000a10(void)

{
  (*(code *)(&UNK_81000938 + DAT_81000934))();
  return;
}



// ---- FUN_81000940 @ 81000940 ----

undefined4 FUN_81000940(void)

{
  return 0xffffffff;
}



// ---- FUN_81000950 @ 81000950 ----

undefined4 FUN_81000950(void)

{
  return 0xffffffff;
}



// ---- FUN_81000960 @ 81000960 ----

undefined4 FUN_81000960(void)

{
  return 0xffffffff;
}



// ---- FUN_81000970 @ 81000970 ----

undefined4 FUN_81000970(void)

{
  return 0xffffffff;
}



// ---- FUN_81000980 @ 81000980 ----

undefined4 FUN_81000980(void)

{
  return 0xffffffff;
}



// ---- FUN_81000990 @ 81000990 ----

undefined4 FUN_81000990(void)

{
  return 0xffffffff;
}



// ---- FUN_810009a0 @ 810009a0 ----

undefined4 FUN_810009a0(void)

{
  return 0xffffffff;
}



// ---- FUN_810009b0 @ 810009b0 ----

undefined4 FUN_810009b0(void)

{
  return 0xffffffff;
}



// ---- FUN_810009d0 @ 810009d0 ----

undefined4 FUN_810009d0(void)

{
  return 0xffffffff;
}



// ---- FUN_810009e0 @ 810009e0 ----

undefined4 FUN_810009e0(void)

{
  return 0xffffffff;
}



// ---- FUN_810009f0 @ 810009f0 ----

undefined4 FUN_810009f0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a00 @ 81000a00 ----

undefined4 FUN_81000a00(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a10 @ 81000a10 ----

undefined4 FUN_81000a10(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a20 @ 81000a20 ----

undefined4 FUN_81000a20(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a30 @ 81000a30 ----

undefined4 FUN_81000a30(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a40 @ 81000a40 ----

undefined4 FUN_81000a40(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a50 @ 81000a50 ----

undefined4 FUN_81000a50(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a60 @ 81000a60 ----

undefined4 FUN_81000a60(void)

{
  return 0xffffffff;
}



// ---- FUN_81000a70 @ 81000a70 ----

undefined4 FUN_81000a70(void)

{
  return 0xffffffff;
}


