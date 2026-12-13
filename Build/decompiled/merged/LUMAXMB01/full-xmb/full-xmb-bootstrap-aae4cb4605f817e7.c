// Decompiled by Ghidra headless from: full-xmb-bootstrap-aae4cb4605f817e7.elf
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

bool FUN_81000054(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (((((*param_1 != DAT_81000154) || (param_1[1] != 2)) || (param_1[2] != 0x78)) ||
      ((param_1[3] == 0 || (param_1[4] == 0)))) ||
     ((param_1[6] == 0 && param_1[7] == 0 || (param_1[8] == 0 && param_1[9] == 0)))) {
    return false;
  }
  uVar2 = param_1[0xd];
  if (param_1[0xc] != 0 || uVar2 != 0) {
    uVar4 = param_1[10];
    uVar5 = param_1[0xb];
    if (uVar5 <= uVar2 && (uint)((uint)param_1[0xc] <= uVar4) <= uVar5 - uVar2 ||
        param_4 <= uVar5 && (uint)(uVar4 <= param_3) <= param_4 - uVar5) {
      return false;
    }
    iVar1 = param_4 - (uVar5 + (param_3 < uVar4));
    bVar6 = param_3 - uVar4 <= DAT_81000158;
    if (((uint)-iVar1 < (uint)bVar6) && (param_1[5] == 0)) {
      iVar3 = param_1[0x1d];
      iVar1 = FUN_81000000(param_1,0x74,-(iVar1 + (uint)!bVar6));
      return iVar3 == iVar1;
    }
  }
  return false;
}



// ---- FUN_8100015c @ 8100015c ----

int FUN_8100015c(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack_221;
  undefined1 auStack_220 [516];
  
  iVar2 = FUN_81001c10(param_1,0xa02,0x1b6);
  if (-1 < iVar2) {
    uVar3 = FUN_81001b50(iVar2,param_2,param_3);
    if (param_3 == uVar3) {
      uVar6 = FUN_81001b40(iVar2,0);
    }
    else {
      uVar6 = 0xffffffff;
    }
    uVar4 = FUN_81001b20(iVar2);
    if (param_3 == uVar3 && -1 < (int)(uVar6 | uVar4)) {
      iVar2 = FUN_81001c10(param_1,1,0);
      uVar3 = 0;
      if (-1 < iVar2) {
        do {
          uVar6 = param_3 - uVar3;
          if (0x1ff < uVar6) {
            uVar6 = 0x200;
          }
          uVar4 = FUN_81001b30(iVar2,auStack_220,uVar6);
          if ((uVar6 != uVar4) ||
             (iVar5 = FUN_81001bb0(auStack_220,param_2 + uVar3,uVar6), iVar5 != 0)) {
            bVar1 = false;
            iVar5 = -1;
            goto LAB_81000220;
          }
          uVar3 = uVar3 + uVar6;
        } while (uVar3 < param_3);
        bVar1 = true;
        iVar5 = FUN_81001b30(iVar2,&uStack_221,1);
LAB_81000220:
        if (iVar5 != 0) {
          bVar1 = false;
        }
        iVar2 = FUN_81001b20(iVar2);
        if (iVar2 < 0) {
          bVar1 = false;
        }
        if (bVar1) {
          return 0;
        }
      }
    }
    iVar2 = DAT_81000290;
  }
  return iVar2;
}



// ---- FUN_81000294 @ 81000294 ----

void FUN_81000294(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_810002c8;
  DAT_810002c8[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0x10;
  uVar2 = FUN_81001cd0(puVar1);
  *DAT_810002cc = uVar2;
  return;
}



// ---- FUN_810002d0 @ 810002d0 ----

uint FUN_810002d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_34;
  undefined8 local_30;
  undefined1 auStack_28 [32];
  
  local_34 = -1;
  thunk_FUN_81001bd0(auStack_28,0,0x20);
  local_30 = 0;
  if ((((param_1 == 0) || (iVar2 = FUN_81001b00(&local_34,DAT_8100036c), iVar2 < 0)) ||
      (local_34 != param_1)) ||
     ((iVar2 = FUN_81001b10(local_34,auStack_28), iVar2 < 0 ||
      (iVar2 = FUN_81001be0(auStack_28,DAT_8100036c), iVar2 != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_81001ca0(local_34,&local_30);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}



// ---- thunk_FUN_81001bc0 @ 81000370 ----

undefined4 thunk_FUN_81001bc0(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_81001bd0 @ 81000374 ----

undefined4 thunk_FUN_81001bd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81000378 @ 81000378 ----

void FUN_81000378(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_81001bf0(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}



// ---- FUN_810003a0 @ 810003a0 ----

undefined4 FUN_810003a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined1 auStack_484 [52];
  int local_450;
  undefined1 auStack_408 [224];
  undefined1 auStack_328 [772];
  
  bVar8 = false;
  FUN_81000378(auStack_408,0xe0,DAT_8100052c,DAT_81000524,DAT_81000520,DAT_81000524,*DAT_81000528,
               DAT_81000528[1],param_1);
  uVar3 = FUN_81001c40();
  iVar4 = FUN_81001b90();
  thunk_FUN_81001bd0(auStack_484,0,0x7c);
  local_488 = 0x80;
  iVar5 = FUN_81001c50(uVar3,&local_488);
  local_494 = 0;
  local_490 = 0;
  local_48c = 0;
  local_498 = 0x10;
  uVar6 = FUN_81001cd0(&local_498);
  uVar2 = local_48c;
  uVar1 = local_490;
  uVar7 = local_494;
  if (iVar5 < 0) {
    iVar9 = -1;
  }
  else {
    bVar8 = -1 < iVar4 && iVar4 <= local_450;
    iVar9 = local_450;
    if (local_450 < 1) {
      bVar8 = false;
    }
  }
  uVar10 = *DAT_81000530;
  uVar11 = *(undefined4 *)(DAT_81000534 + 4);
  uVar12 = FUN_81001b80();
  iVar4 = FUN_81000378(auStack_328,0x300,DAT_81000538,param_1,param_2,uVar3,iVar5,iVar9,iVar4,bVar8,
                       uVar10,uVar11,uVar11,uVar6,uVar7,uVar7,uVar1,uVar2,uVar12);
  if (iVar4 - 1U < 0x2ff) {
    uVar7 = FUN_8100015c(auStack_408,auStack_328,iVar4);
  }
  else {
    uVar7 = 0xfffff82f;
  }
  return uVar7;
}



// ---- FUN_81000540 @ 81000540 ----

undefined4 FUN_81000540(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  code *pcVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  code **ppcVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined1 *local_778;
  int local_764;
  undefined1 local_760 [32];
  undefined1 auStack_740 [60];
  undefined4 local_704;
  undefined1 auStack_700 [4];
  int local_6fc;
  undefined4 local_6cc;
  undefined1 auStack_6c8 [4];
  int local_6c4;
  code *local_694 [17];
  uint local_650 [2];
  code *local_648;
  code *local_644;
  code *local_640;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined8 local_630;
  undefined4 local_628;
  undefined4 uStack_624;
  undefined4 local_620;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  code *local_5d4;
  undefined4 local_5d0;
  uint local_5c8;
  int iStack_5c4;
  undefined8 local_5b8;
  undefined4 local_5b0;
  undefined4 uStack_5ac;
  uint local_5a8;
  int local_5a4;
  uint local_590;
  int local_58c;
  int local_588;
  code *local_584;
  int local_580;
  code *local_570;
  undefined4 local_56c;
  undefined4 auStack_428 [257];
  
  uVar18 = FUN_81001b80();
  *DAT_81000d90 = uVar18;
  thunk_FUN_81001bd0(auStack_700,0,0x34);
  local_704 = 0x38;
  thunk_FUN_81001bd0(auStack_6c8,0,0x34);
  local_6cc = 0x38;
  iVar3 = FUN_81001ad0(DAT_81000d94,&local_704);
  if ((((iVar3 < 0) || (local_6fc != DAT_81000d98)) ||
      (iVar3 = FUN_81001ad0(DAT_81000d9c,&local_6cc), iVar3 < 0)) || (local_6c4 != DAT_81000da0)) {
    return 1;
  }
  local_764 = -1;
  iVar3 = FUN_81001b00(&local_764,DAT_81000da4);
  if (iVar3 < 0) {
    return 1;
  }
  iVar3 = FUN_81001b70();
  if (iVar3 != local_764) {
    return 1;
  }
  iVar3 = FUN_81001ba0(DAT_81000da8);
  if (-1 < iVar3) {
    FUN_81001b60();
    return 1;
  }
  iVar3 = FUN_81001c20(DAT_81000da8,0x40,0x8c,0x1e0,0);
  *DAT_81000dac = iVar3;
  if (iVar3 < 0) {
    return 1;
  }
  local_650[0] = 0x80;
  iVar3 = FUN_81001cc0(0xff,auStack_428,local_650);
  if ((-1 < iVar3) && (local_650[0] < 0x80)) {
    puVar13 = auStack_428;
    for (uVar12 = 0; uVar12 < local_650[0]; uVar12 = uVar12 + 1) {
      thunk_FUN_81001bd0(&local_5e0,0,0x1b8);
      local_5e0 = 0x1b8;
      iVar3 = FUN_81001cb0(*puVar13,&local_5e0);
      if ((iVar3 < 0) || (iVar3 = FUN_81001bb0(&local_5d4,DAT_81000db8,7), iVar3 == 0))
      goto LAB_81000684;
      puVar13 = puVar13 + 1;
    }
    local_5e0 = 0xffffffff;
    iVar3 = FUN_81001b00(&local_5e0,DAT_81000dbc);
    if (iVar3 == DAT_81000dc0) goto LAB_81000708;
  }
LAB_81000684:
  *DAT_81000db0 = DAT_81000db4;
LAB_81000708:
  FUN_81001c00(DAT_81000dc4,0x1ff);
  FUN_81001c00(DAT_81000dc8,0x1ff);
  do {
    do {
      do {
        do {
          thunk_FUN_81001bd0(&local_5e0,0,0x78);
          iVar3 = FUN_81001c70(*DAT_81000dac,&local_5e0,0x78,0,0,0);
          if (iVar3 < 0) {
            return 0;
          }
          uVar18 = FUN_81001b80();
          thunk_FUN_81001bd0(auStack_740,0,0x38);
          iVar3 = FUN_81000054(&local_5e0,extraout_r1,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        } while ((iVar3 == 0) || (iStack_5c4 != DAT_81000dd0 || local_5c8 != DAT_81000dcc));
        iVar3 = FUN_81001bb0(&local_5a8,auStack_740,0x38);
      } while (iVar3 != 0 || local_570 != (code *)0x0);
      lVar19 = FUN_810002d0(local_5d4);
      piVar2 = DAT_81000db0;
    } while ((int)lVar19 == 0);
    pcVar5 = (code *)*DAT_81000db0;
    if ((code *)*DAT_81000db0 == (code *)0x0) {
      pcVar5 = (code *)*DAT_81000dd4;
      if ((code *)*DAT_81000dd4 == (code *)0x0) {
        if (*DAT_81000dd8 == 0) {
          puVar13 = DAT_81000ddc;
          iVar3 = 0;
          do {
            iVar10 = puVar13[2];
            uVar11 = puVar13[1];
            lVar19 = FUN_81001c10(*puVar13,1,0);
            pcVar5 = (code *)lVar19;
            if (-1 < (int)pcVar5) {
              iVar16 = 0;
              FUN_81000e88(local_650);
              uVar12 = FUN_81000ea4(local_650,0);
              thunk_FUN_81001bd0(local_760,0,0x20);
              while (uVar12 == 0) {
                uVar12 = FUN_81001b30(pcVar5,auStack_428,0x400);
                if ((int)uVar12 < 1) {
                  if (uVar12 == 0) {
                    uVar12 = FUN_81001904(local_650,local_760);
                  }
                  break;
                }
                if ((uint)(iVar10 - iVar16) < uVar12) {
                  uVar12 = 0xfffff82f;
                  break;
                }
                iVar16 = iVar16 + uVar12;
                uVar12 = FUN_8100182c(local_650,auStack_428,uVar12);
              }
              FUN_81000e94(local_650);
              iVar14 = 0;
              uVar4 = FUN_81001b20(pcVar5);
              ppcVar15 = local_694;
              local_778 = local_760;
              do {
                iVar14 = iVar14 + 1;
                lVar19 = FUN_81000378(ppcVar15,3,DAT_81000de0,*local_778);
                ppcVar15 = (code **)((int)ppcVar15 + 2);
                local_778 = local_778 + 1;
              } while (iVar14 != 0x20);
              if (-1 < (int)uVar4) {
                uVar4 = uVar12;
              }
              if (iVar10 == iVar16 && uVar4 == 0) {
                lVar19 = FUN_81001be0(local_694,uVar11);
                pcVar5 = (code *)0x0;
                if ((int)lVar19 == 0) goto LAB_81000914;
              }
              pcVar5 = DAT_81000de4;
            }
LAB_81000914:
            uVar1 = DAT_81000d8c;
            uVar11 = DAT_81000d88;
            puVar13 = puVar13 + 3;
            bVar17 = iVar3 != 3;
            iVar3 = iVar3 + 1;
          } while (pcVar5 == (code *)0x0 && bVar17);
          if (pcVar5 == (code *)0x0) {
            *DAT_81000dd8 = 1;
            FUN_81000378(auStack_428,0xe0,DAT_81000de8,*(undefined4 *)((int)DAT_81000d90 + 4),uVar11
                         ,uVar1,*(undefined4 *)DAT_81000d90,*(undefined4 *)((int)DAT_81000d90 + 4));
            lVar19 = FUN_8100015c(auStack_428,&local_5e0,0x78);
            pcVar5 = (code *)lVar19;
            if (pcVar5 == (code *)0x0) {
              uVar18 = FUN_810002d0(local_5d4);
              uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 != 0) {
                uVar18 = FUN_81001b80();
                uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar18 = FUN_81000054(&local_5e0,uVar7,(int)uVar18,uVar7);
                uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                if ((int)uVar18 != 0) {
                  FUN_81000294();
                  local_650[0] = 0x14;
                  local_648 = pcVar5;
                  local_644 = pcVar5;
                  local_640 = pcVar5;
                  pcVar5 = (code *)FUN_81001af0(DAT_81000dec,local_650);
                  lVar19 = FUN_810003a0(1,pcVar5);
                  pcVar6 = (code *)lVar19;
                  if ((int)pcVar5 < 0) goto LAB_8100093c;
                  if (pcVar6 != (code *)0x0) {
LAB_81000a50:
                    *piVar2 = (int)(code *)lVar19;
                    pcVar5 = (code *)lVar19;
                    goto LAB_81000a58;
                  }
                  uVar18 = FUN_810002d0(local_5d4);
                  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                  if ((int)uVar18 != 0) {
                    FUN_81000294();
                    local_650[0] = 0x14;
                    local_648 = pcVar6;
                    local_644 = pcVar6;
                    local_640 = pcVar6;
                    pcVar5 = (code *)FUN_81001af0(DAT_81000df8,local_650);
                    lVar19 = FUN_810003a0(2,pcVar5);
                    if ((int)pcVar5 < 0) goto LAB_8100093c;
                    if ((int)lVar19 != 0) {
LAB_81000b28:
                      *piVar2 = (int)(code *)lVar19;
                      pcVar5 = (code *)lVar19;
                      goto LAB_81000a58;
                    }
                    uVar18 = FUN_810002d0(local_5d4);
                    uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                    if ((int)uVar18 != 0) {
                      uVar18 = FUN_81001b80();
                      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
                      uVar18 = FUN_81000054(&local_5e0,uVar7,(int)uVar18,uVar7);
                      uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                      if ((int)uVar18 != 0) {
                        thunk_FUN_81001bd0(&local_644,0,0x2c);
                        local_648 = (code *)0x38;
                        local_650[0] = DAT_81000dfc;
                        local_650[1] = 1;
                        local_644 = (code *)FUN_81001b70();
                        local_640 = local_5d4;
                        local_638 = uVar11;
                        uStack_634 = uVar1;
                        uVar18 = FUN_81001b80();
                        local_628 = local_5b0;
                        uStack_624 = uStack_5ac;
                        local_630 = uVar18;
                        local_620 = FUN_81000000(local_650,0x30);
                        FUN_81000294();
                        pcVar5 = (code *)FUN_81001c60(DAT_81000e00,0x38,local_650,0,0,0);
                        lVar19 = FUN_810003a0(4,pcVar5);
                        if ((int)pcVar5 < 0) goto LAB_8100093c;
                        if ((int)lVar19 != 0) goto LAB_81000a50;
                        uVar18 = FUN_810002d0(local_5d4);
                        uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                        if ((int)uVar18 != 0) {
                          uVar18 = FUN_81001b80();
                          uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
                          uVar18 = FUN_81000054(&local_5e0,uVar11,(int)uVar18,uVar11);
                          uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                          if ((int)uVar18 != 0) {
                            uVar18 = FUN_81001b80();
                            local_630 = uVar18;
                            local_620 = FUN_81000000(local_650,0x30);
                            FUN_81000294();
                            pcVar5 = (code *)FUN_81001c60(DAT_81000e04,0x38,local_650,0,0,0);
                            lVar19 = FUN_810003a0(3,pcVar5);
                            if (-1 < (int)pcVar5) {
                              if ((code *)lVar19 == (code *)0x0) {
                                local_694[0] = (code *)lVar19;
                                lVar19 = FUN_81001ae0(DAT_81000e10,DAT_81000e0c,DAT_81000e08,
                                                      local_694);
                                if ((-1 < (int)lVar19) && (local_694[0] != (code *)0x0)) {
                                  *DAT_81000dd4 = (int)local_694[0];
                                  pcVar5 = local_694[0];
                                  goto LAB_81000cd8;
                                }
                                *piVar2 = (int)DAT_81000e14;
                                goto LAB_81000cd0;
                              }
                              goto LAB_81000b28;
                            }
                            goto LAB_8100093c;
                          }
                        }
                      }
                    }
                  }
                }
              }
              lVar19 = (ulonglong)uVar12 << 0x20;
              pcVar5 = DAT_81000de4;
            }
          }
LAB_8100093c:
          *piVar2 = (int)pcVar5;
        }
        else {
LAB_81000cd0:
          pcVar5 = DAT_81000e14;
        }
      }
      else {
LAB_81000cd8:
        lVar20 = (*pcVar5)(&local_5a8);
        iVar3 = local_588;
        if (((int)lVar20 == 0) &&
           (lVar20 = CONCAT44(DAT_81000dcc,DAT_81000dd0),
           local_5a4 == DAT_81000dd0 && local_5a8 == DAT_81000dcc)) {
          lVar20 = FUN_81001b70();
          iVar10 = local_58c;
          uVar12 = local_590;
          if ((iVar3 == (int)lVar20) && ((local_584 == local_5d4 && (local_580 != 0)))) {
            lVar20 = FUN_81001b80();
            uVar8 = (uint)((ulonglong)lVar20 >> 0x20);
            uVar4 = (uint)lVar20;
            uVar9 = iVar10 - (uint)(uVar12 == 0);
            if (uVar9 <= uVar8 && (uint)(uVar4 <= uVar12 - 1) <= uVar9 - uVar8) {
              iVar10 = uVar8 - (iVar10 + (uint)(uVar4 < uVar12));
              bVar17 = uVar4 - uVar12 <= DAT_81000e18;
              iVar3 = -(iVar10 + (uint)!bVar17);
              lVar19 = CONCAT44(iVar3,uVar4);
              lVar20 = CONCAT44(iVar3,uVar4);
              if ((uint)-iVar10 < (uint)bVar17) {
                pcVar5 = (code *)0x0;
                goto LAB_81000a58;
              }
            }
          }
        }
        lVar19 = lVar20;
        pcVar5 = DAT_81000de4;
      }
    }
LAB_81000a58:
    local_570 = pcVar5;
    uVar18 = FUN_81001b80((int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
    local_5d8 = 0x78;
    local_5e0 = DAT_81000df0;
    local_5dc = 2;
    local_5b8 = uVar18;
    local_56c = FUN_81000000(&local_5e0,0x74);
    FUN_81000378(auStack_428,0x20,DAT_81000df4,local_5d4,local_5d0);
    iVar3 = FUN_81001ba0(auStack_428);
    if (-1 < iVar3) {
      FUN_81001c90(iVar3,&local_5e0,0x78,0,0);
      FUN_81001b60(iVar3);
    }
  } while( true );
}



// ---- FUN_81000e1c @ 81000e1c ----

int FUN_81000e1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == 0) &&
     (iVar1 = FUN_81001c30(DAT_81000e7c,DAT_81000e78,DAT_81000e74,0x6000,0,0,0,param_4), -1 < iVar1)
     ) {
    uVar2 = FUN_81001c80(iVar1,0,0);
    return (uVar2 >> 0x1f) << 1;
  }
  return 2;
}



// ---- FUN_81000e88 @ 81000e88 ----

void FUN_81000e88(undefined4 param_1)

{
  thunk_FUN_81001bd0(param_1,0,0x6c);
  return;
}



// ---- FUN_81000e94 @ 81000e94 ----

void FUN_81000e94(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_81001ab0(param_1,0x6c);
  return;
}



// ---- FUN_81000ea4 @ 81000ea4 ----

undefined4 FUN_81000ea4(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (1 < param_2) {
    return 0xffffff8c;
  }
  if (param_2 == 0) {
    uVar1 = DAT_81000f78;
    uVar2 = DAT_81000f6c;
    uVar3 = DAT_81000f68;
    uVar4 = DAT_81000f64;
    uVar5 = DAT_81000f60;
    uVar6 = DAT_81000f5c;
    uVar7 = DAT_81000f74;
    uVar8 = DAT_81000f70;
  }
  else {
    uVar1 = DAT_81000f58;
    uVar2 = DAT_81000f4c;
    uVar3 = DAT_81000f48;
    uVar4 = DAT_81000f44;
    uVar5 = DAT_81000f40;
    uVar6 = DAT_81000f3c;
    uVar7 = DAT_81000f54;
    uVar8 = DAT_81000f50;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar6;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar8;
  *(undefined4 *)(param_1 + 0x60) = uVar7;
  *(undefined4 *)(param_1 + 100) = uVar1;
  *(uint *)(param_1 + 0x68) = param_2;
  return 0;
}



// ---- FUN_81000f7c @ 81000f7c ----

undefined4 FUN_81000f7c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *local_178;
  uint *local_16c;
  uint *local_164;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148 [46];
  uint auStack_90 [15];
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48 [4];
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  local_16c = (uint *)(param_1 + 0x44);
  local_164 = &local_4c;
  puVar4 = local_164;
  puVar6 = local_16c;
  do {
    puVar6 = puVar6 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar6;
  } while ((uint *)(param_1 + 100) != puVar6);
  puVar4 = &local_14c;
  iVar8 = 0;
  do {
    iVar2 = param_2 + iVar8;
    iVar8 = iVar8 + 4;
    thunk_FUN_81001bc0(&local_154,iVar2,4);
    puVar4 = puVar4 + 1;
    *puVar4 = local_154 << 0x18 | (local_154 >> 8 & 0xff) << 0x10 | (local_154 >> 0x10 & 0xff) << 8
              | local_154 >> 0x18;
  } while (iVar8 != 0x40);
  local_178 = DAT_81001828;
  uVar1 = local_48[3];
  uVar3 = local_48[2];
  uVar5 = local_48[1];
  uVar7 = local_38;
  uVar9 = local_30;
  puVar4 = &local_150;
  piVar13 = DAT_81001828;
  uVar15 = local_2c;
  uVar16 = local_48[0];
  uVar17 = local_34;
  do {
    puVar6 = puVar4 + 8;
    iVar8 = ((uVar7 >> 0xb | uVar7 << 0x15) ^ (uVar7 >> 6 | uVar7 << 0x1a) ^
            (uVar7 >> 0x19 | uVar7 << 7)) + *piVar13 + puVar4[2] +
            ((uVar9 ^ uVar17) & uVar7 ^ uVar9) + uVar15;
    uVar1 = iVar8 + uVar1;
    uVar15 = ((uVar16 >> 0xd | uVar16 << 0x13) ^ (uVar16 >> 2 | uVar16 << 0x1e) ^
             (uVar16 >> 0x16 | uVar16 << 10)) + iVar8 + ((uVar16 | uVar5) & uVar3 | uVar16 & uVar5);
    iVar8 = piVar13[1] + puVar4[3] + uVar9 + ((uVar7 ^ uVar17) & uVar1 ^ uVar17) +
            ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
            (uVar1 >> 0x19 | uVar1 * 0x80));
    uVar3 = iVar8 + uVar3;
    uVar9 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
            (uVar15 >> 0x16 | uVar15 * 0x400)) + iVar8 +
            ((uVar15 | uVar16) & uVar5 | uVar15 & uVar16);
    iVar8 = piVar13[2] + puVar4[4] + uVar17 + ((uVar1 ^ uVar7) & uVar3 ^ uVar7) +
            ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
            (uVar3 >> 0x19 | uVar3 * 0x80));
    uVar5 = iVar8 + uVar5;
    uVar17 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar8 + ((uVar15 | uVar9) & uVar16 | uVar15 & uVar9)
    ;
    iVar8 = piVar13[3] + puVar4[5] + uVar7 + ((uVar1 ^ uVar3) & uVar5 ^ uVar1) +
            ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80));
    uVar16 = iVar8 + uVar16;
    uVar7 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
            (uVar17 >> 0x16 | uVar17 * 0x400)) + iVar8 +
            ((uVar9 | uVar17) & uVar15 | uVar9 & uVar17);
    iVar8 = piVar13[4] + puVar4[6] + uVar1 + ((uVar3 ^ uVar5) & uVar16 ^ uVar3) +
            ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80));
    uVar15 = uVar15 + iVar8;
    uVar1 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar8 + ((uVar17 | uVar7) & uVar9 | uVar17 & uVar7);
    iVar8 = piVar13[5] + puVar4[7] + uVar3 + ((uVar5 ^ uVar16) & uVar15 ^ uVar5) +
            ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80));
    uVar9 = uVar9 + iVar8;
    uVar3 = ((uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
            (uVar1 >> 0x16 | uVar1 * 0x400)) + iVar8 + ((uVar7 | uVar1) & uVar17 | uVar7 & uVar1);
    iVar8 = piVar13[6] + *puVar6 + uVar5 + ((uVar16 ^ uVar15) & uVar9 ^ uVar16) +
            ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80));
    uVar17 = uVar17 + iVar8;
    uVar5 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
            (uVar3 >> 0x16 | uVar3 * 0x400)) + iVar8 + ((uVar1 | uVar3) & uVar7 | uVar1 & uVar3);
    iVar8 = piVar13[7] + puVar4[9] + uVar16 + ((uVar15 ^ uVar9) & uVar17 ^ uVar15) +
            ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
            (uVar17 >> 0x19 | uVar17 * 0x80));
    uVar7 = uVar7 + iVar8;
    uVar16 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
             (uVar5 >> 0x16 | uVar5 * 0x400)) + iVar8 + ((uVar3 | uVar5) & uVar1 | uVar3 & uVar5);
    puVar4 = puVar6;
    piVar13 = piVar13 + 8;
  } while (local_148 + 0xe != puVar6);
  puVar4 = &local_150;
  do {
    uVar10 = puVar4[0x10];
    puVar6 = puVar4 + 8;
    uVar14 = puVar4[3];
    uVar11 = ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10) +
             puVar4[0xb] + puVar4[2] +
             ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3);
    iVar8 = local_178[0x10];
    puVar4[0x12] = uVar11;
    iVar8 = uVar15 + ((uVar7 >> 0xb | uVar7 << 0x15) ^ (uVar7 >> 6 | uVar7 << 0x1a) ^
                     (uVar7 >> 0x19 | uVar7 << 7)) + ((uVar9 ^ uVar17) & uVar7 ^ uVar9) + iVar8 +
                     uVar11;
    uVar1 = uVar1 + iVar8;
    uVar10 = puVar4[0x11];
    uVar15 = ((uVar16 >> 0xd | uVar16 << 0x13) ^ (uVar16 >> 2 | uVar16 << 0x1e) ^
             (uVar16 >> 0x16 | uVar16 << 10)) + ((uVar16 | uVar5) & uVar3 | uVar16 & uVar5) + iVar8;
    uVar12 = puVar4[4];
    uVar14 = ((puVar4[0x11] >> 0x13 | puVar4[0x11] << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^
             uVar10 >> 10) + uVar14 + puVar4[0xc] +
             ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3);
    puVar4[0x13] = uVar14;
    iVar8 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
            (uVar1 >> 0x19 | uVar1 * 0x80)) +
            ((uVar7 ^ uVar17) & uVar1 ^ uVar17) + uVar9 + local_178[0x11] + uVar14;
    uVar3 = uVar3 + iVar8;
    uVar9 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
            (uVar15 >> 0x16 | uVar15 * 0x400)) + ((uVar16 | uVar15) & uVar5 | uVar16 & uVar15) +
            iVar8;
    uVar10 = puVar4[5];
    uVar12 = ((uVar11 >> 0x13 | uVar11 * 0x2000) ^ (uVar11 >> 0x11 | uVar11 * 0x8000) ^ uVar11 >> 10
             ) + uVar12 + puVar4[0xd] +
             ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3);
    puVar4[0x14] = uVar12;
    iVar8 = ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
            (uVar3 >> 0x19 | uVar3 * 0x80)) +
            ((uVar7 ^ uVar1) & uVar3 ^ uVar7) + uVar17 + local_178[0x12] + uVar12;
    uVar5 = uVar5 + iVar8;
    uVar17 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar15 | uVar9) & uVar16 | uVar15 & uVar9) + iVar8
    ;
    uVar18 = puVar4[6];
    uVar10 = ((uVar14 >> 0x13 | uVar14 * 0x2000) ^ (uVar14 >> 0x11 | uVar14 * 0x8000) ^ uVar14 >> 10
             ) + uVar10 + puVar4[0xe] +
             ((uVar18 >> 0x12 | uVar18 << 0xe) ^ (uVar18 >> 7 | uVar18 << 0x19) ^ uVar18 >> 3);
    puVar4[0x15] = uVar10;
    iVar8 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            ((uVar1 ^ uVar3) & uVar5 ^ uVar1) + uVar7 + local_178[0x13] + uVar10;
    uVar16 = uVar16 + iVar8;
    uVar7 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
            (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar9 | uVar17) & uVar15 | uVar9 & uVar17) +
            iVar8;
    uVar14 = puVar4[7];
    uVar19 = ((uVar12 >> 0x13 | uVar12 * 0x2000) ^ (uVar12 >> 0x11 | uVar12 * 0x8000) ^ uVar12 >> 10
             ) + uVar18 + puVar4[0xf] +
             ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3);
    puVar4[0x16] = uVar19;
    iVar8 = ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80)) +
            ((uVar3 ^ uVar5) & uVar16 ^ uVar3) + uVar19 + local_178[0x14] + uVar1;
    uVar15 = uVar15 + iVar8;
    uVar18 = *puVar6;
    uVar1 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar17 | uVar7) & uVar9 | uVar17 & uVar7) + iVar8;
    uVar10 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10
             ) + puVar4[0x10] + uVar14 +
             ((uVar18 >> 0x12 | uVar18 << 0xe) ^ (uVar18 >> 7 | uVar18 << 0x19) ^ uVar18 >> 3);
    puVar4[0x17] = uVar10;
    iVar8 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80)) +
            ((uVar5 ^ uVar16) & uVar15 ^ uVar5) + uVar10 + local_178[0x15] + uVar3;
    uVar9 = uVar9 + iVar8;
    uVar3 = ((uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
            (uVar1 >> 0x16 | uVar1 * 0x400)) + ((uVar7 | uVar1) & uVar17 | uVar7 & uVar1) + iVar8;
    uVar12 = puVar4[9];
    uVar18 = ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10
             ) + puVar4[0x11] + uVar18 +
             ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3);
    iVar8 = local_178[0x16];
    puVar4[0x18] = uVar18;
    iVar8 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((uVar16 ^ uVar15) & uVar9 ^ uVar16) + uVar18 + iVar8 + uVar5;
    uVar17 = uVar17 + iVar8;
    uVar5 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
            (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar1 | uVar3) & uVar7 | uVar1 & uVar3) + iVar8;
    uVar14 = puVar4[10];
    uVar11 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10
             ) + uVar11 + uVar12 +
             ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3);
    iVar8 = local_178[0x17];
    puVar4[0x19] = uVar11;
    local_150 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
                (uVar17 >> 0x19 | uVar17 * 0x80)) +
                ((uVar15 ^ uVar9) & uVar17 ^ uVar15) + uVar11 + iVar8 + uVar16;
    local_178 = local_178 + 8;
    uVar7 = uVar7 + local_150;
    local_14c = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar3 | uVar5) & uVar1 | uVar3 & uVar5);
    uVar16 = local_150 + local_14c;
    puVar4 = puVar6;
  } while (auStack_90 != puVar6);
  do {
    local_16c = local_16c + 1;
    local_164 = local_164 + 1;
    *local_16c = *local_16c + *local_164;
  } while ((uint *)(param_1 + 100) != local_16c);
  local_54 = uVar10;
  local_50 = uVar18;
  local_4c = uVar11;
  local_48[0] = uVar16;
  local_48[1] = uVar5;
  local_48[2] = uVar3;
  local_48[3] = uVar1;
  local_38 = uVar7;
  local_34 = uVar17;
  local_30 = uVar9;
  local_2c = uVar15;
  FUN_81001ab0(&local_150,0x128);
  return 0;
}



// ---- FUN_8100182c @ 8100182c ----

undefined4 FUN_8100182c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x40);
    uVar4 = uVar2 & 0x3f;
    *(uint *)(param_1 + 0x40) = uVar2 + param_3;
    uVar5 = 0x40 - uVar4;
    if (CARRY4(uVar2,param_3)) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    iVar3 = param_2;
    if (uVar5 <= param_3 && uVar4 != 0) {
      iVar1 = param_1 + uVar4;
      param_3 = (param_3 + uVar4) - 0x40;
      iVar3 = param_2 + uVar5;
      uVar4 = 0;
      thunk_FUN_81001bc0(iVar1,param_2,uVar5);
      FUN_81000f7c(param_1,param_1);
    }
    for (; 0x3f < param_3; param_3 = param_3 - iVar1) {
      iVar1 = iVar3;
      do {
        iVar6 = iVar1 + 0x40;
        FUN_81000f7c(param_1,iVar1);
        iVar1 = iVar6;
      } while (0x3f < (iVar3 + param_3) - iVar6);
      iVar1 = (param_3 - 0x40 & 0xffffffc0) + 0x40;
      iVar3 = iVar3 + iVar1;
    }
    if (param_3 != 0) {
      thunk_FUN_81001bc0(param_1 + uVar4,iVar3,param_3);
    }
  }
  return 0;
}



// ---- FUN_81001904 @ 81001904 ----

undefined4 FUN_81001904(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r3;
  int iVar5;
  uint local_14;
  
  uVar4 = *(uint *)(param_1 + 0x40) & 0x3f;
  uVar2 = uVar4 + 1;
  *(undefined1 *)(param_1 + uVar4) = 0x80;
  iVar5 = param_1;
  local_14 = param_2;
  if (uVar2 < 0x39) {
    iVar3 = 0x38 - uVar2;
    iVar1 = param_1 + uVar2;
  }
  else {
    thunk_FUN_81001bd0(param_1 + uVar2,0,0x40 - uVar2,uVar4,param_1);
    FUN_81000f7c(param_1,param_1);
    iVar3 = 0x38;
    iVar1 = param_1;
    uVar4 = extraout_r3;
  }
  thunk_FUN_81001bd0(iVar1,0,iVar3,uVar4,iVar5);
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x44);
  local_14 = (uVar2 >> 0x1d | (uVar4 & 0x1f) << 3) << 0x18 |
             ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar4 & 0x1fffffff) >> 0x15;
  thunk_FUN_81001bc0(param_1 + 0x38,&local_14);
  local_14 = uVar2 << 0x1b | ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
             ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar2 & 0x1fffffff) >> 0x15;
  thunk_FUN_81001bc0(param_1 + 0x3c,&local_14);
  FUN_81000f7c(param_1,param_1);
  uVar4 = *(uint *)(param_1 + 0x48);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2,&local_14);
  uVar4 = *(uint *)(param_1 + 0x4c);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 4,&local_14);
  uVar4 = *(uint *)(param_1 + 0x50);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 8,&local_14);
  uVar4 = *(uint *)(param_1 + 0x54);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 0xc,&local_14);
  uVar4 = *(uint *)(param_1 + 0x58);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 0x10,&local_14);
  uVar4 = *(uint *)(param_1 + 0x5c);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 0x14,&local_14);
  uVar4 = *(uint *)(param_1 + 0x60);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001bc0(param_2 + 0x18,&local_14);
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = *(uint *)(param_1 + 100);
    local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
    thunk_FUN_81001bc0(param_2 + 0x1c,&local_14);
  }
  FUN_81000e94(param_1);
  return 0;
}



// ---- FUN_81001ab0 @ 81001ab0 ----

void FUN_81001ab0(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = 0;
  }
  return;
}



// ---- FUN_81001ad0 @ 81001ad0 ----

undefined4 FUN_81001ad0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ae0 @ 81001ae0 ----

undefined4 FUN_81001ae0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001af0 @ 81001af0 ----

undefined4 FUN_81001af0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b00 @ 81001b00 ----

undefined4 FUN_81001b00(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b10 @ 81001b10 ----

undefined4 FUN_81001b10(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b20 @ 81001b20 ----

undefined4 FUN_81001b20(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b30 @ 81001b30 ----

undefined4 FUN_81001b30(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b40 @ 81001b40 ----

undefined4 FUN_81001b40(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b50 @ 81001b50 ----

undefined4 FUN_81001b50(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b60 @ 81001b60 ----

undefined4 FUN_81001b60(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b70 @ 81001b70 ----

undefined4 FUN_81001b70(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b80 @ 81001b80 ----

undefined4 FUN_81001b80(void)

{
  return 0xffffffff;
}



// ---- FUN_81001b90 @ 81001b90 ----

undefined4 FUN_81001b90(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ba0 @ 81001ba0 ----

undefined4 FUN_81001ba0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001bb0 @ 81001bb0 ----

undefined4 FUN_81001bb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001bc0 @ 81001bc0 ----

undefined4 FUN_81001bc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001bd0 @ 81001bd0 ----

undefined4 FUN_81001bd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001be0 @ 81001be0 ----

undefined4 FUN_81001be0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001bf0 @ 81001bf0 ----

undefined4 FUN_81001bf0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c00 @ 81001c00 ----

undefined4 FUN_81001c00(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c10 @ 81001c10 ----

undefined4 FUN_81001c10(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c20 @ 81001c20 ----

undefined4 FUN_81001c20(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c30 @ 81001c30 ----

undefined4 FUN_81001c30(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c40 @ 81001c40 ----

undefined4 FUN_81001c40(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c50 @ 81001c50 ----

undefined4 FUN_81001c50(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c60 @ 81001c60 ----

undefined4 FUN_81001c60(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c70 @ 81001c70 ----

undefined4 FUN_81001c70(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c80 @ 81001c80 ----

undefined4 FUN_81001c80(void)

{
  return 0xffffffff;
}



// ---- FUN_81001c90 @ 81001c90 ----

undefined4 FUN_81001c90(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ca0 @ 81001ca0 ----

undefined4 FUN_81001ca0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001cb0 @ 81001cb0 ----

undefined4 FUN_81001cb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001cc0 @ 81001cc0 ----

undefined4 FUN_81001cc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001cd0 @ 81001cd0 ----

undefined4 FUN_81001cd0(void)

{
  return 0xffffffff;
}


