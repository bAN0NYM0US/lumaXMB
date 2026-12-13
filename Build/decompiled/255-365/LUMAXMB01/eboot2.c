// Decompiled by Ghidra headless from: eboot2.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

void FUN_81000000(void)

{
  return;
}



// ---- FUN_81000040 @ 81000040 ----

undefined4 FUN_81000040(undefined4 param_1)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint **ppuVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined4 uStack_23f4;
  undefined4 uStack_23f0;
  undefined4 uStack_23ec;
  int iStack_23e8;
  int iStack_23e4;
  int iStack_23e0;
  int iStack_23dc;
  undefined1 auStack_23d8 [32];
  undefined1 auStack_23b8 [32];
  uint uStack_2398;
  uint uStack_2394;
  uint uStack_2390;
  uint uStack_238c;
  int iStack_2388;
  uint *puStack_2384;
  undefined4 uStack_2380;
  undefined4 uStack_237c;
  int iStack_2378;
  undefined4 uStack_2374;
  int aiStack_2370 [4];
  int iStack_2360;
  int iStack_2358;
  int iStack_2354;
  undefined8 uStack_2350;
  undefined8 uStack_2348;
  undefined8 uStack_2340;
  undefined4 uStack_22fc;
  int iStack_22f8;
  int iStack_22f4;
  int iStack_22f0;
  int iStack_22ec;
  int iStack_22e8;
  int iStack_22e4;
  int iStack_22e0;
  int iStack_22dc;
  int iStack_22d8;
  int iStack_22d4;
  uint uStack_22d0;
  uint uStack_22cc;
  uint uStack_22c8;
  uint uStack_22c4;
  int iStack_22c0;
  int iStack_22bc;
  int iStack_22b8;
  int iStack_22b4;
  uint uStack_22a8;
  uint uStack_22a4;
  int iStack_22a0;
  int iStack_2294;
  int iStack_2290;
  int iStack_2288;
  int iStack_2284;
  undefined1 auStack_2280 [1968];
  undefined4 uStack_1ad0;
  undefined4 uStack_1acc;
  undefined4 uStack_1ac8;
  uint **ppuStack_1ac4;
  undefined4 uStack_1ac0;
  undefined4 uStack_1abc;
  undefined4 uStack_1ab8;
  undefined4 uStack_1ab4;
  int iStack_1ab0;
  int iStack_1aac;
  int iStack_1aa8;
  int iStack_1aa4;
  undefined8 uStack_1aa0;
  uint *puStack_1a98;
  uint uStack_1a94;
  uint uStack_1a90;
  uint uStack_1a8c;
  int iStack_1a88;
  int iStack_1a84;
  int iStack_1a80;
  int iStack_1a7c;
  int iStack_1a78;
  undefined1 auStack_1a70 [16];
  undefined1 auStack_1a60 [1848];
  undefined4 uStack_1328;
  undefined4 auStack_1324 [5];
  uint *puStack_1310;
  uint uStack_130c;
  uint uStack_1308;
  uint uStack_1304;
  uint *puStack_1300;
  uint uStack_12fc;
  uint *puStack_12f8;
  uint uStack_12f4;
  uint *puStack_12f0;
  uint *puStack_12ec;
  int iStack_12e8;
  undefined1 auStack_12e0 [60];
  undefined4 uStack_12a4;
  uint uStack_a64;
  int iStack_a60;
  int iStack_a5c;
  int iStack_a58;
  int iStack_998;
  undefined4 *puStack_994;
  int iStack_990;
  int iStack_98c;
  undefined1 auStack_988 [16];
  int iStack_978;
  undefined4 uStack_974;
  int iStack_970;
  int iStack_96c;
  int iStack_968;
  undefined4 uStack_964;
  int iStack_95c;
  int iStack_160;
  int iStack_130;
  int iStack_114;
  uint *puStack_110;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  int iStack_f8;
  uint *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [148];
  
  FUN_81006290(param_1,0);
  if (*(code **)(DAT_8100b608 + 0x3c) != (code *)0x0) {
    (**(code **)(DAT_8100b608 + 0x3c))();
  }
  FUN_81005d64(param_1);
  piVar4 = DAT_810001ec;
  piVar3 = DAT_810001e8;
  piVar2 = DAT_810001bc;
  uVar26 = FUN_8100ab10();
  iVar5 = FUN_8100ab00();
  *piVar3 = iVar5;
  iVar5 = FUN_8100abb0();
  *piVar4 = iVar5;
  iVar5 = FUN_8100199a(DAT_810001c0,piVar2,0x40);
  if (iVar5 == 0) {
    lVar27 = FUN_8100ab10();
    uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
    if (((*piVar2 == DAT_810001c4) && (piVar2[1] == 1)) && (piVar2[2] == 0x40)) {
      iVar15 = piVar2[6];
      iVar5 = piVar2[7];
      if (((iVar15 != 0 || iVar5 != 0) && (piVar2[9] != 0 || piVar2[8] != 0)) &&
         ((iVar13 = piVar2[3], iVar13 != 0 && ((piVar2[4] != 0 && (piVar2[5] != 0)))))) {
        uVar9 = piVar2[0xc];
        uVar20 = piVar2[0xd];
        if (uVar9 != 0 || uVar20 != 0) {
          uVar21 = piVar2[0xb];
          if (((((((uVar20 < uVar21 || uVar21 - uVar20 < (uint)(uVar9 <= (uint)piVar2[10])) &&
                  (uVar21 < uVar14 || uVar14 - uVar21 < (uint)((uint)piVar2[10] <= (uint)lVar27)))
                 && (lVar27 = lVar27 - *(longlong *)(piVar2 + 0xc),
                    iVar7 = (int)((ulonglong)lVar27 >> 0x20), bVar22 = (uint)lVar27 <= DAT_810001c8,
                    (uint)-iVar7 < (uint)bVar22)) &&
                ((piVar2[0xf] == 0 &&
                 (iVar18 = piVar2[0xe],
                 iVar7 = FUN_81001884(piVar2,0x38,DAT_810001c8,-(uint)!bVar22 - iVar7),
                 iVar18 == iVar7)))) && (iVar5 == DAT_810001d0 && iVar15 == DAT_810001cc)) &&
              ((iVar5 = FUN_8100193c(DAT_810001d4,iVar13), iVar5 != 0 &&
               (iVar5 = FUN_8100193c(DAT_810001d8,piVar2[4]), iVar5 != 0)))) &&
             (iVar5 = FUN_8100193c(DAT_810001dc,*piVar3), iVar5 != 0)) {
            FUN_81003bb4(auStack_23d8,0x20,DAT_810001e0,*piVar3,*piVar4);
            iVar5 = FUN_8100ab90(auStack_23d8,0x40,0x8c,0x1e0,0);
            if (-1 < iVar5) {
              iVar15 = FUN_8100ab20(DAT_810001e4);
              if (iVar15 < 0) goto LAB_810001b4;
              thunk_FUN_8100ac10(aiStack_2370,0,0x78);
              iVar13 = DAT_81000518;
              aiStack_2370[3] = *piVar3;
              iStack_2360 = *piVar4;
              iStack_2358 = piVar2[6];
              iStack_2354 = piVar2[7];
              uStack_2350 = FUN_8100ab10();
              aiStack_2370[0] = iVar13;
              aiStack_2370[1] = 1;
              aiStack_2370[2] = 0x78;
              uStack_2348 = uStack_2350;
              uStack_2340 = uStack_2350;
              uStack_22fc = FUN_81001884(aiStack_2370,0x74);
              iVar7 = FUN_8100abe0(iVar15,aiStack_2370,0x78,0,0);
              FUN_8100aad0(iVar15);
              thunk_FUN_8100ac10(&iStack_22f8,0,0x78);
              uStack_23f4 = DAT_8100051c;
              if (-1 < iVar7) {
                iVar7 = FUN_8100abc0(iVar5,&iStack_22f8,0x78,0,0,&uStack_23f4);
              }
              FUN_8100aaf0(iVar5);
              if (-1 < iVar7) {
                lVar27 = FUN_8100ab10();
                uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
                if (((((iStack_22f8 == iVar13) && (iStack_22f4 == 1)) && (iStack_22f0 == 0x78)) &&
                    ((iStack_22ec != 0 && (iStack_22e8 != 0)))) &&
                   ((((iStack_22e0 != 0 || iStack_22dc != 0 &&
                      ((iStack_22d8 != 0 || iStack_22d4 != 0 &&
                       (uStack_22c8 != 0 || uStack_22c4 != 0)))) &&
                     (uStack_22c4 < uStack_22cc ||
                      uStack_22cc - uStack_22c4 < (uint)(uStack_22c8 <= uStack_22d0))) &&
                    (((uStack_22cc < uVar14 ||
                       uVar14 - uStack_22cc < (uint)(uStack_22d0 <= (uint)lVar27) &&
                      (lVar27 = lVar27 - CONCAT44(uStack_22cc,uStack_22d0),
                      (uint)-(int)((ulonglong)lVar27 >> 0x20) < (uint)((uint)lVar27 <= DAT_81000520)
                      )) && (iStack_22e4 == 0)))))) {
                  iVar5 = FUN_81001884(&iStack_22f8,0x74);
                  iVar15 = DAT_81000524;
                  if (((((iStack_2284 == iVar5) && (iStack_2288 == 0)) &&
                       ((iStack_2354 == iStack_22dc && iStack_2358 == iStack_22e0 &&
                        ((aiStack_2370[3] == iStack_22ec && (iStack_2360 == iStack_22e8)))))) &&
                      (uStack_2350 == CONCAT44(iStack_22d4,iStack_22d8))) &&
                     (((((uStack_2340 == CONCAT44(uStack_22c4,uStack_22c8) &&
                         (iStack_22bc == *(int *)(DAT_81000524 + 0x1c) &&
                          iStack_22c0 == *(int *)(DAT_81000524 + 0x18))) &&
                        (iStack_22b4 == *(int *)(DAT_81000524 + 0x24) &&
                         iStack_22b8 == *(int *)(DAT_81000524 + 0x20))) &&
                       ((iStack_22a0 == *(int *)(DAT_81000524 + 0xc) &&
                        (iStack_2294 == *DAT_81000528)))) && (iStack_2290 != 0)))) {
                    lVar27 = FUN_8100ab10();
                    iVar13 = DAT_81000534;
                    uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
                    if (((uStack_22a8 != 0 || uStack_22a4 != 0) &&
                        (uStack_22a4 < uVar14 ||
                         uVar14 - uStack_22a4 < (uint)(uStack_22a8 <= (uint)lVar27))) &&
                       (lVar27 = lVar27 - CONCAT44(uStack_22a4,uStack_22a8),
                       (uint)-(int)((ulonglong)lVar27 >> 0x20) <
                       (uint)((uint)lVar27 <= DAT_8100052c))) {
                      *DAT_81000530 = iStack_2290;
                      thunk_FUN_8100ac10(auStack_12e0,0,0x948);
                      if (*(int *)(iVar13 + 0x34) == 0) {
                        iVar5 = *(int *)(iVar15 + 0x18);
                        puVar16 = *(undefined4 **)(iVar15 + 0x1c);
                        if (iVar5 != 0 || puVar16 != (undefined4 *)0x0) {
                          iVar18 = *(int *)(iVar15 + 0x20);
                          iVar7 = *(int *)(iVar15 + 0x24);
                          if ((((iVar18 != 0 || iVar7 != 0) &&
                               (iVar10 = *(int *)(iVar15 + 0xc), iVar10 != 0)) && (iStack_2290 != 0)
                              ) && ((*(int *)(iVar13 + 0x18) == 0 && *(int *)(iVar13 + 0x10) == 0)
                                    && (*(int *)(iVar13 + 0x1c) == 0 && *(int *)(iVar13 + 0x14) == 0
                                       ))) {
                            thunk_FUN_8100ac10(auStack_988,0,0x40);
                            uVar12 = FUN_8100ab00();
                            iStack_970 = iStack_2290;
                            iStack_96c = -1;
                            iStack_968 = -1;
                            iStack_998 = iVar5;
                            puStack_994 = puVar16;
                            iStack_990 = iVar18;
                            iStack_98c = iVar7;
                            iStack_978 = iVar10;
                            uStack_974 = uVar12;
                            iVar5 = FUN_810018d0(&iStack_998);
                            if (iVar5 != 0) {
                              FUN_81003bb4(&uStack_1ad0,0x20,DAT_81000538,uVar12,iStack_2290);
                              iVar5 = FUN_8100ab20(&uStack_1ad0);
                              if (iVar5 < 0) {
                                iVar5 = FUN_8100ab90(&uStack_1ad0,0x40,0x8c,0x2520,0);
                                if (-1 < iVar5) {
                                  iVar7 = FUN_8100ab20(DAT_81000838);
                                  if (iVar7 < 0) {
LAB_810001b4:
                                    FUN_8100aaf0(iVar5);
                                  }
                                  else {
                                    uStack_964 = 1;
                                    iStack_96c = iVar5;
                                    iStack_968 = iVar7;
                                    thunk_FUN_8100abf0(DAT_8100083c,&iStack_998,0x50);
                                    iVar7 = FUN_810027b8(1,0,auStack_12e0);
                                    puVar8 = DAT_8100088c;
                                    piVar4 = DAT_81000888;
                                    piVar2 = DAT_81000884;
                                    iVar5 = DAT_8100083c;
                                    if (iVar7 == 0) {
                                      uVar14 = *DAT_81000840;
                                      if (((uVar14 == uStack_a64) && (*DAT_81000844 == iStack_a60))
                                         && ((*(int *)(DAT_81000848 + 0x10) == iStack_a5c &&
                                             (*(int *)(DAT_81000848 + 0x14) == iStack_a58)))) {
                                        uVar25 = *(undefined8 *)(DAT_81000848 + 0x18);
                                        uVar24 = *(undefined8 *)(DAT_81000848 + 0x20);
                                        uVar6 = *(undefined4 *)(DAT_81000848 + 0xc);
                                        uVar23 = *(undefined8 *)(DAT_8100083c + 0x10);
                                        *DAT_81000884 = iStack_a5c;
                                        uVar12 = DAT_8100084c;
                                        uVar28 = *(undefined8 *)puVar8;
                                        *piVar4 = iStack_a58;
                                        iVar5 = thunk_FUN_8100ac10(uVar12,0,0x8c8);
                                        *(undefined8 *)(iVar5 + 0x10) = uVar25;
                                        *(undefined8 *)(iVar5 + 0x18) = uVar24;
                                        *(undefined4 *)(iVar5 + 0x40) = uVar6;
                                        *(uint *)(iVar5 + 0x44) = uVar14;
                                        *(undefined8 *)(iVar5 + 0x20) = uVar23;
                                        *(undefined8 *)(iVar5 + 0x38) = uVar28;
                                        *(int *)(iVar5 + 0x4c) = iStack_a5c;
                                        *(int *)(iVar5 + 0x50) = iStack_a58;
                                        *(int *)(iVar5 + 0x48) = iStack_a60;
                                        *(undefined4 *)(iVar5 + 0x54) = uStack_12a4;
                                        uVar12 = 0;
                                        FUN_81003bb4(auStack_23b8,0x20,DAT_81000850,0x57,uVar14);
                                        iVar5 = FUN_8100ab20(auStack_23b8);
                                        if (iVar5 < 0) {
                                          iVar5 = FUN_8100ab90(auStack_23b8,0x40,0x8c,0x1fc0,0);
                                          *DAT_81000854 = iVar5;
                                          if (iVar5 < 0) {
                                            uVar12 = 4;
                                            goto LAB_81000480;
                                          }
                                          iVar5 = FUN_8100aba0(DAT_81000860,DAT_8100085c,
                                                               DAT_81000858,0x10000,0,0,0,uVar12);
                                          if (-1 < iVar5) {
                                            iVar5 = FUN_8100abd0(iVar5,0,0);
                                            if (-1 < iVar5) {
                                              iVar5 = FUN_8100aba0(DAT_8100086c,DAT_81000868,
                                                                   DAT_81000864,0x4000,0,0,0);
                                              if (-1 < iVar5) {
                                                FUN_8100abd0(iVar5,0,0);
                                              }
                                              thunk_FUN_8100ac10(&uStack_1ad0,0,0x7b0);
                                              ppuStack_1ac4 = (uint **)&DAT_0000003f;
                                              uStack_1ac0 = *(undefined4 *)(iVar15 + 0x18);
                                              uStack_1abc = *(undefined4 *)(iVar15 + 0x1c);
                                              uStack_1ab8 = *(undefined4 *)(iVar15 + 0x20);
                                              uStack_1ab4 = *(undefined4 *)(iVar15 + 0x24);
                                              iStack_1ab0 = *DAT_81000844;
                                              iStack_1aa8 = *piVar4;
                                              uStack_1aa0 = FUN_8100ab10();
                                              puStack_1a98 = (uint *)*puVar8;
                                              uStack_1a94 = puVar8[1];
                                              uStack_1a90 = *(uint *)(iVar15 + 0xc);
                                              uStack_1a8c = *DAT_81000840;
                                              iStack_1a88 = *piVar2;
                                              FUN_81003efc(&iStack_1a80,DAT_81000870);
                                              FUN_81003efc(auStack_1a70,DAT_81000870);
                                              uVar12 = FUN_81003efc(auStack_1a60,DAT_81000870);
                                              uStack_1ac8 = 0x7b0;
                                              uStack_1ad0 = DAT_81000874;
                                              uStack_1acc = 2;
                                              uStack_1328 = FUN_81001884(uVar12,0x738);
                                              auStack_1324[0] = FUN_81001884(&uStack_1ad0,0x7ac);
                                              thunk_FUN_8100ac10(&iStack_998,0,0x948,auStack_1324);
                                              iVar13 = FUN_810027b8(0xf,&uStack_1ad0,&iStack_998);
                                              lVar27 = FUN_8100ab10();
                                              uVar1 = (ulonglong)DAT_81000878;
                                              iVar5 = iVar13;
                                              iVar15 = iStack_95c;
                                              if (iVar13 == 0) {
                                                uVar14 = (uint)(lVar27 + uVar1 >> 0x20);
                                                iVar7 = iStack_130;
                                                iVar18 = iStack_160;
                                                do {
                                                  uVar26 = FUN_8100ab10();
                                                  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                                                  bVar22 = (uint)(lVar27 + uVar1) <= (uint)uVar26;
                                                  iVar5 = iVar13;
                                                  if (uVar14 < uVar9 ||
                                                      uVar9 - uVar14 < (uint)bVar22)
                                                  goto LAB_810007dc;
                                                  FUN_8100aae0(DAT_81000a54,
                                                               (uVar9 - uVar14) - (uint)!bVar22);
                                                  iStack_95c = iVar15;
                                                  iStack_160 = iVar18;
                                                  iStack_130 = iVar7;
                                                  iVar5 = FUN_810027b8(5,&uStack_1ad0,&iStack_998);
                                                  iVar15 = iStack_95c;
                                                  if (iVar5 != 0) goto LAB_810007dc;
                                                  iVar7 = iStack_130;
                                                  iVar18 = iStack_160;
                                                } while (((iStack_95c != 0x3f) || (iStack_130 == 0))
                                                        || (iStack_160 != 3));
                                                iVar5 = FUN_81001d3c(&uStack_1ad0,&iStack_998,0);
                                                if (iVar5 == 0) {
                                                  iVar13 = FUN_81001e80();
                                                  iVar5 = 0;
                                                  if (iVar13 != 0) {
                                                    *(undefined4 *)(DAT_81000a58 + 0x54) = 0x3f;
                                                    FUN_81001eb4();
                                                    goto LAB_810008f2;
                                                  }
                                                }
                                              }
LAB_810007dc:
                                              thunk_FUN_8100abf0(auStack_2280,auStack_e0,0x68);
                                              iStack_95c = iVar15;
                                              FUN_810027b8(0xe,&uStack_1ad0,&iStack_998);
                                              thunk_FUN_8100abf0(auStack_e0,auStack_2280,0x68);
                                              if (iVar5 == 0) {
                                                iVar5 = DAT_8100087c;
                                              }
                                              FUN_81001d3c(&uStack_1ad0,&iStack_998,iVar5);
                                              iVar15 = DAT_81000880;
                                              *(int *)(DAT_81000880 + 0x1a0) = iVar5;
                                              *(undefined4 *)(iVar15 + 0x188) = 0x15;
                                              FUN_81001ec8(0);
LAB_810008f2:
                                              iVar5 = DAT_81000a60;
                                              uStack_23ec = *DAT_81000a5c;
                                              iStack_23e8 = DAT_81000a5c[1];
                                              iStack_23e4 = DAT_81000a5c[2];
                                              iStack_23e0 = DAT_81000a5c[3];
                                              iStack_23dc = DAT_81000a5c[4];
LAB_81000900:
                                              thunk_FUN_8100ac10(&uStack_1ad0,0,0x7f0);
                                              uStack_23f0 = DAT_81000a54;
                                              iVar15 = FUN_8100abc0(*DAT_81000a64,&uStack_1ad0,0x7f0
                                                                    ,0,0,&uStack_23f0);
                                              if (-1 < iVar15) goto code_r0x81000932;
                                              goto LAB_81000c26;
                                            }
                                          }
                                          uVar12 = 5;
                                        }
                                        else {
                                          uVar12 = 3;
                                          FUN_8100aad0();
                                        }
                                        goto LAB_81000480;
                                      }
                                    }
                                    else if (*(int *)(iVar13 + 0x34) != 0) {
                                      puVar16 = (undefined4 *)(DAT_8100083c + 0x30);
                                      *(undefined4 *)(DAT_8100083c + 0x34) = 0;
                                      FUN_8100aad0(*puVar16);
                                      iVar5 = *(int *)(iVar5 + 0x2c);
                                      goto LAB_810001b4;
                                    }
                                  }
                                }
                              }
                              else {
                                FUN_8100aad0();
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
            uVar12 = 2;
            goto LAB_81000480;
          }
        }
      }
    }
  }
  uVar12 = 1;
LAB_81000480:
  uVar19 = DAT_81000514;
  uVar6 = DAT_81000510;
  FUN_81003bb4(auStack_12e0,0xe0,DAT_8100053c,*piVar3,DAT_81000510,DAT_81000514,*piVar3);
  iVar5 = *piVar3;
  uVar28 = FUN_8100ab10();
  uVar6 = FUN_81003bb4(&iStack_998,0x280,DAT_81000540,(int)((ulonglong)uVar26 >> 0x20),uVar6,uVar19,
                       iVar5,uVar12,uVar26,uVar28,*(undefined4 *)(DAT_81000524 + 0x28),
                       *(undefined4 *)(DAT_81000524 + 0x2c),*(undefined4 *)(DAT_81000524 + 0x30),
                       *(undefined4 *)(DAT_81000524 + 0x34),*(undefined4 *)(DAT_81000524 + 0x10));
  iVar5 = FUN_8100ab80(auStack_12e0,0xa02,0x1b6);
  if (-1 < iVar5) {
    FUN_8100aaa0(iVar5,&iStack_998,uVar6);
    FUN_8100aa70(iVar5);
  }
  return uVar12;
code_r0x81000932:
  uVar26 = FUN_8100ab10();
  uVar12 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar15 = FUN_81002208(&uStack_1ad0,uVar12,(int)uVar26,uVar12);
  if ((iVar15 == 0) || (*(int *)(DAT_81000a58 + 0x54) != 0x3f)) goto LAB_81000900;
  if (ppuStack_1ac4 == (uint **)0x1) {
    thunk_FUN_8100ac10(&iStack_998,0,0x948);
    iVar15 = FUN_810027b8(1,0,&iStack_998);
    if (((((iVar15 != 0) || (iStack_95c != 0x3f)) ||
         (iStack_1aac != *(int *)(DAT_81000a74 + 0x1c) ||
          iStack_1ab0 != *(int *)(DAT_81000a74 + 0x18))) ||
        (((iStack_1aa4 != *(int *)(DAT_81000a74 + 0x24) ||
           iStack_1aa8 != *(int *)(DAT_81000a74 + 0x20) ||
          (iStack_1a80 != *(int *)(DAT_81000a74 + 0xc))) ||
         ((iStack_1a7c != *DAT_81000a78 ||
          ((uStack_1aa0._4_4_ != 0 || (int)uStack_1aa0 != *DAT_81000a7c ||
           (iStack_1a78 != iStack_114)))))))) ||
       ((uStack_1a94 != 0 || puStack_1a98 != puStack_110 ||
        (((iStack_1a84 != DAT_81000a80[1] || iStack_1a88 != *DAT_81000a80 ||
          (iStack_1a78 != iStack_12e8)) ||
         (uStack_1a94 != uStack_12f4 || puStack_1a98 != puStack_12f8)))))) goto LAB_81000900;
  }
  if ((*(int *)(iVar5 + 0x188) == 0) || (*(int *)(iVar5 + 0x188) == 0x13)) {
    *DAT_81000a68 = iStack_12e8;
    *DAT_81000a6c = (uint)puStack_12f8;
    iVar15 = FUN_81001e80();
    if (iVar15 != 0) {
      thunk_FUN_8100ac10(DAT_81000a70,0,0xb0);
      FUN_81001eb4();
    }
  }
  lVar27 = FUN_8100ab10();
  uVar12 = (undefined4)((ulonglong)lVar27 >> 0x20);
  if (((iStack_23e8 != 0) && (iStack_23e4 != 0)) && ((iStack_23e0 != 0 && (iStack_23dc != 0)))) {
    iVar13 = FUN_81002208(&uStack_1ad0,iStack_23e0,(int)lVar27,uVar12);
    iVar15 = DAT_81000dd4;
    puVar8 = DAT_81000dd0;
    if (iVar13 != 0) {
      if ((*(int *)(iVar5 + 0x188) == 0) || (*(int *)(iVar5 + 0x188) == 0x13)) {
        if (ppuStack_1ac4 == (uint **)0x1) {
          uVar14 = *DAT_81000dd0;
          uVar9 = DAT_81000dd0[1];
          if (uVar9 <= uStack_1a8c && (uint)(uStack_1a90 <= uVar14) <= uVar9 - uStack_1a8c) {
            thunk_FUN_8100abf0(auStack_2280,&uStack_1ac0,0x7b0);
            iVar13 = iStack_1a78;
            uVar26 = CONCAT44(uStack_1a94,puStack_1a98);
            thunk_FUN_8100ac10(DAT_81000dd4,0,0x11a8);
            thunk_FUN_8100abf0(DAT_81000dd4,auStack_2280,0x7b0);
            *(undefined8 *)(puVar8 + -0x266) = uVar26;
            *(int *)(iVar15 + 0x7b0) = iVar13;
            *puVar8 = uVar14;
            puVar8[1] = uVar9;
            *(ulonglong *)(puVar8 + 2) = lVar27 + (ulonglong)DAT_81000dd8;
            uVar6 = extraout_r1;
            goto LAB_81000b46;
          }
        }
      }
      else {
        uVar26 = FUN_81003978(DAT_81000dd4,&uStack_1ac0,0x7b0);
        uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 == 0) {
LAB_81000b46:
          iVar15 = DAT_81000dd4;
          iStack_998 = DAT_81000dd4;
          puStack_994 = &uStack_23ec;
          uVar26 = FUN_81002208(&uStack_1ad0,uVar6,(int)lVar27,uVar12);
          iVar13 = (int)uVar26;
          puVar8 = (uint *)((ulonglong)uVar26 >> 0x20);
          if (iVar13 == 0) {
LAB_81000c10:
            uVar26 = CONCAT44(puVar8,DAT_81000ddc);
          }
          else {
            uVar26 = FUN_81003978(iVar15,&uStack_1ac0,0x7b0);
            puVar8 = (uint *)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 != 0) goto LAB_81000c10;
            if (iStack_12e8 != *(int *)(iVar15 + 0x7b0)) goto LAB_81000c10;
            puVar8 = *(uint **)(iVar15 + 0x7b8);
            uVar14 = *(uint *)(iVar15 + 0x7bc);
            if ((uStack_12f4 != uVar14 || puStack_12f8 != puVar8) ||
               (uStack_1304 < *(uint *)(iVar15 + 0x7c4) ||
                *(uint *)(iVar15 + 0x7c4) - uStack_1304 <
                (uint)(uStack_1308 <= *(uint *)(iVar15 + 0x7c0)))) goto LAB_81000c10;
            uVar9 = *(uint *)(iVar15 + 0x7b4);
            uVar20 = 1 << ((uint)ppuStack_1ac4 & 0xff);
            if (((uVar20 | 0x20) & uVar9) != 0) goto LAB_81000c26;
            uVar26 = CONCAT44(puVar8,*(int *)(iVar15 + 0x7d8));
            if ((*(int *)(iVar15 + 0x7d8) == 0) || (ppuStack_1ac4 == (uint **)&DAT_00000005)) {
              if (*(int *)(iVar15 + 0x7b0) == *(int *)(iVar15 + 0x48)) {
                puVar17 = *(uint **)(iVar15 + 0x28);
                uVar21 = *(uint *)(iVar15 + 0x2c);
                if (ppuStack_1ac4 == (uint **)0x1) {
                  if (uVar14 != uVar21 || puVar8 != puVar17) goto LAB_81000c10;
                  puVar8 = (uint *)(uStack_12fc | (uint)puStack_12ec);
                  puVar17 = (uint *)((uint)puStack_1300 | (uint)puStack_12f0);
                }
                else {
                  if (ppuStack_1ac4 != (uint **)0x2) {
                    if (uVar14 == uVar21 && puVar8 == puVar17) {
                      iVar13 = 0;
                    }
                    else {
                      iVar13 = 1;
                    }
                    goto LAB_81000cf0;
                  }
                  if ((((uVar14 != uVar21 || puVar8 != puVar17) || ((uVar9 & 2) == 0)) ||
                      (puVar8 = (uint *)0x0, puStack_1300 == (uint *)0x0 && uStack_12fc == 0)) ||
                     (puVar8 = (uint *)((uStack_130c - uStack_12fc) -
                                       (uint)(puStack_1300 > puStack_1310)),
                     uStack_130c <= uStack_12fc &&
                     (uint)(puStack_1300 <= puStack_1310) <= uStack_130c - uStack_12fc))
                  goto LAB_81000c10;
LAB_81000cd8:
                  puVar8 = puStack_12ec;
                  puVar17 = puStack_12f0;
                }
                if (puVar17 == (uint *)0x0 && puVar8 == (uint *)0x0) goto LAB_81000d64;
              }
              else if ((ppuStack_1ac4 != (uint **)0x1) && (ppuStack_1ac4 != (uint **)0x2)) {
LAB_81000cf0:
                if (ppuStack_1ac4 == (uint **)0x3) {
                  if (((iVar13 == 0) && ((uVar9 & 4) != 0)) &&
                     (puVar8 = puStack_1300,
                     uStack_12fc == DAT_81000df0[-1] && puStack_1300 == (uint *)DAT_81000df0[-2]))
                  goto LAB_81000cd8;
                }
                else {
                  if (ppuStack_1ac4 != (uint **)0x4) {
LAB_81000d64:
                    ppuVar11 = ppuStack_1ac4;
                    if (ppuStack_1ac4 == (uint **)0x2) {
                      ppuVar11 = &puStack_1300;
                    }
                    *(uint *)(iVar15 + 0x7b4) = uVar20 | uVar9;
                    puVar8 = DAT_81000df4;
                    if (ppuStack_1ac4 == (uint **)0x2) {
                      puVar17 = ppuVar11[1];
                      DAT_81000df4[2] = (uint)*ppuVar11;
                      puVar8[3] = (uint)puVar17;
                    }
                    *puVar8 = uStack_1308;
                    puVar8[1] = uStack_1304;
                    uVar26 = FUN_810018b4(&iStack_998,&uStack_1ad0);
                    puVar8 = DAT_81000dd0;
                    if ((int)uVar26 != 0) {
                      *(int *)(iVar15 + 0x7d8) = (int)uVar26;
                      goto LAB_81000dc0;
                    }
                    *DAT_81000dd0 = uStack_1a90;
                    puVar8[1] = uStack_1a8c;
                    if (ppuStack_1ac4 == (uint **)&DAT_00000005) {
                      puVar8[0x15] = 1;
                      uVar26 = CONCAT44(puVar8,DAT_810010e8);
                      if (puVar8[0xe] != 0x10) goto LAB_81000dc8;
                      uVar14 = 0x11;
                    }
                    else if (ppuStack_1ac4 == (uint **)0x1) {
                      uVar14 = 1;
                      if (puVar8[0xe] != 0) goto LAB_81000e0c;
                    }
                    else if (ppuStack_1ac4 == (uint **)0x2) {
                      if (puVar8[0xe] != 2) goto LAB_81000e0c;
                      uVar14 = 3;
                      puVar8[6] = (uint)puStack_1300;
                      puVar8[7] = uStack_12fc;
                    }
                    else if (ppuStack_1ac4 == (uint **)0x3) {
                      if (puVar8[0xe] != 4) goto LAB_81000e0c;
                      uVar14 = 5;
                    }
                    else if ((ppuStack_1ac4 == (uint **)0x4) && (puVar8[0xe] == 0xf)) {
                      uVar14 = 0x10;
                      puVar8[10] = (uint)puStack_1300;
                      puVar8[0xb] = uStack_12fc;
                      puVar8[8] = (uint)puStack_1300;
                      puVar8[9] = uStack_12fc;
                    }
                    else {
LAB_81000e0c:
                      if (puVar8[0x14] == 0) {
                        puVar8[0x14] = 0xfffff82e;
                      }
                      uVar14 = 0x14;
                    }
                    puVar8[0xe] = uVar14;
                    goto LAB_81000c26;
                  }
                  if (((iVar13 != 0) &&
                      (puVar8 = (uint *)0x0, puStack_1300 != (uint *)0x0 || uStack_12fc != 0)) &&
                     (puVar8 = (uint *)((uStack_130c - uStack_12fc) -
                                       (uint)(puStack_1300 > puStack_1310)),
                     uStack_12fc < uStack_130c ||
                     uStack_130c - uStack_12fc < (uint)(puStack_1300 <= puStack_1310))) {
                    puVar8 = (uint *)*DAT_81000df0;
                    if ((puVar8 != (uint *)0x0 || (uint *)DAT_81000df0[1] != (uint *)0x0) &&
                       ((uint *)DAT_81000df0[1] == puStack_12ec && puVar8 == puStack_12f0))
                    goto LAB_81000d64;
                  }
                }
              }
              goto LAB_81000c10;
            }
LAB_81000dc0:
            if ((int)uVar26 == DAT_81000df8) goto LAB_81000c26;
          }
LAB_81000dc8:
          FUN_810022a4((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        }
      }
    }
  }
LAB_81000c26:
  FUN_810022bc();
  iVar15 = *(int *)(iVar5 + 0x188);
  uVar26 = FUN_8100ab10();
  puVar8 = DAT_810016f8;
  uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
  if (*(uint *)(iVar5 + 0x188) < 0x16) {
    uVar9 = 1 << (*(uint *)(iVar5 + 0x188) & 0xff);
    if ((DAT_81000de0 & uVar9) == 0) {
      if ((uVar9 & DAT_81000de4) == 0) goto LAB_81000c54;
      goto LAB_81000c68;
    }
    if ((iVar15 != 0x13) && (*(int *)(iVar5 + 0x188) == 0x13)) {
      uVar9 = *DAT_810016f8 + 1;
      uVar14 = DAT_810016f8[1] + (uint)(0xfffffffe < *DAT_810016f8);
      *DAT_810016f8 = uVar9;
      puVar8[1] = uVar14;
      if (uVar9 == 0 && uVar14 == 0) {
        FUN_810022a4(DAT_810016fc);
      }
    }
  }
  else {
LAB_81000c54:
    uVar9 = *(uint *)(DAT_81000de8 + -8);
    uVar20 = *(uint *)(DAT_81000de8 + -4);
    bVar22 = uVar9 <= (uint)uVar26;
    if (uVar20 < uVar14 || uVar14 - uVar20 < (uint)bVar22) {
      FUN_810022a4(DAT_81000dec,uVar14,uVar9,(uVar14 - uVar20) - (uint)!bVar22);
    }
LAB_81000c68:
    uVar14 = *(int *)(iVar5 + 0x188) - 1;
    if (uVar14 < 0x18) {
                    /* WARNING: Could not recover jumptable at 0x81000c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*(code *)(&switchD_81000c74::switchdataD_81000c78 +
                         (&switchD_81000c74::switchdataD_81000c78)[uVar14]))();
      return uVar12;
    }
    if (*(int *)(iVar5 + 0x1a0) == 0) {
      *(undefined4 *)(iVar5 + 0x1a0) = 0xfffff82f;
    }
    *(undefined4 *)(iVar5 + 0x188) = 0x14;
  }
  if (*(int *)(DAT_810010f4 + 0x54) != 0x3f) goto LAB_81000f70;
  lVar27 = FUN_8100ab10();
  if (((*(int *)(iVar5 + 0x188) != 0) && (*(int *)(iVar5 + 0x188) != 0x13)) ||
     ((uint)-(int)((ulonglong)(lVar27 - *DAT_810010f8) >> 0x20) <
      (uint)((uint)(lVar27 - *DAT_810010f8) <= DAT_810010fc))) goto LAB_81000f70;
  *DAT_810010f8 = lVar27;
  thunk_FUN_8100ac10(&iStack_998,0,0x948);
  iVar15 = FUN_810027b8(1,0,&iStack_998);
  puVar16 = DAT_81001700;
  if (iVar15 == 0) {
    if (iStack_95c == 0x3f) {
      if (iStack_114 == 0) goto LAB_81000f70;
      iVar15 = *DAT_81001100;
      if (iVar15 == iStack_114) {
        if ((uint *)*DAT_81001104 == puStack_110) goto LAB_81000f70;
        goto LAB_810016c8;
      }
      if (DAT_81001700[0xc] == 0 && DAT_81001700[0xd] == 0) {
        uVar12 = *DAT_81001704;
        uVar23 = *(undefined8 *)(DAT_81001708 + 0x18);
        uVar28 = *(undefined8 *)(DAT_81001708 + 0x20);
        uVar19 = *(undefined4 *)(DAT_81001708 + 0xc);
        uVar14 = *DAT_8100170c;
        uVar26 = *(undefined8 *)DAT_810016f8;
        uVar6 = *DAT_81001710;
        thunk_FUN_8100ac10(DAT_81001700,0,0x7b0);
        puVar16[3] = 0x3f;
        puVar16[8] = uVar12;
        puVar16[9] = 0;
        *(undefined8 *)(puVar16 + 4) = uVar23;
        puVar16[10] = uVar14;
        puVar16[0xb] = 0;
        uVar12 = DAT_81001714;
        *(undefined8 *)(puVar16 + 6) = uVar28;
        *(longlong *)(puVar16 + 0xc) = lVar27;
        *(undefined8 *)(puVar16 + 0xe) = uVar26;
        puVar16[0x10] = uVar19;
        puVar16[0x11] = uVar6;
        puVar16[0x12] = iVar15;
        FUN_81003efc(puVar16 + 0x14,uVar12);
        FUN_81003efc(puVar16 + 0x18,DAT_81001714);
        FUN_81003efc(puVar16 + 0x1c,DAT_81001714);
        *puVar16 = DAT_81001718;
        puVar16[1] = 2;
        puVar16[2] = 0x7b0;
        uVar12 = FUN_81001884(puVar16 + 0x1c,0x738);
        puVar16[0x1ea] = uVar12;
        uVar12 = FUN_81001884(puVar16,0x7ac);
        puVar16[0x1eb] = uVar12;
      }
      iStack_95c = 0x3f;
      iVar15 = FUN_810027b8(0x10,DAT_81001700,&iStack_998);
      uVar9 = uStack_fc;
      uVar14 = uStack_100;
      puVar8 = DAT_810016f8;
      lVar27 = CONCAT44(uStack_fc,uStack_100);
      if (iVar15 == DAT_8100171c) goto LAB_81000f70;
      if (iVar15 == 0) {
        uStack_2398 = uStack_108;
        uStack_2394 = uStack_104;
        uStack_2390 = uStack_100;
        uStack_238c = uStack_fc;
        iStack_2388 = iStack_f8;
        puStack_2384 = puStack_f4;
        uStack_2380 = uStack_f0;
        uStack_237c = uStack_ec;
        iStack_2378 = iStack_e8;
        uStack_2374 = uStack_e4;
        if ((((iStack_e8 != 0) && (iStack_f8 != 0)) &&
            ((puStack_f4 != (uint *)0x0 &&
             ((iStack_114 == iStack_f8 && (puStack_f4 == puStack_110)))))) &&
           (uStack_104 == DAT_810016f8[1] + (uint)(0xfffffffe < *DAT_810016f8) &&
            uStack_108 == *DAT_810016f8 + 1)) {
          lVar29 = FUN_8100ab10();
          uVar20 = (uint)((ulonglong)lVar29 >> 0x20);
          if (((uVar14 != 0 || uVar9 != 0) &&
              (uVar9 < uVar20 || uVar20 - uVar9 < (uint)(uVar14 <= (uint)lVar29))) &&
             (lVar29 = lVar29 - lVar27,
             (uint)-(int)((ulonglong)lVar29 >> 0x20) < (uint)((uint)lVar29 <= DAT_81001720))) {
            iVar15 = FUN_810019f4(0,3,DAT_81001700,&uStack_2398,0x28);
            if (iVar15 == 0) {
              iVar15 = FUN_810027b8(0x10,DAT_81001700,&iStack_998);
              if (iVar15 == 0) {
                if ((((iStack_2388 != iStack_f8) || (puStack_2384 != puStack_f4)) ||
                    ((uStack_2394 != uStack_104 || uStack_2398 != uStack_108 ||
                     ((iStack_2388 != iStack_114 || (puStack_2384 != puStack_110)))))) ||
                   (iStack_95c != 0x3f)) goto LAB_810016c8;
                iVar13 = FUN_81001e80();
                iVar15 = DAT_81001728;
                puVar17 = DAT_8100170c;
                if (iVar13 != 0) {
                  *DAT_81001724 = iStack_2388;
                  *puVar17 = (uint)puStack_2384;
                  *(int *)(iVar15 + 0x4c) = iStack_2388;
                  *(uint **)(iVar15 + 0x50) = puStack_2384;
                  *(uint *)(iVar15 + 0x38) = uStack_2398;
                  *(uint *)(iVar15 + 0x3c) = uStack_2394;
                  *puVar8 = uStack_2398;
                  puVar8[1] = uStack_2394;
                  thunk_FUN_8100ac10(iVar15 + 0x810,0,0xb0);
                  FUN_81001eb4();
                  thunk_FUN_8100ac10(DAT_81001700,0,0x7b0);
                  goto LAB_81000f70;
                }
                iVar15 = DAT_8100171c;
              }
            }
            goto LAB_810016ca;
          }
        }
LAB_810016c8:
        iVar15 = DAT_810016fc;
      }
    }
    else {
      iVar15 = DAT_8100172c;
    }
  }
LAB_810016ca:
  FUN_810022a4(iVar15);
LAB_81000f70:
  FUN_81001ec8(0);
  FUN_810022bc();
  goto LAB_81000900;
}



// ---- FUN_81000060 @ 81000060 ----

undefined4 FUN_81000060(void)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint **ppuVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined4 local_23ec;
  undefined4 local_23e8;
  undefined4 local_23e4;
  int local_23e0;
  int local_23dc;
  int local_23d8;
  int local_23d4;
  undefined1 auStack_23d0 [32];
  undefined1 auStack_23b0 [32];
  uint local_2390;
  uint uStack_238c;
  uint local_2388;
  uint uStack_2384;
  int local_2380;
  uint *local_237c;
  undefined4 uStack_2378;
  undefined4 uStack_2374;
  int local_2370;
  undefined4 uStack_236c;
  int local_2368 [4];
  int local_2358;
  int local_2350;
  int iStack_234c;
  undefined8 local_2348;
  undefined8 local_2340;
  undefined8 local_2338;
  undefined4 local_22f4;
  int local_22f0;
  int local_22ec;
  int local_22e8;
  int local_22e4;
  int local_22e0;
  int local_22dc;
  int local_22d8;
  int iStack_22d4;
  int local_22d0;
  int iStack_22cc;
  uint local_22c8;
  uint uStack_22c4;
  uint local_22c0;
  uint uStack_22bc;
  int local_22b8;
  int iStack_22b4;
  int local_22b0;
  int iStack_22ac;
  uint local_22a0;
  uint uStack_229c;
  int local_2298;
  int local_228c;
  int local_2288;
  int local_2280;
  int local_227c;
  undefined1 auStack_2278 [1968];
  undefined4 local_1ac8;
  undefined4 local_1ac4;
  undefined4 local_1ac0;
  uint **local_1abc;
  undefined4 local_1ab8;
  undefined4 uStack_1ab4;
  undefined4 local_1ab0;
  undefined4 uStack_1aac;
  int local_1aa8;
  int iStack_1aa4;
  int local_1aa0;
  int iStack_1a9c;
  undefined8 local_1a98;
  uint *local_1a90;
  uint uStack_1a8c;
  uint local_1a88;
  uint local_1a84;
  int local_1a80;
  int local_1a7c;
  int local_1a78;
  int local_1a74;
  int local_1a70;
  undefined1 auStack_1a68 [16];
  undefined1 auStack_1a58 [1848];
  undefined4 local_1320;
  undefined4 local_131c [5];
  uint *local_1308;
  uint uStack_1304;
  uint local_1300;
  uint local_12fc;
  uint *local_12f8;
  uint local_12f4;
  uint *puStack_12f0;
  uint uStack_12ec;
  uint *local_12e8;
  uint *puStack_12e4;
  int local_12e0;
  undefined1 auStack_12d8 [60];
  undefined4 local_129c;
  uint local_a5c;
  int local_a58;
  int local_a54;
  int local_a50;
  int local_990;
  undefined4 *local_98c;
  int local_988;
  int local_984;
  undefined1 auStack_980 [16];
  int local_970;
  undefined4 uStack_96c;
  int local_968;
  int local_964;
  int iStack_960;
  undefined4 local_95c;
  int local_954;
  int local_158;
  int local_128;
  int local_10c;
  uint *local_108;
  uint local_100;
  uint local_fc;
  uint uStack_f8;
  uint uStack_f4;
  int local_f0;
  uint *local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [148];
  
  piVar4 = DAT_810001ec;
  piVar3 = DAT_810001e8;
  piVar2 = DAT_810001bc;
  uVar26 = FUN_8100ab10();
  iVar5 = FUN_8100ab00();
  *piVar3 = iVar5;
  iVar5 = FUN_8100abb0();
  *piVar4 = iVar5;
  iVar5 = FUN_8100199a(DAT_810001c0,piVar2,0x40);
  if (iVar5 == 0) {
    lVar27 = FUN_8100ab10();
    uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
    if (((*piVar2 == DAT_810001c4) && (piVar2[1] == 1)) && (piVar2[2] == 0x40)) {
      iVar15 = piVar2[6];
      iVar5 = piVar2[7];
      if (((iVar15 != 0 || iVar5 != 0) && (piVar2[9] != 0 || piVar2[8] != 0)) &&
         ((iVar13 = piVar2[3], iVar13 != 0 && ((piVar2[4] != 0 && (piVar2[5] != 0)))))) {
        uVar9 = piVar2[0xc];
        uVar20 = piVar2[0xd];
        if (uVar9 != 0 || uVar20 != 0) {
          uVar21 = piVar2[0xb];
          if (((((((uVar20 < uVar21 || uVar21 - uVar20 < (uint)(uVar9 <= (uint)piVar2[10])) &&
                  (uVar21 < uVar14 || uVar14 - uVar21 < (uint)((uint)piVar2[10] <= (uint)lVar27)))
                 && (lVar27 = lVar27 - *(longlong *)(piVar2 + 0xc),
                    iVar7 = (int)((ulonglong)lVar27 >> 0x20), bVar22 = (uint)lVar27 <= DAT_810001c8,
                    (uint)-iVar7 < (uint)bVar22)) &&
                ((piVar2[0xf] == 0 &&
                 (iVar18 = piVar2[0xe],
                 iVar7 = FUN_81001884(piVar2,0x38,DAT_810001c8,-(uint)!bVar22 - iVar7),
                 iVar18 == iVar7)))) && (iVar5 == DAT_810001d0 && iVar15 == DAT_810001cc)) &&
              ((iVar5 = FUN_8100193c(DAT_810001d4,iVar13), iVar5 != 0 &&
               (iVar5 = FUN_8100193c(DAT_810001d8,piVar2[4]), iVar5 != 0)))) &&
             (iVar5 = FUN_8100193c(DAT_810001dc,*piVar3), iVar5 != 0)) {
            FUN_81003bb4(auStack_23d0,0x20,DAT_810001e0,*piVar3,*piVar4);
            iVar5 = FUN_8100ab90(auStack_23d0,0x40,0x8c,0x1e0,0);
            if (-1 < iVar5) {
              iVar15 = FUN_8100ab20(DAT_810001e4);
              if (iVar15 < 0) goto LAB_810001b4;
              thunk_FUN_8100ac10(local_2368,0,0x78);
              iVar13 = DAT_81000518;
              local_2368[3] = *piVar3;
              local_2358 = *piVar4;
              local_2350 = piVar2[6];
              iStack_234c = piVar2[7];
              local_2348 = FUN_8100ab10();
              local_2368[0] = iVar13;
              local_2368[1] = 1;
              local_2368[2] = 0x78;
              local_2340 = local_2348;
              local_2338 = local_2348;
              local_22f4 = FUN_81001884(local_2368,0x74);
              iVar7 = FUN_8100abe0(iVar15,local_2368,0x78,0,0);
              FUN_8100aad0(iVar15);
              thunk_FUN_8100ac10(&local_22f0,0,0x78);
              local_23ec = DAT_8100051c;
              if (-1 < iVar7) {
                iVar7 = FUN_8100abc0(iVar5,&local_22f0,0x78,0,0,&local_23ec);
              }
              FUN_8100aaf0(iVar5);
              if (-1 < iVar7) {
                lVar27 = FUN_8100ab10();
                uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
                if (((((local_22f0 == iVar13) && (local_22ec == 1)) && (local_22e8 == 0x78)) &&
                    ((local_22e4 != 0 && (local_22e0 != 0)))) &&
                   ((((local_22d8 != 0 || iStack_22d4 != 0 &&
                      ((local_22d0 != 0 || iStack_22cc != 0 && (local_22c0 != 0 || uStack_22bc != 0)
                       ))) && (uStack_22bc < uStack_22c4 ||
                               uStack_22c4 - uStack_22bc < (uint)(local_22c0 <= local_22c8))) &&
                    (((uStack_22c4 < uVar14 ||
                       uVar14 - uStack_22c4 < (uint)(local_22c8 <= (uint)lVar27) &&
                      (lVar27 = lVar27 - CONCAT44(uStack_22c4,local_22c8),
                      (uint)-(int)((ulonglong)lVar27 >> 0x20) < (uint)((uint)lVar27 <= DAT_81000520)
                      )) && (local_22dc == 0)))))) {
                  iVar5 = FUN_81001884(&local_22f0,0x74);
                  iVar15 = DAT_81000524;
                  if (((((local_227c == iVar5) && (local_2280 == 0)) &&
                       ((iStack_234c == iStack_22d4 && local_2350 == local_22d8 &&
                        ((local_2368[3] == local_22e4 && (local_2358 == local_22e0)))))) &&
                      (local_2348 == CONCAT44(iStack_22cc,local_22d0))) &&
                     (((((local_2338 == CONCAT44(uStack_22bc,local_22c0) &&
                         (iStack_22b4 == *(int *)(DAT_81000524 + 0x1c) &&
                          local_22b8 == *(int *)(DAT_81000524 + 0x18))) &&
                        (iStack_22ac == *(int *)(DAT_81000524 + 0x24) &&
                         local_22b0 == *(int *)(DAT_81000524 + 0x20))) &&
                       ((local_2298 == *(int *)(DAT_81000524 + 0xc) && (local_228c == *DAT_81000528)
                        ))) && (local_2288 != 0)))) {
                    lVar27 = FUN_8100ab10();
                    iVar13 = DAT_81000534;
                    uVar14 = (uint)((ulonglong)lVar27 >> 0x20);
                    if (((local_22a0 != 0 || uStack_229c != 0) &&
                        (uStack_229c < uVar14 ||
                         uVar14 - uStack_229c < (uint)(local_22a0 <= (uint)lVar27))) &&
                       (lVar27 = lVar27 - CONCAT44(uStack_229c,local_22a0),
                       (uint)-(int)((ulonglong)lVar27 >> 0x20) <
                       (uint)((uint)lVar27 <= DAT_8100052c))) {
                      *DAT_81000530 = local_2288;
                      thunk_FUN_8100ac10(auStack_12d8,0,0x948);
                      if (*(int *)(iVar13 + 0x34) == 0) {
                        iVar5 = *(int *)(iVar15 + 0x18);
                        puVar16 = *(undefined4 **)(iVar15 + 0x1c);
                        if (iVar5 != 0 || puVar16 != (undefined4 *)0x0) {
                          iVar18 = *(int *)(iVar15 + 0x20);
                          iVar7 = *(int *)(iVar15 + 0x24);
                          if ((((iVar18 != 0 || iVar7 != 0) &&
                               (iVar10 = *(int *)(iVar15 + 0xc), iVar10 != 0)) && (local_2288 != 0))
                             && ((*(int *)(iVar13 + 0x18) == 0 && *(int *)(iVar13 + 0x10) == 0) &&
                                 (*(int *)(iVar13 + 0x1c) == 0 && *(int *)(iVar13 + 0x14) == 0))) {
                            thunk_FUN_8100ac10(auStack_980,0,0x40);
                            uVar12 = FUN_8100ab00();
                            local_968 = local_2288;
                            local_964 = -1;
                            iStack_960 = -1;
                            local_990 = iVar5;
                            local_98c = puVar16;
                            local_988 = iVar18;
                            local_984 = iVar7;
                            local_970 = iVar10;
                            uStack_96c = uVar12;
                            iVar5 = FUN_810018d0(&local_990);
                            if (iVar5 != 0) {
                              FUN_81003bb4(&local_1ac8,0x20,DAT_81000538,uVar12,local_2288);
                              iVar5 = FUN_8100ab20(&local_1ac8);
                              if (iVar5 < 0) {
                                iVar5 = FUN_8100ab90(&local_1ac8,0x40,0x8c,0x2520,0);
                                if (-1 < iVar5) {
                                  iVar7 = FUN_8100ab20(DAT_81000838);
                                  if (iVar7 < 0) {
LAB_810001b4:
                                    FUN_8100aaf0(iVar5);
                                  }
                                  else {
                                    local_95c = 1;
                                    local_964 = iVar5;
                                    iStack_960 = iVar7;
                                    thunk_FUN_8100abf0(DAT_8100083c,&local_990,0x50);
                                    iVar7 = FUN_810027b8(1,0,auStack_12d8);
                                    puVar8 = DAT_8100088c;
                                    piVar4 = DAT_81000888;
                                    piVar2 = DAT_81000884;
                                    iVar5 = DAT_8100083c;
                                    if (iVar7 == 0) {
                                      uVar14 = *DAT_81000840;
                                      if (((uVar14 == local_a5c) && (*DAT_81000844 == local_a58)) &&
                                         ((*(int *)(DAT_81000848 + 0x10) == local_a54 &&
                                          (*(int *)(DAT_81000848 + 0x14) == local_a50)))) {
                                        uVar25 = *(undefined8 *)(DAT_81000848 + 0x18);
                                        uVar24 = *(undefined8 *)(DAT_81000848 + 0x20);
                                        uVar6 = *(undefined4 *)(DAT_81000848 + 0xc);
                                        uVar23 = *(undefined8 *)(DAT_8100083c + 0x10);
                                        *DAT_81000884 = local_a54;
                                        uVar12 = DAT_8100084c;
                                        uVar28 = *(undefined8 *)puVar8;
                                        *piVar4 = local_a50;
                                        iVar5 = thunk_FUN_8100ac10(uVar12,0,0x8c8);
                                        *(undefined8 *)(iVar5 + 0x10) = uVar25;
                                        *(undefined8 *)(iVar5 + 0x18) = uVar24;
                                        *(undefined4 *)(iVar5 + 0x40) = uVar6;
                                        *(uint *)(iVar5 + 0x44) = uVar14;
                                        *(undefined8 *)(iVar5 + 0x20) = uVar23;
                                        *(undefined8 *)(iVar5 + 0x38) = uVar28;
                                        *(int *)(iVar5 + 0x4c) = local_a54;
                                        *(int *)(iVar5 + 0x50) = local_a50;
                                        *(int *)(iVar5 + 0x48) = local_a58;
                                        *(undefined4 *)(iVar5 + 0x54) = local_129c;
                                        uVar12 = 0;
                                        FUN_81003bb4(auStack_23b0,0x20,DAT_81000850,0x57,uVar14);
                                        iVar5 = FUN_8100ab20(auStack_23b0);
                                        if (iVar5 < 0) {
                                          iVar5 = FUN_8100ab90(auStack_23b0,0x40,0x8c,0x1fc0,0);
                                          *DAT_81000854 = iVar5;
                                          if (iVar5 < 0) {
                                            uVar12 = 4;
                                            goto LAB_81000480;
                                          }
                                          iVar5 = FUN_8100aba0(DAT_81000860,DAT_8100085c,
                                                               DAT_81000858,0x10000,0,0,0,uVar12);
                                          if (-1 < iVar5) {
                                            iVar5 = FUN_8100abd0(iVar5,0,0);
                                            if (-1 < iVar5) {
                                              iVar5 = FUN_8100aba0(DAT_8100086c,DAT_81000868,
                                                                   DAT_81000864,0x4000,0,0,0);
                                              if (-1 < iVar5) {
                                                FUN_8100abd0(iVar5,0,0);
                                              }
                                              thunk_FUN_8100ac10(&local_1ac8,0,0x7b0);
                                              local_1abc = (uint **)&DAT_0000003f;
                                              local_1ab8 = *(undefined4 *)(iVar15 + 0x18);
                                              uStack_1ab4 = *(undefined4 *)(iVar15 + 0x1c);
                                              local_1ab0 = *(undefined4 *)(iVar15 + 0x20);
                                              uStack_1aac = *(undefined4 *)(iVar15 + 0x24);
                                              local_1aa8 = *DAT_81000844;
                                              local_1aa0 = *piVar4;
                                              local_1a98 = FUN_8100ab10();
                                              local_1a90 = (uint *)*puVar8;
                                              uStack_1a8c = puVar8[1];
                                              local_1a88 = *(uint *)(iVar15 + 0xc);
                                              local_1a84 = *DAT_81000840;
                                              local_1a80 = *piVar2;
                                              FUN_81003efc(&local_1a78,DAT_81000870);
                                              FUN_81003efc(auStack_1a68,DAT_81000870);
                                              uVar12 = FUN_81003efc(auStack_1a58,DAT_81000870);
                                              local_1ac0 = 0x7b0;
                                              local_1ac8 = DAT_81000874;
                                              local_1ac4 = 2;
                                              local_1320 = FUN_81001884(uVar12,0x738);
                                              local_131c[0] = FUN_81001884(&local_1ac8,0x7ac);
                                              thunk_FUN_8100ac10(&local_990,0,0x948,local_131c);
                                              iVar13 = FUN_810027b8(0xf,&local_1ac8,&local_990);
                                              lVar27 = FUN_8100ab10();
                                              uVar1 = (ulonglong)DAT_81000878;
                                              iVar5 = iVar13;
                                              iVar15 = local_954;
                                              if (iVar13 == 0) {
                                                uVar14 = (uint)(lVar27 + uVar1 >> 0x20);
                                                iVar7 = local_128;
                                                iVar18 = local_158;
                                                do {
                                                  uVar26 = FUN_8100ab10();
                                                  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
                                                  bVar22 = (uint)(lVar27 + uVar1) <= (uint)uVar26;
                                                  iVar5 = iVar13;
                                                  if (uVar14 < uVar9 ||
                                                      uVar9 - uVar14 < (uint)bVar22)
                                                  goto LAB_810007dc;
                                                  FUN_8100aae0(DAT_81000a54,
                                                               (uVar9 - uVar14) - (uint)!bVar22);
                                                  local_954 = iVar15;
                                                  local_158 = iVar18;
                                                  local_128 = iVar7;
                                                  iVar5 = FUN_810027b8(5,&local_1ac8,&local_990);
                                                  iVar15 = local_954;
                                                  if (iVar5 != 0) goto LAB_810007dc;
                                                  iVar7 = local_128;
                                                  iVar18 = local_158;
                                                } while (((local_954 != 0x3f) || (local_128 == 0))
                                                        || (local_158 != 3));
                                                iVar5 = FUN_81001d3c(&local_1ac8,&local_990,0);
                                                if (iVar5 == 0) {
                                                  iVar13 = FUN_81001e80();
                                                  iVar5 = 0;
                                                  if (iVar13 != 0) {
                                                    *(undefined4 *)(DAT_81000a58 + 0x54) = 0x3f;
                                                    FUN_81001eb4();
                                                    goto LAB_810008f2;
                                                  }
                                                }
                                              }
LAB_810007dc:
                                              thunk_FUN_8100abf0(auStack_2278,auStack_d8,0x68);
                                              local_954 = iVar15;
                                              FUN_810027b8(0xe,&local_1ac8,&local_990);
                                              thunk_FUN_8100abf0(auStack_d8,auStack_2278,0x68);
                                              if (iVar5 == 0) {
                                                iVar5 = DAT_8100087c;
                                              }
                                              FUN_81001d3c(&local_1ac8,&local_990,iVar5);
                                              iVar15 = DAT_81000880;
                                              *(int *)(DAT_81000880 + 0x1a0) = iVar5;
                                              *(undefined4 *)(iVar15 + 0x188) = 0x15;
                                              FUN_81001ec8(0);
LAB_810008f2:
                                              iVar5 = DAT_81000a60;
                                              local_23e4 = *DAT_81000a5c;
                                              local_23e0 = DAT_81000a5c[1];
                                              local_23dc = DAT_81000a5c[2];
                                              local_23d8 = DAT_81000a5c[3];
                                              local_23d4 = DAT_81000a5c[4];
LAB_81000900:
                                              thunk_FUN_8100ac10(&local_1ac8,0,0x7f0);
                                              local_23e8 = DAT_81000a54;
                                              iVar15 = FUN_8100abc0(*DAT_81000a64,&local_1ac8,0x7f0,
                                                                    0,0,&local_23e8);
                                              if (-1 < iVar15) goto code_r0x81000932;
                                              goto LAB_81000c26;
                                            }
                                          }
                                          uVar12 = 5;
                                        }
                                        else {
                                          uVar12 = 3;
                                          FUN_8100aad0();
                                        }
                                        goto LAB_81000480;
                                      }
                                    }
                                    else if (*(int *)(iVar13 + 0x34) != 0) {
                                      puVar16 = (undefined4 *)(DAT_8100083c + 0x30);
                                      *(undefined4 *)(DAT_8100083c + 0x34) = 0;
                                      FUN_8100aad0(*puVar16);
                                      iVar5 = *(int *)(iVar5 + 0x2c);
                                      goto LAB_810001b4;
                                    }
                                  }
                                }
                              }
                              else {
                                FUN_8100aad0();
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
            uVar12 = 2;
            goto LAB_81000480;
          }
        }
      }
    }
  }
  uVar12 = 1;
LAB_81000480:
  uVar19 = DAT_81000514;
  uVar6 = DAT_81000510;
  FUN_81003bb4(auStack_12d8,0xe0,DAT_8100053c,*piVar3,DAT_81000510,DAT_81000514,*piVar3);
  iVar5 = *piVar3;
  uVar28 = FUN_8100ab10();
  uVar6 = FUN_81003bb4(&local_990,0x280,DAT_81000540,(int)((ulonglong)uVar26 >> 0x20),uVar6,uVar19,
                       iVar5,uVar12,uVar26,uVar28,*(undefined4 *)(DAT_81000524 + 0x28),
                       *(undefined4 *)(DAT_81000524 + 0x2c),*(undefined4 *)(DAT_81000524 + 0x30),
                       *(undefined4 *)(DAT_81000524 + 0x34),*(undefined4 *)(DAT_81000524 + 0x10));
  iVar5 = FUN_8100ab80(auStack_12d8,0xa02,0x1b6);
  if (-1 < iVar5) {
    FUN_8100aaa0(iVar5,&local_990,uVar6);
    FUN_8100aa70(iVar5);
  }
  return uVar12;
code_r0x81000932:
  uVar26 = FUN_8100ab10();
  uVar12 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar15 = FUN_81002208(&local_1ac8,uVar12,(int)uVar26,uVar12);
  if ((iVar15 == 0) || (*(int *)(DAT_81000a58 + 0x54) != 0x3f)) goto LAB_81000900;
  if (local_1abc == (uint **)0x1) {
    thunk_FUN_8100ac10(&local_990,0,0x948);
    iVar15 = FUN_810027b8(1,0,&local_990);
    if (((((iVar15 != 0) || (local_954 != 0x3f)) ||
         (iStack_1aa4 != *(int *)(DAT_81000a74 + 0x1c) ||
          local_1aa8 != *(int *)(DAT_81000a74 + 0x18))) ||
        (((iStack_1a9c != *(int *)(DAT_81000a74 + 0x24) ||
           local_1aa0 != *(int *)(DAT_81000a74 + 0x20) ||
          (local_1a78 != *(int *)(DAT_81000a74 + 0xc))) ||
         ((local_1a74 != *DAT_81000a78 ||
          ((local_1a98._4_4_ != 0 || (int)local_1a98 != *DAT_81000a7c || (local_1a70 != local_10c)))
          ))))) ||
       ((uStack_1a8c != 0 || local_1a90 != local_108 ||
        (((local_1a7c != DAT_81000a80[1] || local_1a80 != *DAT_81000a80 ||
          (local_1a70 != local_12e0)) || (uStack_1a8c != uStack_12ec || local_1a90 != puStack_12f0))
        )))) goto LAB_81000900;
  }
  if ((*(int *)(iVar5 + 0x188) == 0) || (*(int *)(iVar5 + 0x188) == 0x13)) {
    *DAT_81000a68 = local_12e0;
    *DAT_81000a6c = (uint)puStack_12f0;
    iVar15 = FUN_81001e80();
    if (iVar15 != 0) {
      thunk_FUN_8100ac10(DAT_81000a70,0,0xb0);
      FUN_81001eb4();
    }
  }
  lVar27 = FUN_8100ab10();
  uVar12 = (undefined4)((ulonglong)lVar27 >> 0x20);
  if (((local_23e0 != 0) && (local_23dc != 0)) && ((local_23d8 != 0 && (local_23d4 != 0)))) {
    iVar13 = FUN_81002208(&local_1ac8,local_23d8,(int)lVar27,uVar12);
    iVar15 = DAT_81000dd4;
    puVar8 = DAT_81000dd0;
    if (iVar13 != 0) {
      if ((*(int *)(iVar5 + 0x188) == 0) || (*(int *)(iVar5 + 0x188) == 0x13)) {
        if (local_1abc == (uint **)0x1) {
          uVar14 = *DAT_81000dd0;
          uVar9 = DAT_81000dd0[1];
          if (uVar9 <= local_1a84 && (uint)(local_1a88 <= uVar14) <= uVar9 - local_1a84) {
            thunk_FUN_8100abf0(auStack_2278,&local_1ab8,0x7b0);
            iVar13 = local_1a70;
            uVar26 = CONCAT44(uStack_1a8c,local_1a90);
            thunk_FUN_8100ac10(DAT_81000dd4,0,0x11a8);
            thunk_FUN_8100abf0(DAT_81000dd4,auStack_2278,0x7b0);
            *(undefined8 *)(puVar8 + -0x266) = uVar26;
            *(int *)(iVar15 + 0x7b0) = iVar13;
            *puVar8 = uVar14;
            puVar8[1] = uVar9;
            *(ulonglong *)(puVar8 + 2) = lVar27 + (ulonglong)DAT_81000dd8;
            uVar6 = extraout_r1;
            goto LAB_81000b46;
          }
        }
      }
      else {
        uVar26 = FUN_81003978(DAT_81000dd4,&local_1ab8,0x7b0);
        uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 == 0) {
LAB_81000b46:
          iVar15 = DAT_81000dd4;
          local_990 = DAT_81000dd4;
          local_98c = &local_23e4;
          uVar26 = FUN_81002208(&local_1ac8,uVar6,(int)lVar27,uVar12);
          iVar13 = (int)uVar26;
          puVar8 = (uint *)((ulonglong)uVar26 >> 0x20);
          if (iVar13 == 0) {
LAB_81000c10:
            uVar26 = CONCAT44(puVar8,DAT_81000ddc);
          }
          else {
            uVar26 = FUN_81003978(iVar15,&local_1ab8,0x7b0);
            puVar8 = (uint *)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 != 0) goto LAB_81000c10;
            if (local_12e0 != *(int *)(iVar15 + 0x7b0)) goto LAB_81000c10;
            puVar8 = *(uint **)(iVar15 + 0x7b8);
            uVar14 = *(uint *)(iVar15 + 0x7bc);
            if ((uStack_12ec != uVar14 || puStack_12f0 != puVar8) ||
               (local_12fc < *(uint *)(iVar15 + 0x7c4) ||
                *(uint *)(iVar15 + 0x7c4) - local_12fc <
                (uint)(local_1300 <= *(uint *)(iVar15 + 0x7c0)))) goto LAB_81000c10;
            uVar9 = *(uint *)(iVar15 + 0x7b4);
            uVar20 = 1 << ((uint)local_1abc & 0xff);
            if (((uVar20 | 0x20) & uVar9) != 0) goto LAB_81000c26;
            uVar26 = CONCAT44(puVar8,*(int *)(iVar15 + 0x7d8));
            if ((*(int *)(iVar15 + 0x7d8) == 0) || (local_1abc == (uint **)&DAT_00000005)) {
              if (*(int *)(iVar15 + 0x7b0) == *(int *)(iVar15 + 0x48)) {
                puVar17 = *(uint **)(iVar15 + 0x28);
                uVar21 = *(uint *)(iVar15 + 0x2c);
                if (local_1abc == (uint **)0x1) {
                  if (uVar14 != uVar21 || puVar8 != puVar17) goto LAB_81000c10;
                  puVar8 = (uint *)(local_12f4 | (uint)puStack_12e4);
                  puVar17 = (uint *)((uint)local_12f8 | (uint)local_12e8);
                }
                else {
                  if (local_1abc != (uint **)0x2) {
                    if (uVar14 == uVar21 && puVar8 == puVar17) {
                      iVar13 = 0;
                    }
                    else {
                      iVar13 = 1;
                    }
                    goto LAB_81000cf0;
                  }
                  if ((((uVar14 != uVar21 || puVar8 != puVar17) || ((uVar9 & 2) == 0)) ||
                      (puVar8 = (uint *)0x0, local_12f8 == (uint *)0x0 && local_12f4 == 0)) ||
                     (puVar8 = (uint *)((uStack_1304 - local_12f4) - (uint)(local_12f8 > local_1308)
                                       ),
                     uStack_1304 <= local_12f4 &&
                     (uint)(local_12f8 <= local_1308) <= uStack_1304 - local_12f4))
                  goto LAB_81000c10;
LAB_81000cd8:
                  puVar8 = puStack_12e4;
                  puVar17 = local_12e8;
                }
                if (puVar17 == (uint *)0x0 && puVar8 == (uint *)0x0) goto LAB_81000d64;
              }
              else if ((local_1abc != (uint **)0x1) && (local_1abc != (uint **)0x2)) {
LAB_81000cf0:
                if (local_1abc == (uint **)0x3) {
                  if (((iVar13 == 0) && ((uVar9 & 4) != 0)) &&
                     (puVar8 = local_12f8,
                     local_12f4 == DAT_81000df0[-1] && local_12f8 == (uint *)DAT_81000df0[-2]))
                  goto LAB_81000cd8;
                }
                else {
                  if (local_1abc != (uint **)0x4) {
LAB_81000d64:
                    ppuVar11 = local_1abc;
                    if (local_1abc == (uint **)0x2) {
                      ppuVar11 = &local_12f8;
                    }
                    *(uint *)(iVar15 + 0x7b4) = uVar20 | uVar9;
                    puVar8 = DAT_81000df4;
                    if (local_1abc == (uint **)0x2) {
                      puVar17 = ppuVar11[1];
                      DAT_81000df4[2] = (uint)*ppuVar11;
                      puVar8[3] = (uint)puVar17;
                    }
                    *puVar8 = local_1300;
                    puVar8[1] = local_12fc;
                    uVar26 = FUN_810018b4(&local_990,&local_1ac8);
                    puVar8 = DAT_81000dd0;
                    if ((int)uVar26 != 0) {
                      *(int *)(iVar15 + 0x7d8) = (int)uVar26;
                      goto LAB_81000dc0;
                    }
                    *DAT_81000dd0 = local_1a88;
                    puVar8[1] = local_1a84;
                    if (local_1abc == (uint **)&DAT_00000005) {
                      puVar8[0x15] = 1;
                      uVar26 = CONCAT44(puVar8,DAT_810010e8);
                      if (puVar8[0xe] != 0x10) goto LAB_81000dc8;
                      uVar14 = 0x11;
                    }
                    else if (local_1abc == (uint **)0x1) {
                      uVar14 = 1;
                      if (puVar8[0xe] != 0) goto LAB_81000e0c;
                    }
                    else if (local_1abc == (uint **)0x2) {
                      if (puVar8[0xe] != 2) goto LAB_81000e0c;
                      uVar14 = 3;
                      puVar8[6] = (uint)local_12f8;
                      puVar8[7] = local_12f4;
                    }
                    else if (local_1abc == (uint **)0x3) {
                      if (puVar8[0xe] != 4) goto LAB_81000e0c;
                      uVar14 = 5;
                    }
                    else if ((local_1abc == (uint **)0x4) && (puVar8[0xe] == 0xf)) {
                      uVar14 = 0x10;
                      puVar8[10] = (uint)local_12f8;
                      puVar8[0xb] = local_12f4;
                      puVar8[8] = (uint)local_12f8;
                      puVar8[9] = local_12f4;
                    }
                    else {
LAB_81000e0c:
                      if (puVar8[0x14] == 0) {
                        puVar8[0x14] = 0xfffff82e;
                      }
                      uVar14 = 0x14;
                    }
                    puVar8[0xe] = uVar14;
                    goto LAB_81000c26;
                  }
                  if (((iVar13 != 0) &&
                      (puVar8 = (uint *)0x0, local_12f8 != (uint *)0x0 || local_12f4 != 0)) &&
                     (puVar8 = (uint *)((uStack_1304 - local_12f4) - (uint)(local_12f8 > local_1308)
                                       ),
                     local_12f4 < uStack_1304 ||
                     uStack_1304 - local_12f4 < (uint)(local_12f8 <= local_1308))) {
                    puVar8 = (uint *)*DAT_81000df0;
                    if ((puVar8 != (uint *)0x0 || (uint *)DAT_81000df0[1] != (uint *)0x0) &&
                       ((uint *)DAT_81000df0[1] == puStack_12e4 && puVar8 == local_12e8))
                    goto LAB_81000d64;
                  }
                }
              }
              goto LAB_81000c10;
            }
LAB_81000dc0:
            if ((int)uVar26 == DAT_81000df8) goto LAB_81000c26;
          }
LAB_81000dc8:
          FUN_810022a4((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        }
      }
    }
  }
LAB_81000c26:
  FUN_810022bc();
  iVar15 = *(int *)(iVar5 + 0x188);
  uVar26 = FUN_8100ab10();
  puVar8 = DAT_810016f8;
  uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
  if (*(uint *)(iVar5 + 0x188) < 0x16) {
    uVar9 = 1 << (*(uint *)(iVar5 + 0x188) & 0xff);
    if ((DAT_81000de0 & uVar9) == 0) {
      if ((uVar9 & DAT_81000de4) == 0) goto LAB_81000c54;
      goto LAB_81000c68;
    }
    if ((iVar15 != 0x13) && (*(int *)(iVar5 + 0x188) == 0x13)) {
      uVar9 = *DAT_810016f8 + 1;
      uVar14 = DAT_810016f8[1] + (uint)(0xfffffffe < *DAT_810016f8);
      *DAT_810016f8 = uVar9;
      puVar8[1] = uVar14;
      if (uVar9 == 0 && uVar14 == 0) {
        FUN_810022a4(DAT_810016fc);
      }
    }
  }
  else {
LAB_81000c54:
    uVar9 = *(uint *)(DAT_81000de8 + -8);
    uVar20 = *(uint *)(DAT_81000de8 + -4);
    bVar22 = uVar9 <= (uint)uVar26;
    if (uVar20 < uVar14 || uVar14 - uVar20 < (uint)bVar22) {
      FUN_810022a4(DAT_81000dec,uVar14,uVar9,(uVar14 - uVar20) - (uint)!bVar22);
    }
LAB_81000c68:
    uVar14 = *(int *)(iVar5 + 0x188) - 1;
    if (uVar14 < 0x18) {
                    /* WARNING: Could not recover jumptable at 0x81000c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*(code *)(&switchD_81000c74::switchdataD_81000c78 +
                         (&switchD_81000c74::switchdataD_81000c78)[uVar14]))();
      return uVar12;
    }
    if (*(int *)(iVar5 + 0x1a0) == 0) {
      *(undefined4 *)(iVar5 + 0x1a0) = 0xfffff82f;
    }
    *(undefined4 *)(iVar5 + 0x188) = 0x14;
  }
  if (*(int *)(DAT_810010f4 + 0x54) != 0x3f) goto LAB_81000f70;
  lVar27 = FUN_8100ab10();
  if (((*(int *)(iVar5 + 0x188) != 0) && (*(int *)(iVar5 + 0x188) != 0x13)) ||
     ((uint)-(int)((ulonglong)(lVar27 - *DAT_810010f8) >> 0x20) <
      (uint)((uint)(lVar27 - *DAT_810010f8) <= DAT_810010fc))) goto LAB_81000f70;
  *DAT_810010f8 = lVar27;
  thunk_FUN_8100ac10(&local_990,0,0x948);
  iVar15 = FUN_810027b8(1,0,&local_990);
  puVar16 = DAT_81001700;
  if (iVar15 == 0) {
    if (local_954 == 0x3f) {
      if (local_10c == 0) goto LAB_81000f70;
      iVar15 = *DAT_81001100;
      if (iVar15 == local_10c) {
        if ((uint *)*DAT_81001104 == local_108) goto LAB_81000f70;
        goto LAB_810016c8;
      }
      if (DAT_81001700[0xc] == 0 && DAT_81001700[0xd] == 0) {
        uVar12 = *DAT_81001704;
        uVar23 = *(undefined8 *)(DAT_81001708 + 0x18);
        uVar28 = *(undefined8 *)(DAT_81001708 + 0x20);
        uVar19 = *(undefined4 *)(DAT_81001708 + 0xc);
        uVar14 = *DAT_8100170c;
        uVar26 = *(undefined8 *)DAT_810016f8;
        uVar6 = *DAT_81001710;
        thunk_FUN_8100ac10(DAT_81001700,0,0x7b0);
        puVar16[3] = 0x3f;
        puVar16[8] = uVar12;
        puVar16[9] = 0;
        *(undefined8 *)(puVar16 + 4) = uVar23;
        puVar16[10] = uVar14;
        puVar16[0xb] = 0;
        uVar12 = DAT_81001714;
        *(undefined8 *)(puVar16 + 6) = uVar28;
        *(longlong *)(puVar16 + 0xc) = lVar27;
        *(undefined8 *)(puVar16 + 0xe) = uVar26;
        puVar16[0x10] = uVar19;
        puVar16[0x11] = uVar6;
        puVar16[0x12] = iVar15;
        FUN_81003efc(puVar16 + 0x14,uVar12);
        FUN_81003efc(puVar16 + 0x18,DAT_81001714);
        FUN_81003efc(puVar16 + 0x1c,DAT_81001714);
        *puVar16 = DAT_81001718;
        puVar16[1] = 2;
        puVar16[2] = 0x7b0;
        uVar12 = FUN_81001884(puVar16 + 0x1c,0x738);
        puVar16[0x1ea] = uVar12;
        uVar12 = FUN_81001884(puVar16,0x7ac);
        puVar16[0x1eb] = uVar12;
      }
      local_954 = 0x3f;
      iVar15 = FUN_810027b8(0x10,DAT_81001700,&local_990);
      uVar9 = uStack_f4;
      uVar14 = uStack_f8;
      puVar8 = DAT_810016f8;
      lVar27 = CONCAT44(uStack_f4,uStack_f8);
      if (iVar15 == DAT_8100171c) goto LAB_81000f70;
      if (iVar15 == 0) {
        local_2390 = local_100;
        uStack_238c = local_fc;
        local_2388 = uStack_f8;
        uStack_2384 = uStack_f4;
        local_2380 = local_f0;
        local_237c = local_ec;
        uStack_2378 = uStack_e8;
        uStack_2374 = uStack_e4;
        local_2370 = local_e0;
        uStack_236c = uStack_dc;
        if ((((local_e0 != 0) && (local_f0 != 0)) &&
            ((local_ec != (uint *)0x0 && ((local_10c == local_f0 && (local_ec == local_108)))))) &&
           (local_fc == DAT_810016f8[1] + (uint)(0xfffffffe < *DAT_810016f8) &&
            local_100 == *DAT_810016f8 + 1)) {
          lVar29 = FUN_8100ab10();
          uVar20 = (uint)((ulonglong)lVar29 >> 0x20);
          if (((uVar14 != 0 || uVar9 != 0) &&
              (uVar9 < uVar20 || uVar20 - uVar9 < (uint)(uVar14 <= (uint)lVar29))) &&
             (lVar29 = lVar29 - lVar27,
             (uint)-(int)((ulonglong)lVar29 >> 0x20) < (uint)((uint)lVar29 <= DAT_81001720))) {
            iVar15 = FUN_810019f4(0,3,DAT_81001700,&local_2390,0x28);
            if (iVar15 == 0) {
              iVar15 = FUN_810027b8(0x10,DAT_81001700,&local_990);
              if (iVar15 == 0) {
                if ((((local_2380 != local_f0) || (local_237c != local_ec)) ||
                    ((uStack_238c != local_fc || local_2390 != local_100 ||
                     ((local_2380 != local_10c || (local_237c != local_108)))))) ||
                   (local_954 != 0x3f)) goto LAB_810016c8;
                iVar13 = FUN_81001e80();
                iVar15 = DAT_81001728;
                puVar17 = DAT_8100170c;
                if (iVar13 != 0) {
                  *DAT_81001724 = local_2380;
                  *puVar17 = (uint)local_237c;
                  *(int *)(iVar15 + 0x4c) = local_2380;
                  *(uint **)(iVar15 + 0x50) = local_237c;
                  *(uint *)(iVar15 + 0x38) = local_2390;
                  *(uint *)(iVar15 + 0x3c) = uStack_238c;
                  *puVar8 = local_2390;
                  puVar8[1] = uStack_238c;
                  thunk_FUN_8100ac10(iVar15 + 0x810,0,0xb0);
                  FUN_81001eb4();
                  thunk_FUN_8100ac10(DAT_81001700,0,0x7b0);
                  goto LAB_81000f70;
                }
                iVar15 = DAT_8100171c;
              }
            }
            goto LAB_810016ca;
          }
        }
LAB_810016c8:
        iVar15 = DAT_810016fc;
      }
    }
    else {
      iVar15 = DAT_8100172c;
    }
  }
LAB_810016ca:
  FUN_810022a4(iVar15);
LAB_81000f70:
  FUN_81001ec8(0);
  FUN_810022bc();
  goto LAB_81000900;
}



// ---- FUN_81001730 @ 81001730 ----

/* WARNING: Removing unreachable block (ram,0x8100832e) */
/* WARNING: Removing unreachable block (ram,0x81008306) */
/* WARNING: Removing unreachable block (ram,0x8100173a) */
/* WARNING: Removing unreachable block (ram,0x81008346) */
/* WARNING: Removing unreachable block (ram,0x810082fa) */
/* WARNING: Removing unreachable block (ram,0x81008304) */
/* WARNING: Removing unreachable block (ram,0x81008350) */
/* WARNING: Removing unreachable block (ram,0x8100832a) */
/* WARNING: Removing unreachable block (ram,0x81008330) */
/* WARNING: Removing unreachable block (ram,0x81008334) */

undefined4 FUN_81001730(undefined4 param_1)

{
  return param_1;
}



// ---- FUN_81001748 @ 81001748 ----

/* WARNING: Removing unreachable block (ram,0x8100175c) */
/* WARNING: Removing unreachable block (ram,0x81001766) */

void FUN_81001748(void)

{
  return;
}



// ---- FUN_81001798 @ 81001798 ----

/* WARNING: Removing unreachable block (ram,0x810017b4) */

undefined4 FUN_81001798(undefined4 param_1)

{
  if (DAT_810109d0 == '\0') {
    param_1 = FUN_81001748();
    DAT_810109d0 = '\x01';
  }
  return param_1;
}



// ---- FUN_810017c8 @ 810017c8 ----

/* WARNING: Removing unreachable block (ram,0x81001788) */
/* WARNING: Removing unreachable block (ram,0x810017d4) */
/* WARNING: Removing unreachable block (ram,0x81001792) */

void FUN_810017c8(void)

{
  return;
}



// ---- FUN_810017f0 @ 810017f0 ----

void FUN_810017f0(void)

{
  int iVar1;
  
  FUN_81003ac0();
  FUN_81006150();
  FUN_81003a20();
  FUN_8100ac50(&DAT_8101d338,"fd conversion table mutex",2,1,0);
  thunk_FUN_8100ac10(&DAT_8101e758,0,0x400);
  thunk_FUN_8100ac10(&DAT_8101d358,0,0x1400);
  iVar1 = FUN_8100ab80("tty0:",1,0);
  if (-1 < iVar1) {
    DAT_8101e758 = &DAT_8101d358;
    DAT_8101d35c = 3;
    DAT_8101d360 = 1;
    DAT_8101d358 = iVar1;
  }
  iVar1 = FUN_8100ab80("tty0:",2,0);
  if (-1 < iVar1) {
    DAT_8101d370 = 3;
    DAT_8101e75c = DAT_810030b8;
    DAT_8101d374 = 1;
    DAT_8101d36c = iVar1;
  }
  iVar1 = FUN_8100ab80("tty0:",2,0);
  if (-1 < iVar1) {
    DAT_8101d384 = 3;
    DAT_8101e760 = DAT_810030bc;
    DAT_8101d388 = 1;
    DAT_8101d380 = iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x8100aa30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_8100aa38 + DAT_8100aa34))(&DAT_8101d338,1);
  return;
}



// ---- FUN_81001808 @ 81001808 ----

void FUN_81001808(void)

{
  FUN_810030c0();
  FUN_81003a44();
  FUN_81006228();
  FUN_8100ac70(&DAT_8101ebb0);
  FUN_8100ad20(DAT_8101ebe0);
  DAT_8101ebe0 = 0;
  DAT_8101ebd8 = 0;
  DAT_8101ebd0 = 0;
  return;
}



// ---- FUN_81001820 @ 81001820 ----

uint FUN_81001820(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  char *local_98 [33];
  
  uVar5 = 0;
  thunk_FUN_8100ac10(local_98 + 1,0,0x7c);
  iVar6 = 1;
  local_98[0] = "";
  do {
    if (param_1 <= uVar5) break;
    local_98[iVar6] = (char *)(param_2 + uVar5);
    iVar6 = iVar6 + 1;
    iVar1 = FUN_81004120((char *)(param_2 + uVar5),param_1 - uVar5);
    uVar5 = uVar5 + 1 + iVar1;
  } while (iVar6 != 0x1f);
  local_98[iVar6] = (char *)0x0;
  FUN_810017f0();
  FUN_81002fa0();
  uVar2 = FUN_81000060(iVar6,local_98);
  FUN_81002f74();
  uVar7 = FUN_81000040(uVar2);
  uVar5 = 0xffffffff;
  pbVar3 = (byte *)uVar7;
  while (pbVar3 != (byte *)uVar7 + (int)((ulonglong)uVar7 >> 0x20)) {
    pbVar4 = pbVar3 + 1;
    uVar5 = uVar5 ^ *pbVar3;
    iVar6 = 8;
    do {
      iVar6 = iVar6 + -1;
      uVar5 = (int)(uVar5 << 0x1f) >> 0x1f & DAT_810018b0 ^ uVar5 >> 1;
      pbVar3 = pbVar4;
    } while (iVar6 != 0);
  }
  return ~uVar5;
}



// ---- FUN_81001884 @ 81001884 ----

uint FUN_81001884(byte *param_1,int param_2)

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
      uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & DAT_810018b0 ^ uVar4 >> 1;
      pbVar1 = pbVar2;
    } while (iVar3 != 0);
  }
  return ~uVar4;
}



// ---- FUN_810018b4 @ 810018b4 ----

void FUN_810018b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)((undefined4 *)param_1[1])[2])
            (*(undefined4 *)param_1[1],1,*param_1,param_2,0x7f0,param_2,param_3);
  return;
}



// ---- FUN_810018d0 @ 810018d0 ----

uint FUN_810018d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_3c;
  undefined8 local_38;
  undefined1 auStack_30 [36];
  
  local_3c = -1;
  thunk_FUN_8100ac10(auStack_30,0,0x20);
  iVar3 = *(int *)(param_1 + 0x24);
  local_38 = 0;
  iVar1 = FUN_8100ab00();
  if ((((iVar3 == iVar1) && (iVar1 = FUN_8100aa50(&local_3c,DAT_81001938), -1 < iVar1)) &&
      (*(int *)(param_1 + 0x20) == local_3c)) &&
     ((iVar1 = FUN_8100aa60(*(int *)(param_1 + 0x20),auStack_30), -1 < iVar1 &&
      (iVar1 = FUN_81003c28(auStack_30,DAT_81001938), iVar1 == 0)))) {
    uVar2 = FUN_8100acf0(local_3c,&local_38);
    return ~uVar2 >> 0x1f;
  }
  return 0;
}



// ---- FUN_8100193c @ 8100193c ----

uint FUN_8100193c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  undefined8 local_38;
  undefined1 auStack_30 [36];
  
  local_3c = -1;
  thunk_FUN_8100ac10(auStack_30,0,0x20);
  local_38 = 0;
  if ((((param_2 == 0) || (iVar2 = FUN_8100aa50(&local_3c,param_1), iVar2 < 0)) ||
      (local_3c != param_2)) ||
     ((iVar2 = FUN_8100aa60(local_3c,auStack_30), iVar2 < 0 ||
      (iVar2 = FUN_81003c28(auStack_30,param_1), iVar2 != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8100acf0(local_3c,&local_38);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}



// ---- FUN_8100199a @ 8100199a ----

int FUN_8100199a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_16 [2];
  
  iVar1 = FUN_8100ab80(param_1,1,0,param_4,param_1,param_2);
  if (-1 < iVar1) {
    iVar2 = FUN_8100aa80(iVar1,param_2,param_3);
    if (param_3 == iVar2) {
      iVar3 = FUN_8100aa80(iVar1,auStack_16 + -3,1);
    }
    else {
      iVar3 = -1;
    }
    iVar4 = FUN_8100aa70(iVar1);
    if ((param_3 == iVar2) && (iVar3 == 0)) {
      iVar1 = 0;
      if (iVar4 < 0) {
        iVar1 = -0x7d1;
      }
    }
    else {
      iVar1 = -0x7d1;
    }
  }
  return iVar1;
}



// ---- FUN_810019f4 @ 810019f4 ----

int FUN_810019f4(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  int *piVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auStack_2078 [240];
  uint local_1f88 [3];
  undefined4 local_1f7c;
  undefined1 auStack_1f78 [1968];
  undefined1 auStack_17c8 [2032];
  undefined1 auStack_fd8 [43];
  undefined1 auStack_fad [3977];
  
  lVar15 = FUN_8100ab10();
  if (0x7f0 < param_5) {
    return -0x7d1;
  }
  iVar11 = *(int *)(param_3 + 0x18);
  iVar12 = *(int *)(param_3 + 0x1c);
  if (iVar11 != 0 || iVar12 != 0) {
    iVar13 = *(int *)(param_3 + 0x30);
    iVar14 = *(int *)(param_3 + 0x34);
    if (iVar13 != 0 || iVar14 != 0) {
      iVar9 = DAT_81001d00[1];
      if ((iVar12 != iVar9 || iVar11 != *DAT_81001d00) ||
         (iVar9 = DAT_81001d04[1], iVar14 != iVar9 || iVar13 != *DAT_81001d04)) {
        FUN_81003bb4(auStack_fd8,0x80,DAT_81001d08,iVar9,iVar11,iVar12);
        thunk_FUN_8100ac10(local_1f88,0,0x58);
        iVar9 = FUN_8100ab70(auStack_fd8,0x1ff);
        if (iVar9 < 0) {
          iVar9 = FUN_8100ab60(auStack_fd8,local_1f88);
          if (iVar9 < 0) {
            return DAT_81001d34;
          }
          if ((local_1f88[0] & 0xf000) != 0x1000) {
            return DAT_81001d34;
          }
        }
        FUN_81003bb4(auStack_fad,0x55,DAT_81001d0c);
        thunk_FUN_8100ac10(local_1f88,0,0x58);
        iVar9 = FUN_8100ab70(auStack_fd8,0x1ff);
        if (iVar9 < 0) {
          iVar9 = FUN_8100ab60(auStack_fd8,local_1f88);
          if (iVar9 < 0) {
            return DAT_81001d34;
          }
          if ((local_1f88[0] & 0xf000) != 0x1000) {
            return DAT_81001d34;
          }
        }
        piVar2 = DAT_81001d00;
        *DAT_81001d00 = iVar11;
        piVar2[1] = iVar12;
        piVar2 = DAT_81001d04;
        *DAT_81001d04 = iVar13;
        piVar2[1] = iVar14;
      }
      plVar3 = DAT_81001d10;
      thunk_FUN_8100ac10(local_1f88,0,0xfb0);
      local_1f88[0] = DAT_81001d14;
      local_1f88[1] = 0xfb0;
      local_1f88[2] = param_2;
      thunk_FUN_8100abf0(auStack_1f78,param_3,0x7b0);
      plVar4 = DAT_81001d18;
      thunk_FUN_8100abf0(auStack_17c8,param_4,param_5,&param_5);
      local_1f7c = FUN_81001884(auStack_1f78,4000);
      if (param_2 == 1) {
        uVar10 = *(undefined4 *)(param_4 + 0xc);
      }
      else {
        uVar10 = 0;
      }
      *DAT_81001d1c = param_2;
      plVar6 = DAT_81001d38;
      *DAT_81001d20 = uVar10;
      plVar5 = DAT_81001d24;
      *plVar3 = 0;
      *plVar6 = 0;
      *plVar5 = 0;
      plVar5 = DAT_81001d28;
      *plVar4 = 0;
      *plVar5 = 0;
      *DAT_81001d2c = 0;
      FUN_81003bb4(auStack_2078,0xf0,DAT_81001d30,*(undefined4 *)(param_3 + 0x14),
                   *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                   *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                   *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),param_2,uVar10);
      iVar11 = FUN_81002e74(auStack_2078,0xf0,*(undefined4 *)(param_3 + 0x18),
                            *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x30),
                            *(undefined4 *)(param_3 + 0x34));
      if (iVar11 == 0) {
        lVar16 = FUN_8100ab10();
        iVar11 = FUN_8100ab80(auStack_2078,0xa02,0x1b6);
        lVar17 = FUN_8100ab10();
        *plVar4 = lVar17 - lVar16;
        if (iVar11 < 0) {
          return iVar11;
        }
        lVar16 = FUN_8100ab10();
        iVar12 = FUN_8100aaa0(iVar11,local_1f88,0xfb0);
        lVar17 = FUN_8100ab10();
        *plVar6 = lVar17 - lVar16;
        lVar16 = FUN_8100ab10();
        if (iVar12 == 0xfb0) {
          uVar7 = FUN_8100aa90(iVar11,0);
        }
        else {
          uVar7 = 0xffffffff;
        }
        lVar17 = FUN_8100ab10();
        *DAT_81001d24 = lVar17 - lVar16;
        lVar16 = FUN_8100ab10();
        uVar8 = FUN_8100aa70(iVar11);
        lVar17 = FUN_8100ab10();
        *DAT_81001d2c = lVar17 - lVar16;
        lVar16 = FUN_8100ab10();
        *plVar3 = lVar16 - lVar15;
        if ((iVar12 == 0xfb0) && (-1 < (int)(uVar7 | uVar8))) {
          lVar16 = FUN_8100ab10();
          thunk_FUN_8100ac10(auStack_fd8,0,0xfb0);
          iVar11 = FUN_8100199a(auStack_2078,auStack_fd8,0xfb0);
          if (iVar11 == 0) {
            iVar11 = FUN_81003978(local_1f88,auStack_fd8,0xfb0);
            bVar1 = false;
            if (iVar11 != 0) {
              bVar1 = true;
            }
          }
          else {
            bVar1 = true;
          }
          lVar17 = FUN_8100ab10();
          *DAT_81001d28 = lVar17 - lVar16;
          lVar16 = FUN_8100ab10();
          *plVar3 = lVar16 - lVar15;
          if (!bVar1) {
            return 0;
          }
        }
      }
    }
  }
  return DAT_81001d34;
}



// ---- FUN_81001d3c @ 81001d3c ----

int FUN_81001d3c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_1500 [224];
  undefined1 auStack_1420 [1024];
  undefined1 auStack_1020 [4096];
  
  FUN_81003bb4(auStack_1500,0xe0,DAT_81001e6c,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  uVar10 = FUN_8100ab10();
  iVar1 = FUN_81003bb4(auStack_1420,0x400,DAT_81001e70,*DAT_81001e78,uVar6,uVar7,uVar8,uVar9,uVar10,
                       *DAT_81001e78,*DAT_81001e74,param_3,*(undefined4 *)(param_2 + 0x3c),
                       *(undefined4 *)(param_2 + 0x864),*(undefined4 *)(param_2 + 0x834),
                       *(undefined4 *)(param_2 + 0x838),*(undefined4 *)(param_2 + 0x868),
                       *(undefined4 *)(param_2 + 0x8d0),*(undefined4 *)(param_2 + 0x8d4),
                       *(undefined4 *)(param_2 + 0x8e0),*(undefined4 *)(param_2 + 0x8dc),
                       *(undefined4 *)(param_2 + 0x908),*(undefined4 *)(param_2 + 0x904),
                       *(undefined4 *)(param_2 + 0x8f4),*(undefined4 *)(param_2 + 0x8f8),
                       *(undefined4 *)(param_2 + 0x8fc),*(undefined4 *)(param_2 + 0x8ec),
                       *(undefined4 *)(param_2 + 0x8f0));
  iVar2 = FUN_8100ab80(auStack_1500,0xa02,0x1b6);
  if (-1 < iVar2) {
    iVar3 = FUN_8100aaa0(iVar2,auStack_1420,iVar1);
    if (iVar1 == iVar3) {
      uVar4 = FUN_8100aa90(iVar2,0);
    }
    else {
      uVar4 = 0xffffffff;
    }
    uVar5 = FUN_8100aa70(iVar2);
    if ((((iVar1 != iVar3) || ((int)(uVar5 | uVar4) < 0)) ||
        (iVar2 = FUN_8100199a(auStack_1500,auStack_1020,iVar1), iVar2 != 0)) ||
       (iVar1 = FUN_81003978(auStack_1020,auStack_1420,iVar1), iVar2 = 0, iVar1 != 0)) {
      iVar2 = DAT_81001e7c;
    }
  }
  return iVar2;
}



// ---- FUN_81001e80 @ 81001e80 ----

undefined4 FUN_81001e80(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = DAT_81001eb0;
  iVar4 = 0x50;
  while( true ) {
    do {
      ExclusiveAccess(pcVar3);
      cVar1 = *pcVar3;
      bVar2 = (bool)hasExclusiveAccess(pcVar3);
    } while (!bVar2);
    *pcVar3 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 == '\0') break;
    FUN_8100aae0(0xfa);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 0;
    }
  }
  return 1;
}



// ---- FUN_81001eb4 @ 81001eb4 ----

void FUN_81001eb4(void)

{
  DataMemoryBarrier(0x1b);
  *DAT_81001ec4 = 0;
  return;
}



// ---- FUN_81001ec8 @ 81001ec8 ----

undefined4 FUN_81001ec8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = FUN_81001e80();
  iVar1 = DAT_81001f30;
  if (iVar2 == 0) {
    uVar4 = DAT_81001f40;
  }
  else {
    iVar5 = *(int *)(DAT_81001f2c + 0x188);
    iVar2 = DAT_81001f30 + 0x60;
    iVar3 = DAT_81001f2c + -0x1000;
    *(undefined4 *)(DAT_81001f30 + 0x58) = *(undefined4 *)(DAT_81001f2c + 0x1a0);
    *(int *)(iVar1 + 0xc) = iVar5;
    thunk_FUN_8100abf0(iVar2,iVar3,0x7b0);
    *(undefined4 *)(iVar1 + 0x4c) = *DAT_81001f34;
    *(undefined4 *)(iVar1 + 0x50) = *DAT_81001f38;
    uVar4 = DAT_81001f3c[1];
    *(undefined4 *)(iVar1 + 0x38) = *DAT_81001f3c;
    *(undefined4 *)(iVar1 + 0x3c) = uVar4;
    if (param_1 != 0) {
      thunk_FUN_8100abf0(iVar1 + 0x810,param_1,0xb0);
    }
    if (iVar5 - 0x14U < 2) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
    uVar4 = FUN_81001eb4(0);
  }
  return uVar4;
}



// ---- FUN_81001f64 @ 81001f64 ----

undefined4 FUN_81001f64(void)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 in_r3;
  uint uVar5;
  uint *puVar6;
  
  puVar2 = DAT_81001fe8;
  piVar1 = DAT_81001fe4;
LAB_81001f6c:
  do {
    puVar3 = DAT_81001ff0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*piVar1 != 0) {
      return 0;
    }
    DataMemoryBarrier(0x1b);
    if (*DAT_81001fec != 0) {
      DataMemoryBarrier(0x1b);
      if (*puVar2 != *DAT_81001ff0) {
        uVar5 = *puVar2 & 0x1f;
        puVar6 = DAT_81001ff0 + uVar5 * 0x14c + -0x2980;
        iVar4 = FUN_8100ab80(puVar6,0xa02,0x1b6,0x530,in_r3);
        if (-1 < iVar4) {
          FUN_8100aaa0(iVar4,puVar3 + uVar5 * 0x14c + -0x2948,puVar6[0x14b]);
          FUN_8100aa70(iVar4);
        }
        DataMemoryBarrier(0x1b);
        *puVar2 = *puVar2 + 1;
        goto LAB_81001f6c;
      }
    }
    FUN_8100aae0(DAT_81001ff4);
  } while( true );
}



// ---- FUN_81001ff8 @ 81001ff8 ----

int FUN_81001ff8(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_960 [16];
  int local_950;
  int iStack_94c;
  int local_924;
  undefined1 auStack_920 [2096];
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  
  iVar2 = DAT_810020b0;
  thunk_FUN_8100ac10(auStack_960,0,0x948);
  iVar1 = (*(code *)param_1[1])(*param_1,param_2,iVar2,auStack_960);
  if (((((iStack_94c == *(int *)(iVar2 + 0x14) && local_950 == *(int *)(iVar2 + 0x10)) &&
        (local_ec == *(int *)(iVar2 + 0x1c) && local_f0 == *(int *)(iVar2 + 0x18))) &&
       (local_e8 == *(int *)(iVar2 + 0x40))) &&
      ((local_e4 == *(int *)(iVar2 + 0x44) &&
       (*(int *)(iVar2 + 0x24) == 0 && local_e0 == *(int *)(iVar2 + 0x20))))) &&
     ((iVar2 = FUN_81003978(auStack_920,iVar2,0x7b0), iVar2 == 0 &&
      ((local_924 == 0x3f || ((int)((0x4030U >> (param_2 & 0xff)) << 0x1f) < 0)))))) {
    thunk_FUN_8100abf0(DAT_810020b4,auStack_960,0x948);
  }
  else if (iVar1 == 0) {
    iVar1 = DAT_810020bc;
  }
  else if (iVar1 == DAT_810020b8) {
    iVar1 = DAT_810020bc;
  }
  return iVar1;
}



// ---- FUN_810020c0 @ 810020c0 ----

undefined4 FUN_810020c0(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  char *pcVar3;
  
  if (*(char *)(param_1 + 9) == '\0') {
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      if ((0x19 < *pbVar2 - 0x41) && (9 < *pbVar2 - 0x30)) goto LAB_810020f8;
    } while (pbVar2 != (byte *)(param_1 + 8));
    pcVar3 = (char *)(param_1 + 9);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') goto LAB_810020f8;
    } while (pcVar3 != (char *)(param_1 + 0xf));
    uVar1 = 1;
  }
  else {
LAB_810020f8:
    uVar1 = 0;
  }
  return uVar1;
}



// ---- FUN_810020fc @ 810020fc ----

bool FUN_810020fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((((param_1 != (int *)0x0) && (*param_1 == DAT_81002200)) && (param_1[1] == 2)) &&
       ((param_1[2] == 0x7b0 && (param_1[3] == 0x3f)))) &&
      ((param_1[4] != 0 || param_1[5] != 0 &&
       ((param_1[6] != 0 || param_1[7] != 0 && (param_1[8] != 0 || param_1[9] != 0)))))) &&
     ((param_1[10] != 0 || param_1[0xb] != 0 &&
      ((param_1[0xc] != 0 || param_1[0xd] != 0 && ((param_1[0xe] | param_1[0xf]) != 0)))))) {
    if (param_1[0x10] == 0) {
      return false;
    }
    if (param_1[0x11] == 0) {
      return false;
    }
    if (param_1[0x12] == 0) {
      return false;
    }
    if (param_1[0x13] == 0) {
      iVar1 = FUN_81003978(param_1 + 0x14,DAT_81002204,10,param_1[0xe] | param_1[0xf],param_4);
      if (iVar1 != 0) {
        return false;
      }
      iVar1 = FUN_810020c0(param_1 + 0x14);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = FUN_810020c0(param_1 + 0x18);
      if (iVar1 == 0) {
        return false;
      }
      if ((char)param_1[0x1c] == '\0') {
        return false;
      }
      iVar1 = FUN_81003890(param_1 + 0x1c,0,0x100);
      if (iVar1 == 0) {
        return false;
      }
      if (9 < (uint)param_1[0x5c]) {
        return false;
      }
      if (param_1[0x60] < 0) {
        return false;
      }
      if (2 < (uint)param_1[0x5f]) {
        return false;
      }
      if (1 < (uint)param_1[0x62]) {
        return false;
      }
      if (1 < (uint)param_1[99]) {
        return false;
      }
      iVar2 = param_1[0x1ea];
      iVar1 = FUN_81001884(param_1 + 0x1c,0x738);
      if (iVar2 == iVar1) {
        iVar2 = param_1[0x1eb];
        iVar1 = FUN_81001884(param_1,0x7ac);
        return iVar2 == iVar1;
      }
      return false;
    }
  }
  return false;
}



// ---- FUN_81002208 @ 81002208 ----

bool FUN_81002208(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((((*param_1 == DAT_8100229c) && (param_1[1] == 2)) && (param_1[2] == 0x7f0)) &&
     (param_1[3] - 1U < 5)) {
    iVar1 = FUN_810020fc(param_1 + 4);
    if (iVar1 == 0) {
      return false;
    }
    uVar3 = param_1[0x1f0];
    uVar2 = param_1[0x1f1];
    if ((uVar3 != 0 || uVar2 != 0) &&
       (uVar2 < param_4 || param_4 - uVar2 < (uint)(uVar3 <= param_3))) {
      if ((uint)(param_3 - uVar3 <= DAT_810022a0) <= -((param_4 - uVar2) - (uint)(param_3 < uVar3)))
      {
        return false;
      }
      if (param_1[0x1f2] == 0 && param_1[499] == 0) {
        return false;
      }
      if (param_1[0x1fa] == 0) {
        return false;
      }
      if (param_1[0x1f6] != 0 || param_1[0x1f7] != 0) {
        iVar4 = param_1[0x1fb];
        iVar1 = FUN_81001884(param_1,0x7ec);
        return iVar4 == iVar1;
      }
    }
  }
  return false;
}



// ---- FUN_810022a4 @ 810022a4 ----

void FUN_810022a4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_810022b8;
  if (*(int *)(DAT_810022b8 + 0x1a0) == 0) {
    *(undefined4 *)(DAT_810022b8 + 0x1a0) = param_1;
  }
  *(undefined4 *)(iVar1 + 0x188) = 0x14;
  return;
}



// ---- FUN_810022bc @ 810022bc ----

void FUN_810022bc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_564 [224];
  undefined1 auStack_484 [1104];
  
  iVar6 = DAT_8100248c;
  if (*(uint *)(DAT_8100248c + 0x188) < 0x16) {
    uVar9 = DAT_81002490 >> (*(uint *)(DAT_8100248c + 0x188) & 0xff) & 1;
  }
  else {
    uVar9 = 0;
  }
  DataMemoryBarrier(0x1b);
  *DAT_81002494 = uVar9;
  piVar5 = DAT_810024e4;
  iVar3 = DAT_810024a0;
  piVar2 = DAT_8100249c;
  iVar1 = DAT_81002498;
  iVar8 = *(int *)(DAT_81002498 + 0x30);
  iVar10 = *(int *)(DAT_81002498 + 0x34);
  if ((iVar8 != 0 || iVar10 != 0) &&
     ((iVar7 = *(int *)(iVar6 + 0x188), iVar10 != DAT_8100249c[1] || iVar8 != *DAT_8100249c ||
      (*DAT_810024e4 != iVar7)))) {
    *DAT_8100249c = iVar8;
    piVar2[1] = iVar10;
    *piVar5 = iVar7;
    FUN_81003bb4(auStack_564,0xe0,DAT_810024a4,*(undefined4 *)(iVar3 + 0x1c),
                 *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                 *(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),iVar8,iVar10,iVar7);
    iVar8 = FUN_81002e74(auStack_564,0xe0,*(undefined4 *)(iVar3 + 0x20),
                         *(undefined4 *)(iVar3 + 0x24),*piVar2,piVar2[1]);
    if (iVar8 == 0) {
      uVar12 = *(undefined4 *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x1c);
      uVar14 = *(undefined8 *)(iVar3 + 0x20);
      uVar15 = *(undefined8 *)piVar2;
      uVar16 = FUN_8100ab10();
      puVar4 = DAT_810024d8;
      uVar9 = FUN_81003bb4(auStack_484,0x44c,DAT_810024d4,*DAT_810024e0,uVar12,uVar13,uVar14,uVar15,
                           uVar16,*DAT_810024e0,*DAT_810024dc,*piVar5,*(undefined4 *)(iVar6 + 0x1a0)
                           ,*(undefined4 *)(iVar1 + 0x7ec),*(undefined4 *)(iVar1 + 0x818),
                           *(undefined4 *)(iVar1 + 0x81c),*(undefined4 *)(iVar6 + 0x18c),
                           *(undefined4 *)(iVar6 + 0x14c),*(undefined4 *)(iVar6 + 0x180),
                           *DAT_810024d0,DAT_810024d0[1],*(undefined4 *)(iVar6 + 0x44),
                           *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x48),*DAT_810024cc
                           ,*DAT_810024c8,DAT_810024c8[1],*DAT_810024c4,*DAT_810024c0,*DAT_810024bc,
                           DAT_810024bc[1],*DAT_810024b8,DAT_810024b8[1],*DAT_810024b4,
                           DAT_810024b4[1],*DAT_810024b0,DAT_810024b0[1],*DAT_810024ac,
                           DAT_810024ac[1],*DAT_810024a8,DAT_810024a8[1],
                           *(undefined4 *)(iVar6 + 0x194));
      uVar11 = *puVar4;
      DataMemoryBarrier(0x1b);
      if (uVar11 - puVar4[1] < 0x20) {
        iVar6 = FUN_81003fc0(auStack_564);
        thunk_FUN_8100abf0(puVar4 + (uVar11 & 0x1f) * 0x14c + -0x2980,auStack_564,iVar6 + 1);
        thunk_FUN_8100abf0(puVar4 + (uVar11 & 0x1f) * 0x14c + -0x2948,auStack_484,uVar9);
        (puVar4 + (uVar11 & 0x1f) * 0x14c + -0x2980)[0x14b] = uVar9;
        DataMemoryBarrier(0x1b);
        *puVar4 = uVar11 + 1;
      }
    }
  }
  return;
}



// ---- FUN_810024e8 @ 810024e8 ----

void FUN_810024e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_2;
  iVar1 = FUN_8100ab20();
  if (iVar1 < 0) {
    return;
  }
  FUN_8100abe0(iVar1,param_2,param_3,0,0,uVar2);
                    /* WARNING: Could not recover jumptable at 0x8100aa20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_8100aa24 + -0x7eff55d8))(iVar1);
  return;
}



// ---- FUN_81002514 @ 81002514 ----

undefined4
FUN_81002514(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  uint local_78;
  int iStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = DAT_8100260c;
  uVar3 = *(uint *)(DAT_8100260c + 0x1160);
  if (*(int *)(DAT_8100260c + 0x1164) == -1 && uVar3 == 0xffffffff) {
    uVar2 = DAT_81002614;
  }
  else {
    local_c0 = *(undefined4 *)(DAT_8100260c + 0x10);
    uStack_bc = *(undefined4 *)(DAT_8100260c + 0x14);
    uStack_b8 = *(undefined4 *)(DAT_8100260c + 0x18);
    uStack_b4 = *(undefined4 *)(DAT_8100260c + 0x1c);
    local_78 = uVar3 + 1;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_b0 = *(undefined4 *)(DAT_8100260c + 0x20);
    uStack_ac = *(undefined4 *)(DAT_8100260c + 0x24);
    uStack_a8 = *(undefined4 *)(DAT_8100260c + 0x28);
    uStack_a4 = *(undefined4 *)(DAT_8100260c + 0x2c);
    local_a0 = *(undefined4 *)(DAT_8100260c + 0x30);
    uStack_9c = *(undefined4 *)(DAT_8100260c + 0x34);
    uStack_98 = *(undefined4 *)(DAT_8100260c + 0x38);
    uStack_94 = *(undefined4 *)(DAT_8100260c + 0x3c);
    local_90 = *(undefined4 *)(DAT_8100260c + 0x40);
    uStack_8c = *(undefined4 *)(DAT_8100260c + 0x44);
    uStack_88 = *(undefined4 *)(DAT_8100260c + 0x48);
    uStack_84 = *(undefined4 *)(DAT_8100260c + 0x4c);
    local_80 = param_7;
    uStack_7c = param_8;
    iStack_74 = *(int *)(DAT_8100260c + 0x1164) + (uint)(0xfffffffe < uVar3);
    *(uint *)(DAT_8100260c + 0x1160) = local_78;
    *(int *)(iVar1 + 0x1164) = iStack_74;
    local_70 = *(undefined4 *)(iVar1 + 0x1020);
    uStack_6c = *(undefined4 *)(iVar1 + 0x1024);
    local_68 = *(undefined4 *)(iVar1 + 0x1028);
    uStack_64 = *(undefined4 *)(iVar1 + 0x102c);
    local_60 = *(undefined4 *)(iVar1 + 0x1030);
    uStack_5c = *(undefined4 *)(iVar1 + 0x1034);
    local_40 = 0x3f;
    local_38 = *(undefined4 *)(iVar1 + 0x7ac);
    local_58 = param_5;
    uStack_54 = param_6;
    local_50 = *(undefined4 *)(iVar1 + 0x1184);
    local_34 = *(undefined4 *)(iVar1 + 0x1180);
    uStack_4c = 0;
    local_30 = *(undefined4 *)(iVar1 + 0x11a0);
    iStack_44 = *(int *)(iVar1 + 0x1074);
    local_48 = *(int *)(iVar1 + 0x1070);
    if (*(int *)(iVar1 + 2000) != 0 || *(int *)(iVar1 + 0x7d4) != 0) {
      iStack_44 = *(int *)(iVar1 + 0x7d4);
      local_48 = *(int *)(iVar1 + 2000);
    }
    local_d0 = DAT_81002610;
    uStack_cc = 2;
    local_c8 = 0xb0;
    local_c4 = param_2;
    uStack_3c = param_3;
    local_28 = FUN_81001884(&local_d0,0xa8);
    uVar2 = (*(code *)param_1[4])(*param_1,DAT_8100260c,&local_d0);
  }
  return uVar2;
}



// ---- FUN_810027b8 @ 810027b8 ----

/* WARNING: Type propagation algorithm not settling */

int FUN_810027b8(uint param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  int local_1308;
  int local_12e4;
  undefined1 auStack_12e0 [40];
  undefined4 local_12b8;
  undefined4 uStack_12b4;
  undefined4 local_12b0;
  uint local_12ac;
  int local_12a8;
  int iStack_12a4;
  int local_12a0;
  int iStack_129c;
  uint local_1298;
  uint uStack_1294;
  undefined8 local_1290;
  int local_1288;
  int local_1284;
  undefined1 auStack_1278 [2272];
  uint local_998;
  uint local_994;
  undefined4 local_990;
  undefined4 local_98c;
  undefined4 local_988;
  undefined4 local_984;
  undefined4 local_978;
  int local_970;
  int local_96c;
  int local_968;
  uint local_964;
  int local_960;
  int local_95c;
  int local_958;
  int local_954;
  uint local_950;
  uint local_94c;
  uint local_948;
  uint uStack_944;
  int local_940;
  int local_93c;
  int local_938;
  int local_934;
  undefined1 auStack_930 [2096];
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  piVar2 = DAT_8100299c;
  if ((((DAT_8100299c[0xd] == 0) || (0x11 < param_1 - 1)) || (param_3 == 0)) ||
     (iVar10 = FUN_810018d0(DAT_8100299c), iVar10 == 0)) {
    return DAT_810029a0;
  }
  if ((param_1 != 1) && ((param_2 == 0 || (iVar10 = FUN_810020fc(param_2), iVar10 == 0)))) {
    return -0x7d1;
  }
  if (piVar2[0xe] == 0) {
    if (param_1 == 0x12) {
      return DAT_810029a4;
    }
  }
  else if (param_1 == 0x12) {
    if (piVar2[0x12] != 0xb) {
      return DAT_810029a4;
    }
    if (piVar2[0x10] == 0 && piVar2[0x11] == 0) {
      return DAT_810029a4;
    }
    if (piVar2[0x13] != 0) {
      return DAT_810029a4;
    }
  }
  else {
    if (param_1 < 6) {
      if (3 < param_1) goto LAB_81002820;
      bVar19 = param_1 == 1;
    }
    else {
      bVar19 = param_1 == 0xe;
    }
    if (!bVar19) {
      return DAT_810029a4;
    }
  }
LAB_81002820:
  uVar18 = piVar2[6];
  iVar10 = piVar2[7];
  if (iVar10 == -1 && uVar18 == 0xffffffff) {
    return DAT_810029a4;
  }
  thunk_FUN_8100ac10(&local_12b8,0,0x948);
  local_12a8 = *piVar2;
  iStack_12a4 = piVar2[1];
  local_1298 = uVar18 + 1;
  local_12a0 = piVar2[4];
  iStack_129c = piVar2[5];
  uStack_1294 = iVar10 + (uint)(0xfffffffe < uVar18);
  piVar2[6] = local_1298;
  piVar2[7] = uStack_1294;
  local_12ac = param_1;
  local_1290 = FUN_8100ab10();
  local_1288 = piVar2[9];
  local_1284 = piVar2[10];
  if (param_2 != 0) {
    thunk_FUN_8100abf0(auStack_1278,param_2,0x7b0);
  }
  if (param_1 == 0x12) {
    local_998 = piVar2[0x10];
    local_994 = piVar2[0x11];
    local_98c = 0;
    local_988 = 0;
    local_984 = 0;
    local_990 = 0xb;
    piVar2[0x13] = 1;
  }
  local_12b0 = 0x948;
  local_12b8 = DAT_810029a8;
  uStack_12b4 = 3;
  local_978 = FUN_81001884(&local_12b8,0x940);
  iVar10 = FUN_8100abe0(piVar2[0xc],&local_12b8,0x948,0,0);
  piVar17 = DAT_8100299c;
  if (iVar10 < 0) {
    piVar17 = piVar2;
    if (piVar2[0xe] == 0) {
LAB_810028dc:
      piVar17[0x10] = local_1298;
      piVar17[0x11] = uStack_1294;
      piVar17[0x12] = param_1;
      piVar17[0x13] = 0;
    }
LAB_810028e4:
    piVar17[0xe] = 1;
    return iVar10;
  }
  uVar18 = (uint)(local_1290 + (ulonglong)DAT_810029ac);
  uVar16 = (uint)(local_1290 + (ulonglong)DAT_810029ac >> 0x20);
  local_1308 = 4;
  do {
    uVar20 = FUN_8100ab10();
    uVar14 = (uint)((ulonglong)uVar20 >> 0x20);
    if (uVar16 < uVar14 || uVar14 - uVar16 < (uint)(uVar18 <= (uint)uVar20)) break;
    local_12e4 = uVar18 - (uint)uVar20;
    thunk_FUN_8100ac10(&local_970,0,0x948);
    iVar10 = FUN_8100abc0(piVar17[0xb],&local_970,0x948,0,0,&local_12e4);
    if (iVar10 < 0) {
      if (piVar17[0xe] == 0) goto LAB_810028dc;
      goto LAB_810028e4;
    }
    lVar21 = FUN_8100ab10();
    iVar9 = local_30;
    iVar8 = local_93c;
    iVar7 = local_940;
    uVar6 = uStack_944;
    uVar5 = local_948;
    uVar4 = local_94c;
    uVar3 = local_950;
    iVar13 = local_95c;
    iVar10 = local_960;
    uVar14 = local_964;
    uVar15 = (uint)((ulonglong)lVar21 >> 0x20);
    uVar11 = (uint)lVar21;
    if (uVar16 <= uVar15 && (uint)(uVar11 <= uVar18) <= uVar16 - uVar15) {
      if (piVar17[0xe] == 0) {
        piVar17[0x12] = param_1;
        piVar17[0x13] = 0;
        piVar17[0x10] = local_1298;
        piVar17[0x11] = uStack_1294;
      }
      piVar17[0xe] = 1;
      return DAT_810029b0;
    }
    if ((((local_970 == DAT_81002c84) && (local_96c == 3)) &&
        ((local_968 == 0x948 &&
         (((((local_964 - 1 < 0x12 && (local_960 != 0 || local_95c != 0)) &&
            (local_950 != 0 || local_94c != 0)) && ((local_940 != 0 && (local_93c != 0)))) &&
          (local_948 != 0 || uStack_944 != 0)))))) &&
       (((uStack_944 < uVar15 || uVar15 - uStack_944 < (uint)(local_948 <= uVar11) &&
         (lVar1 = lVar21 - CONCAT44(uStack_944,local_948),
         (uint)-(int)((ulonglong)lVar1 >> 0x20) < (uint)((uint)lVar1 <= DAT_81002c8c))) &&
        ((((local_e4 == 0 && local_38 == 0) && local_34 == 0) && local_2c == 0) && local_3c == 0))))
    {
      if (local_964 == 0x12) {
        if ((((local_50 != 0 || local_4c != 0) &&
             (local_4c <= local_94c && (uint)(local_950 <= local_50) <= local_4c - local_94c)) &&
            (local_48 == 0xb)) && (local_44 < 3)) goto LAB_81002ad4;
      }
      else if ((local_50 == 0 && local_4c == 0) &&
              ((local_48 == 0 && local_44 == 0) && local_40 == 0)) {
LAB_81002ad4:
        iVar12 = FUN_81001884(&local_970,0x940);
        if (((((iVar9 == iVar12) &&
              ((local_12ac == uVar14 && (piVar17[1] == iVar13 && *piVar17 == iVar10)))) &&
             (uStack_1294 == uVar4 && local_1298 == uVar3)) &&
            (((piVar17[9] == iVar7 && (piVar17[10] == iVar8)) && (local_f8 == piVar17[8])))) &&
           ((local_fc == piVar17[3] && local_100 == piVar17[2] && (local_958 != 0 || local_954 != 0)
            ))) {
          if (((piVar17[4] == 0 && piVar17[5] == 0) ||
              (local_954 == piVar17[5] && local_958 == piVar17[4])) &&
             (local_1290._4_4_ < uVar6 ||
              uVar6 - local_1290._4_4_ < (uint)((uint)local_1290 <= uVar5))) {
            if (param_1 == 1) {
LAB_81002ba0:
              iVar10 = DAT_81002c88;
              iVar13 = FUN_810018d0(DAT_81002c88);
              if (iVar13 == 0) {
                if (*(int *)(iVar10 + 0x38) == 0) {
                  *(uint *)(iVar10 + 0x48) = param_1;
                  *(undefined4 *)(iVar10 + 0x4c) = 0;
                  *(uint *)(iVar10 + 0x40) = local_1298;
                  *(uint *)(iVar10 + 0x44) = uStack_1294;
                }
                *(undefined4 *)(iVar10 + 0x38) = 1;
                return DAT_810029a0;
              }
              if (param_1 == 0x12) {
                thunk_FUN_8100ac10(auStack_12e0,0,0x28);
                if (local_4c != local_994 || local_50 != local_998) {
                  return DAT_810029a0;
                }
                if (local_48 != 0xb) {
                  return DAT_810029a0;
                }
                if (local_40 != local_938) {
                  return DAT_810029a0;
                }
                if (local_934 != 0x3f) {
                  return DAT_810029a0;
                }
                if (local_f4 != *(int *)(iVar10 + 0x24)) {
                  return DAT_810029a0;
                }
                if (local_f0 != *(int *)(iVar10 + 0x28)) {
                  return DAT_810029a0;
                }
                if (local_44 == 1) {
                  if (local_40 != -0x7d3) {
                    return DAT_810029a0;
                  }
                  iVar13 = FUN_81003978(&local_e0,auStack_12e0,0x28);
                  if (iVar13 != 0) {
                    return DAT_810029a0;
                  }
                }
                else {
                  if (local_44 != 2) {
                    return DAT_810029a0;
                  }
                  if (local_e0 == 0 && local_dc == 0) {
                    return DAT_810029a0;
                  }
                  if (local_d0 == 0) {
                    return DAT_810029a0;
                  }
                  if (local_cc == 0) {
                    return DAT_810029a0;
                  }
                  if (local_c8 == 0) {
                    return DAT_810029a0;
                  }
                  if (local_c4 == 0) {
                    return DAT_810029a0;
                  }
                  if (local_938 != 0 || local_c0 != 0) {
                    return DAT_810029a0;
                  }
                  if (1 < local_bc - 1U) {
                    return DAT_810029a0;
                  }
                  if (local_d8 == 0 && local_d4 == 0) {
                    return DAT_810029a0;
                  }
                  if (uVar15 <= local_d4 && (uint)(local_d8 <= uVar11) <= uVar15 - local_d4) {
                    return DAT_810029a0;
                  }
                  lVar21 = lVar21 - CONCAT44(local_d4,local_d8);
                  if ((uint)((uint)lVar21 <= DAT_81002d28) <=
                      (uint)-(int)((ulonglong)lVar21 >> 0x20)) {
                    return DAT_810029a0;
                  }
                }
                *(undefined4 *)(iVar10 + 0x38) = 0;
                *(undefined4 *)(iVar10 + 0x48) = 0;
                *(undefined4 *)(iVar10 + 0x4c) = 0;
                *(undefined8 *)(iVar10 + 0x40) = 0;
              }
              if (*(int *)(iVar10 + 0x10) == 0 && *(int *)(iVar10 + 0x14) == 0) {
                *(int *)(iVar10 + 0x10) = local_958;
                *(int *)(iVar10 + 0x14) = local_954;
              }
              thunk_FUN_8100abf0(param_3,&local_970,0x948);
              return local_938;
            }
            iVar10 = FUN_81003978(auStack_930,auStack_1278,0x7b0,
                                  (uVar6 - local_1290._4_4_) - (uint)((uint)local_1290 > uVar5));
            if (iVar10 == 0) goto LAB_81002ba0;
          }
        }
      }
    }
    local_1308 = local_1308 + -1;
  } while (local_1308 != 0);
  iVar10 = DAT_81002c88;
  if (*(int *)(DAT_81002c88 + 0x38) == 0) {
    *(uint *)(DAT_81002c88 + 0x48) = param_1;
    *(undefined4 *)(iVar10 + 0x4c) = 0;
    *(uint *)(iVar10 + 0x40) = local_1298;
    *(uint *)(iVar10 + 0x44) = uStack_1294;
  }
  *(undefined4 *)(iVar10 + 0x38) = 1;
  return DAT_810029b0;
}



// ---- FUN_81002d2c @ 81002d2c ----

int FUN_81002d2c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  uVar5 = param_4;
  lVar3 = FUN_8100ab10();
  iVar1 = FUN_810027b8(param_2,param_3,param_4);
  if ((((param_2 != 0xb) || (*(int *)(DAT_81002d94 + 0x38) == 0)) ||
      (*(int *)(DAT_81002d94 + 0x48) != 0xb)) ||
     ((*(int *)(DAT_81002d94 + 0x4c) != 0 ||
      ((iVar2 = FUN_810027b8(0x12,param_3,param_4,0,uVar5), iVar2 != 0 && (iVar2 != DAT_81002da0))))
     )) {
    iVar2 = iVar1;
  }
  lVar4 = FUN_8100ab10();
  *DAT_81002d98 = lVar4 - lVar3;
  *DAT_81002d9c = param_2;
  return iVar2;
}



// ---- FUN_81002da4 @ 81002da4 ----

uint FUN_81002da4(undefined4 param_1,int param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  if ((((param_3[9] == 1) && (param_3[8] == 0)) && (param_3[4] != 0)) &&
     ((param_3[5] != 0 && (*param_3 != 0 || param_3[1] != 0)))) {
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    lVar1 = *(longlong *)(param_3 + 2);
    lVar7 = FUN_8100ab10();
    uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
    if (((uVar4 != 0 || uVar5 != 0) &&
        ((uVar5 < uVar3 || uVar3 - uVar5 < (uint)(uVar4 <= (uint)lVar7) &&
         (lVar7 = lVar7 - lVar1,
         (uint)-(int)((ulonglong)lVar7 >> 0x20) < (uint)((uint)lVar7 <= DAT_81002e64))))) &&
       ((*(int *)(param_2 + 0x44) == *DAT_81002e68 &&
        (((*(int *)(param_2 + 0x24) == 0 && *(int *)(param_2 + 0x20) == *DAT_81002e6c &&
          (iVar2 = FUN_8100193c(DAT_81002e70,*(undefined4 *)(param_2 + 0x40)), iVar2 != 0)) &&
         (iVar2 = FUN_8100193c(param_2 + 0x60,param_3[4]), iVar2 != 0)))))) {
      uVar5 = param_3[2];
      uVar4 = param_3[3];
      lVar1 = *(longlong *)(param_3 + 2);
      lVar7 = FUN_8100ab10();
      uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
      if ((uVar5 != 0 || uVar4 != 0) &&
         (uVar4 < uVar3 || uVar3 - uVar4 < (uint)(uVar5 <= (uint)lVar7))) {
        lVar7 = lVar7 - lVar1;
        iVar2 = (int)((ulonglong)lVar7 >> 0x20);
        bVar6 = (uint)lVar7 <= DAT_81002e64;
        if ((uint)-iVar2 < (uint)bVar6) {
          uVar3 = FUN_8100aa40(param_2 + 0x60,iVar2,DAT_81002e64,-(uint)!bVar6 - iVar2);
          return uVar3 & (int)uVar3 >> 0x1f;
        }
      }
    }
  }
  return DAT_81002e60;
}



// ---- FUN_81002e74 @ 81002e74 ----

undefined4 FUN_81002e74(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 local_68 [7];
  undefined4 local_4c [10];
  
  puVar4 = local_68;
  puVar6 = DAT_81002f6c;
  do {
    puVar7 = puVar6 + 2;
    uVar2 = puVar6[1];
    *puVar4 = *puVar6;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
    puVar6 = puVar7;
  } while (puVar7 != DAT_81002f6c + 6);
  *puVar4 = *puVar7;
  if ((((param_1 != 0) && (param_3 != 0 || param_4 != 0)) && (param_5 != 0 || param_6 != 0)) &&
     ((0x1b < param_2 && (iVar1 = FUN_8100409c(param_1,local_68,0x1b), iVar1 == 0)))) {
    uVar9 = 0;
    do {
      if (*(char *)(param_1 + uVar9) == '\0') {
        if (param_2 == uVar9) {
          return 0xffffffff;
        }
        if (uVar9 < 0x1c) {
          return 0xffffffff;
        }
        if (param_2 - uVar9 < 0x23) {
          return 0xffffffff;
        }
        if (*(char *)(param_1 + 0x1b) == '.') {
          if (uVar9 == 0x1c) {
            return 0xffffffff;
          }
          if ((uVar9 == 0x1d) && (*(char *)(param_1 + 0x1c) == '.')) {
            return 0xffffffff;
          }
        }
        pcVar8 = (char *)(uVar9 + param_1);
        pcVar5 = (char *)(param_1 + 0x1b);
        while( true ) {
          if (*pcVar5 == '/') {
            return 0xffffffff;
          }
          if (*pcVar5 == '\\') break;
          pcVar5 = pcVar5 + 1;
          if (pcVar5 == pcVar8) {
            FUN_81003bb4(local_4c,0x23,DAT_81002f70,pcVar5,param_3,param_4,param_5,param_6);
            for (; (char *)0x1b < pcVar8 + (1 - param_1); pcVar8 = pcVar8 + -1) {
              pcVar8[0x22] = *pcVar8;
            }
            puVar4 = local_4c;
            pcVar5 = (char *)(param_1 + 0x1b);
            do {
              pcVar8 = pcVar5 + 8;
              uVar2 = *puVar4;
              uVar3 = puVar4[1];
              puVar4 = puVar4 + 2;
              *(undefined4 *)pcVar5 = uVar2;
              *(undefined4 *)(pcVar5 + 4) = uVar3;
              pcVar5 = pcVar8;
            } while (puVar4 != local_4c + 8);
            *(undefined2 *)pcVar8 = *(undefined2 *)puVar4;
            return 0;
          }
        }
        return 0xffffffff;
      }
      uVar9 = uVar9 + 1;
    } while (param_2 != uVar9);
  }
  return 0xffffffff;
}



// ---- FUN_81002f74 @ 81002f74 ----

void FUN_81002f74(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x8101000c;
  iVar1 = 1;
  do {
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + -1;
    (*(code *)*puVar2)();
  } while (iVar1 != 0);
  return;
}



// ---- FUN_81002fa0 @ 81002fa0 ----

/* WARNING: Removing unreachable block (ram,0x81002fb6) */
/* WARNING: Removing unreachable block (ram,0x81002fbc) */

void FUN_81002fa0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_81000000();
  uVar1 = 0;
  puVar2 = &DAT_81010000;
  do {
    uVar1 = uVar1 + 1;
    (*(code *)*puVar2)();
    puVar2 = puVar2 + 1;
  } while (uVar1 < 2);
  return;
}



// ---- FUN_810030c0 @ 810030c0 ----

void FUN_810030c0(void)

{
  FUN_8100acb0(&DAT_8101d338,1,0);
  if (DAT_8101e758 != (undefined4 *)0x0) {
    FUN_8100aa70(*DAT_8101e758);
    thunk_FUN_8100ac10(DAT_8101e758,0,0x14);
    DAT_8101e758 = (undefined4 *)0x0;
  }
  if (DAT_8101e75c != (undefined4 *)0x0) {
    FUN_8100aa70(*DAT_8101e75c);
    thunk_FUN_8100ac10(DAT_8101e75c,0,0x14);
    DAT_8101e75c = (undefined4 *)0x0;
  }
  if (DAT_8101e760 != (undefined4 *)0x0) {
    FUN_8100aa70(*DAT_8101e760);
    thunk_FUN_8100ac10(DAT_8101e760,0,0x14);
    DAT_8101e760 = (undefined4 *)0x0;
  }
  FUN_8100ace0(&DAT_8101d338,1);
                    /* WARNING: Could not recover jumptable at 0x8100aa10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_8100aa14 + -0x7eff55e8))(&DAT_8101d338);
  return;
}



// ---- FUN_81003140 @ 81003140 ----

int FUN_81003140(int param_1)

{
  int iVar1;
  
  FUN_8100acb0(&DAT_8101d338,1,0);
  if (param_1 - 1U < 0xff) {
    iVar1 = (&DAT_8101e758)[param_1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_8100ace0(&DAT_8101d338,1);
  return iVar1;
}



// ---- FUN_81003184 @ 81003184 ----

int FUN_81003184(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8100acb0(&DAT_8101d338,1,0);
  if (param_1[2] != 1) {
    param_1[2] = param_1[2] + -1;
    goto LAB_810031a8;
  }
  iVar1 = 1;
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
  case 3:
    iVar1 = FUN_8100aa70(*param_1);
    iVar2 = param_1[3];
    break;
  case 1:
    iVar1 = FUN_8100aab0(*param_1);
    iVar2 = param_1[3];
    break;
  case 2:
    iVar1 = FUN_8100ad60(*param_1);
    if (iVar1 < 0) {
      FUN_8100ace0(&DAT_8101d338,1);
      iVar1 = FUN_81007300(iVar1);
      return -iVar1;
    }
    goto LAB_810031d8;
  case 4:
    iVar1 = FUN_8100aaf0(*param_1);
    goto LAB_810031d4;
  default:
    goto switchD_810031c2_default;
  }
  if (iVar2 != 0) {
    FUN_810032ac(iVar2);
  }
LAB_810031d4:
  if (iVar1 < 0) {
    FUN_8100ace0(&DAT_8101d338,1);
    iVar1 = FUN_81007434(iVar1,0);
    return -iVar1;
  }
LAB_810031d8:
  iVar1 = param_1[2];
switchD_810031c2_default:
  param_1[2] = iVar1 + -1;
  thunk_FUN_8100ac10(param_1,0,0x14);
LAB_810031a8:
  FUN_8100ace0(&DAT_8101d338,1);
  return 0;
}



// ---- FUN_81003254 @ 81003254 ----

undefined4 FUN_81003254(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8100acb0(&DAT_8101d338,1,0);
  if (param_1 - 1U < 0xff) {
    if ((&DAT_8101e758)[param_1] != 0) {
      iVar1 = FUN_81003184();
      if (-1 < iVar1) {
        uVar2 = 0;
        (&DAT_8101e758)[param_1] = 0;
        goto LAB_81003298;
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_81003298:
  FUN_8100ace0(&DAT_8101d338,1);
  return uVar2;
}



// ---- FUN_810032ac @ 810032ac ----

void FUN_810032ac(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81006144();
  FUN_810074ec(uVar1,param_1);
  return;
}



// ---- FUN_810032c4 @ 810032c4 ----

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_810032c4(undefined4 *param_1,uint param_2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined *puVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  int local_2c;
  
  uVar9 = param_2 + 0xb;
  if (uVar9 < 0x17) {
    if (0x10 < param_2) goto LAB_81003324;
    FUN_81003a00();
    uVar11 = 0x10;
    iVar5 = 0x18;
    uVar9 = 2;
  }
  else {
    uVar11 = uVar9 & 0xfffffff8;
    if (uVar11 < param_2 || (int)uVar9 < 0) {
LAB_81003324:
      *param_1 = 0xc;
      return (int *)0x0;
    }
    FUN_81003a00();
    if (0x1f7 < uVar11) {
      uVar6 = uVar9 >> 9;
      if (uVar6 == 0) {
        iVar5 = 0x200;
        uVar19 = 0x40;
        uVar6 = 0x3f;
      }
      else if (uVar6 < 5) {
        uVar19 = (uVar9 >> 6) + 0x39;
        uVar6 = (uVar9 >> 6) + 0x38;
        iVar5 = (int)(short)uVar19 << 3;
      }
      else if (uVar6 < 0x15) {
        uVar19 = uVar6 + 0x5c;
        uVar6 = uVar6 + 0x5b;
        iVar5 = (int)(short)uVar19 << 3;
      }
      else if (uVar6 < 0x55) {
        uVar19 = (uVar9 >> 0xc) + 0x6f;
        uVar6 = (uVar9 >> 0xc) + 0x6e;
        iVar5 = (int)(short)uVar19 << 3;
      }
      else if (uVar6 < 0x155) {
        uVar19 = (uVar9 >> 0xf) + 0x78;
        uVar6 = (uVar9 >> 0xf) + 0x77;
        iVar5 = (int)(short)uVar19 << 3;
      }
      else if (uVar6 < 0x555) {
        uVar19 = (uVar9 >> 0x12) + 0x7d;
        uVar6 = (uVar9 >> 0x12) + 0x7c;
        iVar5 = uVar19 * 8;
      }
      else {
        iVar5 = 0x3f8;
        uVar19 = 0x7f;
        uVar6 = 0x7e;
      }
      iVar12 = *(int *)((int)&DAT_8101045c + iVar5);
      do {
        local_2c = iVar12;
        if ((int)&DAT_81010450 + iVar5 == local_2c) goto LAB_8100339c;
        uVar9 = *(uint *)(local_2c + 4) & 0xfffffffc;
        iVar4 = uVar9 - uVar11;
        if (0xf < iVar4) {
          uVar19 = uVar6;
          goto LAB_8100339c;
        }
        iVar12 = *(int *)(local_2c + 0xc);
      } while (iVar4 < 0);
      iVar5 = *(int *)(local_2c + 8);
      iVar4 = uVar9 + local_2c;
      *(int *)(iVar5 + 0xc) = iVar12;
      *(int *)(iVar12 + 8) = iVar5;
      goto LAB_81003608;
    }
    uVar9 = uVar9 >> 3;
    iVar5 = (int)(short)((short)uVar9 + 1) << 3;
  }
  puVar13 = *(undefined **)((int)&DAT_8101045c + iVar5);
  if ((puVar13 != (undefined *)((int)&DAT_81010450 + iVar5)) ||
     (puVar13 = *(undefined **)((int)&DAT_81010464 + iVar5), &DAT_81010458 + iVar5 != puVar13)) {
    uVar9 = *(uint *)(puVar13 + 4);
    iVar12 = *(int *)(puVar13 + 8);
    iVar5 = *(int *)(puVar13 + 0xc);
    *(int *)(iVar12 + 0xc) = iVar5;
    *(int *)(iVar5 + 8) = iVar12;
    *(uint *)(puVar13 + (uVar9 & 0xfffffffc) + 4) =
         *(uint *)(puVar13 + (uVar9 & 0xfffffffc) + 4) | 1;
    FUN_81003a10(param_1);
    return (int *)(puVar13 + 8);
  }
  uVar19 = uVar9 + 2;
LAB_8100339c:
  iVar5 = _DAT_81010468;
  uVar1 = CONCAT44(DAT_81003680,DAT_81003680);
  if (_DAT_81010468 == DAT_81003680) {
    uVar9 = DAT_8101045c;
  }
  else {
    uVar6 = *(uint *)(_DAT_81010468 + 4);
    uVar7 = uVar6 & 0xfffffffc;
    uVar9 = uVar7 - uVar11;
    if (0xf < (int)uVar9) {
      iVar12 = _DAT_81010468 + uVar11;
      *(uint *)(_DAT_81010468 + 4) = uVar11 | 1;
      _DAT_81010468 = CONCAT44(iVar12,iVar12);
      *(undefined8 *)(iVar12 + 8) = uVar1;
      *(uint *)(iVar12 + 4) = uVar9 | 1;
      *(uint *)(iVar5 + uVar7) = uVar9;
      FUN_81003a10(param_1);
      return (int *)(iVar5 + 8);
    }
    _DAT_81010468 = uVar1;
    if (-1 < (int)uVar9) {
      iVar4 = uVar7 + _DAT_81010468;
      local_2c = _DAT_81010468;
LAB_81003608:
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
      FUN_81003a10(param_1);
      return (int *)(local_2c + 8);
    }
    if (uVar7 < 0x200) {
      iVar4 = (int)(short)((short)(uVar6 >> 3) + 1);
      iVar12 = *(int *)(&DAT_81010458 + iVar4 * 8);
      uVar9 = DAT_8101045c | 1 << (uVar6 >> 5 & 0xff);
      piVar2 = (int *)(_DAT_81010468 + 8);
      DAT_8101045c = uVar9;
      *piVar2 = iVar12;
      *(undefined ***)(iVar5 + 0xc) = &DAT_81010450 + iVar4 * 2;
      *(int *)(&DAT_81010458 + iVar4 * 8) = iVar5;
      *(int *)(iVar12 + 0xc) = iVar5;
    }
    else {
      uVar9 = uVar6 >> 9;
      if (uVar7 < 0xa00) {
        iVar4 = (uVar6 >> 6) + 0x38;
        iVar12 = (int)(short)((short)(uVar6 >> 6) + 0x39) << 3;
      }
      else if (uVar9 < 0x15) {
        iVar4 = uVar9 + 0x5b;
        iVar12 = (int)(short)((short)uVar9 + 0x5c) << 3;
      }
      else if (uVar9 < 0x55) {
        iVar4 = (uVar6 >> 0xc) + 0x6e;
        iVar12 = (int)(short)((short)(uVar6 >> 0xc) + 0x6f) << 3;
      }
      else if (uVar9 < 0x155) {
        iVar4 = (uVar6 >> 0xf) + 0x77;
        iVar12 = (int)(short)((short)(uVar6 >> 0xf) + 0x78) << 3;
      }
      else if (uVar9 < 0x555) {
        iVar4 = (uVar6 >> 0x12) + 0x7c;
        iVar12 = ((uVar6 >> 0x12) + 0x7d) * 8;
      }
      else {
        iVar12 = 0x3f8;
        iVar4 = 0x7e;
      }
      iVar18 = *(int *)(&DAT_81010458 + iVar12);
      iVar12 = (int)&DAT_81010450 + iVar12;
      if (iVar12 == iVar18) {
        DAT_8101045c = DAT_8101045c | 1 << (iVar4 >> 2 & 0xffU);
      }
      else {
        do {
          if ((*(uint *)(iVar18 + 4) & 0xfffffffc) <= uVar7) break;
          iVar18 = *(int *)(iVar18 + 8);
        } while (iVar12 != iVar18);
        iVar12 = *(int *)(iVar18 + 0xc);
      }
      uVar9 = DAT_8101045c;
      piVar2 = (int *)(_DAT_81010468 + 8);
      *piVar2 = iVar18;
      *(int *)(iVar5 + 0xc) = iVar12;
      *(int *)(iVar12 + 8) = iVar5;
      *(int *)(iVar18 + 0xc) = iVar5;
    }
  }
  puVar13 = DAT_81010460;
  uVar6 = 1 << ((int)uVar19 >> 2 & 0xffU);
  if (uVar6 <= uVar9) {
    if ((uVar6 & uVar9) == 0) {
      uVar19 = uVar19 & 0xfffffffc;
      do {
        uVar6 = uVar6 << 1;
        uVar19 = uVar19 + 4;
      } while ((uVar6 & uVar9) == 0);
    }
    do {
      puVar15 = (undefined4 *)(&DAT_81010458 + uVar19 * 8);
      puVar14 = &DAT_81010458 + uVar19 * 8;
      uVar9 = uVar19;
      do {
        puVar3 = *(undefined **)(puVar14 + 0xc);
        while (puVar20 = puVar3, puVar14 != puVar20) {
          puVar3 = *(undefined **)(puVar20 + 0xc);
          uVar7 = *(uint *)(puVar20 + 4) & 0xfffffffc;
          uVar16 = uVar7 - uVar11;
          if (0xf < (int)uVar16) {
            puVar13 = puVar20 + uVar11;
            *(uint *)(puVar20 + 4) = uVar11 | 1;
            iVar5 = *(int *)(puVar20 + 8);
            _DAT_81010468 = CONCAT44(puVar13,puVar13);
            *(undefined **)(iVar5 + 0xc) = puVar3;
            *(int *)(puVar3 + 8) = iVar5;
            *(undefined8 *)(puVar13 + 8) = uVar1;
            *(uint *)(puVar13 + 4) = uVar16 | 1;
            *(uint *)(puVar20 + uVar7) = uVar16;
            FUN_81003a10(param_1);
            return (int *)(puVar20 + 8);
          }
          if (-1 < (int)uVar16) {
            *(uint *)(puVar20 + uVar7 + 4) = *(uint *)(puVar20 + uVar7 + 4) | 1;
            iVar5 = *(int *)(puVar20 + 8);
            *(undefined **)(iVar5 + 0xc) = puVar3;
            *(int *)(puVar3 + 8) = iVar5;
            FUN_81003a10(param_1);
            return (int *)(puVar20 + 8);
          }
        }
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 8;
      } while ((uVar9 & 3) != 0);
      do {
        uVar7 = uVar19 & 3;
        uVar19 = uVar19 - 1;
        if (uVar7 == 0) {
          DAT_8101045c = DAT_8101045c & ~uVar6;
          break;
        }
        puVar8 = puVar15 + -2;
        puVar10 = (undefined4 *)*puVar15;
        puVar15 = puVar8;
      } while (puVar10 == puVar8);
      uVar6 = uVar6 * 2;
      if (DAT_8101045c <= uVar6 - 1) break;
      for (; (uVar6 & DAT_8101045c) == 0; uVar6 = uVar6 << 1) {
        uVar9 = uVar9 + 4;
      }
      uVar19 = uVar9;
    } while( true );
  }
  uVar9 = *(uint *)(DAT_81010460 + 4) & 0xfffffffc;
  uVar6 = uVar9 - uVar11;
  puVar14 = DAT_81010460;
  if (uVar11 <= uVar9 && 0xf < (int)uVar6) goto LAB_810035d6;
  if (DAT_81010450 == (undefined *)0xffffffff) {
    uVar6 = DAT_8101eb88 + uVar11 + 0x10;
  }
  else {
    uVar6 = DAT_8101eb88 + uVar11 + 0x100f & 0xfffff000;
  }
  puVar3 = (undefined *)FUN_81003a50(param_1);
  puVar14 = DAT_81010460;
  if (puVar3 == (undefined *)0xffffffff) {
LAB_8100374c:
    uVar19 = *(uint *)(DAT_81010460 + 4);
  }
  else {
    puVar20 = puVar13 + uVar9;
    if (puVar20 < puVar3 || puVar20 == puVar3) {
      puVar17 = DAT_8101eb58 + uVar6;
      if ((puVar20 != puVar3) || (((uint)puVar3 & 0xfff) != 0)) goto LAB_810034ea;
      uVar19 = uVar9 + uVar6 | 1;
      DAT_8101eb58 = puVar17;
      *(uint *)(DAT_81010460 + 4) = uVar19;
    }
    else {
      if (puVar13 != &DAT_81010458) goto LAB_8100374c;
LAB_810034ea:
      DAT_8101eb58 = DAT_8101eb58 + uVar6;
      if (DAT_81010450 == (undefined *)0xffffffff) {
        DAT_81010450 = puVar3;
      }
      else {
        DAT_8101eb58 = DAT_8101eb58 + ((int)puVar3 - (int)puVar20);
      }
      uVar19 = (uint)puVar3 & 7;
      if (uVar19 == 0) {
        uVar7 = (uint)((int)(puVar3 + uVar6) * -0x100000) >> 0x14;
        puVar20 = (undefined *)FUN_81003a50(param_1);
        puVar14 = puVar3;
        if (puVar20 == (undefined *)0xffffffff) {
          uVar7 = 0;
          puVar20 = puVar3 + uVar6;
        }
      }
      else {
        puVar14 = (undefined *)(((uint)puVar3 & 0xfffffff8) + 8);
        uVar7 = (0x1008 - uVar19) - (int)(puVar14 + uVar6) & 0xfff;
        puVar3 = (undefined *)FUN_81003a50(param_1);
        if (puVar3 == (undefined *)0xffffffff) {
          uVar7 = 0;
        }
        puVar20 = puVar14 + uVar6 + (uVar19 - 8);
        if (puVar3 != (undefined *)0xffffffff) {
          puVar20 = puVar3;
        }
      }
      uVar19 = (uint)(puVar20 + (uVar7 - (int)puVar14)) | 1;
      puVar17 = DAT_8101eb58 + uVar7;
      DAT_81010460 = puVar14;
      *(uint *)(puVar14 + 4) = uVar19;
      DAT_8101eb58 = puVar17;
      if (puVar13 != &DAT_81010458) {
        if (uVar9 < 0x10) {
          *(undefined4 *)(puVar14 + 4) = 1;
          goto LAB_810035ce;
        }
        uVar9 = uVar9 - 0xc & 0xfffffff8;
        *(uint *)(puVar13 + 4) = *(uint *)(puVar13 + 4) & 1 | uVar9;
        *(undefined8 *)(puVar13 + uVar9 + 4) = 0x500000005;
        if (0xf < uVar9) {
          FUN_810074ec(param_1,puVar13 + 8);
          puVar14 = DAT_81010460;
          puVar17 = DAT_8101eb58;
        }
        uVar19 = *(uint *)(puVar14 + 4);
      }
    }
    if (DAT_8101eb84 < puVar17) {
      DAT_8101eb84 = puVar17;
    }
    if (DAT_8101eb80 < puVar17) {
      DAT_8101eb80 = puVar17;
    }
  }
  uVar6 = (uVar19 & 0xfffffffc) - uVar11;
  if (uVar11 <= (uVar19 & 0xfffffffc) && 0xf < (int)uVar6) {
LAB_810035d6:
    DAT_81010460 = puVar14 + uVar11;
    *(uint *)(puVar14 + 4) = uVar11 | 1;
    *(uint *)(DAT_81010460 + 4) = uVar6 | 1;
    FUN_81003a10(param_1);
    return (int *)(puVar14 + 8);
  }
LAB_810035ce:
  FUN_81003a10(param_1);
  return (int *)0x0;
}



// ---- FUN_81003890 @ 81003890 ----

char * FUN_81003890(char *param_1,char param_2,uint param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 (*pauVar12) [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar19;
  
  if (param_3 < 8) {
    do {
      pcVar7 = param_1;
      bVar10 = param_3 == 0;
      param_3 = param_3 - 1;
      if (bVar10) {
        return (char *)0x0;
      }
      param_1 = pcVar7 + 1;
    } while (*pcVar7 != param_2);
    return pcVar7;
  }
  uVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  uVar13 = CONCAT44(uVar3,uVar3);
  auVar1._8_8_ = uVar13;
  auVar1._0_8_ = uVar13;
  pauVar8 = (undefined1 (*) [16])((uint)param_1 & 0xffffffe0);
  uVar9 = (uint)param_1 & 0x1f;
  if (uVar9 == 0) {
LAB_81003910:
    do {
      auVar15 = *pauVar8;
      pauVar12 = pauVar8 + 1;
      pauVar8 = pauVar8 + 2;
      bVar11 = 0x1f < param_3;
      param_3 = param_3 - 0x20;
      bVar10 = param_3 == 0;
      auVar15 = VectorCompareEqual(auVar15,auVar1,1);
      auVar18 = VectorCompareEqual(*pauVar12,auVar1,1);
      if (!bVar11 || bVar10) break;
      uVar19 = SUB168(auVar15 | auVar18,0) | SUB168(auVar15 | auVar18,8);
      bVar10 = false;
    } while ((int)uVar19 == 0 && (int)(uVar19 >> 0x20) == 0);
    auVar14._8_8_ = 0x8040201008040201;
    auVar14._0_8_ = 0x8040201008040201;
    auVar17._8_8_ = 0x8040201008040201;
    auVar17._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar15 & auVar14,0),SUB168(auVar15 & auVar14,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar18 & auVar17,0),SUB168(auVar18 & auVar17,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = (uint)uVar13;
    if (uVar9 == 0) {
      return (char *)0x0;
    }
    if (bVar11 && !bVar10) goto LAB_81003962;
  }
  else {
    auVar15 = *pauVar8;
    pauVar12 = pauVar8 + 1;
    pauVar8 = pauVar8 + 2;
    bVar10 = CARRY4(param_3,uVar9 - 0x20);
    param_3 = param_3 + (uVar9 - 0x20);
    auVar14 = VectorCompareEqual(auVar15,auVar1,1);
    auVar17 = VectorCompareEqual(*pauVar12,auVar1,1);
    auVar15._8_8_ = 0x8040201008040201;
    auVar15._0_8_ = 0x8040201008040201;
    auVar18._8_8_ = 0x8040201008040201;
    auVar18._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar14 & auVar15,0),SUB168(auVar14 & auVar15,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar17 & auVar18,0),SUB168(auVar17 & auVar18,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = ((uint)uVar13 >> uVar9) << uVar9;
    if (bVar10 && param_3 != 0) {
      if (uVar9 != 0) goto LAB_81003962;
      goto LAB_81003910;
    }
  }
  uVar9 = (uVar9 << (-param_3 & 0xff)) >> (-param_3 & 0xff);
  if (uVar9 == 0) {
    pauVar8 = (undefined1 (*) [16])0x0;
  }
LAB_81003962:
  bVar4 = (byte)uVar9;
  bVar5 = (byte)(uVar9 >> 8);
  bVar6 = (byte)(uVar9 >> 0x10);
  bVar2 = (byte)(uVar9 >> 0x18);
  return pauVar8[-2] +
         LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                 bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                              | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                                 bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1
                              | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                 (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
}



// ---- FUN_81003978 @ 81003978 ----

int FUN_81003978(int *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_3 < 4) {
    if (param_3 != 0) {
      pbVar2 = (byte *)((int)param_1 - 1);
      pbVar1 = (byte *)((int)param_2 - 1);
      do {
        pbVar2 = pbVar2 + 1;
        pbVar1 = pbVar1 + 1;
        if ((uint)*pbVar2 != (uint)*pbVar1) {
          return (uint)*pbVar2 - (uint)*pbVar1;
        }
      } while ((byte *)((param_3 - 1) + (int)param_1) != pbVar2);
    }
    return 0;
  }
  if ((((uint)param_2 | (uint)param_1) & 3) == 0) {
    do {
      piVar3 = param_2 + 1;
      piVar4 = param_1 + 1;
      if (*param_1 != *param_2) goto LAB_810039ac;
      param_3 = param_3 - 4;
      param_2 = piVar3;
      param_1 = piVar4;
    } while (3 < param_3);
    if (param_3 == 0) {
      return 0;
    }
  }
LAB_810039ac:
  pbVar2 = (byte *)((int)param_1 - 1);
  pbVar1 = (byte *)((int)param_2 - 1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if ((uint)*pbVar2 != (uint)*pbVar1) {
      return (uint)*pbVar2 - (uint)*pbVar1;
    }
  } while ((byte *)((param_3 - 1) + (int)param_1) != pbVar2);
  return 0;
}



// ---- thunk_FUN_8100abf0 @ 810039f8 ----

void thunk_FUN_8100abf0(void)

{
  thunk_FUN_8100abf0();
  return;
}



// ---- thunk_FUN_8100ac10 @ 810039fc ----

void thunk_FUN_8100ac10(void)

{
  thunk_FUN_8100ac10();
  return;
}



// ---- FUN_81003a00 @ 81003a00 ----

void FUN_81003a00(void)

{
  (*(code *)&LAB_8100a99c)(&DAT_8101eb90,1,0);
  return;
}



// ---- FUN_81003a10 @ 81003a10 ----

void FUN_81003a10(void)

{
  (*(code *)&LAB_8100aa2c)(&DAT_8101eb90,1);
  return;
}



// ---- FUN_81003a20 @ 81003a20 ----

void FUN_81003a20(void)

{
  FUN_8100ac50(&DAT_8101eb90,"malloc mutex",2,0,0);
  return;
}



// ---- FUN_81003a44 @ 81003a44 ----

void FUN_81003a44(void)

{
  (*(code *)&LAB_8100aa0c)(&DAT_8101eb90);
  return;
}



// ---- FUN_81003a50 @ 81003a50 ----

int FUN_81003a50(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_8100acb0(&DAT_8101ebb0,1,0);
  iVar1 = DAT_8101ebd0;
  if (-1 < iVar2) {
    if (DAT_8101ebd8 != 0) {
      if (DAT_8101ebd0 + param_2 < DAT_8101ebd4) {
        DAT_8101ebd0 = DAT_8101ebd0 + param_2;
        FUN_8100ace0(&DAT_8101ebb0,1);
        return iVar1;
      }
    }
    FUN_8100ace0(&DAT_8101ebb0,1);
  }
  *param_1 = 0xc;
  return -1;
}



// ---- FUN_81003ac0 @ 81003ac0 ----

void FUN_81003ac0(void)

{
  int iVar1;
  
  iVar1 = FUN_8100ac50(&DAT_8101ebb0,"sbrk mutex",0,0,0);
  if (-1 < iVar1) {
    DAT_8101ebdc = DAT_81010020;
    DAT_8101ebe0 = FUN_8100ad10("Newlib heap",0xc20d060,DAT_81010020,0);
    if ((-1 < DAT_8101ebe0) && (iVar1 = FUN_8100ad30(), -1 < iVar1)) {
      DAT_8101ebd0 = DAT_8101ebd8;
      DAT_8101ebd4 = DAT_8101ebdc + DAT_8101ebd8;
      return;
    }
  }
  DAT_8101ebd8 = 0;
  DAT_8101ebe0 = 0;
  DAT_8101ebd0 = 0;
  return;
}



// ---- FUN_81003bb4 @ 81003bb4 ----

void FUN_81003bb4(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *local_80 [2];
  int local_78;
  undefined4 local_74;
  undefined1 *local_70;
  int local_6c;
  
  puVar1 = (undefined4 *)FUN_81006144();
  if (param_2 < 0) {
    *puVar1 = 0x8b;
  }
  else {
    local_78 = param_2 - (uint)(param_2 != 0);
    local_74 = 0xffff0208;
    local_80[0] = param_1;
    local_70 = param_1;
    local_6c = local_78;
    iVar2 = FUN_81004140(puVar1,local_80,param_3);
    if (iVar2 < -1) {
      *puVar1 = 0x8b;
    }
    if (param_2 != 0) {
      *local_80[0] = 0;
    }
  }
  return;
}



// ---- FUN_81003c28 @ 81003c28 ----

int FUN_81003c28(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  short sVar9;
  int3 iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  
  uVar4 = (uint)(byte)*param_1;
  bVar14 = uVar4 == 1;
  if (uVar4 != 0) {
    bVar14 = uVar4 == (byte)*param_2;
  }
  if (!bVar14) {
    return uVar4 - (byte)*param_2;
  }
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) goto LAB_81003c90;
  if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
    puVar1 = (uint *)((uint)param_1 & 0xfffffff8);
    param_2 = (uint *)((uint)param_2 & 0xfffffff8);
    puVar3 = puVar1 + 4;
    uVar5 = puVar1[1];
    puVar2 = param_2 + 4;
    uVar13 = param_2[1];
    uVar6 = -1 << (((uint)param_1 & 3) << 3);
    uVar4 = *puVar1 | ~uVar6;
    uVar12 = *param_2 | ~uVar6;
    if (((uint)param_1 & 4) != 0) {
      uVar5 = uVar5 | ~uVar6;
      uVar4 = 0xffffffff;
      uVar13 = uVar13 | ~uVar6;
      uVar12 = 0xffffffff;
    }
    do {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) {
LAB_81003d02:
        uVar5 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                        uVar6 >> 0x18) & 0xfffffff8;
        return (uVar4 >> uVar5 & 0xff) - (uVar12 >> uVar5 & 0xff);
      }
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar4 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar4 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar4 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar4 >> 8) - !bVar15,
                                          bVar14 * (char)uVar4 - !bVar14)));
      if (uVar11 != 0) {
LAB_81003cda:
        uVar4 = LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18) & 0xfffffff8;
        return (uVar5 >> uVar4 & 0xff) - (uVar13 >> uVar4 & 0xff);
      }
      uVar4 = puVar3[-2];
      uVar5 = puVar3[-1];
      uVar12 = puVar2[-2];
      uVar13 = puVar2[-1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar11 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar11 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar11 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar11 >> 8) - !bVar15,
                                          bVar14 * (char)uVar11 - !bVar14))) | uVar6;
      param_1 = puVar3;
      param_2 = puVar2;
      if (uVar11 != 0) {
        if (uVar6 == 0) goto LAB_81003cda;
        goto LAB_81003d02;
      }
LAB_81003c90:
      puVar3 = param_1 + 4;
      uVar4 = *param_1;
      uVar5 = param_1[1];
      puVar2 = param_2 + 4;
      uVar12 = *param_2;
      uVar13 = param_2[1];
    } while( true );
  }
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    if (((uint)param_1 & 3) != 0) {
      puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
      puVar3 = (uint *)((uint)param_2 & 0xfffffffc);
      uVar5 = -1 << (((uint)param_1 & 3) << 3);
      uVar4 = *puVar1 | ~uVar5;
      uVar5 = *puVar3 | ~uVar5;
      goto LAB_81003d3e;
    }
    do {
      uVar4 = *param_1;
      uVar5 = *param_2;
      puVar1 = param_1;
      puVar3 = param_2;
LAB_81003d3e:
      param_2 = puVar3 + 2;
      param_1 = puVar1 + 2;
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) break;
      uVar4 = puVar1[1];
      uVar5 = puVar3[1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
    } while (uVar6 == 0);
    uVar6 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) & 0xfffffff8;
    return (uVar4 >> uVar6 & 0xff) - (uVar5 >> uVar6 & 0xff);
  }
  uVar4 = (uint)param_1 & 3;
  if (uVar4 == 0) goto LAB_81003de6;
  puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar6 = (uint)param_1 & 2;
  uVar5 = (uint)param_1 & 1;
  param_1 = puVar1 + 1;
  uVar12 = *puVar1;
  if (uVar5 == 0) {
LAB_81003dce:
    uVar5 = (uint)*(byte *)((int)param_2 + (3 - uVar4));
    iVar7 = (uVar12 >> 0x18) - uVar5;
    if ((iVar7 != 0) || (uVar5 == 0)) {
      return iVar7;
    }
  }
  else if (uVar6 == 0) {
    uVar5 = (uint)*(byte *)((int)param_2 + (2 - uVar4));
    iVar7 = (uVar12 >> 0x10 & 0xff) - uVar5;
    if (iVar7 != 0) {
      return iVar7;
    }
    if (uVar5 == 0) {
      return 0;
    }
    goto LAB_81003dce;
  }
  param_2 = (uint *)((int)param_2 + (4 - uVar4));
LAB_81003de6:
  puVar1 = param_1 + 1;
  uVar4 = *param_1;
  bVar14 = ((uint)param_2 & 2) != 0;
  puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar5 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (bVar14 && ((uint)param_2 & 1) != 0) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      uVar6 = uVar4 & 0xff ^ uVar5 >> 0x18;
      cVar8 = bVar14 * (char)uVar6 - !bVar14;
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),
                   CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),
                            CONCAT11(-((char)(uVar4 >> 8) == '\0'),cVar8))) != 0) {
        if (cVar8 != '\0') {
          return 0;
        }
        uVar5 = *puVar3;
LAB_81003ebe:
        uVar4 = uVar4 >> 8;
        uVar5 = uVar5 & 0xffffff;
        goto LAB_81003ed2;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xff ^ uVar4) != uVar5 * 0x100) goto LAB_81003ebe;
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x18;
  }
  else if (bVar14) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      uVar6 = uVar4 & 0xffff ^ uVar5 >> 0x10;
      sVar9 = CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,bVar14 * (char)uVar6 - !bVar14);
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),sVar9)
                  ) != 0) {
        if (sVar9 != 0) {
          return 0;
        }
        uVar5 = (uint)(ushort)*puVar3;
        uVar4 = uVar4 >> 0x10;
        goto LAB_81003ed2;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffff ^ uVar4) != uVar5 * 0x10000) {
        uVar4 = uVar4 >> 0x10;
        uVar5 = uVar5 & 0xffff;
        goto LAB_81003ed2;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x10;
  }
  else {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      uVar6 = uVar4 & 0xffffff ^ uVar5 >> 8;
      iVar10 = CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                        CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                 bVar14 * (char)uVar6 - !bVar14));
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),iVar10) != 0) {
        if (iVar10 == 0) {
          return -(uint)(byte)*puVar3;
        }
        return 0;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffffff ^ uVar4) != uVar5 * 0x1000000) {
        uVar4 = uVar4 >> 0x18;
        uVar5 = uVar5 & 0xff;
        goto LAB_81003ed2;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 8;
  }
LAB_81003ed2:
  uVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10) << 8;
  cVar8 = (char)(uVar4 >> 0x18);
  bVar14 = (char)(uVar4 >> 0x10) != '\0';
  bVar15 = (char)(uVar4 >> 8) != '\0';
  bVar16 = (char)uVar4 != '\0';
  uVar4 = uVar6 ^ uVar5;
  iVar7 = LZCOUNT(CONCAT13(bVar16 * (char)(uVar4 >> 0x18) - !bVar16,
                           CONCAT12(bVar15 * (char)(uVar4 >> 0x10) - !bVar15,
                                    CONCAT11(bVar14 * (char)(uVar4 >> 8) - !bVar14,
                                             (cVar8 != '\0') * cVar8 - (cVar8 == '\0')))));
  return ((uVar6 << iVar7) >> 0x18) - ((uVar5 << iVar7) >> 0x18);
}



// ---- FUN_81003efc @ 81003efc ----

void FUN_81003efc(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  HintPreloadData(param_2);
  if ((((uint)param_1 ^ (uint)param_2) & 3) != 0) {
    do {
      uVar4 = *param_2;
      *(char *)param_1 = (char)uVar4;
      param_2 = (uint *)((int)param_2 + 1);
      param_1 = (uint *)((int)param_1 + 1);
    } while ((char)uVar4 != '\0');
    return;
  }
  if (((uint)param_2 & 3) != 0) {
    puVar3 = param_2;
    if (((uint)param_2 & 1) != 0) {
      puVar3 = (uint *)((int)param_2 + 1);
      uVar4 = *param_2;
      *(char *)param_1 = (char)uVar4;
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar4 == '\0') {
        return;
      }
    }
    param_2 = puVar3;
    if (((uint)puVar3 & 2) != 0) {
      param_2 = (uint *)((int)puVar3 + 2);
      uVar1 = (ushort)*puVar3;
      bVar7 = (uVar1 & 0xff) != 0;
      if (bVar7) {
        *(ushort *)param_1 = uVar1;
        param_1 = (uint *)((int)param_1 + 2);
      }
      else {
        *(char *)param_1 = (char)*puVar3;
      }
      if (!bVar7 || (uVar1 & 0xff00) == 0) {
        return;
      }
    }
  }
  uVar4 = *param_2;
  puVar3 = param_2 + 1;
  puVar6 = param_1;
  if (((uint)param_2 & 4) != 0) {
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) != 0) goto LAB_81003f68;
    puVar6 = param_1 + 1;
    *param_1 = uVar4;
    puVar3 = param_2 + 2;
    uVar4 = param_2[1];
  }
  while( true ) {
    HintPreloadData(puVar3 + 2);
    puVar2 = puVar3 + 1;
    uVar5 = *puVar3;
    param_1 = puVar6;
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) != 0) break;
    param_1 = puVar6 + 1;
    *puVar6 = uVar4;
    if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) != 0) {
      uVar4 = uVar5;
      break;
    }
    puVar3 = puVar3 + 2;
    uVar4 = *puVar2;
    puVar6 = puVar6 + 2;
    *param_1 = uVar5;
  }
LAB_81003f68:
  do {
    *(char *)param_1 = (char)uVar4;
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 >> 8 | uVar4 << 0x18;
    param_1 = (uint *)((int)param_1 + 1);
  } while (uVar5 != 0);
  return;
}



// ---- FUN_81003fc0 @ 81003fc0 ----

int FUN_81003fc0(uint param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  HintPreloadData(param_1);
  puVar7 = (uint *)(param_1 & 0xfffffff8);
  HintPreloadData(puVar7 + 8);
  if ((param_1 & 7) != 0) {
    uVar9 = puVar7[1];
    iVar6 = -(param_1 & 7);
    HintPreloadData(puVar7 + 0x10);
    uVar10 = -1 << ((param_1 & 3) << 3);
    uVar8 = *puVar7 | ~uVar10;
    if ((param_1 & 4) == 0) goto LAB_81003ff0;
    uVar9 = uVar9 | ~uVar10;
    uVar8 = 0xffffffff;
    goto LAB_81003ff0;
  }
  iVar5 = -8;
  do {
    uVar8 = *puVar7;
    uVar9 = puVar7[1];
    HintPreloadData(puVar7 + 0x10);
    iVar6 = iVar5 + 8;
LAB_81003ff0:
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    iVar5 = iVar6;
    if (uVar9 != 0) break;
    uVar8 = puVar7[2];
    uVar9 = puVar7[3];
    iVar5 = iVar6 + 8;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    if (uVar9 != 0) break;
    uVar8 = puVar7[4];
    uVar9 = puVar7[5];
    iVar5 = iVar6 + 0x10;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    if (uVar9 != 0) break;
    uVar8 = puVar7[6];
    uVar9 = puVar7[7];
    puVar7 = puVar7 + 8;
    iVar5 = iVar6 + 0x18;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
  } while (uVar9 == 0);
  if (uVar8 == 0) {
    iVar5 = iVar5 + 4;
    uVar8 = uVar9;
  }
  return iVar5 + ((uint)LZCOUNT(uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) >> 3);
}



// ---- FUN_8100409c @ 8100409c ----

int FUN_8100409c(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((uint)param_1 | (uint)param_2) & 3) == 0) {
    if (3 < param_3) {
      do {
        uVar3 = *param_1;
        puVar5 = param_2 + 1;
        puVar1 = param_1 + 1;
        if (uVar3 != *param_2) break;
        param_3 = param_3 - 4;
        if (param_3 == 0) {
          return 0;
        }
        if ((uVar3 + 0xfefefeff & ~uVar3 & 0x80808080) != 0) {
          return 0;
        }
        param_1 = puVar1;
        param_2 = puVar5;
      } while (3 < param_3);
    }
  }
  bVar2 = (byte)*param_1;
  bVar4 = (byte)*param_2;
  if (bVar2 == bVar4) {
    puVar1 = (uint *)((param_3 - 1) + (int)param_1);
    do {
      if (bVar2 == 0 || param_1 == puVar1) {
        return 0;
      }
      param_1 = (uint *)((int)param_1 + 1);
      bVar2 = *(byte *)param_1;
      param_2 = (uint *)((int)param_2 + 1);
      bVar4 = *(byte *)param_2;
    } while (bVar2 == bVar4);
  }
  return (uint)bVar2 - (uint)bVar4;
}



// ---- FUN_81004120 @ 81004120 ----

int FUN_81004120(char *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') break;
    pcVar1 = pcVar1 + 1;
  } while (pcVar1 != param_1 + param_2);
  return (int)pcVar1 - (int)param_1;
}



// ---- FUN_81004140 @ 81004140 ----

/* WARNING: Removing unreachable block (ram,0x8100511c) */
/* WARNING: Removing unreachable block (ram,0x81004a6c) */
/* WARNING: Removing unreachable block (ram,0x81004c02) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_81004140(undefined4 *param_1,int *param_2,char *param_3,double *param_4)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  ushort uVar19;
  int iVar20;
  int *piVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  uint *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  int *piVar27;
  char *pcVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  uint local_12c;
  int *local_120;
  char *local_11c;
  char *local_118;
  int *local_114;
  int *local_10c;
  int *local_108;
  double *local_104;
  int *local_100;
  uint local_fc;
  int *local_f8;
  int local_e8;
  char local_d9;
  undefined2 local_d8;
  int *local_d4;
  int local_d0;
  int *local_cc;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined8 local_c6;
  undefined8 uStack_be;
  char cStack_b6;
  undefined8 uStack_b5;
  char *local_ac [2];
  int *local_a4;
  int local_a0;
  char *local_9c;
  undefined1 local_98 [38];
  char cStack_72;
  undefined1 local_71;
  int local_70 [17];
  
  iVar2 = (int)&uStack_b5 + 1;
  piVar6 = (int *)FUN_8100772c();
  iVar20 = *piVar6;
  iVar7 = FUN_81003fc0(iVar20);
  thunk_FUN_8100ac10(iVar2,0,8);
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar9 = FUN_810032c4(param_1,0x40);
    *param_2 = iVar9;
    param_2[4] = iVar9;
    if (iVar9 == 0) {
      *param_1 = 0xc;
      return (char *)0xffffffff;
    }
    param_2[5] = 0x40;
  }
  local_a4 = local_70;
  dVar32 = 0.0;
  piVar6 = local_70;
  local_a0 = 0;
  local_9c = (char *)0x0;
  local_f8 = (int *)0x0;
  local_e8 = 0;
  local_118 = (char *)0x0;
  local_11c = param_3;
  local_104 = param_4;
LAB_810041a8:
  pcVar28 = local_11c;
  while( true ) {
    pcVar5 = DAT_81010944;
    uVar8 = FUN_8100771c();
    iVar9 = (*pcVar5)(param_1,&local_d0,pcVar28,uVar8,iVar2);
    if (iVar9 == 0) break;
    if (iVar9 < 0) {
      thunk_FUN_8100ac10(iVar2,0,8);
      pcVar28 = pcVar28 + 1;
    }
    else {
      if (local_d0 == 0x25) {
        iVar29 = (int)pcVar28 - (int)local_11c;
        if (iVar29 != 0) goto LAB_810042ee;
        goto LAB_810041de;
      }
      pcVar28 = pcVar28 + iVar9;
    }
  }
  iVar29 = (int)pcVar28 - (int)local_11c;
  if (iVar29 == 0) goto LAB_81004316;
LAB_810042ee:
  *piVar6 = (int)local_11c;
  piVar6[1] = iVar29;
  local_a0 = local_a0 + 1;
  if (local_a0 < 8) {
    piVar6 = piVar6 + 2;
  }
  local_9c = local_9c + iVar29;
  if (7 < local_a0) {
    iVar10 = FUN_8100809c(param_1,param_2,&local_a4);
    if (iVar10 == 0) {
      piVar6 = local_70;
      goto LAB_8100430a;
    }
    goto LAB_8100431e;
  }
LAB_8100430a:
  local_118 = local_118 + iVar29;
  if (iVar9 != 0) {
LAB_810041de:
    local_d9 = '\0';
    local_114 = (int *)0x0;
    local_fc = (uint)pcVar28[1];
    local_120 = (int *)0xffffffff;
    local_12c = 0;
    local_11c = pcVar28 + 1;
LAB_810041f6:
    local_11c = local_11c + 1;
LAB_810041f8:
    piVar16 = local_120;
    switch(local_fc) {
    case 0x20:
      goto switchD_81004202_caseD_20;
    default:
      if (local_fc == 0) goto LAB_81004316;
      local_d9 = '\0';
      piVar21 = (int *)0x1;
      local_108 = (int *)0x0;
      local_100 = (int *)local_98;
      uVar30 = local_12c;
      local_98[0] = (char)local_fc;
LAB_8100436c:
      local_12c = uVar30;
      piVar27 = local_108;
      local_10c = local_108;
      piVar16 = piVar21;
      goto LAB_8100436e;
    case 0x23:
      local_12c = local_12c | 1;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x2a:
      local_114 = *(int **)local_104;
      if (-1 < (int)local_114) {
        local_fc = (uint)*local_11c;
        local_104 = (double *)((int)local_104 + 4);
        goto LAB_810041f6;
      }
      local_114 = (int *)-(int)local_114;
      local_104 = (double *)((int)local_104 + 4);
    case 0x2d:
      local_12c = local_12c | 4;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x2b:
      local_d9 = '+';
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x2e:
      pcVar28 = local_11c + 1;
      local_fc = (uint)*local_11c;
      if (local_fc == 0x2a) {
        local_fc = (uint)local_11c[1];
        local_120 = (int *)(*(uint *)local_104 | (int)*(uint *)local_104 >> 0x1f);
        local_11c = pcVar28;
        local_104 = (double *)((int)local_104 + 4);
        goto LAB_810041f6;
      }
      uVar30 = local_fc - 0x30;
      if (uVar30 < 10) {
        uVar12 = 0;
        do {
          local_11c = pcVar28 + 1;
          local_fc = (uint)*pcVar28;
          uVar12 = uVar30 + uVar12 * 10;
          uVar30 = local_fc - 0x30;
          pcVar28 = local_11c;
        } while (uVar30 < 10);
        local_120 = (int *)(uVar12 | (int)uVar12 >> 0x1f);
      }
      else {
        local_120 = (int *)0x0;
        local_11c = pcVar28;
      }
      goto LAB_810041f8;
    case 0x30:
      local_12c = local_12c | 0x80;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_81004202_caseD_31;
    case 0x44:
      uVar30 = local_12c | 0x10;
      if ((int)(local_12c << 0x1a) < 0) {
LAB_8100461e:
        puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
        uVar26 = puVar24[1];
        uVar12 = *puVar24;
        local_12c = uVar30;
        local_104 = (double *)(puVar24 + 2);
        goto LAB_81004634;
      }
LAB_81004c94:
      pdVar11 = (double *)((int)local_104 + 4);
      uVar12 = *(uint *)local_104;
      uVar26 = (int)uVar12 >> 0x1f;
      local_12c = uVar30;
      local_104 = pdVar11;
      if (-1 < (int)uVar26) goto LAB_8100463a;
LAB_81004ca6:
      bVar31 = uVar12 != 0;
      uVar12 = -uVar12;
      local_d9 = '-';
      uVar26 = -uVar26 - (uint)bVar31;
      uVar30 = local_12c;
      if ((int)local_120 < 0) break;
      local_12c = local_12c & 0xffffff7f;
      if (uVar26 == 0 && (9 < uVar12) <= uVar26) goto LAB_810048c6;
      goto LAB_81004ccc;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      local_104 = (double *)((int)local_104 + 7U & 0xfffffff8);
      dVar32 = *local_104;
      local_104 = local_104 + 1;
      if (DAT_810046c8 < ABS(dVar32)) {
        if (0.0 <= dVar32) {
          local_100 = (int *)&DAT_8100adcc;
          if (0x47 < (int)local_fc) {
            local_100 = (int *)&DAT_8100add0;
          }
          if (local_d9 == '\0') {
            piVar21 = (int *)0x3;
            piVar16 = (int *)0x3;
            local_10c = (int *)0x0;
            local_108 = (int *)0x0;
            local_12c = local_12c & 0xffffff7f;
            piVar27 = (int *)0x0;
          }
          else {
            piVar21 = (int *)0x3;
            local_10c = (int *)0x0;
            local_120 = (int *)0x0;
            piVar16 = (int *)0x4;
            local_108 = (int *)0x0;
            local_12c = local_12c & 0xffffff7f;
            piVar27 = local_120;
          }
          goto LAB_8100436e;
        }
        if ((int)local_fc < 0x48) {
          local_100 = (int *)&DAT_8100adcc;
        }
        else {
          local_100 = (int *)&DAT_8100add0;
        }
LAB_8100571e:
        local_d9 = '-';
        local_108 = (int *)0x0;
      }
      else {
        if (!NAN(dVar32)) {
          uVar30 = local_fc & 0xffffffdf;
          if (local_120 == (int *)0xffffffff) {
            local_120 = (int *)0x6;
          }
          else if (local_120 == (int *)0x0 && uVar30 == 0x47) {
            local_120 = (int *)0x1;
          }
          iVar9 = 0;
          uVar12 = local_12c | 0x100;
          dVar33 = dVar32;
          if ((longlong)dVar32 < 0) {
            iVar9 = 0x2d;
            dVar33 = -dVar32;
          }
          if (local_fc != 0x65) {
            if ((int)local_fc < 0x66) {
              if (local_fc == 0x45) goto LAB_8100585c;
            }
            else if (local_fc == 0x66) {
              uVar8 = 3;
              local_f8 = local_120;
              goto LAB_81005864;
            }
            local_100 = (int *)FUN_810064a8(SUB84(dVar33,0),param_1,2,local_120,&local_d4,&local_cc,
                                            local_ac);
            if ((local_12c & 1) == 0) {
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
              goto LAB_81004516;
            }
            if (dVar33 == 0.0) {
              local_f8 = local_120;
              goto LAB_81004516;
            }
            pcVar13 = (char *)((int)local_100 + (int)local_120);
            pcVar28 = local_ac[0];
            if (pcVar13 <= local_ac[0]) goto LAB_810057e0;
            goto LAB_810057d4;
          }
LAB_8100585c:
          uVar8 = 2;
          local_f8 = (int *)((int)local_120 + 1);
LAB_81005864:
          local_100 = (int *)FUN_810064a8(SUB84(dVar33,0),param_1,uVar8,local_f8,&local_d4,&local_cc
                                          ,local_ac);
          pcVar13 = (char *)((int)local_100 + (int)local_f8);
          if (local_fc != 0x66) {
            if (dVar33 != 0.0) {
              pcVar28 = local_ac[0];
              if (local_ac[0] < pcVar13) goto LAB_810057d4;
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
            }
            local_108 = local_d4;
            if (uVar30 != 0x47) goto LAB_8100452c;
            goto LAB_81004516;
          }
          if ((char)*local_100 == '0') {
            if (dVar33 == 0.0) {
              local_f8 = (int *)(pcVar13 + (int)local_d4 + -(int)local_100);
              goto LAB_810057fa;
            }
            local_d4 = (int *)(1 - (int)local_f8);
          }
          pcVar13 = pcVar13 + (int)local_d4;
          if (dVar33 == 0.0) {
            local_f8 = (int *)(pcVar13 + -(int)local_100);
          }
          else {
            pcVar28 = local_ac[0];
            if (local_ac[0] < pcVar13) goto LAB_810057d4;
            local_f8 = (int *)(local_ac[0] + -(int)local_100);
          }
          goto LAB_810057fa;
        }
        local_108 = (int *)((uint)((ulonglong)dVar32 >> 0x20) & 0x80000000);
        if (((ulonglong)dVar32 & 0x8000000000000000) != 0) {
          if ((int)local_fc < 0x48) {
            local_100 = (int *)&DAT_8100add4;
          }
          else {
            local_100 = (int *)&DAT_8100add8;
          }
          goto LAB_8100571e;
        }
        local_100 = (int *)&DAT_8100add4;
        if (0x47 < (int)local_fc) {
          local_100 = (int *)&DAT_8100add8;
        }
        piVar21 = (int *)0x3;
        uVar30 = local_12c & 0xffffff7f;
        if (local_d9 == '\0') goto LAB_8100436c;
      }
      local_12c = local_12c & 0xffffff7f;
      piVar21 = (int *)0x3;
      piVar16 = (int *)0x4;
      piVar27 = local_108;
      local_10c = local_108;
      goto LAB_8100436e;
    case 0x4c:
      local_12c = local_12c | 8;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x4f:
      iVar9 = local_12c << 0x1a;
      local_12c = local_12c | 0x10;
      if (iVar9 < 0) {
LAB_81004c14:
        puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
        uVar12 = puVar24[1];
        local_104 = (double *)(puVar24 + 2);
        uVar30 = *puVar24;
        uVar26 = local_12c;
        if ((int)local_120 < 0) goto LAB_81004bbc;
      }
      else {
LAB_81004ba0:
        uVar12 = 0;
        uVar30 = *(uint *)local_104;
        if ((int)local_120 < 0) {
          uVar26 = local_12c;
          local_104 = (double *)((int)local_104 + 4);
          goto LAB_81004bbc;
        }
        local_104 = (double *)((int)local_104 + 4);
      }
LAB_81004a3e:
      local_d9 = '\0';
      uVar26 = local_12c & 0xffffff7f;
      local_10c = (int *)0x0;
      if ((uVar30 != 0 || uVar12 != 0) || local_120 != (int *)0x0) goto LAB_81004bbc;
      piVar21 = (int *)(local_12c & 1);
      if (piVar21 == (int *)0x0) {
        piVar16 = (int *)0x0;
        local_100 = local_70;
        local_10c = (int *)0x0;
        local_108 = (int *)0x0;
        local_12c = uVar26;
        piVar27 = (int *)0x0;
      }
      else {
        local_71 = '0';
        local_100 = (int *)&local_71;
        piVar16 = (int *)(local_12c & 1);
        local_12c = uVar26;
        piVar27 = local_10c;
        local_108 = local_10c;
      }
      goto LAB_8100436e;
    case 0x55:
      uVar30 = local_12c | 0x10;
      if (-1 < (int)(local_12c << 0x1a)) {
LAB_81004b10:
        pdVar11 = (double *)((int)local_104 + 4);
        uVar26 = 0;
        local_d9 = '\0';
        uVar12 = *(uint *)local_104;
        local_104 = pdVar11;
        if ((int)local_120 < 0) goto LAB_810052a0;
        local_12c = uVar30 & 0xffffff7f;
        piVar21 = (int *)(uint)(local_120 != (int *)0x0 || uVar12 != 0);
        uVar30 = local_12c;
        if (local_120 != (int *)0x0 || uVar12 != 0) break;
        goto LAB_81004b3c;
      }
LAB_81004b42:
      local_d9 = '\0';
      puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
      uVar26 = puVar24[1];
      local_104 = (double *)(puVar24 + 2);
      uVar12 = *puVar24;
      if ((int)local_120 < 0) {
LAB_810052a0:
        local_d9 = '\0';
        break;
      }
      local_12c = uVar30 & 0xffffff7f;
      uVar30 = local_12c;
      if ((uVar12 != 0 || uVar26 != 0) || local_120 != (int *)0x0) break;
      local_108 = (int *)0x0;
      goto LAB_81004b7e;
    case 0x58:
      pcVar28 = "0123456789ABCDEF";
      goto LAB_810052d2;
    case 99:
      if ((int)(local_12c << 0x1b) < 0) {
        thunk_FUN_8100ac10(local_ac,0,8);
        piVar21 = (int *)FUN_81006238(param_1,local_98,*(uint *)local_104,local_ac);
        if (piVar21 == (int *)0xffffffff) {
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return (char *)0xffffffff;
        }
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
      }
      else {
        local_98[0] = (undefined1)*(uint *)local_104;
        piVar21 = (int *)0x1;
        piVar16 = (int *)0x1;
      }
      local_100 = (int *)local_98;
      local_104 = (double *)((int)local_104 + 4);
      local_d9 = '\0';
      local_10c = (int *)0x0;
      local_120 = (int *)0x0;
      local_108 = (int *)0x0;
      piVar27 = local_120;
      goto LAB_8100436e;
    case 100:
    case 0x69:
      uVar30 = local_12c;
      if ((int)(local_12c << 0x1a) < 0) goto LAB_8100461e;
      uVar12 = *(uint *)local_104;
      if ((int)(local_12c << 0x1b) < 0) goto LAB_81004c94;
      if ((int)(local_12c << 0x19) < 0) {
        uVar12 = (uint)(short)uVar12;
      }
      uVar26 = (int)uVar12 >> 0x1f;
      local_104 = (double *)((int)local_104 + 4);
LAB_81004634:
      if ((int)uVar26 < 0) goto LAB_81004ca6;
LAB_8100463a:
      uVar30 = local_12c;
      if (-1 < (int)local_120) {
        uVar30 = local_12c & 0xffffff7f;
        if ((uVar12 != 0 || uVar26 != 0) || local_120 != (int *)0x0) break;
        piVar21 = (int *)0x0;
        local_10c = (int *)0x0;
        local_120 = (int *)0x0;
        local_108 = (int *)0x0;
        piVar16 = (int *)(uint)(local_d9 != '\0');
        local_100 = local_70;
        uVar30 = local_12c & 4;
        local_12c = local_12c & 0xffffff7f;
        goto joined_r0x81004680;
      }
      break;
    case 0x68:
      local_12c = local_12c | 0x40;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x6c:
      local_fc = (uint)*local_11c;
      if (local_fc == 0x6c) {
        local_12c = local_12c | 0x20;
        local_fc = (uint)local_11c[1];
        local_11c = local_11c + 1;
      }
      else {
        local_12c = local_12c | 0x10;
      }
      goto LAB_810041f6;
    case 0x6e:
      if ((int)(local_12c << 0x1a) < 0) {
        puVar17 = *(undefined4 **)local_104;
        *puVar17 = local_118;
        puVar17[1] = (int)local_118 >> 0x1f;
      }
      else if (((int)(local_12c << 0x1b) < 0) || (-1 < (int)(local_12c << 0x19))) {
        **(undefined4 **)local_104 = local_118;
      }
      else {
        **(undefined2 **)local_104 = (short)local_118;
      }
      local_104 = (double *)((int)local_104 + 4);
      goto LAB_810041a8;
    case 0x6f:
      if ((int)(local_12c << 0x1a) < 0) goto LAB_81004c14;
      pdVar11 = (double *)((int)local_104 + 4);
      uVar30 = *(uint *)local_104;
      if ((local_12c & 0x10) != 0) goto LAB_81004ba0;
      if ((local_12c & 0x40) != 0) {
        uVar30 = uVar30 & 0xffff;
      }
      uVar12 = 0;
      uVar26 = local_12c;
      local_104 = pdVar11;
      if (-1 < (int)local_120) {
        uVar12 = 0;
        goto LAB_81004a3e;
      }
LAB_81004bbc:
      local_12c = uVar26;
      local_d9 = '\0';
      local_100 = local_70;
      do {
        piVar21 = local_100;
        iVar9 = (uVar30 & 7) + 0x30;
        uVar30 = uVar30 >> 3 | uVar12 << 0x1d;
        uVar12 = uVar12 >> 3;
        local_100 = (int *)((int)piVar21 + -1);
        *(char *)local_100 = (char)iVar9;
      } while (uVar30 != 0 || uVar12 != 0);
      if (iVar9 == 0x30) {
        uVar30 = 0;
      }
      else {
        uVar30 = local_12c & 1;
      }
      if (uVar30 == 0) {
        piVar21 = (int *)((int)local_70 - (int)local_100);
        if ((int)local_120 < (int)piVar21) {
          piVar16 = piVar21;
        }
      }
      else {
        local_100 = (int *)((int)piVar21 + -2);
        *(char *)((int)piVar21 + -2) = '0';
        piVar21 = (int *)((int)local_70 - (int)local_100);
        if ((int)local_120 < (int)piVar21) {
          piVar16 = piVar21;
        }
      }
      local_10c = (int *)0x0;
      local_108 = (int *)0x0;
      piVar27 = local_120;
      goto LAB_8100436e;
    case 0x70:
      uVar12 = 0;
      pdVar11 = (double *)((int)local_104 + 4);
      uVar30 = *(uint *)local_104;
      local_d8 = 0x7830;
      local_104 = pdVar11;
      if (-1 < (int)local_120) {
        local_12c = local_12c & 0xffffff7f | 2;
        if (local_120 == (int *)0x0 && uVar30 == 0) {
          local_fc = 0x78;
          local_108 = (int *)0x2;
          goto LAB_81004b7e;
        }
        local_fc = 0x78;
        pcVar28 = "0123456789abcdef";
        local_108 = (int *)0x2;
        goto LAB_810049d4;
      }
      local_108 = (int *)0x2;
      local_12c = local_12c | 2;
      local_fc = 0x78;
      pcVar28 = "0123456789abcdef";
      goto LAB_810049d8;
    case 0x71:
      local_12c = local_12c | 0x20;
      local_fc = (uint)*local_11c;
      goto LAB_810041f6;
    case 0x73:
      iVar9 = 0;
      pdVar11 = (double *)((int)local_104 + 4);
      local_100 = *(int **)local_104;
      local_d9 = '\0';
      piVar21 = local_120;
      local_104 = pdVar11;
      if (local_100 == (int *)0x0) {
        if (&DAT_00000005 < local_120) {
          piVar21 = (int *)0x6;
        }
        local_100 = (int *)0x8100ae04;
        local_10c = (int *)0x0;
        local_108 = (int *)0x0;
        piVar27 = (int *)0x0;
        piVar16 = piVar21;
        goto LAB_8100436e;
      }
      if ((local_12c & 0x10) != 0) {
        local_cc = local_100;
        thunk_FUN_8100ac10(local_ac,0,8);
        if (-1 < (int)local_120) {
          piVar21 = (int *)0x0;
          goto LAB_81005428;
        }
        piVar21 = (int *)FUN_81006278(param_1,0,&local_cc,0,local_ac);
        if (piVar21 == (int *)0xffffffff) {
          local_10c = (int *)0x0;
          uVar19 = *(ushort *)(param_2 + 3) | 0x40;
          goto LAB_81005b54;
        }
        local_cc = local_100;
        goto LAB_81005436;
      }
      local_108 = (int *)0x0;
      if ((int)local_120 < 0) {
        piVar21 = (int *)FUN_81003fc0(local_100);
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
      }
      else {
        iVar9 = FUN_81003890(local_100,0,local_120);
        if (iVar9 == 0) {
          local_10c = (int *)0x0;
          piVar27 = local_10c;
          if (local_d9 == '\0') {
          }
          else {
            piVar16 = (int *)((int)local_120 + 1);
          }
          goto LAB_8100436e;
        }
        piVar21 = (int *)(iVar9 - (int)local_100);
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
      }
      piVar27 = local_108;
      local_10c = local_108;
      if (local_d9 == '\0') {
      }
      else {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      goto LAB_8100436e;
    case 0x75:
      uVar30 = local_12c;
      if ((int)(local_12c << 0x1a) < 0) goto LAB_81004b42;
      pdVar11 = (double *)((int)local_104 + 4);
      uVar12 = *(uint *)local_104;
      if ((local_12c & 0x10) != 0) goto LAB_81004b10;
      local_104 = pdVar11;
      if ((local_12c & 0x40) == 0) {
        local_d9 = '\0';
        uVar26 = 0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          uVar30 = local_12c;
          if (uVar12 == 0 && local_120 == (int *)0x0) {
            local_108 = (int *)0x0;
            goto LAB_81004b7e;
          }
          break;
        }
      }
      else {
        uVar26 = 0;
        uVar12 = uVar12 & 0xffff;
        local_d9 = '\0';
        if (-1 < (int)local_120) {
          local_108 = (int *)(uVar12 | (uint)local_120);
          local_12c = local_12c & 0xffffff7f;
          uVar30 = local_12c;
          if (local_108 != (int *)0x0) break;
          goto LAB_81004b7e;
        }
      }
      local_d9 = '\0';
      uVar26 = 0;
      break;
    case 0x78:
      pcVar28 = "0123456789abcdef";
LAB_810052d2:
      if ((local_12c & 0x20) == 0) {
        uVar30 = *(uint *)local_104;
        if (((int)(local_12c << 0x1b) < 0) || (-1 < (int)(local_12c << 0x19))) {
          uVar12 = 0;
          local_104 = (double *)((int)local_104 + 4);
        }
        else {
          uVar30 = uVar30 & 0xffff;
          uVar12 = 0;
          local_104 = (double *)((int)local_104 + 4);
        }
      }
      else {
        puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
        uVar12 = puVar24[1];
        uVar30 = *puVar24;
        local_104 = (double *)(puVar24 + 2);
      }
      if ((local_12c & 1) == 0) {
        local_108 = (int *)0x0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          if ((uVar30 != 0 || uVar12 != 0) || local_120 != (int *)0x0) goto LAB_810049d4;
          local_108 = (int *)0x0;
LAB_81004b7e:
          local_d9 = '\0';
          piVar21 = (int *)0x0;
          local_100 = local_70;
          piVar16 = (int *)0x0;
          local_120 = (int *)0x0;
          goto LAB_810048e6;
        }
      }
      else if (uVar30 == 0 && uVar12 == 0) {
        local_108 = (int *)0x0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          piVar21 = local_120;
          if (local_120 == (int *)0x0) {
LAB_81004b3c:
            local_108 = piVar21;
            goto LAB_81004b7e;
          }
          goto LAB_810049d4;
        }
        local_108 = (int *)0x0;
      }
      else {
        local_d8 = CONCAT11((char)local_fc,0x30);
        if ((int)local_120 < 0) {
          local_12c = local_12c | 2;
          local_108 = (int *)0x2;
        }
        else {
          local_12c = local_12c & 0xffffff7f | 2;
          local_108 = (int *)0x2;
LAB_810049d4:
        }
      }
LAB_810049d8:
      local_d9 = '\0';
      local_100 = local_70;
      do {
        uVar26 = uVar30 & 0xf;
        uVar30 = uVar30 >> 4 | uVar12 << 0x1c;
        uVar12 = uVar12 >> 4;
        local_100 = (int *)((int)local_100 + -1);
        *(char *)local_100 = pcVar28[uVar26];
      } while (uVar30 != 0 || uVar12 != 0);
      piVar21 = (int *)((int)local_70 - (int)local_100);
      if ((int)local_120 < (int)piVar21) {
        piVar16 = piVar21;
      }
      goto LAB_810048e6;
    }
    local_12c = uVar30;
    if (uVar26 == 0 && (9 < uVar12) <= uVar26) {
LAB_810048c6:
      local_71 = (char)uVar12 + '0';
      local_100 = (int *)&local_71;
      if ((int)local_120 < 1) {
        piVar16 = (int *)0x1;
      }
      local_108 = (int *)0x0;
      piVar21 = (int *)0x1;
    }
    else {
LAB_81004ccc:
      local_100 = local_70;
      do {
        uVar30 = uVar12 + uVar26 + (uint)CARRY4(uVar12,uVar26);
        uVar30 = uVar30 - (((uint)((ulonglong)uVar30 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar30 / 5);
        lVar3 = (ulonglong)(uVar12 - uVar30) * 0xcccccccd;
        uVar18 = (uVar26 - (uVar12 < uVar30)) * -0x33333333 + (uVar12 - uVar30) * -0x33333334 +
                 (int)((ulonglong)lVar3 >> 0x20);
        bVar31 = uVar26 != 0;
        bVar1 = uVar26 < (9 < uVar12);
        local_100 = (int *)((int)local_100 + -1);
        *(byte *)local_100 = ((byte)lVar3 & 1) * '\x05' + (char)uVar30 + '0';
        uVar12 = (uint)lVar3 >> 1 | uVar18 * -0x80000000;
        uVar26 = uVar18 >> 1;
      } while (bVar31 || bVar1);
      piVar21 = (int *)((int)local_70 - (int)local_100);
      if ((int)local_120 < (int)piVar21) {
        piVar16 = piVar21;
      }
      local_108 = (int *)0x0;
    }
LAB_810048e6:
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    if (local_108 == (int *)0x0) {
      local_10c = local_108;
      piVar27 = local_120;
      goto LAB_8100436e;
    }
    piVar16 = (int *)((int)piVar16 + 2);
    uVar30 = local_12c & 0x84;
    if (uVar30 == 0) {
      iVar9 = (int)local_114 - (int)piVar16;
      local_10c = (int *)0x0;
      local_108 = local_10c;
      if (iVar9 < 1) {
        if (local_d9 != '\0') {
          bVar31 = true;
          goto LAB_81004386;
        }
        goto LAB_810043ac;
      }
      bVar31 = true;
      goto LAB_81004eea;
    }
    if (local_d9 != '\0') {
      bVar31 = true;
      local_108 = (int *)0x0;
      local_10c = (int *)0x0;
      goto LAB_81004386;
    }
    local_10c = (int *)0x0;
    local_108 = (int *)0x0;
    goto LAB_810043ac;
  }
LAB_81004316:
  if (local_9c == (char *)0x0) goto LAB_8100431e;
  FUN_8100809c(param_1,param_2,&local_a4);
  uVar19 = *(ushort *)(param_2 + 3) & 0x40;
  goto LAB_81004326;
LAB_81005428:
  if (*(int *)((int)local_cc + iVar9) == 0) goto LAB_81005432;
  iVar29 = FUN_81006238(param_1,local_98,*(int *)((int)local_cc + iVar9),local_ac);
  iVar9 = iVar9 + 4;
  piVar16 = (int *)((int)piVar21 + iVar29);
  if (iVar29 == -1) {
    local_10c = (int *)0x0;
    uVar19 = *(ushort *)(param_2 + 3) | 0x40;
    goto LAB_81005b54;
  }
  if (piVar16 != local_120 && (int)local_120 <= (int)piVar16) goto LAB_81005432;
  if (piVar16 == local_120) {
    piVar21 = local_120;
    goto LAB_81005436;
  }
  piVar21 = piVar16;
  goto LAB_81005428;
LAB_81005432:
LAB_81005436:
  if (piVar21 == (int *)0x0) {
    local_10c = (int *)0x0;
    local_108 = (int *)0x0;
    piVar27 = (int *)0x0;
    piVar16 = (int *)(uint)(local_d9 != '\0');
  }
  else {
    if ((int)piVar21 < 0x28) {
      local_10c = (int *)0x0;
      local_100 = (int *)local_98;
    }
    else {
      local_10c = (int *)FUN_810032c4(param_1,(char *)((int)piVar21 + 1));
      if (local_10c == (int *)0x0) {
        uVar19 = *(ushort *)(param_2 + 3) | 0x40;
        goto LAB_81005b54;
      }
      local_100 = local_10c;
    }
    thunk_FUN_8100ac10(local_ac,0,8);
    piVar16 = (int *)FUN_81006278(param_1,local_100,&local_cc,piVar21,local_ac);
    if (piVar21 != piVar16) {
      uVar19 = *(ushort *)(param_2 + 3) | 0x40;
LAB_81005b54:
      *(ushort *)(param_2 + 3) = uVar19;
LAB_81004e04:
      if (local_10c == (int *)0x0) {
LAB_8100431e:
        uVar19 = *(ushort *)(param_2 + 3) & 0x40;
      }
      else {
        FUN_810074ec(param_1,local_10c);
        uVar19 = *(ushort *)(param_2 + 3) & 0x40;
      }
LAB_81004326:
      if (uVar19 == 0) {
        return local_118;
      }
      return (char *)0xffffffff;
    }
    piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
    local_120 = (int *)0x0;
    *(char *)((int)local_100 + (int)piVar21) = '\0';
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    local_108 = (int *)0x0;
    piVar27 = local_120;
  }
LAB_8100436e:
  local_120 = piVar27;
  uVar30 = local_12c & 0x84;
joined_r0x81004680:
  if (uVar30 == 0) {
    iVar9 = (int)local_114 - (int)piVar16;
    if (0 < iVar9) {
      bVar31 = false;
LAB_81004eea:
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar29 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100b620;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            piVar6 = local_70;
            if (iVar9 != 0) goto LAB_81004e04;
            iVar9 = iVar29 + -0x10;
            if (iVar29 + -0x10 < 0x11) goto LAB_81004f3e;
          }
          iVar9 = iVar29 + -0x10;
        } while (0x10 < iVar29 + -0x10);
LAB_81004f3e:
        iVar9 = iVar29 + -0x10;
      }
      *piVar6 = (int)&DAT_8100b620;
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      piVar6[1] = iVar9;
      if (7 < local_a0) {
        iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_81004e04;
        if (local_d9 == '\0') {
          if (!bVar31) {
            piVar6 = local_70;
            goto LAB_810043d8;
          }
          piVar6 = local_70;
          uVar30 = 0;
        }
        else {
          piVar6 = local_70;
          uVar30 = 0;
LAB_81004386:
          local_a0 = local_a0 + 1;
          piVar6[1] = 1;
          local_9c = local_9c + 1;
          *piVar6 = (int)&local_d9;
          if (local_a0 < 8) {
            piVar6 = piVar6 + 2;
          }
          else {
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_81004e04;
            piVar6 = local_70;
          }
          if (!bVar31) goto LAB_810043d0;
        }
LAB_810043ac:
        local_a0 = local_a0 + 1;
        *piVar6 = (int)&local_d8;
        local_9c = local_9c + 2;
        piVar6[1] = 2;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_81004e04;
          piVar6 = local_70;
        }
        goto LAB_810043d0;
      }
      piVar6 = piVar6 + 2;
      if (local_d9 != '\0') {
        uVar30 = 0;
        goto LAB_81004386;
      }
      if (bVar31) {
        uVar30 = 0;
        goto LAB_810043ac;
      }
      goto LAB_810043d8;
    }
    if (local_d9 != '\0') goto LAB_81004382;
    iVar9 = (int)local_120 - (int)piVar21;
    if (0 < iVar9) goto LAB_810046a8;
LAB_810043e2:
    if (-1 < (int)(local_12c << 0x17)) goto LAB_810043ea;
LAB_8100474c:
    if (0x65 < (int)local_fc) {
      if (dVar32 == 0.0) {
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100ae0c;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_81004e04;
          piVar6 = local_70;
        }
        if (((int)local_f8 <= (int)local_d4) && (-1 < (int)(local_12c << 0x1f))) goto LAB_81004408;
        local_9c = local_9c + iVar7;
        *piVar6 = iVar20;
        piVar6[1] = iVar7;
        local_a0 = local_a0 + 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_81004e04;
          piVar6 = local_70;
        }
        pcVar28 = (char *)((int)local_f8 + -1);
        if ((int)pcVar28 < 1) goto LAB_81004408;
        for (; 0x10 < (int)pcVar28; pcVar28 = pcVar28 + -0x10) {
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100b610;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (7 < local_a0) {
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_81004e04;
            piVar6 = local_70;
          }
        }
LAB_81005624:
        local_9c = local_9c + (int)pcVar28;
        *piVar6 = (int)&DAT_8100b610;
        piVar6[1] = (int)pcVar28;
      }
      else {
        if (0 < (int)local_d4) {
          piVar21 = local_108;
          if ((int)local_f8 <= (int)local_108) {
            piVar21 = local_f8;
          }
          if (0 < (int)piVar21) {
            local_9c = local_9c + (int)piVar21;
            *piVar6 = (int)local_100;
            piVar6[1] = (int)piVar21;
            local_a0 = local_a0 + 1;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_81004e04;
              piVar6 = local_70;
            }
          }
          piVar27 = local_108;
          if (-1 < (int)piVar21) {
            piVar27 = (int *)((int)local_108 - (int)piVar21);
          }
          if (0 < (int)piVar27) {
            for (; 0x10 < (int)piVar27; piVar27 = piVar27 + -4) {
              local_a0 = local_a0 + 1;
              local_9c = local_9c + 0x10;
              *piVar6 = (int)&DAT_8100b610;
              piVar6[1] = 0x10;
              piVar6 = piVar6 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_81004e04;
                piVar6 = local_70;
              }
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + (int)piVar27;
            *piVar6 = (int)&DAT_8100b610;
            piVar6[1] = (int)piVar27;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_81004e04;
              piVar6 = local_70;
            }
          }
          if (((int)local_d4 < (int)local_f8) || ((int)(local_12c << 0x1f) < 0)) {
            local_9c = local_9c + iVar7;
            *piVar6 = iVar20;
            piVar6[1] = iVar7;
            local_a0 = local_a0 + 1;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_81004e04;
              piVar6 = local_70;
            }
            pcVar28 = (char *)((int)local_f8 - (int)local_d4);
            pcVar13 = (char *)((int)local_f8 - (int)local_108);
            if ((int)pcVar28 <= (int)local_f8 - (int)local_108) {
              pcVar13 = pcVar28;
            }
            if (0 < (int)pcVar13) {
              local_9c = local_9c + (int)pcVar13;
              piVar6[1] = (int)pcVar13;
              *piVar6 = (int)((int)local_100 + (int)local_108);
              local_a0 = local_a0 + 1;
              if (local_a0 < 8) {
                piVar6 = piVar6 + 2;
              }
              else {
                iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_81004e04;
                piVar6 = local_70;
                pcVar28 = (char *)((int)local_f8 - (int)local_d4);
              }
            }
          }
          else {
            pcVar28 = (char *)((int)local_f8 - (int)local_d4);
            pcVar13 = (char *)((int)local_f8 - (int)local_108);
            if ((int)pcVar28 <= (int)local_f8 - (int)local_108) {
              pcVar13 = pcVar28;
            }
          }
          if (-1 < (int)pcVar13) {
            pcVar28 = pcVar28 + -(int)pcVar13;
          }
          if ((int)pcVar28 < 1) goto LAB_81004408;
          for (; 0x10 < (int)pcVar28; pcVar28 = pcVar28 + -0x10) {
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100b610;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (7 < local_a0) {
              iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_81004e04;
              piVar6 = local_70;
            }
          }
          goto LAB_81005624;
        }
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100ae0c;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_81004e04;
          piVar6 = local_70;
        }
        if (local_f8 == (int *)0x0 && local_d4 == (int *)0x0) {
          if (-1 < (int)(local_12c << 0x1f)) goto LAB_81004408;
          *piVar6 = iVar20;
          piVar6[1] = iVar7;
          pcVar28 = local_9c + iVar7;
          iVar9 = local_a0 + 1;
          if (7 < local_a0 + 1) goto LAB_810058dc;
LAB_81005952:
          local_a0 = iVar9;
          local_9c = pcVar28;
          piVar6 = piVar6 + 2;
        }
        else {
          *piVar6 = iVar20;
          piVar6[1] = iVar7;
          if (local_a0 + 1 < 8) {
            piVar6 = piVar6 + 2;
            local_9c = local_9c + iVar7;
            local_a0 = local_a0 + 1;
          }
          else {
LAB_810058dc:
            local_9c = local_9c + iVar7;
            local_a0 = local_a0 + 1;
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_81004e04;
            piVar6 = local_70;
          }
          if ((int)local_d4 < 0) {
            iVar9 = -(int)local_d4;
            if ((int)local_d4 < -0x10) {
              do {
                local_a0 = local_a0 + 1;
                local_9c = local_9c + 0x10;
                *piVar6 = (int)&DAT_8100b610;
                piVar6[1] = 0x10;
                piVar6 = piVar6 + 2;
                if (7 < local_a0) {
                  iVar29 = FUN_8100809c(param_1,param_2,&local_a4);
                  if (iVar29 != 0) goto LAB_81004e04;
                  piVar6 = local_70;
                }
                iVar9 = iVar9 + -0x10;
              } while (0x10 < iVar9);
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + iVar9;
            *piVar6 = (int)&DAT_8100b610;
            piVar6[1] = iVar9;
            pcVar28 = local_9c;
            iVar9 = local_a0;
            if (local_a0 < 8) goto LAB_81005952;
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_81004e04;
            piVar6 = local_70;
          }
        }
        *piVar6 = (int)local_100;
        local_9c = local_9c + (int)local_f8;
        piVar6[1] = (int)local_f8;
      }
      goto joined_r0x81005636;
    }
    local_9c = local_9c + 1;
    piVar21 = piVar6 + 2;
    local_a0 = local_a0 + 1;
    if (((int)local_f8 < 2) && (-1 < (int)(local_12c << 0x1f))) {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) goto LAB_81005150;
    }
    else {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) {
        iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_81004e04;
        piVar21 = local_70;
      }
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar7;
      *piVar21 = iVar20;
      piVar21[1] = iVar7;
      if (local_a0 < 8) {
        piVar21 = piVar21 + 2;
      }
      else {
        iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_81004e04;
        piVar21 = local_70;
      }
      pcVar28 = (char *)((int)local_f8 + -1);
      if (dVar32 == 0.0) {
        if (1 < (int)local_f8) {
          if (0x11 < (int)local_f8) {
            do {
              local_a0 = local_a0 + 1;
              local_9c = local_9c + 0x10;
              *piVar21 = (int)&DAT_8100b610;
              piVar21[1] = 0x10;
              piVar21 = piVar21 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_81004e04;
                piVar21 = local_70;
              }
              pcVar28 = pcVar28 + -0x10;
            } while (0x10 < (int)pcVar28);
          }
          local_a0 = local_a0 + 1;
          local_9c = local_9c + (int)pcVar28;
          *piVar21 = (int)&DAT_8100b610;
          piVar21[1] = (int)pcVar28;
          if (local_a0 < 8) goto LAB_81004eac;
          goto LAB_81005150;
        }
      }
      else {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + (int)pcVar28;
        piVar21[1] = (int)pcVar28;
        *piVar21 = (int)((int)local_100 + 1);
        if (local_a0 < 8) {
LAB_81004eac:
          piVar21 = piVar21 + 2;
        }
        else {
LAB_81005150:
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_81004e04;
          piVar21 = local_70;
        }
      }
    }
    local_a0 = local_a0 + 1;
    if (local_a0 < 8) {
      piVar6 = piVar21 + 2;
    }
    local_9c = local_9c + local_e8;
    piVar21[1] = local_e8;
    *piVar21 = (int)&local_c8;
    if (local_a0 < 8) goto LAB_81004408;
  }
  else {
    if (local_d9 != '\0') {
LAB_81004382:
      bVar31 = false;
      goto LAB_81004386;
    }
LAB_810043d0:
    if ((uVar30 == 0x80) && (iVar9 = (int)local_114 - (int)piVar16, 0 < iVar9)) {
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar29 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100b610;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_81004e04;
            piVar6 = local_70;
            iVar9 = iVar29 + -0x10;
            if (iVar29 + -0x10 < 0x11) goto LAB_81004dbc;
          }
          iVar9 = iVar29 + -0x10;
        } while (0x10 < iVar29 + -0x10);
LAB_81004dbc:
        iVar9 = iVar29 + -0x10;
      }
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      *piVar6 = (int)&DAT_8100b610;
      piVar6[1] = iVar9;
      if (local_a0 < 8) {
        piVar6 = piVar6 + 2;
      }
      else {
        iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_81004e04;
        piVar6 = local_70;
      }
    }
LAB_810043d8:
    iVar9 = (int)local_120 - (int)piVar21;
    if (iVar9 < 1) goto LAB_810043e2;
LAB_810046a8:
    if (0x10 < iVar9) {
      do {
        while( true ) {
          iVar29 = iVar9;
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100b610;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (local_a0 < 8) break;
          iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
          piVar6 = local_70;
          if (iVar9 != 0) goto LAB_81004e04;
          iVar9 = iVar29 + -0x10;
          if (iVar29 + -0x10 < 0x11) goto LAB_81004708;
        }
        iVar9 = iVar29 + -0x10;
      } while (0x10 < iVar29 + -0x10);
LAB_81004708:
      iVar9 = iVar29 + -0x10;
    }
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100b610;
    piVar6[1] = iVar9;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_810043e2;
    }
    iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
    if (iVar9 != 0) goto LAB_81004e04;
    piVar6 = local_70;
    if ((int)(local_12c << 0x17) < 0) goto LAB_8100474c;
LAB_810043ea:
    local_9c = local_9c + (int)piVar21;
    piVar6[1] = (int)piVar21;
    *piVar6 = (int)local_100;
joined_r0x81005636:
    local_a0 = local_a0 + 1;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_81004408;
    }
  }
  iVar9 = FUN_8100809c(param_1,param_2,&local_a4);
  if (iVar9 != 0) goto LAB_81004e04;
  piVar6 = local_70;
LAB_81004408:
  if (((int)(local_12c << 0x1d) < 0) && (iVar9 = (int)local_114 - (int)piVar16, 0 < iVar9)) {
    for (; 0x10 < iVar9; iVar9 = iVar9 + -0x10) {
      while( true ) {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + 0x10;
        *piVar6 = (int)&DAT_8100b620;
        piVar6[1] = 0x10;
        piVar6 = piVar6 + 2;
        if (local_a0 < 8) break;
        piVar6 = local_70;
        iVar29 = FUN_8100809c(param_1,param_2,&local_a4);
        if (iVar29 != 0) goto LAB_81004e04;
        iVar9 = iVar9 + -0x10;
        if (iVar9 < 0x11) goto LAB_81004fe8;
      }
    }
LAB_81004fe8:
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100b620;
    piVar6[1] = iVar9;
    if ((7 < local_a0) && (iVar9 = FUN_8100809c(param_1,param_2,&local_a4), iVar9 != 0))
    goto LAB_81004e04;
  }
  if ((int)local_114 < (int)piVar16) {
    local_114 = piVar16;
  }
  local_118 = local_118 + (int)local_114;
  if ((local_9c != (char *)0x0) && (iVar9 = FUN_8100809c(param_1,param_2,&local_a4), iVar9 != 0))
  goto LAB_81004e04;
  local_a0 = 0;
  if (local_10c != (int *)0x0) {
    FUN_810074ec(param_1,local_10c);
  }
  piVar6 = local_70;
  goto LAB_810041a8;
LAB_810057d4:
  do {
    local_ac[0] = pcVar28 + 1;
    *pcVar28 = '0';
    pcVar28 = local_ac[0];
  } while (local_ac[0] < pcVar13);
LAB_810057e0:
  local_108 = local_d4;
  local_f8 = (int *)(local_ac[0] + -(int)local_100);
  if (uVar30 == 0x47) {
LAB_81004516:
    bVar31 = SCARRY4((int)local_d4,3);
    pcVar28 = (char *)((int)local_d4 + 3);
    if (-4 < (int)local_d4) {
      bVar31 = SBORROW4((int)local_120,(int)local_d4);
      pcVar28 = (char *)((int)local_120 - (int)local_d4);
    }
    local_108 = local_d4;
    if ((int)pcVar28 < 0 != bVar31) {
      local_fc = local_fc - 2;
      goto LAB_8100452c;
    }
    if ((int)local_d4 < (int)local_f8) {
      piVar21 = (int *)((int)local_f8 + iVar7);
      if (0 < (int)local_d4) goto LAB_81005984;
      iVar29 = 1 - (int)local_d4;
    }
    else {
      piVar21 = local_d4;
      if ((local_12c & 1) == 0) {
LAB_81005984:
        local_fc = 0x67;
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
        goto LAB_810045f2;
      }
      iVar29 = iVar7;
    }
    piVar21 = (int *)((int)piVar21 + iVar29);
    local_fc = 0x67;
LAB_81005912:
    piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
  }
  else if (local_fc == 0x66) {
LAB_810057fa:
    local_108 = local_d4;
    if ((int)local_d4 < 1) {
      if ((local_12c & 1) == 0 && local_120 == (int *)0x0) {
        piVar21 = (int *)0x1;
        piVar16 = (int *)0x1;
        local_fc = 0x66;
      }
      else {
        piVar21 = (int *)((int)local_120 + iVar7 + 1);
        local_fc = 0x66;
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
      }
    }
    else if ((local_12c & 1) == 0 && local_120 == (int *)0x0) {
      local_fc = 0x66;
      piVar21 = local_d4;
      piVar16 = local_d4;
    }
    else {
      piVar21 = (int *)((char *)((int)local_120 + iVar7) + (int)local_d4);
      local_fc = 0x66;
      piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
    }
  }
  else {
LAB_8100452c:
    local_c8 = (undefined1)local_fc;
    local_d4 = (int *)((int)local_108 + -1);
    if ((int)local_d4 < 0) {
      local_108 = (int *)(1 - (int)local_108);
      local_c7 = 0x2d;
    }
    else {
      local_c7 = 0x2b;
      local_108 = local_d4;
    }
    if ((int)local_108 < 10) {
      local_c6._1_1_ = (char)local_108 + '0';
      local_c6._0_1_ = 0x30;
      local_e8 = 4;
    }
    else {
      puVar22 = &uStack_b5;
      do {
        puVar25 = puVar22;
        cVar4 = (char)(int *)((uint)local_108 / 10);
        *(char *)((int)puVar25 + -1) = (char)local_108 + cVar4 * -10 + '0';
        bVar31 = 99 < (int)local_108;
        local_108 = (int *)((uint)local_108 / 10);
        puVar22 = (undefined8 *)((int)puVar25 + -1);
      } while (bVar31);
      *(char *)((int)puVar25 + -2) = cVar4 + '0';
      puVar22 = (undefined8 *)((int)puVar25 + -2);
      if (puVar22 < &uStack_b5) {
        if ((uint)(iVar2 - (int)puVar25) < 0xf) {
          puVar14 = &local_c6;
LAB_810045bc:
          puVar15 = (undefined1 *)((int)puVar14 + -1);
          do {
            puVar14 = (undefined8 *)((int)puVar22 + 1);
            puVar15 = puVar15 + 1;
            *puVar15 = *(undefined1 *)puVar22;
            puVar22 = puVar14;
          } while (puVar14 < &uStack_b5);
        }
        else {
          uVar26 = (int)local_ac + (-7 - (int)puVar25);
          uVar30 = uVar26 & 0xfffffff0;
          puVar23 = (undefined8 *)((int)puVar22 + uVar30);
          puVar14 = &local_c6;
          do {
            uVar34 = *puVar22;
            uVar35 = puVar22[1];
            puVar22 = puVar22 + 2;
            *puVar14 = uVar34;
            puVar14[1] = uVar35;
            puVar14 = puVar14 + 2;
          } while (puVar23 != puVar22);
          if (uVar30 != uVar26) {
            puVar14 = (undefined8 *)(uVar30 + (int)&local_c6);
            puVar22 = puVar23;
            goto LAB_810045bc;
          }
        }
        local_e8 = (int)local_ac + (-5 - (int)puVar25);
      }
      else {
        local_e8 = 2;
      }
    }
    piVar21 = (int *)((int)local_f8 + local_e8);
    if (((int)local_f8 < 2) && ((local_12c & 1) == 0)) {
      local_108 = (int *)0x0;
      goto LAB_81005912;
    }
    piVar21 = (int *)((int)piVar21 + iVar7);
    local_108 = (int *)0x0;
    piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
  }
LAB_810045f2:
  local_12c = uVar12;
  if (iVar9 == 0) {
    local_10c = (int *)0x0;
    piVar27 = local_10c;
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
  }
  else {
    piVar16 = (int *)((int)piVar16 + 1);
    local_d9 = '-';
    local_10c = (int *)0x0;
    local_120 = (int *)0x0;
    piVar27 = local_120;
  }
  goto LAB_8100436e;
switchD_81004202_caseD_31:
  uVar30 = local_fc - 0x30;
  local_114 = (int *)0x0;
  do {
    pcVar28 = local_11c + 1;
    local_fc = (uint)*local_11c;
    local_114 = (int *)(uVar30 + (int)local_114 * 10);
    uVar30 = local_fc - 0x30;
    local_11c = pcVar28;
  } while (uVar30 < 10);
  goto LAB_810041f8;
switchD_81004202_caseD_20:
  local_fc = (uint)*local_11c;
  if (local_d9 == '\0') {
    local_d9 = ' ';
  }
  goto LAB_810041f6;
}



// ---- FUN_81005c30 @ 81005c30 ----

void FUN_81005c30(uint *param_1,int param_2)

{
  uint uVar1;
  
  thunk_FUN_8100ac10(param_2,0,0x28);
  uVar1 = *param_1 & 0xf000;
  *(uint *)(param_2 + 0x10) = param_1[2];
  if (uVar1 == 0x2000) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x8000;
    uVar1 = *param_1 & 0xf000;
  }
  if (uVar1 == 0x1000) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x4000;
  }
  FUN_8100ad00(param_1 + 8,param_2 + 0x14);
  FUN_8100ad00(param_1 + 0xc,param_2 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x8100a9e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(thunk_FUN_8100abf0 + DAT_8100a9e4))(param_1 + 4,param_2 + 0x1c);
  return;
}



// ---- FUN_81005c98 @ 81005c98 ----

int FUN_81005c98(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];
  
  puVar1 = (undefined4 *)FUN_81003140(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 9;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 3:
      if ((int)(puVar1[4] << 0x1c) < 0) {
        FUN_8100ac40(*puVar1,puVar1[4] << 0x1c,0,0,2);
      }
      uVar3 = 0;
      iVar2 = FUN_8100aaa0(*puVar1,param_3,param_4);
      break;
    case 1:
      uVar3 = 0;
      iVar2 = FUN_810072f4(9);
      break;
    case 2:
      iVar2 = FUN_8100ad50(*puVar1,param_3,param_4,0);
      uVar3 = 1;
      break;
    case 4:
      local_1c[0] = 0;
      if (0x3fff < param_4) {
        param_4 = 0x4000;
      }
      iVar2 = FUN_8100acd0(*puVar1,param_3,param_4,1,local_1c,0);
      if (iVar2 == 0) {
        iVar2 = local_1c[0];
      }
      uVar3 = 0;
      break;
    default:
      FUN_81003184();
      iVar2 = 0;
      goto LAB_81005ce0;
    }
    FUN_81003184(puVar1);
    if (-1 < iVar2) {
LAB_81005ce0:
      *param_1 = 0;
      return iVar2;
    }
    if (iVar2 != -1) {
      uVar3 = FUN_81007434(iVar2,uVar3);
      *param_1 = uVar3;
    }
  }
  return -1;
}



// ---- FUN_81005d64 @ 81005d64 ----

void FUN_81005d64(undefined4 param_1)

{
  FUN_81001808();
  FUN_8100ac80(param_1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ---- FUN_81005d74 @ 81005d74 ----

undefined4 FUN_81005d74(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_81003254(param_2);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
    uVar1 = 9;
  }
  else {
    uVar3 = 0;
    uVar1 = uVar3;
  }
  *param_1 = uVar1;
  return uVar3;
}



// ---- FUN_81005d90 @ 81005d90 ----

void FUN_81005d90(undefined4 *param_1)

{
  *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x8100a990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_8100a994 + -0x7eff5668))();
  return;
}



// ---- FUN_81005d98 @ 81005d98 ----

bool FUN_81005d98(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_81003140(param_2);
  if (iVar2 == 0) {
    *param_1 = 9;
    return false;
  }
  cVar1 = *(char *)(iVar2 + 4);
  FUN_81003184();
  return cVar1 == '\x03';
}



// ---- FUN_81005dcc @ 81005dcc ----

int FUN_81005dcc(undefined4 *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  
  uVar2 = FUN_8100ab00();
  if (uVar2 != param_2) {
    *param_1 = 1;
    return -1;
  }
  if (param_3 < 0x15) {
    if (0x12 < param_3) {
      return 0;
    }
    if ((param_3 == 2) || (param_3 == 0xf)) {
      uVar2 = -param_3;
      if ((param_3 * -0x80 & 0x80000000U) != 0) {
        uVar2 = uVar2 + param_2 * -0x2000000;
      }
      bVar3 = param_2 << 0x18 <= uVar2;
      if (bVar3) {
        uVar2 = uVar2 + param_2 * -0x1000000;
      }
      bVar4 = param_2 << 0x17 <= uVar2;
      if (bVar4) {
        uVar2 = uVar2 + param_2 * -0x800000;
      }
      bVar5 = param_2 << 0x16 <= uVar2;
      if (bVar5) {
        uVar2 = uVar2 + param_2 * -0x400000;
      }
      bVar6 = param_2 << 0x15 <= uVar2;
      if (bVar6) {
        uVar2 = uVar2 + param_2 * -0x200000;
      }
      bVar7 = param_2 << 0x14 <= uVar2;
      if (bVar7) {
        uVar2 = uVar2 + param_2 * -0x100000;
      }
      bVar8 = param_2 << 0x13 <= uVar2;
      if (bVar8) {
        uVar2 = uVar2 + param_2 * -0x80000;
      }
      bVar9 = param_2 << 0x12 <= uVar2;
      if (bVar9) {
        uVar2 = uVar2 + param_2 * -0x40000;
      }
      bVar10 = param_2 << 0x11 <= uVar2;
      if (bVar10) {
        uVar2 = uVar2 + param_2 * -0x20000;
      }
      bVar11 = param_2 << 0x10 <= uVar2;
      if (bVar11) {
        uVar2 = uVar2 + param_2 * -0x10000;
      }
      bVar12 = param_2 << 0xf <= uVar2;
      if (bVar12) {
        uVar2 = uVar2 + param_2 * -0x8000;
      }
      bVar13 = param_2 << 0xe <= uVar2;
      if (bVar13) {
        uVar2 = uVar2 + param_2 * -0x4000;
      }
      bVar14 = param_2 << 0xd <= uVar2;
      if (bVar14) {
        uVar2 = uVar2 + param_2 * -0x2000;
      }
      bVar15 = param_2 << 0xc <= uVar2;
      if (bVar15) {
        uVar2 = uVar2 + param_2 * -0x1000;
      }
      bVar16 = param_2 << 0xb <= uVar2;
      if (bVar16) {
        uVar2 = uVar2 + param_2 * -0x800;
      }
      bVar17 = param_2 << 10 <= uVar2;
      if (bVar17) {
        uVar2 = uVar2 + param_2 * -0x400;
      }
      bVar18 = param_2 << 9 <= uVar2;
      if (bVar18) {
        uVar2 = uVar2 + param_2 * -0x200;
      }
      bVar19 = param_2 << 8 <= uVar2;
      if (bVar19) {
        uVar2 = uVar2 + param_2 * -0x100;
      }
      bVar20 = param_2 << 7 <= uVar2;
      if (bVar20) {
        uVar2 = uVar2 + param_2 * -0x80;
      }
      bVar21 = param_2 << 6 <= uVar2;
      if (bVar21) {
        uVar2 = uVar2 + param_2 * -0x40;
      }
      bVar22 = param_2 << 5 <= uVar2;
      if (bVar22) {
        uVar2 = uVar2 + param_2 * -0x20;
      }
      bVar23 = param_2 << 4 <= uVar2;
      if (bVar23) {
        uVar2 = uVar2 + param_2 * -0x10;
      }
      bVar24 = param_2 << 3 <= uVar2;
      if (bVar24) {
        uVar2 = uVar2 + param_2 * -8;
      }
      bVar25 = param_2 << 2 <= uVar2;
      if (bVar25) {
        uVar2 = uVar2 + param_2 * -4;
      }
      bVar26 = param_2 << 1 <= uVar2;
      if (bVar26) {
        uVar2 = uVar2 + param_2 * -2;
      }
      return ((((((((((((((((((((((((param_3 * -0x200 + (uint)bVar3) * 2 + (uint)bVar4) * 2 +
                                  (uint)bVar5) * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                               (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                            (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 + (uint)bVar14
                         ) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                     (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2 + (uint)bVar21) * 2 +
                 (uint)bVar22) * 2 + (uint)bVar23) * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 +
             (uint)bVar26) * 2 + (uint)(param_2 <= uVar2);
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x81005e0e);
  (*pcVar1)();
}



// ---- FUN_81005e10 @ 81005e10 ----

int FUN_81005e10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  puVar1 = (undefined4 *)FUN_81003140(param_2);
  if (*(byte *)(puVar1 + 1) == 0) {
    unaff_r4 = FUN_8100aac0(*puVar1,param_3,param_4);
  }
  else if (*(byte *)(puVar1 + 1) - 1 < 4) {
    unaff_r4 = FUN_810072f4(9);
  }
  FUN_81003184(puVar1);
  if (unaff_r4 < 0) {
    uVar2 = FUN_81007434(unaff_r4,0);
    unaff_r4 = -1;
    *param_1 = uVar2;
  }
  return unaff_r4;
}



// ---- FUN_81005e64 @ 81005e64 ----

int FUN_81005e64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 uVar2;
  int local_1c;
  
  puVar1 = (undefined4 *)FUN_81003140(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 9;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 3:
      uVar2 = 0;
      unaff_r4 = FUN_8100aa80(*puVar1,param_3,param_4);
      break;
    case 1:
      uVar2 = 0;
      unaff_r4 = FUN_810072f4(9);
      break;
    case 2:
      unaff_r4 = FUN_8100ad40(*puVar1,param_3,param_4,0);
      uVar2 = 1;
      break;
    case 4:
      local_1c = 0;
      if (0x3fff < param_4) {
        param_4 = 0x4000;
      }
      unaff_r4 = FUN_8100abc0(*puVar1,param_3,param_4,1,&local_1c,0);
      if (unaff_r4 == 0) {
        unaff_r4 = local_1c;
      }
    default:
      uVar2 = 0;
    }
    FUN_81003184(puVar1);
    if (-1 < unaff_r4) {
      *param_1 = 0;
      return unaff_r4;
    }
    if (unaff_r4 != -1) {
      uVar2 = FUN_81007434(unaff_r4,uVar2);
      *param_1 = uVar2;
    }
  }
  return -1;
}



// ---- FUN_81005f14 @ 81005f14 ----

undefined4 FUN_81005f14(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 auStack_70 [92];
  
  thunk_FUN_8100ac10(auStack_70,0,0x58);
  puVar1 = (undefined4 *)FUN_81003140(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 9;
    uVar2 = 0xffffffff;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 1:
    case 3:
      unaff_r7 = FUN_8100ac30(*puVar1,auStack_70);
      break;
    case 2:
    case 4:
      unaff_r7 = FUN_810072f4(9);
    }
    FUN_81003184(puVar1);
    if (unaff_r7 < 0) {
      uVar3 = FUN_81007434(unaff_r7,0);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_81005c30(auStack_70,param_3);
      uVar3 = 0;
      uVar2 = 0;
    }
  }
  *param_1 = uVar3;
  return uVar2;
}



// ---- FUN_81006144 @ 81006144 ----

/* WARNING: Removing unreachable block (ram,0x81005fbe) */

undefined * FUN_81006144(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 local_a8 [32];
  
  piVar4 = (int *)FUN_8100ac90(0x89);
  if ((undefined *)*piVar4 != (undefined *)0x0) {
    return (undefined *)*piVar4;
  }
  FUN_8100acc0(DAT_8101f010,1,0);
  iVar10 = 0;
  iVar7 = 0;
  do {
    if (*(int *)((int)&DAT_8101f018 + iVar10 * 4) == 0) {
      iVar10 = iVar7 * 0x438;
      uVar11 = VectorAdd(0x8101f0188101f018,DAT_81006120,4);
      uVar11 = VectorAdd(uVar11,CONCAT44(iVar10,iVar10),4);
      puVar9 = &DAT_8101f028 + iVar10;
      if (*(int *)((int)&DAT_8101f018 + iVar10 + 4) != 0) {
        FUN_81008008(puVar9);
        *(undefined4 *)((int)&DAT_8101f018 + iVar10 + 4) = 0;
      }
      thunk_FUN_8100ac10(&DAT_8101f018 + iVar7 * 0x87,0,0x438);
      uVar5 = FUN_8100abb0();
      *(undefined4 *)(&DAT_8101f018 + iVar7 * 0x87) = uVar5;
      thunk_FUN_8100ac10(puVar9,0,0x428);
      uVar3 = DAT_81006130;
      uVar2 = DAT_81006128;
      iVar6 = DAT_81006140 + iVar7 * 0x438;
      *(undefined8 *)(iVar7 * 0x438 + 0x10 + DAT_81006140) = uVar11;
      (&DAT_8101f034)[iVar7 * 0x10e] = &DAT_8101f3e4 + iVar10;
      *(undefined8 *)(&DAT_8101f0d0 + iVar7 * 0x10e) = uVar2;
      (&DAT_8101f0d8)[iVar7 * 0x87] = uVar3;
      *(undefined4 *)(iVar6 + 0xc4) = 0x5deec;
      (&DAT_8101f0e4)[iVar7 * 0x21c] = 0xb;
      goto LAB_8100609a;
    }
    iVar7 = iVar7 + 1;
    iVar10 = iVar10 + 0x10e;
  } while (iVar7 != 0x100);
  puVar8 = &DAT_8101f018;
  do {
    local_a8[0] = 0x80;
    iVar10 = FUN_8100aca0(*(undefined4 *)puVar8,local_a8);
    if (iVar10 < 0) {
      *puVar8 = DAT_81006138;
    }
    puVar8 = puVar8 + 0x87;
  } while (puVar8 != (undefined8 *)0x81062818);
  iVar10 = 0;
  while (puVar9 = (undefined *)0x0, *(int *)((int)&DAT_8101f018 + iVar10 * 4) != 0) {
    iVar10 = iVar10 + 0x10e;
    if (iVar10 == 0x10e00) {
      FUN_8100ac20("[VITASDK] FATAL: Exhausted all thread reent resources!");
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x8100611c);
      (*pcVar1)();
    }
  }
LAB_8100609a:
  uVar5 = DAT_8101f010;
  *piVar4 = (int)puVar9;
  FUN_8100ab50(uVar5,1);
  return puVar9;
}



// ---- FUN_81006150 @ 81006150 ----

void FUN_81006150(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  thunk_FUN_8100ac10(&DAT_8101f018,0,0x43800);
  uVar1 = DAT_81006220;
  DAT_8101f010 = FUN_8100ac60("reent list access mutex",0,0);
  DAT_8101f018._0_4_ = FUN_8100abb0();
  thunk_FUN_8100ac10(&DAT_8101f028,0,0x428);
  DAT_8101f02c = &DAT_8101f314;
  DAT_8101f030 = &DAT_8101f37c;
  DAT_8101f034 = &DAT_8101f3e4;
  DAT_8101f0d8 = uVar1;
  DAT_8101f0d0 = 1;
  DAT_8101f0d4 = 0;
  DAT_8101f0e0 = 0x5deec;
  DAT_8101f0e4 = 0xb;
  puVar2 = (undefined4 *)FUN_8100ac90(0x89);
  *puVar2 = &DAT_8101f028;
  thunk_FUN_8100ac10(&DAT_8101ebe8,0,0x428);
  DAT_8101ec90 = 1;
  DAT_8101ec94 = 0;
  DAT_8101ec98 = uVar1;
  DAT_8101eca0 = 0x5deec;
  DAT_8101eca4 = 0xb;
  DAT_8101ebec = &DAT_8101eed4;
  DAT_8101ebf0 = &DAT_8101ef3c;
  DAT_8101ebf4 = &DAT_8101efa4;
  return;
}



// ---- FUN_81006228 @ 81006228 ----

void FUN_81006228(void)

{
  (*(code *)&LAB_8100a9cc)(DAT_8101f010);
  return;
}



// ---- FUN_81006238 @ 81006238 ----

void FUN_81006238(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_1c [16];
  
  if (param_4 == (undefined4 *)0x0) {
    param_4 = param_1 + 0x45;
  }
  if (param_2 == 0) {
    iVar1 = (*DAT_81010940)(param_1,auStack_1c,0);
  }
  else {
    iVar1 = (*DAT_81010940)(param_1);
  }
  if (iVar1 == -1) {
    *param_4 = 0;
    *param_1 = 0x8a;
  }
  return;
}



// ---- FUN_81006278 @ 81006278 ----

void FUN_81006278(void)

{
  FUN_81008298();
  return;
}



// ---- FUN_81006290 @ 81006290 ----

void FUN_81006290(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar1 = DAT_8100b608;
  iVar7 = *(int *)(DAT_8100b608 + 0x148);
joined_r0x810062a6:
  if (iVar7 != 0) {
    uVar4 = *(int *)(iVar7 + 4) - 1;
    if (-1 < (int)uVar4) {
      puVar6 = (undefined4 *)(iVar7 + 4 + *(int *)(iVar7 + 4) * 4);
      do {
        uVar5 = uVar4;
        if (param_2 != 0) {
          while (uVar5 = uVar4, param_2 != puVar6[0x40]) {
            if (uVar4 == 0) {
              return;
            }
            if (puVar6[0x3f] == param_2) {
              puVar6 = puVar6 + -1;
              uVar5 = uVar4 - 1;
              break;
            }
            bVar9 = uVar4 == 1;
            puVar6 = puVar6 + -2;
            uVar4 = uVar4 - 2;
            if (bVar9) {
              return;
            }
          }
        }
        pcVar2 = (code *)*puVar6;
        if (*(int *)(iVar7 + 4) - 1U == uVar5) {
          *(uint *)(iVar7 + 4) = uVar5;
        }
        else {
          *puVar6 = 0;
        }
        if (pcVar2 != (code *)0x0) {
          uVar4 = 1 << (uVar5 & 0xff);
          iVar8 = *(int *)(iVar7 + 4);
          if ((uVar4 & *(uint *)(iVar7 + 0x188)) == 0) {
            (*pcVar2)();
LAB_810062ea:
            iVar3 = *(int *)(iVar7 + 4);
          }
          else {
            if ((uVar4 & *(uint *)(iVar7 + 0x18c)) != 0) {
              (*pcVar2)(puVar6[0x20]);
              goto LAB_810062ea;
            }
            (*pcVar2)(param_1);
            iVar3 = *(int *)(iVar7 + 4);
          }
          if ((iVar3 != iVar8) || (*(int *)(iVar1 + 0x148) != iVar7)) goto LAB_81006344;
        }
        uVar4 = uVar5 - 1;
        puVar6 = puVar6 + -1;
        if (uVar5 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
LAB_81006344:
  iVar7 = *(int *)(iVar1 + 0x148);
  goto joined_r0x810062a6;
}



// ---- FUN_81006368 @ 81006368 ----

int FUN_81006368(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  
  iVar8 = *(int *)(param_2 + 0x10);
  if (*(int *)(param_1 + 0x10) < iVar8) {
    iVar1 = 0;
  }
  else {
    iVar9 = iVar8 + -1;
    puVar11 = (uint *)(param_1 + 0x14);
    puVar6 = (uint *)(param_2 + 0x14);
    uVar12 = puVar11[iVar9];
    uVar2 = puVar6[iVar9];
    puVar10 = puVar6 + iVar9;
    iVar1 = FUN_8100a460(uVar12);
    if (uVar2 + 1 <= uVar12) {
      iVar4 = 0;
      uVar2 = 0;
      puVar3 = puVar6;
      puVar14 = puVar11;
      do {
        puVar13 = puVar3 + 1;
        uVar2 = iVar1 * (*puVar3 & 0xffff) + uVar2;
        uVar7 = iVar1 * (*puVar3 >> 0x10) + (uVar2 >> 0x10);
        uVar12 = ((*puVar14 & 0xffff) - (uVar2 & 0xffff)) + iVar4;
        uVar2 = uVar7 >> 0x10;
        iVar5 = (((int)uVar12 >> 0x10) - (uVar7 & 0xffff)) + (*puVar14 >> 0x10);
        iVar4 = iVar5 >> 0x10;
        *puVar14 = uVar12 & 0xffff | iVar5 * 0x10000;
        puVar3 = puVar13;
        puVar14 = puVar14 + 1;
      } while (puVar13 <= puVar10);
      if (puVar11[iVar9] == 0) {
        puVar3 = puVar11 + iVar8 + -2;
        while ((puVar11 < puVar3 && (uVar2 = *puVar3, puVar3 = puVar3 + -1, uVar2 == 0))) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar9;
      }
    }
    iVar8 = FUN_81007d14(param_1,param_2);
    if (-1 < iVar8) {
      iVar1 = iVar1 + 1;
      iVar8 = 0;
      puVar3 = puVar11;
      do {
        puVar14 = puVar6 + 1;
        uVar2 = ((*puVar3 & 0xffff) - (*puVar6 & 0xffff)) + iVar8;
        iVar4 = (((int)uVar2 >> 0x10) - (*puVar6 >> 0x10)) + (*puVar3 >> 0x10);
        iVar8 = iVar4 >> 0x10;
        *puVar3 = uVar2 & 0xffff | iVar4 * 0x10000;
        puVar3 = puVar3 + 1;
        puVar6 = puVar14;
      } while (puVar14 <= puVar10);
      if (puVar11[iVar9] == 0) {
        puVar6 = puVar11 + iVar9 + -1;
        while ((puVar11 < puVar6 && (uVar2 = *puVar6, puVar6 = puVar6 + -1, uVar2 == 0))) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar9;
      }
    }
  }
  return iVar1;
}



// ---- FUN_810064a8 @ 810064a8 ----

/* WARNING: Type propagation algorithm not settling */

char * FUN_810064a8(int param_1,uint param_2,char *param_3,undefined4 *param_4,uint *param_5,
                   undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  double *pdVar18;
  double *pdVar19;
  char cVar20;
  int iVar21;
  char *pcVar22;
  uint uVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  uint in_fpscr;
  double in_d0;
  double dVar27;
  char *pcVar28;
  undefined4 uVar29;
  double dVar30;
  double dVar31;
  double local_70;
  char *local_68;
  uint uStack_64;
  char *local_58;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_40;
  char *local_38;
  int local_30;
  uint local_2c [2];
  
  iVar14 = *(int *)(param_1 + 0x40);
  uVar23 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar16 = SUB84(in_d0,0);
  if (iVar14 != 0) {
    uVar17 = *(uint *)(param_1 + 0x44);
    *(uint *)(iVar14 + 4) = uVar17;
    *(int *)(iVar14 + 8) = 1 << (uVar17 & 0xff);
    FUN_810077b0();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *param_5 = (uint)((longlong)in_d0 < 0);
  local_70 = in_d0;
  if ((longlong)in_d0 < 0) {
    uVar23 = uVar23 & 0x7fffffff;
    local_70 = ABS(in_d0);
  }
  if ((~uVar23 & 0x7ff00000) == 0) {
    *param_4 = 9999;
    if ((uVar23 & 0xfffff) == 0 && uVar16 == 0) {
      pcVar28 = "Infinity";
      if (param_6 == (undefined4 *)0x0) {
        return pcVar28;
      }
      pcVar22 = "";
    }
    else {
      pcVar28 = "NaN";
      if (param_6 == (undefined4 *)0x0) {
        return pcVar28;
      }
      pcVar22 = "";
    }
    *param_6 = pcVar22;
    return pcVar28;
  }
  uVar17 = in_fpscr & 0xfffffff;
  if (local_70 == 0.0) {
    *param_4 = 1;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = DAT_810066c0;
    }
    return "0";
  }
  iVar14 = SUB84(local_70,0);
  uVar6 = FUN_81007edc(iVar14,param_1,local_2c,&local_30);
  uStack_64 = (uint)((ulonglong)local_70 >> 0x20);
  if (uVar23 >> 0x14 == 0) {
    iVar21 = local_2c[0] + local_30;
    iVar15 = iVar21 + 0x432;
    if (iVar15 < 0x21) {
      uVar16 = uVar16 << (0x20U - iVar15 & 0xff);
    }
    else {
      uVar16 = uVar23 << (0x40U - iVar15 & 0xff) | uVar16 >> (iVar21 + 0x412U & 0xff);
    }
    iVar21 = iVar21 + -1;
    bVar2 = true;
    dVar27 = (double)VectorUnsignedToFloat(uVar16,(byte)(uVar17 >> 0x16) & 3);
    uVar23 = (int)((ulonglong)dVar27 >> 0x20) + 0xfe100000;
  }
  else {
    iVar21 = (uVar23 >> 0x14) - 0x3ff;
    uVar23 = uStack_64 & 0xfffff | 0x3ff00000;
    bVar2 = false;
    dVar27 = local_70;
  }
  dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
  dVar27 = DAT_810066b0 + ((double)CONCAT44(uVar23,SUB84(dVar27,0)) - 1.5) * DAT_810066a8 +
           dVar31 * DAT_810066b8;
  pcVar28 = (char *)VectorFloatToSigned(dVar27,3);
  uVar17 = uVar17 & 0xfffffff;
  if ((dVar27 < 0.0) &&
     (dVar31 = (double)VectorSignedToFloat(pcVar28,(byte)(uVar17 >> 0x16) & 3), dVar31 != dVar27)) {
    pcVar28 = pcVar28 + -1;
  }
  iVar21 = local_30 - iVar21;
  pcVar22 = (char *)(iVar21 + -1);
  if (pcVar28 < (char *)0x17) {
    if (local_70 < (double)(&DAT_8100b668)[(int)pcVar28]) {
      pcVar28 = pcVar28 + -1;
      bVar4 = false;
      goto LAB_8100683c;
    }
    local_48 = pcVar28;
    if (iVar21 < 1) {
      local_50 = (char *)(1 - iVar21);
      bVar4 = false;
      pcVar22 = pcVar28;
    }
    else {
      bVar4 = false;
      local_50 = (char *)0x0;
      pcVar22 = pcVar22 + (int)pcVar28;
    }
LAB_81006616:
    local_4c = (char *)0x0;
    pcVar28 = local_48;
  }
  else {
    bVar4 = true;
LAB_8100683c:
    if ((int)pcVar22 < 0) {
      local_50 = (char *)(1 - iVar21);
      pcVar22 = (char *)0x0;
    }
    else {
      local_50 = (char *)0x0;
    }
    if (-1 < (int)pcVar28) {
      pcVar22 = pcVar22 + (int)pcVar28;
      local_48 = pcVar28;
      goto LAB_81006616;
    }
    local_50 = local_50 + -(int)pcVar28;
    local_4c = (char *)-(int)pcVar28;
    local_48 = (char *)0x0;
  }
  if (9 < param_2) {
    param_2 = 0;
switchD_81006638_default:
    *(undefined4 *)(param_1 + 0x44) = 0;
    pcVar7 = (char *)FUN_8100775c(param_1);
    if (pcVar7 == (char *)0x0) goto LAB_81007206;
    *(char **)(param_1 + 0x40) = pcVar7;
    if (!(-1 < (int)local_2c[0] && (int)pcVar28 < 0xf)) {
      pcVar24 = (char *)0xffffffff;
      param_3 = (char *)0x0;
      local_38 = (char *)0xffffffff;
      goto LAB_81006706;
    }
    pcVar24 = (char *)0xffffffff;
    dVar27 = (double)(&DAT_8100b668)[(int)pcVar28];
    goto LAB_810070c6;
  }
  bVar1 = 5 < (int)param_2;
  if (bVar1) {
    param_2 = param_2 - 4;
  }
  switch(param_2) {
  case 2:
    bVar5 = false;
    break;
  case 3:
    bVar5 = false;
    goto LAB_8100687e;
  case 4:
    bVar5 = true;
    break;
  case 5:
    bVar5 = true;
LAB_8100687e:
    local_38 = param_3 + (int)pcVar28;
    pcVar24 = local_38 + 1;
    pcVar7 = pcVar24;
    if ((int)pcVar24 < 1) {
      pcVar7 = (char *)0x1;
    }
    goto LAB_81006890;
  default:
    goto switchD_81006638_default;
  }
  if ((int)param_3 < 1) {
    pcVar24 = (char *)0x1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    local_38 = (char *)0x1;
    param_3 = (char *)0x1;
  }
  else {
    pcVar7 = param_3;
    pcVar24 = param_3;
    local_38 = param_3;
LAB_81006890:
    if ((int)pcVar7 < 0x18) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      iVar15 = 4;
      iVar21 = 1;
      do {
        iVar11 = iVar21;
        iVar15 = iVar15 * 2;
        iVar21 = iVar11 + 1;
      } while ((char *)(iVar15 + 0x14) <= pcVar7);
      *(int *)(param_1 + 0x44) = iVar11;
    }
  }
  pcVar7 = (char *)FUN_8100775c(param_1);
  if (pcVar7 == (char *)0x0) {
LAB_81007206:
                    /* WARNING: Subroutine does not return */
    FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/dtoa.c"
                 ,0x1aa,0,"Balloc succeeded");
  }
  *(char **)(param_1 + 0x40) = pcVar7;
  if ((char *)0xe < pcVar24 || bVar1) {
LAB_81006aaa:
    uVar23 = ~local_2c[0] >> 0x1f;
    if (0xe < (int)pcVar28) {
      uVar23 = 0;
    }
    if (uVar23 == 0) {
      if (bVar5) {
LAB_81006cc2:
        if ((int)param_2 < 2) {
LAB_81006706:
          iVar21 = local_2c[0] + 0x433;
          if (!bVar2) {
            iVar21 = 0x36 - local_30;
          }
          pcVar22 = pcVar22 + iVar21;
          local_40 = local_50;
          local_68 = local_4c;
          local_50 = local_50 + iVar21;
LAB_81006720:
          pcVar8 = (char *)FUN_81007950(param_1,1);
          pcVar25 = (char *)0x0;
          if (local_40 != (char *)0x0) {
            pcVar25 = pcVar22;
          }
          if ((local_40 != (char *)0x0 && pcVar22 != (char *)0x0) && -1 < (int)pcVar25) {
            pcVar25 = local_40;
            if ((int)pcVar22 <= (int)local_40) {
              pcVar25 = pcVar22;
            }
            local_50 = local_50 + -(int)pcVar25;
            local_40 = local_40 + -(int)pcVar25;
            pcVar22 = pcVar22 + -(int)pcVar25;
          }
          if (local_4c == (char *)0x0) {
LAB_8100673e:
            local_4c = (char *)0x1;
            goto LAB_81006742;
          }
          if (local_68 == (char *)0x0) {
            pcVar25 = local_4c;
          }
          else {
            pcVar8 = (char *)FUN_81007b68(param_1,pcVar8,local_68);
            uVar13 = FUN_810079c8(param_1,pcVar8,uVar6);
            FUN_810077b0(param_1,uVar6);
            pcVar25 = local_4c + -(int)local_68;
            uVar6 = uVar13;
            if (local_4c + -(int)local_68 == (char *)0x0) goto LAB_8100673e;
          }
        }
        else {
          pcVar25 = pcVar24 + -1;
          if ((int)pcVar25 <= (int)local_4c) {
            local_68 = local_4c + -(int)pcVar25;
            if ((int)pcVar24 < 0) {
              local_40 = local_50 + -(int)pcVar24;
            }
            else {
              pcVar22 = pcVar22 + (int)pcVar24;
              local_40 = local_50;
              local_50 = local_50 + (int)pcVar24;
            }
            goto LAB_81006720;
          }
          pcVar22 = pcVar22 + (int)pcVar24;
          local_48 = pcVar25 + ((int)local_48 - (int)local_4c);
          pcVar8 = (char *)FUN_81007950(param_1,1);
          if (local_50 == (char *)0x0) {
            local_40 = local_50;
            local_50 = local_50 + (int)pcVar24;
          }
          else {
            pcVar9 = local_50;
            if ((int)pcVar22 <= (int)local_50) {
              pcVar9 = pcVar22;
            }
            local_40 = local_50 + -(int)pcVar9;
            pcVar22 = pcVar22 + -(int)pcVar9;
            local_50 = local_50 + (int)pcVar24 + -(int)pcVar9;
          }
        }
        uVar6 = FUN_81007b68(param_1,uVar6,pcVar25);
        local_4c = (char *)0x1;
      }
      else {
LAB_81006aca:
        if (local_50 == (char *)0x0 || pcVar22 == (char *)0x0) {
          if (local_4c != (char *)0x0) goto LAB_81006ada;
        }
        else {
          pcVar25 = local_50;
          if ((int)pcVar22 <= (int)local_50) {
            pcVar25 = pcVar22;
          }
          local_50 = local_50 + -(int)pcVar25;
          pcVar22 = pcVar22 + -(int)pcVar25;
          if (local_4c == (char *)0x0) {
            pcVar8 = local_4c;
            local_40 = local_50;
            goto LAB_81006742;
          }
LAB_81006ada:
          uVar6 = FUN_81007b68(param_1,uVar6,local_4c);
          local_4c = (char *)0x0;
        }
        pcVar8 = local_4c;
        local_40 = local_50;
      }
LAB_81006742:
      local_68 = (char *)FUN_81007950(param_1,1);
      if (local_48 == (char *)0x0) {
        if (((((int)param_2 < 2) && (iVar14 == 0)) && (((ulonglong)local_70 & 0xfffff00000000) == 0)
            ) && (((ulonglong)local_70 & 0x7ff0000000000000) != 0)) {
          pcVar22 = pcVar22 + 1;
          local_50 = local_50 + 1;
          iVar14 = 1;
          local_48 = (char *)0x1;
        }
        else {
          iVar14 = 1;
        }
      }
      else {
        local_68 = (char *)FUN_81007b68(param_1,local_68,local_48);
        if (((int)param_2 < 2) && (iVar14 == 0)) {
          if (((ulonglong)local_70 & 0xfffff00000000) == 0) {
            local_48 = (char *)(uStack_64 & 0x7ff00000);
            if (((ulonglong)local_70 & 0x7ff0000000000000) != 0) {
              pcVar22 = pcVar22 + 1;
              local_50 = local_50 + 1;
              local_48 = (char *)0x1;
            }
          }
          else {
            local_48 = (char *)0x0;
          }
        }
        else {
          local_48 = (char *)0x0;
        }
        iVar14 = FUN_81007870(*(undefined4 *)
                               ((int)local_68 + *(int *)((int)local_68 + 0x10) * 4 + 0x10));
        iVar14 = 0x20 - iVar14;
      }
      uVar23 = (uint)(pcVar22 + iVar14) & 0x1f;
      if (uVar23 == 0) {
        iVar14 = 0x1c;
LAB_81006a36:
        pcVar22 = pcVar22 + iVar14;
        local_50 = local_50 + iVar14;
        local_40 = local_40 + iVar14;
      }
      else {
        if (uVar23 < 0x1c) {
          iVar14 = 0x1c - uVar23;
          goto LAB_81006a36;
        }
        if (uVar23 != 0x1c) {
          iVar14 = 0x3c - uVar23;
          goto LAB_81006a36;
        }
      }
      if (0 < (int)local_50) {
        uVar6 = FUN_81007c28(param_1,uVar6,local_50);
      }
      if (0 < (int)pcVar22) {
        local_68 = (char *)FUN_81007c28(param_1,local_68,pcVar22);
      }
      bVar2 = 2 < (int)param_2;
      if ((!bVar4) || (iVar14 = FUN_81007d14(uVar6,local_68), -1 < iVar14)) {
        pcVar22 = pcVar28;
        local_38 = pcVar24;
        if ((int)pcVar24 < 1 && bVar2) goto LAB_810067ca;
        if (local_4c == (char *)0x0) {
          pcVar28 = pcVar28 + 1;
LAB_8100697e:
          iVar21 = 1;
          pcVar24 = pcVar7;
          while( true ) {
            iVar14 = FUN_81006368(uVar6,local_68);
            iVar14 = iVar14 + 0x30;
            *pcVar24 = (char)iVar14;
            if ((int)local_38 <= iVar21) break;
            uVar6 = FUN_810077c4(param_1,uVar6,10,0);
            iVar21 = iVar21 + 1;
            pcVar24 = pcVar24 + 1;
          }
          pcVar25 = local_38 + -1;
          if ((int)local_38 < 1) {
            pcVar25 = (char *)0x0;
          }
          pcVar25 = pcVar25 + (int)(pcVar7 + 1);
          local_58 = (char *)0x0;
          local_50 = pcVar8;
LAB_810069d6:
          uVar6 = FUN_81007c28(param_1,uVar6,1);
          iVar21 = FUN_81007d14(uVar6,local_68);
          if (iVar21 < 1) {
            if (iVar21 == 0) {
              if (iVar14 << 0x1f < 0) goto LAB_810069f6;
            }
            do {
              pcVar26 = pcVar25;
              pcVar25 = pcVar26 + -1;
              local_70._0_4_ = pcVar28;
            } while (pcVar26[-1] == '0');
          }
          else {
LAB_810069f6:
            do {
              pcVar26 = pcVar25;
              pcVar25 = pcVar26 + -1;
              if (pcVar26[-1] != '9') {
                *pcVar25 = pcVar26[-1] + '\x01';
                local_70._0_4_ = pcVar28;
                goto LAB_81006a0a;
              }
            } while (pcVar25 != pcVar7);
            *pcVar7 = '1';
            local_70._0_4_ = pcVar22 + 2;
          }
        }
        else {
LAB_81006e54:
          if (0 < (int)local_40) {
            pcVar8 = (char *)FUN_81007c28(param_1,pcVar8,local_40);
          }
          if (local_48 == (char *)0x0) {
            local_50 = pcVar8;
          }
          else {
            iVar14 = FUN_8100775c(param_1,*(undefined4 *)(pcVar8 + 4));
            if (iVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/dtoa.c"
                           ,0x2ea,0,"Balloc succeeded");
            }
            thunk_FUN_8100abf0(iVar14 + 0xc,pcVar8 + 0xc,(*(int *)(pcVar8 + 0x10) + 2) * 4);
            local_50 = (char *)FUN_81007c28(param_1,iVar14,1);
          }
          local_58 = pcVar8;
          pcVar24 = pcVar7;
          while( true ) {
            iVar21 = FUN_81006368(uVar6,local_68);
            iVar14 = iVar21 + 0x30;
            iVar15 = FUN_81007d14(uVar6,local_58);
            iVar11 = FUN_81007d50(param_1,local_68,local_50);
            if (*(int *)(iVar11 + 0xc) != 0) break;
            iVar12 = FUN_81007d14(uVar6);
            FUN_810077b0(param_1,iVar11);
            if (param_2 == 0 && iVar12 == 0) {
              if (((ulonglong)local_70 & 1) == 0) {
                if (iVar14 == 0x39) goto LAB_81006fb8;
                if (0 < iVar15) {
                  iVar14 = iVar21 + 0x31;
                }
                goto LAB_81006f70;
              }
              if (iVar15 < 0) goto LAB_81006f70;
            }
            else {
              if ((iVar15 < 0) || ((iVar15 == 0 && param_2 == 0) && ((ulonglong)local_70 & 1) == 0))
              {
                if (0 < iVar12) goto LAB_81006f4c;
                goto LAB_81006f70;
              }
              if (0 < iVar12) goto LAB_81006fae;
            }
            pcVar25 = pcVar24 + 1;
            *pcVar24 = (char)iVar14;
            if (pcVar7 + -1 + (int)local_38 == pcVar24) {
              pcVar28 = pcVar22 + 1;
              goto LAB_810069d6;
            }
            uVar6 = FUN_810077c4(param_1,uVar6,10,0);
            pcVar24 = pcVar25;
            if (local_58 == local_50) {
              local_50 = (char *)FUN_810077c4(param_1,local_58,10,0);
              local_58 = local_50;
            }
            else {
              local_58 = (char *)FUN_810077c4(param_1,local_58,10,0);
              local_50 = (char *)FUN_810077c4(param_1,local_50,10,0);
            }
          }
          FUN_810077b0(param_1,iVar11);
          if ((iVar15 < 0) || (((ulonglong)local_70 & 1) == 0 && (iVar15 == 0 && param_2 == 0))) {
LAB_81006f4c:
            uVar6 = FUN_81007c28(param_1,uVar6,1);
            iVar15 = FUN_81007d14(uVar6,local_68);
            if ((0 < iVar15) || ((iVar15 == 0 && (iVar21 << 0x1f < 0)))) {
              if (iVar14 == 0x39) goto LAB_81006fb8;
              iVar14 = iVar21 + 0x31;
            }
LAB_81006f70:
            cVar20 = (char)iVar14;
          }
          else {
LAB_81006fae:
            if (iVar14 == 0x39) {
LAB_81006fb8:
              *pcVar24 = '9';
              pcVar28 = pcVar22 + 1;
              pcVar25 = pcVar24 + 1;
              goto LAB_810069f6;
            }
            cVar20 = (char)iVar21 + '1';
          }
          pcVar26 = pcVar24 + 1;
          *pcVar24 = cVar20;
          local_70._0_4_ = pcVar22 + 1;
        }
LAB_81006a0a:
        FUN_810077b0(param_1,local_68);
        if (local_50 == (char *)0x0) goto LAB_81006810;
        if (local_58 != (char *)0x0 && local_58 != local_50) {
          FUN_810077b0(param_1);
        }
      }
      else {
        pcVar22 = pcVar28 + -1;
        uVar6 = FUN_810077c4(param_1,uVar6,10,0);
        if (local_4c == (char *)0x0) {
          if (0 < (int)local_38 || !bVar2) goto LAB_8100697e;
        }
        else {
          pcVar8 = (char *)FUN_810077c4(param_1,pcVar8,10,0);
          if (0 < (int)local_38 || !bVar2) goto LAB_81006e54;
        }
LAB_810067ca:
        if (local_38 == (char *)0x0) {
          local_68 = (char *)FUN_810077c4(param_1,local_68,5,0);
          iVar14 = FUN_81007d14(uVar6,local_68);
          if (iVar14 < 1) goto LAB_81006c34;
          pcVar22 = pcVar22 + 1;
          *pcVar7 = '1';
          pcVar26 = pcVar7 + 1;
        }
        else {
LAB_81006c34:
          pcVar22 = (char *)~(uint)param_3;
          pcVar26 = pcVar7;
        }
        FUN_810077b0(param_1,local_68);
        local_70._0_4_ = pcVar22 + 1;
        local_50 = pcVar8;
        if (pcVar8 == (char *)0x0) goto LAB_81006810;
      }
      FUN_810077b0(param_1,local_50);
      goto LAB_81006810;
    }
LAB_8100716c:
    if (0 < (int)pcVar24) {
      local_2c[0] = 0;
    }
    dVar27 = (double)(&DAT_8100b668)[(int)pcVar28];
    if ((int)pcVar24 < 1) {
      local_2c[0] = 1;
    }
    if ((local_2c[0] & (uint)param_3 >> 0x1f) == 0) {
LAB_810070c6:
      pcVar26 = pcVar7 + 1;
LAB_81006daa:
      iVar14 = 1 - (int)pcVar26;
      iVar21 = VectorFloatToSigned(local_70 / dVar27,3);
      dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
      *pcVar7 = (char)iVar21 + '0';
      dVar31 = local_70 - dVar31 * dVar27;
      pcVar22 = pcVar26;
      if (pcVar24 != (char *)0x1) {
        do {
          dVar31 = dVar31 * 10.0;
          uVar17 = uVar17 & 0xfffffff;
          if (dVar31 == 0.0) {
            local_70._0_4_ = pcVar28 + 1;
            pcVar26 = pcVar22;
            goto LAB_81006810;
          }
          iVar21 = VectorFloatToSigned(dVar31 / dVar27,3);
          dVar30 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
          pcVar26 = pcVar22 + 1;
          *pcVar22 = (char)iVar21 + '0';
          dVar31 = dVar31 - dVar30 * dVar27;
          pcVar22 = pcVar26;
        } while (pcVar26 + iVar14 != pcVar24);
      }
      local_70._0_4_ = pcVar28 + 1;
      if ((dVar31 + dVar31 <= dVar27) && ((dVar31 + dVar31 != dVar27 || (-1 < iVar21 << 0x1f)))) {
        goto LAB_81006810;
      }
      pcVar9 = pcVar26;
      pcVar8 = pcVar28;
LAB_81006bc6:
      do {
        pcVar26 = pcVar9;
        pcVar9 = pcVar26 + -1;
        if (*pcVar9 != '9') {
          cVar20 = *pcVar9 + '\x01';
          goto LAB_81006bd2;
        }
      } while (pcVar9 != pcVar7);
      pcVar8 = pcVar8 + 1;
      cVar20 = '1';
LAB_81006bd2:
      *pcVar9 = cVar20;
LAB_81006bd4:
      local_70._0_4_ = pcVar8 + 1;
      goto LAB_81006810;
    }
    if ((pcVar24 == (char *)0x0) && (dVar27 * 5.0 < local_70)) {
      *pcVar7 = '1';
      FUN_810077b0(param_1,0);
      local_70._0_4_ = pcVar28 + 2;
      pcVar26 = pcVar7 + 1;
      goto LAB_81006810;
    }
  }
  else {
    if ((int)pcVar28 < 1) {
      if (pcVar28 == (char *)0x0) {
        iVar21 = 2;
        dVar27 = local_70;
      }
      else {
        iVar15 = -(int)pcVar28 >> 4;
        dVar27 = local_70 * (double)(&DAT_8100b668)[-(int)pcVar28 & 0xf];
        if (iVar15 != 0) {
          iVar21 = 2;
          pdVar18 = (double *)&UNK_8100b640;
          do {
            if (iVar15 << 0x1f < 0) goto LAB_81006c1e;
            iVar15 = iVar15 >> 1;
            pdVar19 = pdVar18;
            while (pdVar18 = pdVar19 + 1, iVar15 << 0x1f < 0) {
LAB_81006c1e:
              iVar15 = iVar15 >> 1;
              iVar21 = iVar21 + 1;
              dVar27 = dVar27 * *pdVar18;
              pdVar19 = pdVar18;
              if (iVar15 == 0) goto LAB_81006a4a;
            }
            iVar15 = iVar15 >> 1;
            pdVar18 = pdVar19 + 2;
          } while( true );
        }
        iVar21 = 2;
      }
    }
    else {
      iVar21 = 2;
      dVar31 = (double)(&DAT_8100b668)[(uint)pcVar28 & 0xf];
      uVar23 = (int)pcVar28 >> 4;
      dVar27 = local_70;
      if (((uint)pcVar28 & 0x100) != 0) {
        uVar23 = uVar23 & 0xf;
        iVar21 = 3;
        dVar27 = local_70 / DAT_8100b660;
      }
      if (uVar23 != 0) {
        pdVar18 = (double *)&UNK_8100b640;
        do {
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_8100693c;
          uVar23 = (int)uVar23 >> 1;
          pdVar19 = pdVar18;
          while (pdVar18 = pdVar19 + 1, (int)(uVar23 << 0x1f) < 0) {
LAB_8100693c:
            uVar23 = (int)uVar23 >> 1;
            iVar21 = iVar21 + 1;
            dVar31 = dVar31 * *pdVar18;
            pdVar19 = pdVar18;
            if (uVar23 == 0) goto LAB_81006a46;
          }
          uVar23 = (int)uVar23 >> 1;
          pdVar18 = pdVar19 + 2;
        } while( true );
      }
LAB_81006a46:
      dVar27 = dVar27 / dVar31;
    }
LAB_81006a4a:
    if ((bVar4) && (uVar17 = uVar17 & 0xfffffff, dVar27 < 1.0)) {
      if (pcVar24 == (char *)0x0) {
        dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
        dVar31 = dVar31 * dVar27 + 7.0;
        uVar13 = SUB84(dVar31,0);
        iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
        goto LAB_81006a82;
      }
      if (0 < (int)local_38) {
        pcVar8 = pcVar28 + -1;
        dVar27 = dVar27 * 10.0;
        dVar31 = (double)VectorSignedToFloat(iVar21 + 1,(byte)(uVar17 >> 0x16) & 3);
        dVar31 = dVar31 * dVar27 + 7.0;
        uVar13 = SUB84(dVar31,0);
        iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
        pcVar25 = local_38;
        goto LAB_81006b28;
      }
      goto LAB_81006aaa;
    }
    dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
    dVar31 = dVar31 * dVar27 + 7.0;
    uVar13 = SUB84(dVar31,0);
    iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
    pcVar25 = pcVar24;
    pcVar8 = pcVar28;
    if (pcVar24 != (char *)0x0) {
LAB_81006b28:
      uVar29 = VectorFloatToSigned(dVar27,3);
      pcVar26 = pcVar7 + 1;
      dVar31 = (double)VectorSignedToFloat(uVar29,(byte)(uVar17 >> 0x16) & 3);
      dVar30 = (&DAT_8100b660)[(int)pcVar25];
      dVar27 = dVar27 - dVar31;
      *pcVar7 = (char)uVar29 + '0';
      pcVar9 = pcVar26;
      if (bVar5) {
        dVar31 = 0.5 / dVar30 - (double)CONCAT44(iVar21,uVar13);
        uVar23 = uVar17 & 0xfffffff | (uint)(dVar31 < dVar27) << 0x1f |
                 (uint)(dVar31 == dVar27) << 0x1e;
        uVar17 = uVar23 | (uint)(NAN(dVar31) || NAN(dVar27)) << 0x1c;
        bVar3 = (byte)(uVar23 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
          iVar21 = 0;
          do {
            uVar17 = uVar17 & 0xfffffff;
            if (1.0 - dVar27 < dVar31) goto LAB_81006bc6;
            iVar21 = iVar21 + 1;
            if ((int)pcVar25 <= iVar21) {
              if (!((int)local_2c[0] < 0 || 0xe < (int)pcVar28)) goto LAB_8100716c;
              goto LAB_81006cc2;
            }
            dVar31 = dVar31 * 10.0;
            uVar13 = VectorFloatToSigned(dVar27 * 10.0,3);
            dVar30 = (double)VectorSignedToFloat(uVar13,(byte)(uVar17 >> 0x16) & 3);
            pcVar26 = pcVar9 + 1;
            *pcVar9 = (char)uVar13 + '0';
            dVar27 = dVar27 * 10.0 - dVar30;
            pcVar9 = pcVar26;
          } while (dVar31 <= dVar27);
        }
        local_70._0_4_ = pcVar8 + 1;
        goto LAB_81006810;
      }
      dVar30 = (double)CONCAT44(iVar21,uVar13) * dVar30;
      if (pcVar25 != (char *)0x1) {
        do {
          uVar13 = VectorFloatToSigned(dVar27 * 10.0,3);
          dVar31 = (double)VectorSignedToFloat(uVar13,(byte)(uVar17 >> 0x16) & 3);
          pcVar10 = pcVar9 + 1;
          *pcVar9 = (char)uVar13 + '0';
          dVar27 = dVar27 * 10.0 - dVar31;
          pcVar9 = pcVar10;
        } while (pcVar10 != pcVar7 + (int)pcVar25);
        pcVar9 = pcVar7 + (int)pcVar25;
      }
      if (dVar30 + 0.5 < dVar27) {
        goto LAB_81006bc6;
      }
      dVar30 = 0.5 - dVar30;
      uVar23 = uVar17 & 0xfffffff | (uint)(dVar30 < dVar27) << 0x1f |
               (uint)(dVar30 == dVar27) << 0x1e;
      uVar17 = uVar23 | (uint)(NAN(dVar30) || NAN(dVar27)) << 0x1c;
      bVar3 = (byte)(uVar23 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
        uVar23 = ~local_2c[0] >> 0x1f;
        if (0xe < (int)pcVar28) {
          uVar23 = 0;
        }
        if (uVar23 == 0) goto LAB_81006aca;
        dVar27 = (double)(&DAT_8100b668)[(int)pcVar28];
        goto LAB_81006daa;
      }
      do {
        pcVar26 = pcVar9;
        pcVar9 = pcVar26 + -1;
      } while (pcVar26[-1] == '0');
      goto LAB_81006bd4;
    }
LAB_81006a82:
    uVar17 = uVar17 & 0xfffffff;
    if ((double)CONCAT44(iVar21,uVar13) < dVar27 - 5.0) {
      pcVar26 = pcVar7 + 1;
      *pcVar7 = '1';
      FUN_810077b0(param_1,0);
      local_70._0_4_ = pcVar28 + 2;
      goto LAB_81006810;
    }
    if (-(double)CONCAT44(iVar21,uVar13) <= dVar27 - 5.0) goto LAB_81006aaa;
  }
  FUN_810077b0(param_1,0);
  local_70._0_4_ = (char *)-(int)param_3;
  pcVar26 = pcVar7;
LAB_81006810:
  FUN_810077b0(param_1,uVar6);
  *pcVar26 = '\0';
  *param_4 = local_70._0_4_;
  if (param_6 == (undefined4 *)0x0) {
    return pcVar7;
  }
  *param_6 = pcVar26;
  return pcVar7;
}



// ---- FUN_810072ec @ 810072ec ----

void FUN_810072ec(void)

{
  FUN_81006144();
  return;
}



// ---- FUN_810072f4 @ 810072f4 ----

uint FUN_810072f4(uint param_1)

{
  return param_1 | 0x80010000;
}



// ---- FUN_81007300 @ 81007300 ----

uint FUN_81007300(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xff;
  switch(param_1 & 0xff) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    break;
  case 0xb:
    uVar1 = 0x2d;
    break;
  case 0x23:
    uVar1 = 0xb;
    break;
  case 0x24:
    uVar1 = 0x77;
    break;
  case 0x25:
    uVar1 = 0x78;
    break;
  case 0x26:
    uVar1 = 0x6c;
    break;
  case 0x27:
    uVar1 = 0x79;
    break;
  case 0x28:
    uVar1 = 0x7a;
    break;
  case 0x29:
    uVar1 = 0x6b;
    break;
  case 0x2a:
    uVar1 = 0x6d;
    break;
  case 0x2b:
    uVar1 = 0x7b;
    break;
  case 0x2c:
    uVar1 = 0x7c;
    break;
  case 0x2d:
    uVar1 = 0x5f;
    break;
  case 0x2e:
    uVar1 = 0x60;
    break;
  case 0x2f:
    uVar1 = 0x6a;
    break;
  case 0x30:
    uVar1 = 0x70;
    break;
  case 0x31:
    uVar1 = 0x7d;
    break;
  case 0x32:
    uVar1 = 0x73;
    break;
  case 0x33:
    uVar1 = 0x72;
    break;
  case 0x34:
    uVar1 = 0x7e;
    break;
  case 0x35:
    uVar1 = 0x71;
    break;
  case 0x36:
    uVar1 = 0x68;
    break;
  case 0x37:
    uVar1 = 0x69;
    break;
  case 0x38:
    uVar1 = 0x7f;
    break;
  case 0x39:
    uVar1 = 0x80;
    break;
  case 0x3a:
    uVar1 = 0x6e;
    break;
  case 0x3b:
    uVar1 = 0x81;
    break;
  case 0x3c:
    uVar1 = 0x74;
    break;
  case 0x3d:
    uVar1 = 0x6f;
    break;
  case 0x3e:
    uVar1 = 0x5c;
    break;
  case 0x3f:
    uVar1 = 0x5b;
    break;
  case 0x40:
    uVar1 = 0x75;
    break;
  case 0x41:
    uVar1 = 0x76;
    break;
  case 0x42:
    uVar1 = 0x5a;
    break;
  default:
    uVar1 = param_1;
    break;
  case 0x44:
    uVar1 = 0x83;
    break;
  case 0x45:
    uVar1 = 0x84;
    break;
  case 0x46:
    uVar1 = 0x85;
    break;
  case 0x47:
    uVar1 = 0x42;
    break;
  case 0x4d:
    uVar1 = 0x2e;
    break;
  case 0x4e:
    uVar1 = 0x58;
    break;
  case 0x52:
    uVar1 = 0x24;
    break;
  case 0x54:
    uVar1 = 0x8b;
    break;
  case 0x55:
    uVar1 = 0x8a;
    break;
  case 0x56:
    uVar1 = 0x86;
    break;
  case 0x57:
    uVar1 = 0x8c;
    break;
  case 0x58:
    uVar1 = 0x4d;
    break;
  case 0x59:
    uVar1 = 0x3d;
    break;
  case 0x5a:
    uVar1 = 0x3f;
    break;
  case 0x5b:
    uVar1 = 0x3c;
    break;
  case 0x5c:
    uVar1 = 0x3e;
  }
  return uVar1;
}



// ---- FUN_81007434 @ 81007434 ----

uint FUN_81007434(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 1) {
    uVar1 = FUN_81007300();
    return uVar1;
  }
  return param_1 & 0xff;
}



// ---- FUN_81007440 @ 81007440 ----

undefined4 FUN_81007440(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_81003a00();
  uVar3 = *(uint *)(DAT_81010460 + 4) & 0xfffffffc;
  iVar2 = ((uVar3 + 0xfef) - param_2 & 0xfffff000) - 0x1000;
  if (0xfff < iVar2) {
    iVar1 = FUN_81003a50(param_1,0);
    if (iVar1 == DAT_81010460 + uVar3) {
      iVar1 = FUN_81003a50(param_1,-iVar2);
      if (iVar1 != -1) {
        *(uint *)(DAT_81010460 + 4) = uVar3 - iVar2 | 1;
        DAT_8101eb58 = DAT_8101eb58 - iVar2;
        FUN_81003a10(param_1);
        return 1;
      }
      iVar2 = FUN_81003a50(param_1,0);
      if (0xf < iVar2 - DAT_81010460) {
        *(uint *)(DAT_81010460 + 4) = iVar2 - DAT_81010460 | 1;
        DAT_8101eb58 = iVar2 - DAT_81010450;
      }
    }
  }
  FUN_81003a10(param_1);
  return 0;
}



// ---- FUN_810074ec @ 810074ec ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_810074ec(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == 0) {
    return;
  }
  FUN_81003a00();
  uVar1 = *(uint *)(param_2 + -4);
  puVar4 = (uint *)(param_2 + -8);
  uVar5 = uVar1 & 0xfffffffe;
  puVar7 = (uint *)((int)puVar4 + uVar5);
  uVar2 = puVar7[1] & 0xfffffffc;
  if (DAT_81010460 == puVar7) {
    uVar2 = uVar2 + uVar5;
    if ((uVar1 & 1) == 0) {
      puVar4 = (uint *)((int)puVar4 - *(int *)(param_2 + -8));
      uVar2 = uVar2 + *(int *)(param_2 + -8);
      uVar5 = puVar4[2];
      uVar1 = puVar4[3];
      *(uint *)(uVar5 + 0xc) = uVar1;
      *(uint *)(uVar1 + 8) = uVar5;
    }
    puVar4[1] = uVar2 | 1;
    DAT_81010460 = puVar4;
    if (DAT_81010454 <= uVar2) {
      FUN_81007440(param_1,DAT_8101eb88);
    }
    goto LAB_8100758e;
  }
  puVar7[1] = uVar2;
  uVar8 = *(uint *)((int)puVar7 + uVar2 + 4) & 1;
  if ((uVar1 & 1) == 0) {
    puVar4 = (uint *)((int)puVar4 - *(int *)(param_2 + -8));
    uVar5 = uVar5 + *(int *)(param_2 + -8);
    puVar6 = (undefined4 *)puVar4[2];
    if ((uint **)puVar6 == &DAT_81010460) {
      if (uVar8 == 0) {
        uVar2 = uVar2 + uVar5;
        uVar5 = puVar7[2];
        uVar1 = puVar7[3];
        *(uint *)(uVar5 + 0xc) = uVar1;
        *(uint *)(uVar1 + 8) = uVar5;
        puVar4[1] = uVar2 | 1;
        *(uint *)((int)puVar4 + uVar2) = uVar2;
      }
      else {
        puVar4[1] = uVar5 | 1;
        *puVar7 = uVar5;
      }
      goto LAB_8100758e;
    }
    uVar1 = puVar4[3];
    puVar6[3] = uVar1;
    *(undefined4 **)(uVar1 + 8) = puVar6;
    if (uVar8 == 0) goto LAB_810075a4;
    puVar4[1] = uVar5 | 1;
    *puVar7 = uVar5;
  }
  else if (uVar8 == 0) {
LAB_810075a4:
    uVar5 = uVar5 + uVar2;
    puVar6 = (undefined4 *)puVar7[2];
    if ((uint **)puVar6 == &DAT_81010460) {
      _DAT_81010468 = CONCAT44(puVar4,puVar4);
      puVar4[2] = 0x81010460;
      puVar4[3] = 0x81010460;
      puVar4[1] = uVar5 | 1;
      *(uint *)((int)puVar4 + uVar5) = uVar5;
      goto LAB_8100758e;
    }
    uVar1 = puVar7[3];
    puVar6[3] = uVar1;
    *(undefined4 **)(uVar1 + 8) = puVar6;
    puVar4[1] = uVar5 | 1;
    *(uint *)((int)puVar4 + uVar5) = uVar5;
  }
  else {
    *(uint *)(param_2 + -4) = uVar1 | 1;
    *(uint *)((int)puVar4 + uVar5) = uVar5;
  }
  if (0x1ff < uVar5) {
    uVar1 = uVar5 >> 9;
    if (uVar5 < 0xa00) {
      iVar9 = (uVar5 >> 6) + 0x38;
      iVar3 = (int)(short)((short)(uVar5 >> 6) + 0x39) << 3;
    }
    else if (uVar1 < 0x15) {
      iVar9 = uVar1 + 0x5b;
      iVar3 = (int)(short)((short)uVar1 + 0x5c) << 3;
    }
    else if (uVar1 < 0x55) {
      iVar9 = (uVar5 >> 0xc) + 0x6e;
      iVar3 = (int)(short)((short)(uVar5 >> 0xc) + 0x6f) << 3;
    }
    else if (uVar1 < 0x155) {
      iVar9 = (uVar5 >> 0xf) + 0x77;
      iVar3 = (int)(short)((short)(uVar5 >> 0xf) + 0x78) << 3;
    }
    else if (uVar1 < 0x555) {
      iVar9 = (uVar5 >> 0x12) + 0x7c;
      iVar3 = ((uVar5 >> 0x12) + 0x7d) * 8;
    }
    else {
      iVar3 = 0x3f8;
      iVar9 = 0x7e;
    }
    uVar2 = *(uint *)(&DAT_81010458 + iVar3);
    uVar1 = (int)&DAT_81010450 + iVar3;
    if (uVar1 == uVar2) {
      DAT_8101045c = 1 << (iVar9 >> 2 & 0xffU) | DAT_8101045c;
    }
    else {
      do {
        if ((*(uint *)(uVar2 + 4) & 0xfffffffc) <= uVar5) break;
        uVar2 = *(uint *)(uVar2 + 8);
      } while (uVar1 != uVar2);
      uVar1 = *(uint *)(uVar2 + 0xc);
    }
    puVar4[2] = uVar2;
    puVar4[3] = uVar1;
    *(uint **)(uVar1 + 8) = puVar4;
    *(uint **)(uVar2 + 0xc) = puVar4;
    FUN_81003a10(param_1);
    return;
  }
  iVar3 = (int)(short)((short)(uVar5 >> 3) + 1);
  DAT_8101045c = 1 << (uVar5 >> 5 & 0xff) | DAT_8101045c;
  uVar5 = *(uint *)(&DAT_81010458 + iVar3 * 8);
  puVar4[2] = uVar5;
  puVar4[3] = (uint)(&DAT_81010450 + iVar3 * 2);
  *(uint **)(&DAT_81010458 + iVar3 * 8) = puVar4;
  *(uint **)(uVar5 + 0xc) = puVar4;
LAB_8100758e:
  FUN_81003a10(param_1);
  return;
}



// ---- FUN_8100771c @ 8100771c ----

int FUN_8100771c(void)

{
  return (int)DAT_81010988;
}



// ---- FUN_8100772c @ 8100772c ----

undefined4 FUN_8100772c(void)

{
  return DAT_81007730;
}



// ---- FUN_81007734 @ 81007734 ----

undefined4 FUN_81007734(undefined4 param_1,uint *param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  uint local_4;
  
  if (param_2 == (uint *)0x0) {
    param_2 = &local_4;
  }
  uVar1 = 0;
  if (param_3 != (byte *)0x0) {
    if (param_4 == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      *param_2 = (uint)*param_3;
      uVar1 = 0;
      if (*param_3 != 0) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



// ---- thunk_FUN_8100ac00 @ 81007758 ----

void thunk_FUN_8100ac00(void)

{
  thunk_FUN_8100ac00();
  return;
}



// ---- FUN_8100775c @ 8100775c ----

undefined4 * FUN_8100775c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == 0) {
    iVar2 = FUN_8100839c(param_1,4,0x21,0,param_4);
    *(int *)(param_1 + 0x4c) = iVar2;
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = *(undefined4 **)(iVar2 + param_2 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = 1 << (param_2 & 0xff);
    puVar1 = (undefined4 *)FUN_8100839c(param_1,1,(iVar3 + 5) * 4,iVar2,param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1[1] = param_2;
    puVar1[2] = iVar3;
  }
  else {
    *(undefined4 *)(iVar2 + param_2 * 4) = *puVar1;
  }
  *(undefined8 *)(puVar1 + 3) = 0;
  return puVar1;
}



// ---- FUN_810077b0 @ 810077b0 ----

void FUN_810077b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    *param_2 = *(undefined4 *)(iVar1 + param_2[1] * 4);
    *(undefined4 **)(iVar1 + param_2[1] * 4) = param_2;
  }
  return;
}



// ---- FUN_810077c4 @ 810077c4 ----

undefined4 * FUN_810077c4(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = param_2[4];
  iVar6 = 0;
  puVar2 = param_2 + 5;
  do {
    iVar6 = iVar6 + 1;
    uVar3 = param_3 * (*puVar2 & 0xffff) + param_4;
    uVar5 = param_3 * (*puVar2 >> 0x10) + (uVar3 >> 0x10);
    param_4 = uVar5 >> 0x10;
    *puVar2 = (uVar3 & 0xffff) + uVar5 * 0x10000;
    puVar2 = puVar2 + 1;
  } while (iVar6 < iVar4);
  puVar1 = param_2;
  if (param_4 != 0) {
    if (iVar4 < (int)param_2[2]) {
      param_2[iVar4 + 5] = param_4;
      param_2[4] = iVar4 + 1;
    }
    else {
      puVar1 = (undefined4 *)FUN_8100775c(param_1,param_2[1] + 1);
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                     ,0xb5,0,"Balloc succeeded");
      }
      thunk_FUN_8100abf0(puVar1 + 3,param_2 + 3,(param_2[4] + 2) * 4);
      iVar6 = *(int *)(param_1 + 0x4c);
      *param_2 = *(undefined4 *)(iVar6 + param_2[1] * 4);
      *(undefined4 **)(iVar6 + param_2[1] * 4) = param_2;
      puVar1[iVar4 + 5] = param_4;
      puVar1[4] = iVar4 + 1;
    }
  }
  return puVar1;
}



// ---- FUN_81007870 @ 81007870 ----

int FUN_81007870(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 0x10000) {
    param_1 = param_1 << 0x10;
    iVar1 = 0x10;
  }
  else {
    iVar1 = 0;
  }
  if (param_1 < 0x1000000) {
    iVar1 = iVar1 + 8;
    param_1 = param_1 << 8;
  }
  if (param_1 < 0x10000000) {
    uVar2 = param_1 << 4;
    iVar1 = iVar1 + 4;
    if (uVar2 < 0x40000000) {
      if (-1 < (int)(param_1 << 6)) {
        if (-1 < (int)(param_1 << 7)) {
          return 0x20;
        }
        goto LAB_8100789e;
      }
      goto LAB_810078c4;
    }
  }
  else {
    if (param_1 < 0x40000000) {
      if (-1 < (int)(param_1 << 2)) {
LAB_8100789e:
        return iVar1 + 3;
      }
LAB_810078c4:
      return iVar1 + 2;
    }
    uVar2 = param_1;
  }
  if ((int)uVar2 < 0) {
    return iVar1;
  }
  return iVar1 + 1;
}



// ---- FUN_810078c8 @ 810078c8 ----

int FUN_810078c8(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  if ((uVar2 & 7) != 0) {
    if ((int)(uVar2 << 0x1f) < 0) {
      return 0;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      uVar2 = uVar2 >> 1;
      iVar1 = 1;
    }
    else {
      uVar2 = uVar2 >> 2;
      iVar1 = 2;
    }
    *param_1 = uVar2;
    return iVar1;
  }
  if ((uVar2 & 0xffff) == 0) {
    uVar3 = uVar2 >> 0x10;
    if ((uVar2 >> 0x10 & 0xff) == 0) {
      iVar1 = 0x18;
      uVar2 = uVar3;
LAB_8100792a:
      uVar3 = uVar2 >> 8;
    }
    else {
      iVar1 = 0x10;
    }
    if ((uVar3 & 0xf) == 0) {
      iVar1 = iVar1 + 4;
      uVar2 = uVar3;
      goto LAB_810078fc;
    }
  }
  else {
    if ((uVar2 & 0xff) == 0) {
      iVar1 = 8;
      goto LAB_8100792a;
    }
    if ((uVar2 & 0xf) != 0) {
      uVar3 = uVar2 >> 3;
      iVar1 = 3;
      goto LAB_81007916;
    }
    iVar1 = 4;
LAB_810078fc:
    uVar3 = uVar2 >> 4;
  }
  if ((uVar3 & 3) == 0) {
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar3 = uVar3 >> 2;
      iVar1 = iVar1 + 2;
    }
    else {
      uVar3 = uVar3 >> 3;
      if (uVar3 == 0) {
        return 0x20;
      }
      iVar1 = iVar1 + 3;
    }
  }
  else if ((uVar3 & 1) == 0) {
    iVar1 = iVar1 + 1;
    uVar3 = uVar3 >> 1;
  }
LAB_81007916:
  *param_1 = uVar3;
  return iVar1;
}



// ---- FUN_81007950 @ 81007950 ----

void FUN_81007950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    iVar3 = FUN_8100839c(param_1,4,0x21,0,param_4);
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar3 == 0) goto LAB_81007982;
  }
  puVar2 = *(undefined4 **)(iVar3 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_8100839c(param_1,1,0x1c,iVar3,param_4);
    if (puVar2 == (undefined4 *)0x0) {
LAB_81007982:
                    /* WARNING: Subroutine does not return */
      FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                   ,0x140,0,"Balloc succeeded");
    }
    *(undefined8 *)(puVar2 + 1) = DAT_810079c0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = *puVar2;
  }
  uVar1 = DAT_810079b8;
  puVar2[5] = param_2;
  *(undefined8 *)(puVar2 + 3) = uVar1;
  return;
}



// ---- FUN_810079c8 @ 810079c8 ----

int FUN_810079c8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar17;
  uint *puVar16;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  
  iVar14 = *(int *)(param_2 + 0x10);
  iVar7 = *(int *)(param_3 + 0x10);
  iVar9 = param_2;
  if (iVar7 <= iVar14) {
    iVar9 = param_3;
    param_3 = param_2;
  }
  if (iVar14 < iVar7) {
    iVar10 = iVar7;
  }
  else {
    iVar10 = iVar14;
  }
  iVar2 = *(int *)(param_3 + 4);
  if (iVar7 <= iVar14) {
    iVar14 = iVar7;
  }
  iVar7 = iVar10 + iVar14;
  if (*(int *)(param_3 + 8) < iVar7) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_8100775c(param_1,iVar2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x15d,0,"Balloc succeeded");
  }
  puVar3 = (uint *)(iVar2 + 0x14);
  puVar19 = puVar3 + iVar7;
  for (puVar12 = puVar3; puVar12 < puVar19; puVar12 = puVar12 + 1) {
    *puVar12 = 0;
  }
  puVar12 = (uint *)(iVar9 + 0x14);
  puVar5 = puVar12 + iVar14;
  if (puVar12 < puVar5) {
    puVar15 = (uint *)(param_3 + 0x14);
    puVar11 = puVar15 + iVar10;
    iVar9 = iVar7;
    if (puVar11 < (uint *)(param_3 + 0x15)) {
      iVar9 = 0;
    }
    uVar18 = (uint)((int)puVar11 + (-0x15 - param_3)) >> 2;
    if ((uint *)(param_3 + 0x15) <= puVar11) {
      iVar9 = 1;
    }
    do {
      while( true ) {
        puVar13 = puVar12 + 1;
        uVar6 = *puVar12 & 0xffff;
        if (uVar6 == 0) break;
        uVar8 = 0;
        puVar16 = puVar15;
        puVar20 = puVar3;
        do {
          puVar17 = puVar16 + 1;
          uVar4 = uVar6 * (*puVar16 & 0xffff) + (*puVar20 & 0xffff) + uVar8;
          uVar1 = uVar6 * (*puVar16 >> 0x10) + (*puVar20 >> 0x10) + (uVar4 >> 0x10);
          uVar8 = uVar1 >> 0x10;
          *puVar20 = uVar4 & 0xffff | uVar1 * 0x10000;
          puVar16 = puVar17;
          puVar20 = puVar20 + 1;
        } while (puVar17 < puVar11);
        iVar14 = uVar18 << 2;
        if (iVar9 == 0) {
          iVar14 = 0;
        }
        *(uint *)((int)puVar3 + iVar14 + 4) = uVar8;
        uVar6 = *puVar12 >> 0x10;
        if (uVar6 == 0) goto LAB_81007a60;
LAB_81007acc:
        uVar1 = *puVar3;
        uVar4 = 0;
        uVar8 = uVar1;
        puVar12 = puVar3;
        puVar16 = puVar15;
        do {
          uVar4 = uVar6 * (ushort)*puVar16 + uVar4 + (uVar1 >> 0x10);
          *puVar12 = uVar8 & 0xffff | uVar4 * 0x10000;
          puVar20 = puVar16 + 1;
          uVar1 = puVar12[1];
          uVar8 = uVar6 * (*puVar16 >> 0x10) + (uVar1 & 0xffff) + (uVar4 >> 0x10);
          uVar4 = uVar8 >> 0x10;
          puVar12 = puVar12 + 1;
          puVar16 = puVar20;
        } while (puVar20 < puVar11);
        iVar14 = uVar18 << 2;
        if (iVar9 == 0) {
          iVar14 = 0;
        }
        *(uint *)((int)puVar3 + iVar14 + 4) = uVar8;
        puVar3 = puVar3 + 1;
        puVar12 = puVar13;
        if (puVar5 <= puVar13) goto LAB_81007b30;
      }
      uVar6 = *puVar12 >> 0x10;
      if (uVar6 != 0) goto LAB_81007acc;
LAB_81007a60:
      puVar3 = puVar3 + 1;
      puVar12 = puVar13;
    } while (puVar13 < puVar5);
  }
LAB_81007b30:
  if (0 < iVar7) {
    do {
      puVar19 = puVar19 + -1;
      if (*puVar19 != 0) break;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(int *)(iVar2 + 0x10) = iVar7;
  return iVar2;
}



// ---- FUN_81007b68 @ 81007b68 ----

undefined4 * FUN_81007b68(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((param_3 & 3) != 0) {
    param_2 = (undefined4 *)
              FUN_810077c4(param_1,param_2,*(undefined4 *)(&DAT_8100b630 + ((param_3 & 3) - 1) * 4),
                           0,param_4);
  }
  if ((int)param_3 >> 2 == 0) {
    return param_2;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_8100775c(param_1,1);
    if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                   ,0x140,0,"Balloc succeeded");
    }
    puVar5[4] = 1;
    puVar5[5] = 0x271;
    *(undefined4 **)(param_1 + 0x48) = puVar5;
    *puVar5 = 0;
  }
  uVar4 = (int)param_3 >> 3;
  puVar1 = param_2;
  if (((int)param_3 >> 2 & 1U) != 0) goto LAB_81007b9a;
  do {
    puVar1 = (undefined4 *)*puVar5;
    if (puVar1 == (undefined4 *)0x0) goto LAB_81007bbe;
    while( true ) {
      uVar2 = uVar4 & 1;
      uVar4 = (int)uVar4 >> 1;
      puVar5 = puVar1;
      puVar1 = param_2;
      if (uVar2 == 0) break;
LAB_81007b9a:
      param_2 = (undefined4 *)FUN_810079c8(param_1,puVar1,puVar5);
      if (puVar1 != (undefined4 *)0x0) {
        iVar3 = *(int *)(param_1 + 0x4c);
        *puVar1 = *(undefined4 *)(iVar3 + puVar1[1] * 4);
        *(undefined4 **)(iVar3 + puVar1[1] * 4) = puVar1;
      }
      if (uVar4 == 0) {
        return param_2;
      }
      puVar1 = (undefined4 *)*puVar5;
      if (puVar1 == (undefined4 *)0x0) {
LAB_81007bbe:
        puVar1 = (undefined4 *)FUN_810079c8(param_1,puVar5,puVar5);
        *puVar5 = puVar1;
        *puVar1 = 0;
      }
    }
  } while( true );
}



// ---- FUN_81007c28 @ 81007c28 ----

int FUN_81007c28(int param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar11 = param_2[4];
  iVar4 = (int)param_3 >> 5;
  iVar2 = param_2[1];
  iVar10 = iVar11 + iVar4 + 1;
  for (iVar5 = param_2[2]; iVar5 < iVar10; iVar5 = iVar5 * 2) {
    iVar2 = iVar2 + 1;
  }
  iVar5 = FUN_8100775c(param_1,iVar2);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x1d9,0,"Balloc succeeded");
  }
  puVar1 = (uint *)(iVar5 + 0x14);
  if (0 < iVar4) {
    puVar9 = puVar1;
    do {
      puVar6 = puVar9 + 1;
      *puVar9 = 0;
      puVar9 = puVar6;
    } while (puVar6 != (uint *)(iVar5 + (iVar4 + 5) * 4));
    puVar1 = puVar1 + iVar4;
  }
  param_3 = param_3 & 0x1f;
  puVar9 = param_2 + 5;
  puVar6 = puVar9 + param_2[4];
  if (param_3 == 0) {
    puVar1 = puVar1 + -1;
    do {
      puVar3 = puVar9 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar9;
      puVar9 = puVar3;
    } while (puVar3 < puVar6);
  }
  else {
    uVar12 = 0;
    puVar3 = puVar1;
    do {
      *puVar3 = *puVar9 << param_3 | uVar12;
      puVar7 = puVar9 + 1;
      uVar12 = *puVar9 >> (0x20 - param_3 & 0xff);
      puVar3 = puVar3 + 1;
      puVar9 = puVar7;
    } while (puVar7 < puVar6);
    uVar8 = (int)puVar6 + (-0x15 - (int)param_2) & 0xfffffffc;
    if (puVar6 < (uint *)((int)param_2 + 0x15)) {
      uVar8 = 0;
    }
    *(uint *)((int)puVar1 + uVar8 + 4) = uVar12;
    if (uVar12 != 0) goto LAB_81007cd0;
  }
  iVar10 = iVar11 + iVar4;
LAB_81007cd0:
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar4 = param_2[1];
  *(int *)(iVar5 + 0x10) = iVar10;
  *param_2 = *(undefined4 *)(iVar2 + iVar4 * 4);
  *(undefined4 **)(iVar2 + iVar4 * 4) = param_2;
  return iVar5;
}



// ---- FUN_81007d14 @ 81007d14 ----

int FUN_81007d14(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar4 = *(int *)(param_1 + 0x10) - iVar2;
  if (iVar4 == 0) {
    puVar3 = (uint *)(param_1 + 0x14) + iVar2;
    puVar1 = (uint *)(param_2 + 0x14 + iVar2 * 4);
    do {
      puVar3 = puVar3 + -1;
      puVar1 = puVar1 + -1;
      if (*puVar3 != *puVar1) {
        if (*puVar3 < *puVar1) {
          return -1;
        }
        return 1;
      }
    } while ((uint *)(param_1 + 0x14) < puVar3);
  }
  return iVar4;
}



// ---- FUN_81007d50 @ 81007d50 ----

int FUN_81007d50(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  
  iVar7 = *(int *)(param_3 + 0x10);
  iVar5 = param_3;
  if (*(int *)(param_2 + 0x10) == iVar7) {
    puVar9 = (uint *)(param_3 + 0x14 + iVar7 * 4);
    puVar3 = (uint *)(param_2 + 0x14) + iVar7;
    while( true ) {
      puVar3 = puVar3 + -1;
      puVar9 = puVar9 + -1;
      if (*puVar3 != *puVar9) break;
      if (puVar3 <= (uint *)(param_2 + 0x14)) {
        iVar5 = FUN_8100775c(param_1,0);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                       ,0x232,0,"Balloc succeeded");
        }
        *(undefined4 *)(iVar5 + 0x10) = 1;
        *(undefined4 *)(iVar5 + 0x14) = 0;
        return iVar5;
      }
    }
    if (*puVar9 <= *puVar3) {
      uVar10 = 0;
      goto LAB_81007d96;
    }
  }
  else if (-1 < *(int *)(param_2 + 0x10) - iVar7) {
    uVar10 = 0;
    goto LAB_81007d96;
  }
  uVar10 = 1;
  iVar5 = param_2;
  param_2 = param_3;
LAB_81007d96:
  iVar7 = FUN_8100775c(param_1,*(undefined4 *)(param_2 + 4));
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x240,0,"Balloc succeeded");
  }
  iVar6 = *(int *)(param_2 + 0x10);
  iVar13 = param_2 + 0x14;
  *(undefined4 *)(iVar7 + 0xc) = uVar10;
  puVar3 = (uint *)(param_2 + 0x10);
  puVar12 = (uint *)(iVar7 + 0x14);
  puVar15 = (uint *)(iVar13 + iVar6 * 4);
  iVar8 = 0;
  puVar11 = (uint *)(iVar5 + 0x14U) + *(int *)(iVar5 + 0x10);
  puVar9 = (uint *)(iVar5 + 0x14U);
  puVar2 = puVar12;
  do {
    puVar1 = puVar9 + 1;
    puVar3 = puVar3 + 1;
    uVar14 = ((*puVar3 & 0xffff) - (*puVar9 & 0xffff)) + iVar8;
    iVar8 = ((*puVar3 >> 0x10) - (*puVar9 >> 0x10)) + ((int)uVar14 >> 0x10);
    uVar14 = uVar14 & 0xffff | iVar8 * 0x10000;
    iVar8 = iVar8 >> 0x10;
    *puVar2 = uVar14;
    puVar9 = puVar1;
    puVar2 = puVar2 + 1;
  } while (puVar1 < puVar11);
  uVar4 = (int)puVar11 + (-0x15 - iVar5) & 0xfffffffc;
  if (puVar11 < (uint *)(iVar5 + 0x15)) {
    uVar4 = 0;
  }
  puVar3 = (uint *)(uVar4 + (int)puVar12);
  puVar9 = (uint *)(iVar13 + uVar4 + 4);
  if (puVar9 < puVar15) {
    puVar2 = puVar9;
    do {
      puVar11 = puVar2 + 1;
      uVar14 = *puVar2;
      iVar5 = (uVar14 >> 0x10) + ((int)(iVar8 + (uVar14 & 0xffff)) >> 0x10);
      uVar14 = uVar14 + iVar8 & 0xffff | iVar5 * 0x10000;
      iVar8 = iVar5 >> 0x10;
      *(uint *)((int)puVar2 + ((int)puVar12 - iVar13)) = uVar14;
      puVar2 = puVar11;
    } while (puVar11 < puVar15);
    puVar3 = (uint *)((int)puVar3 + ((int)puVar15 + (-1 - (int)puVar9) & 0xfffffffcU) + 4);
  }
  while (uVar14 == 0) {
    puVar3 = puVar3 + -1;
    iVar6 = iVar6 + -1;
    uVar14 = *puVar3;
  }
  *(int *)(iVar7 + 0x10) = iVar6;
  return iVar7;
}



// ---- FUN_81007edc @ 81007edc ----

int FUN_81007edc(uint param_1,uint param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_28;
  uint local_24 [2];
  
  iVar1 = FUN_8100775c(param_3,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_81008358("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x30a,0,"Balloc succeeded");
  }
  uVar6 = (param_2 & 0x7fffffff) >> 0x14;
  local_24[0] = param_2 & 0xfffff;
  if (uVar6 != 0) {
    local_24[0] = local_24[0] | 0x100000;
  }
  if (param_1 == 0) {
    iVar2 = FUN_810078c8(local_24);
    uVar3 = iVar2 + 0x20;
    *(uint *)(iVar1 + 0x14) = local_24[0];
    iVar2 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    local_28 = param_1;
    uVar3 = FUN_810078c8(&local_28);
    uVar5 = local_28;
    if (uVar3 != 0) {
      uVar5 = local_24[0] << (0x20 - uVar3 & 0xff) | local_28;
    }
    *(uint *)(iVar1 + 0x14) = uVar5;
    uVar5 = local_24[0];
    if (uVar3 != 0) {
      uVar5 = local_24[0] >> (uVar3 & 0xff);
    }
    *(uint *)(iVar1 + 0x18) = uVar5;
    if (uVar5 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    *(int *)(iVar1 + 0x10) = iVar2;
  }
  if (uVar6 == 0) {
    *param_4 = uVar3 - 0x432;
    iVar4 = FUN_81007870(*(undefined4 *)(iVar1 + iVar2 * 4 + 0x10));
    *param_5 = iVar2 * 0x20 - iVar4;
    return iVar1;
  }
  *param_4 = (uVar6 - 0x433) + uVar3;
  *param_5 = 0x35 - uVar3;
  return iVar1;
}



// ---- FUN_81007fb0 @ 81007fb0 ----

void FUN_81007fb0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_81007fb0();
        }
        FUN_810074ec(param_1,piVar1);
      }
      FUN_810074ec(param_1,piVar2);
    }
    FUN_810074ec(param_1,puVar3);
  }
  FUN_810074ec(param_1,param_2);
  return;
}



// ---- FUN_81008008 @ 81008008 ----

void FUN_81008008(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_81010024 == param_1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      piVar3 = *(int **)(iVar1 + iVar4);
      if (*(int **)(iVar1 + iVar4) != (int *)0x0) {
        do {
          piVar2 = (int *)*piVar3;
          FUN_810074ec(param_1,piVar3);
          piVar3 = piVar2;
        } while (piVar2 != (int *)0x0);
        iVar1 = *(int *)(param_1 + 0x4c);
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0x80);
    FUN_810074ec(param_1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_810074ec(param_1);
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    piVar3 = (int *)*(int *)(param_1 + 0x148);
    while (piVar3 != (int *)(param_1 + 0x14c)) {
      iVar1 = *piVar3;
      FUN_810074ec(param_1,piVar3);
      piVar3 = (int *)iVar1;
    }
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_810074ec(param_1);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(param_1 + 0x3c))(param_1);
    piVar3 = *(int **)(param_1 + 0x2e0);
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_81007fb0(param_1);
      }
      FUN_810074ec(param_1,piVar3);
      return;
    }
  }
  return;
}



// ---- FUN_8100809c @ 8100809c ----

undefined4 FUN_8100809c(undefined4 *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  if (param_3[2] == 0) {
LAB_81008192:
    param_3[1] = 0;
    return 0;
  }
  puVar8 = (undefined4 *)*param_3;
  iVar5 = *param_2;
  do {
    uVar9 = *puVar8;
    uVar7 = puVar8[1];
    if (uVar7 != 0) {
      if (uVar7 < (uint)param_2[2]) {
        uVar6 = uVar7;
      }
      else {
        uVar6 = param_2[2];
        if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
          iVar3 = iVar5 - param_2[4];
          uVar6 = iVar3 + 1 + uVar7;
          uVar4 = (param_2[5] * 3) / 2;
          if (uVar6 <= uVar4) {
            uVar6 = uVar4;
          }
          if ((*(ushort *)(param_2 + 3) & 0x400) == 0) {
            iVar2 = FUN_81008454(param_1);
            if (iVar2 == 0) {
              FUN_810074ec(param_1,param_2[4]);
              goto LAB_8100816e;
            }
          }
          else {
            iVar2 = FUN_810032c4(param_1,uVar6);
            if (iVar2 == 0) {
LAB_8100816e:
              uVar1 = *(ushort *)(param_2 + 3);
              *param_1 = 0xc;
              *(ushort *)(param_2 + 3) = uVar1 | 0x40;
              param_3[2] = 0;
              param_3[1] = 0;
              return 0xffffffff;
            }
            thunk_FUN_8100abf0(iVar2,param_2[4],iVar3);
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
          }
          iVar5 = iVar2 + iVar3;
          param_2[2] = uVar6 - iVar3;
          param_2[4] = iVar2;
          *param_2 = iVar5;
          param_2[5] = uVar6;
          uVar6 = uVar7;
        }
      }
      thunk_FUN_8100ac00(iVar5,uVar9,uVar6);
      param_2[2] = param_2[2] - uVar6;
      iVar5 = *param_2 + uVar6;
      iVar3 = param_3[2];
      *param_2 = iVar5;
      param_3[2] = iVar3 - uVar7;
      if (iVar3 - uVar7 == 0) goto LAB_81008192;
    }
    puVar8 = puVar8 + 2;
  } while( true );
}



// ---- FUN_810081a0 @ 810081a0 ----

uint FUN_810081a0(undefined4 *param_1,int param_2,int *param_3,int param_4,uint param_5,
                 undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *local_4c;
  undefined1 auStack_38 [20];
  
  if (param_6 == (undefined4 *)0x0) {
    param_6 = param_1 + 0x47;
  }
  local_4c = (int *)*param_3;
  if (param_2 == 0) {
    param_5 = 0xffffffff;
  }
  uVar6 = 0;
  iVar7 = param_2;
  while( true ) {
    if (param_5 <= uVar6) {
      return uVar6;
    }
    if (param_4 == 0) {
      return uVar6;
    }
    uVar4 = *param_6;
    uVar5 = param_6[1];
    iVar1 = (**(code **)(param_7 + 0xe0))(param_1,auStack_38,*local_4c,param_6);
    if (iVar1 == -1) {
      *param_1 = 0x8a;
      *param_6 = 0;
      return 0xffffffff;
    }
    uVar8 = iVar1 + uVar6;
    if (param_5 < uVar8) break;
    param_4 = param_4 + -1;
    if (param_2 == 0) {
      iVar1 = *local_4c;
    }
    else {
      if (0 < iVar1) {
        puVar3 = (undefined1 *)(iVar7 + -1);
        puVar9 = puVar3 + iVar1;
        puVar2 = auStack_38;
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
        } while (puVar3 != puVar9);
        iVar7 = iVar7 + iVar1;
      }
      iVar1 = *local_4c;
      *param_3 = *param_3 + 4;
    }
    if (iVar1 == 0) {
      if (param_2 != 0) {
        *param_3 = 0;
      }
      *param_6 = 0;
      return uVar8 - 1;
    }
    local_4c = local_4c + 1;
    uVar6 = uVar8;
  }
  *param_6 = uVar4;
  param_6[1] = uVar5;
  return uVar6;
}



// ---- FUN_81008298 @ 81008298 ----

void FUN_81008298(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81006144();
  FUN_810081a0(uVar1,param_2,param_3,param_4,param_5,param_6,&DAT_81010860);
  return;
}



// ---- FUN_810082c8 @ 810082c8 ----

undefined4 FUN_810082c8(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != (undefined1 *)0x0) {
    if (param_3 < 0x100) {
      uVar1 = 1;
      *param_2 = (char)param_3;
    }
    else {
      uVar1 = 0xffffffff;
      *param_1 = 0x8a;
    }
  }
  return uVar1;
}



// ---- FUN_81008358 @ 81008358 ----

void FUN_81008358(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_81006144();
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  if (param_3 == (char *)0x0) goto LAB_8100838e;
  pcVar3 = ", function: ";
  do {
    FUN_81008428(uVar2,"assertion \"%s\" failed: file \"%s\", line %d%s%s\n",param_4,param_1,param_2
                 ,pcVar3,param_3);
    uVar2 = FUN_81009a94();
LAB_8100838e:
    pcVar3 = "";
    param_3 = "";
  } while( true );
}



// ---- FUN_8100839c @ 8100839c ----

undefined8 * FUN_8100839c(undefined4 param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  
  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) {
    puVar1 = (undefined8 *)FUN_810032c4();
    if (puVar1 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)((*(uint *)((int)puVar1 + -4) & 0xfffffffc) - 4);
      if ((undefined8 *)0x24 < puVar3) {
        thunk_FUN_8100ac10(puVar1,0);
        return puVar1;
      }
      puVar4 = puVar1;
      if ((undefined8 *)0x13 < puVar3) {
        puVar4 = puVar3;
        if (puVar3 < (undefined8 *)0x1c) {
          puVar4 = puVar1 + 1;
        }
        *puVar1 = 0;
        if ((undefined8 *)0x1b < puVar3) {
          bVar5 = puVar4 != (undefined8 *)0x24;
          if (bVar5) {
            puVar4 = puVar1 + 2;
          }
          puVar1[1] = 0;
          if (!bVar5) {
            puVar1[2] = 0;
            puVar4 = puVar1 + 3;
          }
        }
      }
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      return puVar1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_810072ec(param_1,(int)((ulonglong)param_2 * (ulonglong)param_3));
    *puVar2 = 0xc;
  }
  return (undefined8 *)0x0;
}



// ---- FUN_81008428 @ 81008428 ----

void FUN_81008428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_81006144();
  FUN_8100883c(uVar1,param_1,param_2,&uStack_8);
  return;
}



// ---- FUN_81008454 @ 81008454 ----

int * FUN_81008454(undefined4 *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  
  if (param_2 == (int *)0x0) {
    piVar7 = (int *)FUN_810032c4(param_1,param_3);
    return piVar7;
  }
  FUN_81003a00();
  uVar10 = param_3 + 0xb;
  if (uVar10 < 0x17) {
    uVar11 = 0x10;
    uVar10 = 0;
  }
  else {
    uVar11 = uVar10 & 0xfffffff8;
    uVar10 = uVar10 >> 0x1f;
  }
  if (uVar11 < param_3) {
    uVar10 = 1;
  }
  if (uVar10 != 0) {
    *param_1 = 0xc;
    return (int *)0x0;
  }
  uVar2 = param_2[-1];
  piVar7 = param_2 + -2;
  uVar6 = uVar2 & 0xfffffffc;
  uVar10 = uVar6;
  if ((int)uVar11 <= (int)uVar6) goto LAB_810085a2;
  iVar13 = (int)piVar7 + uVar6;
  uVar12 = *(uint *)(iVar13 + 4);
  if (DAT_81010460 == iVar13) {
    iVar13 = (uVar12 & 0xfffffffc) + uVar6;
    if ((int)(uVar11 + 0x10) <= iVar13) {
      DAT_81010460 = (int)piVar7 + uVar11;
      *(uint *)(DAT_81010460 + 4) = iVar13 - uVar11 | 1;
      param_2[-1] = uVar11 | param_2[-1] & 1U;
      FUN_81003a10(param_1);
      return param_2;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      piVar3 = (int *)((int)piVar7 - param_2[-2]);
      uVar2 = piVar3[1] & 0xfffffffc;
      iVar13 = (uVar12 & 0xfffffffc) + uVar2 + uVar6;
      if ((int)(uVar11 + 0x10) <= iVar13) {
        iVar4 = piVar3[3];
        piVar7 = piVar3 + 2;
        iVar5 = *piVar7;
        piVar9 = (int *)(uVar6 - 4);
        *(int *)(iVar5 + 0xc) = iVar4;
        *(int *)(iVar4 + 8) = iVar5;
        if (piVar9 < (int *)0x25) {
          piVar8 = piVar7;
          if ((int *)0x13 < piVar9) {
            piVar8 = piVar9;
            if (piVar9 < (int *)0x1c) {
              piVar8 = piVar3 + 4;
            }
            piVar3[2] = *param_2;
            piVar1 = param_2 + 1;
            if (piVar9 < (int *)0x1c) {
              param_2 = param_2 + 2;
            }
            piVar3[3] = *piVar1;
            if ((int *)0x1b < piVar9) {
              bVar14 = piVar8 != (int *)0x24;
              if (bVar14) {
                piVar8 = piVar3 + 6;
              }
              piVar3[4] = param_2[2];
              piVar9 = param_2 + 3;
              if (bVar14) {
                param_2 = param_2 + 4;
              }
              piVar3[5] = *piVar9;
              if (!bVar14) {
                piVar3[6] = param_2[4];
                piVar9 = param_2 + 5;
                param_2 = param_2 + 6;
                piVar3[7] = *piVar9;
                piVar8 = piVar3 + 8;
              }
            }
          }
          *piVar8 = *param_2;
          piVar8[1] = param_2[1];
          piVar8[2] = param_2[2];
        }
        else {
          thunk_FUN_8100ac00(piVar7,param_2);
        }
        DAT_81010460 = (int)piVar3 + uVar11;
        *(uint *)(DAT_81010460 + 4) = iVar13 - uVar11 | 1;
        piVar3[1] = uVar11 | piVar3[1] & 1U;
        FUN_81003a10(param_1);
        return piVar7;
      }
LAB_810084f0:
      uVar10 = uVar6 + uVar2;
      if ((int)uVar11 <= (int)uVar10) goto LAB_810086f2;
    }
  }
  else {
    if (-1 < *(int *)((uVar12 & 0xfffffffe) + iVar13 + 4) << 0x1f) {
      uVar10 = uVar6 + (uVar12 & 0xfffffffc);
      if ((int)uVar11 <= (int)uVar10) {
        iVar5 = *(int *)(iVar13 + 8);
        iVar13 = *(int *)(iVar13 + 0xc);
        *(int *)(iVar5 + 0xc) = iVar13;
        *(int *)(iVar13 + 8) = iVar5;
        goto LAB_810085a2;
      }
      if ((int)(uVar2 << 0x1f) < 0) goto LAB_810084f8;
      piVar3 = (int *)((int)piVar7 - param_2[-2]);
      uVar2 = piVar3[1] & 0xfffffffc;
      uVar10 = (uVar12 & 0xfffffffc) + uVar2 + uVar6;
      if ((int)uVar10 < (int)uVar11) goto LAB_810084f0;
      iVar5 = *(int *)(iVar13 + 8);
      iVar13 = *(int *)(iVar13 + 0xc);
      *(int *)(iVar5 + 0xc) = iVar13;
      *(int *)(iVar13 + 8) = iVar5;
LAB_810086f2:
      piVar7 = piVar3;
      piVar9 = (int *)(uVar6 - 4);
      iVar5 = piVar7[3];
      piVar3 = piVar7 + 2;
      iVar13 = *piVar3;
      *(int *)(iVar13 + 0xc) = iVar5;
      *(int *)(iVar5 + 8) = iVar13;
      if (piVar9 < (int *)0x25) {
        piVar8 = piVar3;
        if ((int *)0x13 < piVar9) {
          piVar8 = piVar9;
          if (piVar9 < (int *)0x1c) {
            piVar8 = piVar7 + 4;
          }
          piVar7[2] = *param_2;
          piVar1 = param_2 + 1;
          if (piVar9 < (int *)0x1c) {
            param_2 = param_2 + 2;
          }
          piVar7[3] = *piVar1;
          if ((int *)0x1b < piVar9) {
            bVar14 = piVar8 != (int *)0x24;
            if (bVar14) {
              piVar8 = piVar7 + 6;
            }
            piVar7[4] = param_2[2];
            piVar9 = param_2 + 3;
            if (bVar14) {
              param_2 = param_2 + 4;
            }
            piVar7[5] = *piVar9;
            if (!bVar14) {
              piVar7[6] = param_2[4];
              piVar9 = param_2 + 5;
              param_2 = param_2 + 6;
              piVar7[7] = *piVar9;
              piVar8 = piVar7 + 8;
            }
          }
        }
        *piVar8 = *param_2;
        piVar8[1] = param_2[1];
        piVar8[2] = param_2[2];
      }
      else {
        thunk_FUN_8100ac00(piVar3,param_2);
      }
      param_2 = piVar3;
      goto LAB_810085a2;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      piVar3 = (int *)((int)piVar7 - param_2[-2]);
      uVar2 = piVar3[1] & 0xfffffffc;
      goto LAB_810084f0;
    }
  }
LAB_810084f8:
  piVar3 = (int *)FUN_810032c4(param_1,param_3);
  if (piVar3 == (int *)0x0) {
    FUN_81003a10(param_1);
    return (int *)0x0;
  }
  if ((int *)((param_2[-1] & 0xfffffffeU) + (int)piVar7) != piVar3 + -2) {
    piVar7 = (int *)(uVar6 - 4);
    if (piVar7 < (int *)0x25) {
      piVar9 = param_2;
      piVar8 = piVar3;
      if ((int *)0x13 < piVar7) {
        piVar9 = piVar7;
        if (piVar7 < (int *)0x1c) {
          piVar9 = param_2 + 2;
        }
        *piVar3 = *param_2;
        piVar3[1] = param_2[1];
        if (piVar7 < (int *)0x1c) {
          piVar8 = piVar3 + 2;
        }
        else {
          if (piVar9 != (int *)0x24) {
            piVar7 = param_2 + 4;
          }
          else {
            piVar7 = param_2 + 6;
          }
          piVar3[2] = param_2[2];
          piVar3[3] = param_2[3];
          if (piVar9 != (int *)0x24) {
            piVar9 = piVar7;
            piVar8 = piVar3 + 4;
          }
          else {
            piVar3[4] = param_2[4];
            piVar3[5] = param_2[5];
            piVar9 = piVar7;
            piVar8 = piVar3 + 6;
          }
        }
      }
      *piVar8 = *piVar9;
      piVar8[1] = piVar9[1];
      piVar8[2] = piVar9[2];
    }
    else {
      thunk_FUN_8100ac00(piVar3,param_2);
    }
    FUN_810074ec(param_1,param_2);
    FUN_81003a10(param_1);
    return piVar3;
  }
  uVar10 = uVar6 + (piVar3[-1] & 0xfffffffcU);
LAB_810085a2:
  if (uVar10 - uVar11 < 0x10) {
    piVar7[1] = piVar7[1] & 1U | uVar10;
    *(uint *)((int)piVar7 + uVar10 + 4) = *(uint *)((int)piVar7 + uVar10 + 4) | 1;
  }
  else {
    piVar7[1] = piVar7[1] & 1U | uVar11;
    *(uint *)((int)piVar7 + uVar11 + 4) = uVar10 - uVar11 | 1;
    *(uint *)((int)piVar7 + uVar10 + 4) = *(uint *)((int)piVar7 + uVar10 + 4) | 1;
    FUN_810074ec(param_1,(int)piVar7 + uVar11 + 8);
  }
  FUN_81003a10(param_1);
  return param_2;
}



// ---- FUN_810087c8 @ 810087c8 ----

int FUN_810087c8(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (-1 < *(int *)(param_2 + 100) << 0x12) {
    iVar2 = FUN_81009dfc();
    param_3[1] = 0;
    param_3[2] = 0;
    return iVar2;
  }
  iVar2 = param_3[2];
  if (iVar2 != 0) {
    piVar1 = (int *)*param_3;
    do {
      uVar5 = (uint)piVar1[1] >> 2;
      if (uVar5 != 0) {
        uVar3 = 0;
        puVar4 = (undefined4 *)(*piVar1 + -4);
        do {
          puVar4 = puVar4 + 1;
          uVar3 = uVar3 + 1;
          iVar2 = FUN_81009de0(param_1,*puVar4,param_2);
          if (iVar2 == -1) goto LAB_8100880a;
        } while (uVar5 != uVar3);
        iVar2 = param_3[2];
      }
      iVar2 = iVar2 + uVar5 * -4;
      param_3[2] = iVar2;
      piVar1 = piVar1 + 2;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
LAB_8100880a:
  param_3[1] = 0;
  param_3[2] = 0;
  return iVar2;
}



// ---- FUN_8100883c @ 8100883c ----

/* WARNING: Removing unreachable block (ram,0x81009538) */
/* WARNING: Removing unreachable block (ram,0x81009794) */
/* WARNING: Removing unreachable block (ram,0x810097bc) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_8100883c(int param_1,int param_2,char ******param_3,uint *param_4)

{
  bool bVar1;
  longlong lVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *******pppppppcVar8;
  char *pcVar9;
  char *pcVar10;
  char *******pppppppcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint *puVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  char *******pppppppcVar19;
  uint uVar20;
  char ******ppppppcVar21;
  char ******ppppppcVar22;
  uint uVar23;
  bool bVar24;
  uint local_f4;
  char *******local_f0;
  char *******local_ec;
  char ******local_e8;
  char *local_e4;
  char *******local_e0;
  char *******local_d8;
  uint *local_d4;
  char *******local_d0;
  char local_b9;
  undefined2 local_b8;
  int local_b4;
  char *******local_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  char *******local_9c;
  char *local_98;
  char *******local_94;
  undefined1 local_90 [38];
  char cStack_6a;
  undefined1 local_69;
  char *******local_68;
  char ******local_64 [16];
  
  thunk_FUN_8100ac10(auStack_ac,0,8);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_81009d2c(param_1);
  }
  uVar18 = (uint)*(short *)(param_2 + 0xc);
  if (-1 < (int)(uVar18 << 0x12)) {
    uVar18 = uVar18 | 0x2000;
    *(short *)(param_2 + 0xc) = (short)uVar18;
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffffdfff;
  }
  if (((int)(uVar18 << 0x1c) < 0) && (*(int *)(param_2 + 0x10) != 0)) {
    if ((uVar18 & 0x1a) != 10) goto LAB_8100889a;
  }
  else {
    iVar6 = FUN_810099d0(param_1,param_2);
    if (iVar6 != 0) {
      return (char *)0xffffffff;
    }
    if ((*(ushort *)(param_2 + 0xc) & 0x1a) != 10) goto LAB_8100889a;
  }
  if (-1 < *(short *)(param_2 + 0xe)) {
    pcVar10 = (char *)FUN_81009950(param_1,param_2,param_3,param_4);
    return pcVar10;
  }
LAB_8100889a:
  local_98 = (char *)0x0;
  local_94 = (char *******)0x0;
  local_e4 = (char *)0x0;
  local_9c = (char *******)&local_68;
  pppppppcVar11 = (char *******)&local_68;
  local_e8 = param_3;
  local_d4 = param_4;
LAB_810088bc:
  ppppppcVar21 = local_e8;
  while( true ) {
    pcVar4 = DAT_81010944;
    uVar5 = FUN_8100771c();
    iVar6 = (*pcVar4)(param_1,&local_b4,ppppppcVar21,uVar5,auStack_ac);
    if (iVar6 == 0) break;
    if (iVar6 < 0) {
      thunk_FUN_8100ac10(auStack_ac,0,8);
      ppppppcVar21 = (char ******)((int)ppppppcVar21 + 1);
    }
    else {
      if (local_b4 == 0x25) {
        ppppppcVar22 = (char ******)((int)ppppppcVar21 - (int)local_e8);
        if (ppppppcVar22 != (char ******)0x0) goto LAB_81008a3c;
        goto LAB_810088f2;
      }
      ppppppcVar21 = (char ******)((int)ppppppcVar21 + iVar6);
    }
  }
  ppppppcVar22 = (char ******)((int)ppppppcVar21 - (int)local_e8);
  if (ppppppcVar22 == (char ******)0x0) goto LAB_81008a7a;
LAB_81008a3c:
  *pppppppcVar11 = local_e8;
  pppppppcVar11[1] = ppppppcVar22;
  local_94 = (char *******)((int)local_94 + (int)ppppppcVar22);
  local_98 = local_98 + 1;
  if (7 < (int)local_98) {
    if (local_94 == (char *******)0x0) {
      local_98 = (char *)0x0;
    }
    else {
      iVar7 = FUN_810087c8(param_1,param_2,&local_9c);
      if (iVar7 != 0) goto LAB_81008a82;
    }
    pppppppcVar11 = (char *******)&local_68;
    goto LAB_81008a6e;
  }
  pppppppcVar11 = pppppppcVar11 + 2;
LAB_81008a6e:
  local_e4 = local_e4 + (int)ppppppcVar22;
  if (iVar6 != 0) {
LAB_810088f2:
    local_b9 = '\0';
    local_e0 = (char *******)0x0;
    iVar6 = (int)*(char *)((int)ppppppcVar21 + 1);
    local_ec = (char *******)0xffffffff;
    local_f4 = 0;
    local_e8 = (char ******)((int)ppppppcVar21 + 1);
LAB_8100890a:
    local_e8 = (char ******)((int)local_e8 + 1);
LAB_8100890c:
    local_f0 = local_ec;
    uVar18 = local_f4;
    pppppppcVar8 = local_ec;
    switch(iVar6) {
    case 0x20:
      goto switchD_81008916_caseD_20;
    default:
      if (iVar6 == 0) goto LAB_81008a7a;
      pcVar12 = local_90;
      local_b9 = '\0';
      local_d0 = (char *******)0x0;
      local_d8 = (char *******)0x1;
      local_ec = (char *******)0x0;
      local_f0 = (char *******)0x1;
      pppppppcVar8 = local_ec;
      local_90[0] = (char)iVar6;
      goto LAB_81008ab4;
    case 0x23:
      local_f4 = local_f4 | 1;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x2a:
      local_e0 = (char *******)*local_d4;
      if ((int)local_e0 < 0) {
        local_e0 = (char *******)-(int)local_e0;
        local_d4 = local_d4 + 1;
        goto switchD_81008916_caseD_2d;
      }
      iVar6 = (int)*(char *)local_e8;
      local_d4 = local_d4 + 1;
      goto LAB_8100890a;
    case 0x2b:
      local_b9 = '+';
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x2d:
switchD_81008916_caseD_2d:
      local_f4 = local_f4 | 4;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x2e:
      ppppppcVar21 = (char ******)((int)local_e8 + 1);
      iVar6 = (int)*(char *)local_e8;
      if (iVar6 == 0x2a) {
        iVar6 = (int)*(char *)((int)local_e8 + 1);
        local_ec = (char *******)(*local_d4 | (int)*local_d4 >> 0x1f);
        local_e8 = ppppppcVar21;
        local_d4 = local_d4 + 1;
        goto LAB_8100890a;
      }
      uVar18 = iVar6 - 0x30;
      if (uVar18 < 10) {
        uVar16 = 0;
        do {
          local_e8 = (char ******)((int)ppppppcVar21 + 1);
          iVar6 = (int)*(char *)ppppppcVar21;
          uVar16 = uVar18 + uVar16 * 10;
          uVar18 = iVar6 - 0x30;
          ppppppcVar21 = local_e8;
        } while (uVar18 < 10);
        local_ec = (char *******)(uVar16 | (int)uVar16 >> 0x1f);
      }
      else {
        local_ec = (char *******)0x0;
        local_e8 = ppppppcVar21;
      }
      goto LAB_8100890c;
    case 0x30:
      local_f4 = local_f4 | 0x80;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_81008916_caseD_31;
    case 0x44:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_81008baa:
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar20 = puVar15[1];
        uVar16 = *puVar15;
        local_d4 = puVar15 + 2;
        goto LAB_81008bbe;
      }
LAB_81008fe4:
      puVar15 = local_d4 + 1;
      uVar16 = *local_d4;
      uVar20 = (int)uVar16 >> 0x1f;
      local_d4 = puVar15;
      if (-1 < (int)uVar20) goto LAB_81008bc4;
LAB_81008ff6:
      bVar24 = uVar16 != 0;
      uVar16 = -uVar16;
      local_b9 = '-';
      uVar20 = -uVar20 - (uint)bVar24;
      if ((int)local_ec < 0) break;
      local_f4 = local_f4 & 0xffffff7f;
      if (uVar20 == 0 && (9 < uVar16) <= uVar20) goto LAB_81008d2e;
      goto LAB_8100901c;
    case 0x4f:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_81008e9a:
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar20 = puVar15[1];
        local_d4 = puVar15 + 2;
        uVar16 = *puVar15;
        if ((int)local_ec < 0) {
          goto LAB_81008f02;
        }
      }
      else {
LAB_810094f4:
        uVar20 = 0;
        uVar16 = *local_d4;
        if ((int)local_ec < 0) {
          local_d4 = local_d4 + 1;
          goto LAB_81008f02;
        }
        local_d4 = local_d4 + 1;
      }
      local_b9 = '\0';
      uVar18 = local_f4 & 0xffffff7f;
      if ((uVar16 != 0 || uVar20 != 0) || local_ec != (char *******)0x0) goto LAB_81008f02;
      local_f0 = (char *******)(local_f4 & 1);
      local_d8 = local_f0;
      local_f4 = uVar18;
      if (local_f0 == (char *******)0x0) {
        pcVar12 = (char *)&local_68;
        local_d0 = (char *******)0x0;
        pppppppcVar8 = (char *******)0x0;
      }
      else {
        local_69 = '0';
        pcVar12 = &local_69;
        local_ec = (char *******)0x0;
        local_d0 = (char *******)0x0;
        pppppppcVar8 = local_ec;
      }
      goto LAB_81008ab4;
    case 0x55:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_81008cde:
        local_b9 = '\0';
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar20 = puVar15[1];
        local_d4 = puVar15 + 2;
        uVar16 = *puVar15;
        if (-1 < (int)local_ec) {
          uVar18 = local_f4 & 0xffffff7f;
          if ((uVar16 != 0 || uVar20 != 0) || local_ec != (char *******)0x0) break;
          pcVar12 = (char *)&local_68;
          local_f0 = (char *******)0x0;
          local_d8 = (char *******)0x0;
          local_d0 = (char *******)0x0;
          local_f4 = local_f4 & 0xffffff7f;
          pppppppcVar8 = (char *******)0x0;
          goto LAB_81008ab4;
        }
      }
      else {
LAB_810094a2:
        uVar20 = 0;
        uVar16 = *local_d4;
        if (-1 < (int)local_ec) {
LAB_810094b4:
          local_b9 = '\0';
          local_f4 = local_f4 & 0xffffff7f;
          if (uVar16 != 0 || local_ec != (char *******)0x0) goto LAB_81009678;
          local_f0 = (char *******)0x0;
          pcVar12 = (char *)&local_68;
          pppppppcVar8 = local_f0;
          local_d8 = local_f0;
          local_d4 = local_d4 + 1;
          local_d0 = local_f0;
          goto LAB_81008ab4;
        }
        local_d4 = local_d4 + 1;
      }
      local_b9 = '\0';
      break;
    case 0x58:
      pcVar10 = "0123456789ABCDEF";
      goto LAB_8100959a;
    case 99:
      if ((int)(local_f4 << 0x1b) < 0) {
        thunk_FUN_8100ac10(auStack_a4,0,8);
        local_d8 = (char *******)FUN_81006238(param_1,local_90,*local_d4,auStack_a4);
        if (local_d8 == (char *******)0xffffffff) goto LAB_810098ce;
        local_f0 = (char *******)((uint)local_d8 & ~((int)local_d8 >> 0x1f));
      }
      else {
        local_90[0] = (undefined1)*local_d4;
        local_f0 = (char *******)0x1;
        local_d8 = (char *******)0x1;
      }
      pcVar12 = local_90;
      local_d4 = local_d4 + 1;
      local_b9 = '\0';
      local_d0 = (char *******)0x0;
      local_ec = (char *******)0x0;
      pppppppcVar8 = local_ec;
      goto LAB_81008ab4;
    case 100:
    case 0x69:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_81008baa;
      uVar16 = *local_d4;
      if ((int)(local_f4 << 0x1b) < 0) goto LAB_81008fe4;
      if ((int)(local_f4 << 0x19) < 0) {
        uVar16 = (uint)(short)uVar16;
      }
      uVar20 = (int)uVar16 >> 0x1f;
      local_d4 = local_d4 + 1;
LAB_81008bbe:
      if ((int)uVar20 < 0) goto LAB_81008ff6;
LAB_81008bc4:
      if (-1 < (int)local_ec) {
        uVar18 = local_f4 & 0xffffff7f;
        if ((uVar16 == 0 && uVar20 == 0) && local_ec == (char *******)0x0) {
          pcVar12 = (char *)&local_68;
          local_d0 = (char *******)0x0;
          local_d8 = (char *******)0x0;
          local_f0 = (char *******)(uint)(local_b9 != '\0');
          local_ec = (char *******)0x0;
          uVar18 = local_f4 & 4;
          local_f4 = local_f4 & 0xffffff7f;
          goto joined_r0x81008c02;
        }
      }
      break;
    case 0x68:
      local_f4 = local_f4 | 0x40;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x6c:
      iVar6 = (int)*(char *)local_e8;
      if (iVar6 == 0x6c) {
        local_f4 = local_f4 | 0x20;
        iVar6 = (int)*(char *)((int)local_e8 + 1);
        local_e8 = (char ******)((int)local_e8 + 1);
      }
      else {
        local_f4 = local_f4 | 0x10;
      }
      goto LAB_8100890a;
    case 0x6e:
      if ((int)(local_f4 << 0x1a) < 0) {
        puVar13 = (undefined4 *)*local_d4;
        *puVar13 = local_e4;
        puVar13[1] = (int)local_e4 >> 0x1f;
      }
      else if (((int)(local_f4 << 0x1b) < 0) || (-1 < (int)(local_f4 << 0x19))) {
        *(char **)*local_d4 = local_e4;
      }
      else {
        *(short *)*local_d4 = (short)local_e4;
      }
      local_d4 = local_d4 + 1;
      goto LAB_810088bc;
    case 0x6f:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_81008e9a;
      puVar15 = local_d4 + 1;
      uVar16 = *local_d4;
      if ((local_f4 & 0x10) != 0) goto LAB_810094f4;
      local_d4 = puVar15;
      if ((local_f4 & 0x40) == 0) {
        uVar20 = 0;
        if (-1 < (int)local_ec) goto LAB_81008e58;
      }
      else {
        uVar20 = 0;
        uVar16 = uVar16 & 0xffff;
        if (-1 < (int)local_ec) {
LAB_81008e58:
          uVar20 = 0;
          local_b9 = '\0';
          if (uVar16 == 0 && local_ec == (char *******)0x0) {
            local_f0 = (char *******)(local_f4 & 1);
            if (local_f0 == (char *******)0x0) {
              pcVar12 = (char *)&local_68;
            }
            else {
              pcVar12 = &local_69;
              local_69 = '0';
            }
            local_ec = (char *******)0x0;
            local_d0 = (char *******)0x0;
            local_f4 = local_f4 & 0xffffff7f;
            pppppppcVar8 = local_ec;
            local_d8 = local_f0;
            goto LAB_81008ab4;
          }
          uVar18 = local_f4 & 0xffffff7f;
        }
      }
LAB_81008f02:
      local_f4 = uVar18;
      local_b9 = '\0';
      pcVar12 = (char *)&local_68;
      do {
        pppppppcVar19 = (char *******)pcVar12;
        iVar6 = (uVar16 & 7) + 0x30;
        uVar16 = uVar16 >> 3 | uVar20 << 0x1d;
        uVar20 = uVar20 >> 3;
        pcVar12 = (char *)((int)pppppppcVar19 + -1);
        *pcVar12 = (char)iVar6;
      } while (uVar16 != 0 || uVar20 != 0);
      if (iVar6 == 0x30) {
        uVar18 = 0;
      }
      else {
        uVar18 = local_f4 & 1;
      }
      if (uVar18 != 0) {
        pcVar12 = (char *)((int)pppppppcVar19 + -2);
        *(char *)((int)pppppppcVar19 + -2) = '0';
        local_d8 = (char *******)((int)local_64 + (-4 - (int)pcVar12));
        if ((int)local_ec < (int)local_d8) {
          local_f0 = local_d8;
        }
        goto LAB_81008d4a;
      }
      local_d8 = (char *******)((int)local_64 + (-4 - (int)pcVar12));
      if ((int)local_ec < (int)local_d8) {
        local_f0 = local_d8;
      }
      goto LAB_81008f48;
    case 0x70:
      uVar18 = 0;
      uVar16 = *local_d4;
      local_b8 = 0x7830;
      if ((int)local_ec < 0) {
        local_f4 = local_f4 | 2;
      }
      else {
        local_f4 = local_f4 & 0xffffff7f | 2;
        if (local_ec == (char *******)0x0 && uVar16 == 0) {
          pppppppcVar19 = (char *******)0x0;
          pcVar12 = (char *)&local_68;
          local_ec = (char *******)0x0;
          local_d8 = (char *******)0x0;
          local_d4 = local_d4 + 1;
          goto LAB_81008e0a;
        }
      }
      pcVar10 = "0123456789abcdef";
      local_f0 = (char *******)0x2;
      local_d4 = local_d4 + 1;
      goto LAB_81009558;
    case 0x71:
      local_f4 = local_f4 | 0x20;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_8100890a;
    case 0x73:
      iVar6 = 0;
      local_b9 = '\0';
      puVar15 = local_d4 + 1;
      pcVar12 = (char *)*local_d4;
      local_d4 = puVar15;
      if ((char *******)pcVar12 == (char *******)0x0) {
        pcVar12 = "(null)";
        if (&DAT_00000005 < local_ec) {
          local_ec = (char *******)0x6;
        }
        local_d0 = (char *******)0x0;
        local_f0 = local_ec;
        pppppppcVar8 = (char *******)0x0;
        local_d8 = local_ec;
        goto LAB_81008ab4;
      }
      if ((local_f4 & 0x10) != 0) {
        local_b0 = (char *******)pcVar12;
        thunk_FUN_8100ac10(auStack_a4,0,8);
        if (-1 < (int)local_ec) {
          local_d8 = (char *******)0x0;
          goto LAB_8100964c;
        }
        local_d8 = (char *******)FUN_81006278(param_1,0,&local_b0,0,auStack_a4);
        if (local_d8 == (char *******)0xffffffff) goto LAB_810098ce;
        local_b0 = (char *******)pcVar12;
        goto LAB_81009806;
      }
      if ((int)local_ec < 0) {
        local_d8 = (char *******)FUN_81003fc0(pcVar12);
        local_f0 = (char *******)((uint)local_d8 & ~((int)local_d8 >> 0x1f));
      }
      else {
        iVar6 = FUN_81003890(pcVar12,0);
        if (iVar6 == 0) {
          local_d0 = (char *******)0x0;
          pppppppcVar8 = local_d0;
          if (local_b9 == '\0') {
            local_d8 = local_ec;
          }
          else {
            local_f0 = (char *******)((int)local_ec + 1);
            local_d8 = local_ec;
          }
          goto LAB_81008ab4;
        }
        local_d8 = (char *******)(iVar6 - (int)pcVar12);
        local_f0 = (char *******)((uint)local_d8 & ~((int)local_d8 >> 0x1f));
      }
      if (local_b9 == '\0') {
        local_d0 = (char *******)0x0;
        pppppppcVar8 = (char *******)0x0;
      }
      else {
        local_f0 = (char *******)((int)local_f0 + 1);
        local_d0 = (char *******)0x0;
        pppppppcVar8 = (char *******)0x0;
      }
      goto LAB_81008ab4;
    case 0x75:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_81008cde;
      uVar16 = *local_d4;
      if ((local_f4 & 0x10) != 0) goto LAB_810094a2;
      if ((local_f4 & 0x40) != 0) {
        uVar16 = uVar16 & 0xffff;
      }
      if (-1 < (int)local_ec) goto LAB_810094b4;
LAB_81009678:
      uVar20 = 0;
      local_b9 = '\0';
      local_d4 = local_d4 + 1;
      uVar18 = local_f4;
      break;
    case 0x78:
      pcVar10 = "0123456789abcdef";
LAB_8100959a:
      if ((int)(local_f4 << 0x1a) < 0) {
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar18 = puVar15[1];
        uVar16 = *puVar15;
        local_d4 = puVar15 + 2;
      }
      else {
        uVar16 = *local_d4;
        if (((int)(local_f4 << 0x1b) < 0) || (-1 < (int)(local_f4 << 0x19))) {
          uVar18 = 0;
          local_d4 = local_d4 + 1;
        }
        else {
          uVar16 = uVar16 & 0xffff;
          uVar18 = 0;
          local_d4 = local_d4 + 1;
        }
      }
      if ((local_f4 & 1) == 0) {
        local_b9 = '\0';
        local_d0 = (char *******)0x0;
        local_f0 = local_d0;
        if (-1 < (int)local_ec) {
          local_f4 = local_f4 & 0xffffff7f;
          if ((uVar16 == 0 && uVar18 == 0) && local_ec == (char *******)0x0) {
            pcVar12 = (char *)&local_68;
            local_f0 = (char *******)0x0;
            local_d8 = (char *******)0x0;
            pppppppcVar8 = (char *******)0x0;
            goto LAB_81008ab4;
          }
        }
      }
      else if (uVar16 == 0 && uVar18 == 0) {
        local_b9 = '\0';
        if ((-1 < (int)local_ec) &&
           (local_f4 = local_f4 & 0xffffff7f, local_ec == (char *******)0x0)) {
          pcVar12 = (char *)&local_68;
          local_d8 = local_ec;
          local_d0 = local_ec;
          goto LAB_81008ab4;
        }
        local_f0 = (char *******)0x0;
      }
      else {
        local_b8 = CONCAT11((char)iVar6,0x30);
        if ((int)local_ec < 0) {
          local_f4 = local_f4 | 2;
          local_f0 = (char *******)0x2;
        }
        else {
          local_f4 = local_f4 & 0xffffff7f | 2;
          local_f0 = (char *******)0x2;
        }
      }
LAB_81009558:
      local_b9 = '\0';
      pcVar12 = (char *)&local_68;
      do {
        uVar20 = uVar16 & 0xf;
        uVar16 = uVar16 >> 4 | uVar18 << 0x1c;
        uVar18 = uVar18 >> 4;
        pcVar12 = (char *)((int)pcVar12 + -1);
        *pcVar12 = pcVar10[uVar20];
      } while (uVar16 != 0 || uVar18 != 0);
      local_d8 = (char *******)((int)local_64 + (-4 - (int)pcVar12));
      pppppppcVar19 = local_ec;
      if ((int)local_ec < (int)local_d8) {
        pppppppcVar19 = local_d8;
      }
      if (local_f0 == (char *******)0x0) {
        local_d0 = local_f0;
        local_f0 = pppppppcVar19;
        goto LAB_81008ab4;
      }
LAB_81008e0a:
      local_b9 = '\0';
      local_f0 = (char *******)((int)pppppppcVar19 + 2);
      uVar18 = local_f4 & 0x84;
      if (uVar18 == 0) {
        uVar3 = true;
        local_d0 = (char *******)0x0;
        goto LAB_81008c06;
      }
      local_d0 = (char *******)0x0;
      pcVar10 = local_98 + 1;
      goto LAB_81008af6;
    }
    local_f4 = uVar18;
    if (uVar20 == 0 && (9 < uVar16) <= uVar20) {
LAB_81008d2e:
      local_69 = (char)uVar16 + '0';
      pcVar12 = &local_69;
      if ((int)local_ec < 1) {
        local_f0 = (char *******)0x1;
      }
      local_d8 = (char *******)0x1;
    }
    else {
LAB_8100901c:
      pcVar12 = (char *)&local_68;
      do {
        uVar23 = uVar16 + uVar20 + (uint)CARRY4(uVar16,uVar20);
        uVar23 = uVar23 - (((uint)((ulonglong)uVar23 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar23 / 5);
        lVar2 = (ulonglong)(uVar16 - uVar23) * 0xcccccccd;
        uVar18 = (uVar20 - (uVar16 < uVar23)) * -0x33333333 + (uVar16 - uVar23) * -0x33333334 +
                 (int)((ulonglong)lVar2 >> 0x20);
        bVar24 = uVar20 != 0;
        bVar1 = uVar20 < (9 < uVar16);
        pcVar12 = (char *)((int)pcVar12 + -1);
        *pcVar12 = ((byte)lVar2 & 1) * '\x05' + (char)uVar23 + '0';
        uVar16 = (uint)lVar2 >> 1 | uVar18 * -0x80000000;
        uVar20 = uVar18 >> 1;
      } while (bVar24 || bVar1);
      local_d8 = (char *******)((int)local_64 + (-4 - (int)pcVar12));
      if ((int)local_ec < (int)local_d8) {
        local_f0 = local_d8;
      }
    }
LAB_81008d4a:
    if (local_b9 == '\0') {
LAB_81008f48:
      local_d0 = (char *******)0x0;
    }
    else {
      local_f0 = (char *******)((int)local_f0 + 1);
      local_d0 = (char *******)0x0;
    }
    goto LAB_81008ab4;
  }
LAB_81008a7a:
  if (local_94 == (char *******)0x0) goto LAB_81008a82;
  FUN_810087c8(param_1,param_2,&local_9c);
  uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
  goto LAB_81008a8a;
LAB_8100964c:
  if (*(int *)((int)local_b0 + iVar6) == 0) goto LAB_81009656;
  iVar7 = FUN_81006238(param_1,local_90,*(int *)((int)local_b0 + iVar6),auStack_a4);
  pppppppcVar8 = (char *******)((int)local_d8 + iVar7);
  iVar6 = iVar6 + 4;
  if (iVar7 == -1) goto LAB_810098ce;
  if (pppppppcVar8 != local_ec && (int)local_ec <= (int)pppppppcVar8) goto LAB_81009656;
  if (pppppppcVar8 == local_ec) {
    local_d8 = local_ec;
    goto LAB_81009806;
  }
  local_d8 = pppppppcVar8;
  goto LAB_8100964c;
LAB_81009656:
LAB_81009806:
  if (local_d8 == (char *******)0x0) {
    local_f0 = (char *******)(uint)(local_b9 != '\0');
    local_ec = local_d8;
    local_d0 = local_d8;
    pppppppcVar8 = local_ec;
  }
  else {
    if ((int)local_d8 < 0x28) {
      pcVar12 = local_90;
      local_d0 = (char *******)0x0;
    }
    else {
      pcVar12 = (char *)FUN_810032c4(param_1,(char *)((int)local_d8 + 1));
      if ((char *******)pcVar12 == (char *******)0x0) {
LAB_810098ce:
        *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
        return (char *)0xffffffff;
      }
      local_d0 = (char *******)pcVar12;
    }
    thunk_FUN_8100ac10(auStack_a4,0,8);
    pppppppcVar8 = (char *******)FUN_81006278(param_1,pcVar12,&local_b0,local_d8,auStack_a4);
    if (local_d8 != pppppppcVar8) {
      *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
LAB_81009272:
      if (local_d0 == (char *******)0x0) {
LAB_81008a82:
        uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
      else {
        FUN_810074ec(param_1,local_d0);
        uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
LAB_81008a8a:
      if (uVar17 == 0) {
        return local_e4;
      }
      return (char *)0xffffffff;
    }
    *(char *)((int)pcVar12 + (int)local_d8) = '\0';
    local_f0 = (char *******)((uint)local_d8 & ~((int)local_d8 >> 0x1f));
    if (local_b9 == '\0') {
      pppppppcVar8 = (char *******)0x0;
    }
    else {
      local_ec = (char *******)0x0;
      local_f0 = (char *******)((int)local_f0 + 1);
      pppppppcVar8 = local_ec;
    }
  }
LAB_81008ab4:
  local_ec = pppppppcVar8;
  uVar18 = local_f4 & 0x84;
joined_r0x81008c02:
  uVar3 = false;
  if (uVar18 == 0) {
LAB_81008c06:
    ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0);
    pcVar10 = local_98 + 1;
    if (0 < (int)ppppppcVar21) {
      if ((int)ppppppcVar21 < 0x11) {
        pcVar9 = pcVar10;
      }
      else {
        pppppppcVar8 = local_94;
        do {
          while( true ) {
            ppppppcVar22 = ppppppcVar21;
            local_94 = pppppppcVar8 + 4;
            pcVar9 = local_98 + 2;
            *pppppppcVar11 = (char ******)0x8100b8c0;
            pppppppcVar11[1] = (char ******)0x10;
            pppppppcVar11 = pppppppcVar11 + 2;
            local_98 = pcVar10;
            if (7 < (int)pcVar10) break;
LAB_81009314:
            pcVar10 = local_98 + 1;
            pcVar14 = local_98;
            ppppppcVar21 = ppppppcVar22 + -4;
            pppppppcVar8 = local_94;
            if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_81009354;
          }
          if (local_94 != (char *******)0x0) {
            iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
            pppppppcVar11 = (char *******)&local_68;
            if (iVar6 == 0) {
              pcVar9 = local_98 + 1;
              goto LAB_81009314;
            }
            goto LAB_81009272;
          }
          pcVar9 = (char *)0x1;
          pppppppcVar11 = (char *******)&local_68;
          pcVar10 = (char *)((int)pppppppcVar8 + 0x11);
          local_98 = (char *)0x0;
          pcVar14 = (char *)0x0;
          ppppppcVar21 = ppppppcVar22 + -4;
          pppppppcVar8 = local_94;
        } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_81009354:
        ppppppcVar21 = ppppppcVar22 + -4;
        local_98 = pcVar14;
      }
      local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
      *pppppppcVar11 = (char ******)0x8100b8c0;
      pppppppcVar11[1] = ppppppcVar21;
      if ((int)pcVar9 < 8) {
        pcVar10 = local_98 + 2;
        pppppppcVar11 = pppppppcVar11 + 2;
        local_98 = pcVar9;
      }
      else if (local_94 == (char *******)0x0) {
        pcVar10 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
      }
      else {
        local_98 = pcVar9;
        iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
        if (iVar6 != 0) goto LAB_81009272;
        pppppppcVar11 = (char *******)&local_68;
        pcVar10 = local_98 + 1;
      }
    }
    if (local_b9 != '\0') {
      uVar18 = 0;
      goto LAB_81008ace;
    }
    uVar18 = 0;
    if ((bool)uVar3) {
LAB_81008af6:
      local_94 = (char *******)((int)local_94 + 2);
      *pppppppcVar11 = (char ******)&local_b8;
      pppppppcVar11[1] = (char ******)0x2;
      if ((int)pcVar10 < 8) goto LAB_810092ac;
      if (local_94 == (char *******)0x0) {
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
      }
      else {
        local_98 = pcVar10;
        iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
        if (iVar6 != 0) goto LAB_81009272;
        pppppppcVar11 = (char *******)&local_68;
        pcVar9 = local_98 + 1;
      }
      goto LAB_81008b34;
    }
LAB_81008b3a:
    ppppppcVar21 = (char ******)((int)local_ec - (int)local_d8);
    if ((int)ppppppcVar21 < 1) goto LAB_81008b46;
LAB_810091ae:
    if (0x10 < (int)ppppppcVar21) {
      pcVar9 = local_98;
      do {
        while( true ) {
          ppppppcVar22 = ppppppcVar21;
          local_98 = pcVar9 + 1;
          local_94 = local_94 + 4;
          pcVar10 = pcVar9 + 2;
          *pppppppcVar11 = (char ******)"0000000000000000                ";
          pppppppcVar11[1] = (char ******)0x10;
          pppppppcVar11 = pppppppcVar11 + 2;
          if (7 < (int)local_98) break;
LAB_810091e2:
          pcVar9 = local_98;
          ppppppcVar21 = ppppppcVar22 + -4;
          if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_8100921a;
        }
        if (local_94 != (char *******)0x0) {
          iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
          pppppppcVar11 = (char *******)&local_68;
          if (iVar6 == 0) {
            pcVar10 = local_98 + 1;
            goto LAB_810091e2;
          }
          goto LAB_81009272;
        }
        pcVar10 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        pcVar9 = (char *)0x0;
        ppppppcVar21 = ppppppcVar22 + -4;
      } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_8100921a:
      ppppppcVar21 = ppppppcVar22 + -4;
    }
    local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
    *pppppppcVar11 = (char ******)"0000000000000000                ";
    pppppppcVar11[1] = ppppppcVar21;
    if ((int)pcVar10 < 8) {
      pppppppcVar11 = pppppppcVar11 + 2;
      pcVar10 = local_98 + 2;
      goto LAB_81008b46;
    }
    if (local_94 != (char *******)0x0) {
      local_98 = pcVar10;
      iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
      if (iVar6 != 0) goto LAB_81009272;
      pppppppcVar11 = (char *******)&local_68;
      pcVar10 = local_98 + 1;
      goto LAB_81008b46;
    }
    pppppppcVar11 = (char *******)&local_68;
    local_98 = (char *)0x1;
    local_64[0] = (char ******)local_d8;
    local_94 = local_d8;
    local_68 = (char *******)pcVar12;
LAB_81008b5e:
    pppppppcVar11 = pppppppcVar11 + 2;
LAB_81008b62:
    if ((int)(local_f4 << 0x1d) < 0) {
      ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0);
      if (0 < (int)ppppppcVar21) {
LAB_81009392:
        pcVar10 = local_98;
        if ((int)ppppppcVar21 < 0x11) {
          pcVar12 = local_98 + 1;
        }
        else {
          do {
            while( true ) {
              local_98 = pcVar10 + 1;
              local_94 = local_94 + 4;
              pcVar12 = pcVar10 + 2;
              *pppppppcVar11 = (char ******)0x8100b8c0;
              pppppppcVar11[1] = (char ******)0x10;
              pppppppcVar11 = pppppppcVar11 + 2;
              if (7 < (int)local_98) break;
LAB_810093c0:
              ppppppcVar21 = ppppppcVar21 + -4;
              pcVar10 = local_98;
              if ((int)ppppppcVar21 < 0x11) goto LAB_810093f6;
            }
            if (local_94 != (char *******)0x0) {
              pppppppcVar11 = (char *******)&local_68;
              iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
              if (iVar6 == 0) {
                pcVar12 = local_98 + 1;
                goto LAB_810093c0;
              }
              goto LAB_81009272;
            }
            ppppppcVar21 = ppppppcVar21 + -4;
            pcVar12 = (char *)0x1;
            pppppppcVar11 = (char *******)&local_68;
            pcVar10 = (char *)0x0;
          } while (0x10 < (int)ppppppcVar21);
        }
LAB_810093f6:
        local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
        *pppppppcVar11 = (char ******)0x8100b8c0;
        pppppppcVar11[1] = ppppppcVar21;
        local_98 = pcVar12;
        if (7 < (int)pcVar12) {
          if (local_94 == (char *******)0x0) goto LAB_8100941e;
          iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
          if (iVar6 != 0) goto LAB_81009272;
        }
      }
    }
    if ((int)local_e0 < (int)local_f0) {
      local_e0 = local_f0;
    }
    local_e4 = local_e4 + (int)local_e0;
    if ((local_94 != (char *******)0x0) &&
       (iVar6 = FUN_810087c8(param_1,param_2,&local_9c), iVar6 != 0)) goto LAB_81009272;
  }
  else {
    pcVar9 = (char *)((int)local_98 + 1);
    if (local_b9 != '\0') {
      uVar3 = false;
      pcVar10 = pcVar9;
LAB_81008ace:
      local_94 = (char *******)((int)local_94 + 1);
      pppppppcVar11[1] = (char ******)0x1;
      *pppppppcVar11 = (char ******)&local_b9;
      if ((int)pcVar10 < 8) {
        pcVar9 = local_98 + 2;
        pppppppcVar11 = pppppppcVar11 + 2;
        local_98 = pcVar10;
LAB_81008af4:
        pcVar10 = pcVar9;
        if ((bool)uVar3) goto LAB_81008af6;
      }
      else {
        if (local_94 != (char *******)0x0) {
          local_98 = pcVar10;
          iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
          if (iVar6 != 0) goto LAB_81009272;
          pppppppcVar11 = (char *******)&local_68;
          pcVar9 = local_98 + 1;
          goto LAB_81008af4;
        }
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        if (!(bool)uVar3) goto LAB_81008b34;
        pcVar10 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_94 = (char *******)0x2;
        local_64[0] = (char ******)0x2;
        local_68 = (char *******)&local_b8;
        local_98 = (char *)0x0;
LAB_810092ac:
        pcVar9 = local_98 + 2;
        pppppppcVar11 = pppppppcVar11 + 2;
        local_98 = pcVar10;
      }
    }
LAB_81008b34:
    pcVar10 = pcVar9;
    if (uVar18 != 0x80) goto LAB_81008b3a;
    ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0);
    if ((int)ppppppcVar21 < 1) goto LAB_81008b3a;
    if (0x10 < (int)ppppppcVar21) {
      pcVar10 = local_98;
      do {
        while( true ) {
          ppppppcVar22 = ppppppcVar21;
          local_98 = pcVar10 + 1;
          local_94 = local_94 + 4;
          pcVar9 = pcVar10 + 2;
          *pppppppcVar11 = (char ******)"0000000000000000                ";
          pppppppcVar11[1] = (char ******)0x10;
          pppppppcVar11 = pppppppcVar11 + 2;
          if (7 < (int)local_98) break;
LAB_8100912a:
          pcVar10 = local_98;
          ppppppcVar21 = ppppppcVar22 + -4;
          if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_81009162;
        }
        if (local_94 != (char *******)0x0) {
          iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
          if (iVar6 == 0) {
            pppppppcVar11 = (char *******)&local_68;
            pcVar9 = local_98 + 1;
            goto LAB_8100912a;
          }
          goto LAB_81009272;
        }
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        pcVar10 = (char *)0x0;
        ppppppcVar21 = ppppppcVar22 + -4;
      } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_81009162:
      ppppppcVar21 = ppppppcVar22 + -4;
    }
    local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
    *pppppppcVar11 = (char ******)"0000000000000000                ";
    pppppppcVar11[1] = ppppppcVar21;
    if ((int)pcVar9 < 8) {
      pcVar10 = local_98 + 2;
      pppppppcVar11 = pppppppcVar11 + 2;
      local_98 = pcVar9;
      goto LAB_81008b3a;
    }
    if (local_94 == (char *******)0x0) {
      pcVar10 = (char *)0x1;
      pppppppcVar11 = (char *******)&local_68;
      local_98 = (char *)0x0;
      goto LAB_81008b3a;
    }
    local_98 = pcVar9;
    iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
    if (iVar6 != 0) goto LAB_81009272;
    pppppppcVar11 = (char *******)&local_68;
    ppppppcVar21 = (char ******)((int)local_ec - (int)local_d8);
    pcVar10 = local_98 + 1;
    if (0 < (int)ppppppcVar21) goto LAB_810091ae;
LAB_81008b46:
    *pppppppcVar11 = (char ******)pcVar12;
    local_94 = (char *******)((int)local_d8 + (int)local_94);
    pppppppcVar11[1] = (char ******)local_d8;
    local_98 = pcVar10;
    if ((int)pcVar10 < 8) goto LAB_81008b5e;
    if (local_94 != (char *******)0x0) {
      iVar6 = FUN_810087c8(param_1,param_2,&local_9c);
      if (iVar6 != 0) goto LAB_81009272;
      pppppppcVar11 = (char *******)&local_68;
      goto LAB_81008b62;
    }
    if (((int)(local_f4 << 0x1d) < 0) &&
       (ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0), 0 < (int)ppppppcVar21)) {
      pppppppcVar11 = (char *******)&local_68;
      local_98 = (char *)0x0;
      goto LAB_81009392;
    }
LAB_8100941e:
    if ((int)local_e0 < (int)local_f0) {
      local_e0 = local_f0;
    }
    local_e4 = local_e4 + (int)local_e0;
  }
  local_98 = (char *)0x0;
  if (local_d0 != (char *******)0x0) {
    FUN_810074ec(param_1,local_d0);
  }
  pppppppcVar11 = (char *******)&local_68;
  goto LAB_810088bc;
switchD_81008916_caseD_31:
  uVar18 = iVar6 - 0x30;
  local_e0 = (char *******)0x0;
  do {
    ppppppcVar21 = (char ******)((int)local_e8 + 1);
    iVar6 = (int)*(char *)local_e8;
    local_e0 = (char *******)(uVar18 + (int)local_e0 * 10);
    uVar18 = iVar6 - 0x30;
    local_e8 = ppppppcVar21;
  } while (uVar18 < 10);
  goto LAB_8100890c;
switchD_81008916_caseD_20:
  iVar6 = (int)*(char *)local_e8;
  if (local_b9 == '\0') {
    local_b9 = ' ';
  }
  goto LAB_8100890a;
}



// ---- FUN_81009950 @ 81009950 ----

int FUN_81009950(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *local_480 [2];
  undefined4 local_478;
  ushort local_474;
  undefined2 local_472;
  undefined1 *local_470;
  undefined8 local_46c;
  undefined4 local_464;
  undefined4 local_45c;
  undefined4 local_41c;
  undefined1 auStack_418 [1028];
  
  local_41c = *(undefined4 *)(param_2 + 100);
  local_46c = DAT_810099c8;
  local_45c = *(undefined4 *)(param_2 + 0x24);
  local_472 = *(undefined2 *)(param_2 + 0xe);
  local_480[0] = auStack_418;
  local_464 = *(undefined4 *)(param_2 + 0x1c);
  local_474 = *(ushort *)(param_2 + 0xc) & 0xfffd;
  local_478 = 0x400;
  local_470 = local_480[0];
  iVar1 = FUN_8100883c(param_1,local_480);
  if ((-1 < iVar1) && (iVar2 = FUN_81009bdc(param_1,local_480), iVar2 != 0)) {
    iVar1 = -1;
  }
  if ((int)((uint)local_474 << 0x19) < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
  }
  return iVar1;
}



// ---- FUN_810099d0 @ 810099d0 ----

undefined4 FUN_810099d0(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = FUN_81006144();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == 0)) {
    FUN_81009d2c();
  }
  uVar4 = *(ushort *)(param_2 + 3);
  iVar2 = (int)(short)uVar4;
  if (iVar2 << 0x1c < 0) {
    iVar2 = param_2[4];
  }
  else {
    if (-1 < iVar2 << 0x1b) {
      *param_1 = 9;
      *(ushort *)(param_2 + 3) = uVar4 | 0x40;
      return 0xffffffff;
    }
    if (iVar2 << 0x1d < 0) {
      if ((int *)param_2[0xc] != (int *)0x0) {
        if ((int *)param_2[0xc] != param_2 + 0x10) {
          FUN_810074ec(param_1);
          uVar4 = *(ushort *)(param_2 + 3);
        }
        param_2[0xc] = 0;
      }
      iVar2 = param_2[4];
      uVar4 = uVar4 & 0xffdb;
      *param_2 = iVar2;
      param_2[1] = 0;
    }
    else {
      iVar2 = param_2[4];
    }
    *(ushort *)(param_2 + 3) = uVar4 | 8;
  }
  if ((iVar2 == 0) && ((*(ushort *)(param_2 + 3) & 0x280) != 0x200)) {
    FUN_8100a148(param_1,param_2);
    uVar4 = *(ushort *)(param_2 + 3);
    iVar2 = param_2[4];
  }
  else {
    uVar4 = *(ushort *)(param_2 + 3);
  }
  uVar1 = (uint)(short)uVar4;
  if ((uVar1 & 1) == 0) {
    iVar3 = 0;
    if (-1 < (int)(uVar1 << 0x1e)) {
      iVar3 = param_2[5];
    }
    param_2[2] = iVar3;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if ((iVar2 == 0) && ((int)(uVar1 << 0x18) < 0)) {
    *(ushort *)(param_2 + 3) = uVar4 | 0x40;
    return 0xffffffff;
  }
  return 0;
}



// ---- FUN_81009a94 @ 81009a94 ----

void FUN_81009a94(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  undefined8 uVar12;
  
  FUN_8100a27c(6);
  uVar12 = FUN_81005d64(1);
  piVar3 = (int *)((ulonglong)uVar12 >> 0x20);
  puVar1 = (uint *)uVar12;
  uVar5 = (uint)(short)piVar3[3];
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar2 = piVar3[4];
    if (iVar2 == 0) goto LAB_81009b56;
    iVar10 = *piVar3;
    if ((uVar5 & 3) == 0) {
      iVar8 = piVar3[5];
    }
    else {
      iVar8 = 0;
    }
    *piVar3 = iVar2;
    iVar10 = iVar10 - iVar2;
    piVar3[2] = iVar8;
    do {
      if (iVar10 < 1) goto LAB_81009b56;
      iVar8 = (*(code *)piVar3[9])(puVar1,piVar3[7],iVar2,iVar10);
      iVar10 = iVar10 - iVar8;
      iVar2 = iVar2 + iVar8;
    } while (0 < iVar8);
LAB_81009bae:
    uVar6 = *(ushort *)(piVar3 + 3);
LAB_81009bb0:
    *(ushort *)(piVar3 + 3) = uVar6 | 0x40;
                    /* WARNING: Could not recover jumptable at 0x81009bba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)0x81009aa3)(0xffffffff);
    return;
  }
  uVar7 = uVar5 | 0x800;
  *(short *)(piVar3 + 3) = (short)uVar7;
  if (((piVar3[1] < 1) && (piVar3[0xf] < 1)) ||
     (pcVar11 = (code *)piVar3[10], pcVar11 == (code *)0x0)) goto LAB_81009b56;
  uVar9 = *puVar1;
  *puVar1 = 0;
  if ((uVar5 & 0x1000) == 0) {
    iVar2 = (*pcVar11)(puVar1,piVar3[7],0,1);
    if ((iVar2 == -1) && (uVar5 = *puVar1, uVar5 != 0)) {
      if (uVar5 == 0x16 || uVar5 == 0x1d) {
        *puVar1 = uVar9;
        goto LAB_81009b56;
      }
      goto LAB_81009bae;
    }
    uVar7 = (uint)(short)piVar3[3];
    pcVar11 = (code *)piVar3[10];
  }
  else {
    iVar2 = piVar3[0x14];
  }
  if (((int)(uVar7 << 0x1d) < 0) && (iVar2 = iVar2 - piVar3[1], piVar3[0xc] != 0)) {
    iVar2 = iVar2 - piVar3[0xf];
  }
  iVar2 = (*pcVar11)(puVar1,piVar3[7],iVar2,0);
  uVar6 = *(ushort *)(piVar3 + 3);
  if (iVar2 == -1) {
    if ((0x1d < *puVar1) || (-1 < (int)((0x20400001U >> (*puVar1 & 0xff)) << 0x1f)))
    goto LAB_81009bb0;
    *piVar3 = piVar3[4];
    *(ushort *)(piVar3 + 3) = uVar6 & 0xf7ff;
    piVar3[1] = 0;
    if (((int)(short)uVar6 << 0x13 < 0) && (*puVar1 == 0)) goto LAB_81009bd6;
  }
  else {
    *piVar3 = piVar3[4];
    *(ushort *)(piVar3 + 3) = uVar6 & 0xf7ff;
    piVar3[1] = 0;
    if ((int)(short)uVar6 << 0x13 < 0) {
LAB_81009bd6:
      piVar3[0x14] = iVar2;
    }
  }
  piVar4 = (int *)piVar3[0xc];
  *puVar1 = uVar9;
  if (piVar4 != (int *)0x0) {
    if (piVar4 != piVar3 + 0x10) {
      FUN_810074ec(puVar1);
    }
    piVar3[0xc] = 0;
  }
LAB_81009b56:
                    /* WARNING: Could not recover jumptable at 0x81009b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x81009aa3)(0);
  return;
}



// ---- FUN_81009aa4 @ 81009aa4 ----

void FUN_81009aa4(uint *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  code *UNRECOVERED_JUMPTABLE_00;
  
  uVar3 = (uint)(short)param_2[3];
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = param_2[4];
    if (iVar1 == 0) goto LAB_81009b56;
    iVar8 = *param_2;
    if ((uVar3 & 3) == 0) {
      iVar6 = param_2[5];
    }
    else {
      iVar6 = 0;
    }
    *param_2 = iVar1;
    iVar8 = iVar8 - iVar1;
    param_2[2] = iVar6;
    do {
      if (iVar8 < 1) goto LAB_81009b56;
      iVar6 = (*(code *)param_2[9])(param_1,param_2[7],iVar1,iVar8);
      iVar8 = iVar8 - iVar6;
      iVar1 = iVar1 + iVar6;
    } while (0 < iVar6);
LAB_81009bae:
    uVar4 = *(ushort *)(param_2 + 3);
LAB_81009bb0:
    *(ushort *)(param_2 + 3) = uVar4 | 0x40;
                    /* WARNING: Could not recover jumptable at 0x81009bba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
    return;
  }
  uVar5 = uVar3 | 0x800;
  *(short *)(param_2 + 3) = (short)uVar5;
  if (((param_2[1] < 1) && (param_2[0xf] < 1)) ||
     (pcVar9 = (code *)param_2[10], pcVar9 == (code *)0x0)) goto LAB_81009b56;
  uVar7 = *param_1;
  *param_1 = 0;
  if ((uVar3 & 0x1000) == 0) {
    iVar1 = (*pcVar9)(param_1,param_2[7],0,1);
    if ((iVar1 == -1) && (uVar3 = *param_1, uVar3 != 0)) {
      if (uVar3 == 0x16 || uVar3 == 0x1d) {
        *param_1 = uVar7;
        goto LAB_81009b56;
      }
      goto LAB_81009bae;
    }
    uVar5 = (uint)(short)param_2[3];
    pcVar9 = (code *)param_2[10];
  }
  else {
    iVar1 = param_2[0x14];
  }
  if (((int)(uVar5 << 0x1d) < 0) && (iVar1 = iVar1 - param_2[1], param_2[0xc] != 0)) {
    iVar1 = iVar1 - param_2[0xf];
  }
  iVar1 = (*pcVar9)(param_1,param_2[7],iVar1,0);
  uVar4 = *(ushort *)(param_2 + 3);
  if (iVar1 == -1) {
    if ((0x1d < *param_1) || (-1 < (int)((0x20400001U >> (*param_1 & 0xff)) << 0x1f)))
    goto LAB_81009bb0;
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = uVar4 & 0xf7ff;
    param_2[1] = 0;
    if (((int)(short)uVar4 << 0x13 < 0) && (*param_1 == 0)) goto LAB_81009bd6;
  }
  else {
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = uVar4 & 0xf7ff;
    param_2[1] = 0;
    if ((int)(short)uVar4 << 0x13 < 0) {
LAB_81009bd6:
      param_2[0x14] = iVar1;
    }
  }
  piVar2 = (int *)param_2[0xc];
  *param_1 = uVar7;
  if (piVar2 != (int *)0x0) {
    if (piVar2 != param_2 + 0x10) {
      FUN_810074ec(param_1);
    }
    param_2[0xc] = 0;
  }
LAB_81009b56:
                    /* WARNING: Could not recover jumptable at 0x81009b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}



// ---- FUN_81009bdc @ 81009bdc ----

void FUN_81009bdc(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) != 0)) {
    if (*(short *)(param_2 + 0xc) == 0) {
      return;
    }
    FUN_81009aa4(param_1);
    return;
  }
  FUN_81009d2c();
  if (*(short *)(param_2 + 0xc) == 0) {
    return;
  }
  FUN_81009aa4(param_1);
  return;
}



// ---- FUN_81009d2c @ 81009d2c ----

void FUN_81009d2c(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    *(undefined1 **)(param_1 + 0x3c) = &LAB_81009c18_1;
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    *(undefined4 *)(param_1 + 0x2e4) = 3;
    *(int *)(param_1 + 0x2e8) = param_1 + 0x2ec;
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[0x19] = 0;
    puVar1[3] = 4;
    puVar1[4] = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
    thunk_FUN_8100ac10(puVar1 + 0x17,0,8);
    puVar1[7] = puVar1;
    *(undefined8 *)(puVar1 + 8) = 0x8100a2b98100a295;
    *(undefined8 *)(puVar1 + 10) = 0x8100a31d8100a2f9;
    puVar1 = *(undefined4 **)(param_1 + 8);
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[0x19] = 0;
    puVar1[3] = 0x10008;
    puVar1[4] = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
    thunk_FUN_8100ac10(puVar1 + 0x17,0,8);
    puVar1[7] = puVar1;
    *(undefined8 *)(puVar1 + 8) = 0x8100a2b98100a295;
    *(undefined8 *)(puVar1 + 10) = 0x8100a31d8100a2f9;
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[3] = 0x20012;
    puVar1[0x19] = 0;
    puVar1[4] = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
    thunk_FUN_8100ac10(puVar1 + 0x17,0,8);
    puVar1[7] = puVar1;
    *(undefined8 *)(puVar1 + 8) = 0x8100a2b98100a295;
    *(undefined8 *)(puVar1 + 10) = 0x8100a31d8100a2f9;
    *(undefined4 *)(param_1 + 0x38) = 1;
    return;
  }
  return;
}



// ---- FUN_81009d38 @ 81009d38 ----

void FUN_81009d38(void)

{
  return;
}



// ---- FUN_81009d3c @ 81009d3c ----

void FUN_81009d3c(void)

{
  return;
}



// ---- FUN_81009d40 @ 81009d40 ----

int FUN_81009d40(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char local_28 [8];
  
  iVar2 = FUN_8100771c();
  if ((iVar2 == 1) && (param_2 - 1U < 0xff)) {
    local_28[0] = (char)param_2;
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_81006238(param_1,local_28,param_2,param_3 + 0x17);
    if (uVar3 == 0xffffffff) {
      *(ushort *)(param_3 + 3) = *(ushort *)(param_3 + 3) | 0x40;
      return -1;
    }
    if (uVar3 == 0) {
      return param_2;
    }
  }
  uVar5 = 0;
  do {
    cVar1 = local_28[uVar5];
    iVar2 = param_3[2] + -1;
    param_3[2] = iVar2;
    if ((iVar2 < 0) && (cVar1 == '\n' || iVar2 < (int)param_3[6])) {
      iVar2 = FUN_8100a324(param_1,cVar1,param_3);
      if (iVar2 == -1) {
        return -1;
      }
    }
    else {
      pcVar4 = (char *)*param_3;
      *param_3 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar3);
  return param_2;
}



// ---- FUN_81009de0 @ 81009de0 ----

void FUN_81009de0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((*(ushort *)(param_3 + 0xc) & 0x2000) == 0) {
    *(ushort *)(param_3 + 0xc) = *(ushort *)(param_3 + 0xc) | 0x2000;
    *(uint *)(param_3 + 100) = *(uint *)(param_3 + 100) | 0x2000;
  }
  FUN_81009d40();
  return;
}



// ---- FUN_81009dfc @ 81009dfc ----

undefined4 FUN_81009dfc(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int local_30;
  
  if (param_3[2] == 0) {
    return 0;
  }
  uVar5 = (ushort)param_2[3];
  if (((uVar5 & 8) == 0) || (param_2[4] == 0)) {
    iVar12 = FUN_810099d0(param_1,param_2);
    if (iVar12 != 0) {
      return 0xffffffff;
    }
    uVar5 = (ushort)param_2[3];
    piVar9 = (int *)*param_3;
  }
  else {
    piVar9 = (int *)*param_3;
  }
  if ((uVar5 & 2) != 0) {
    iVar12 = 0;
    uVar8 = 0;
    while( true ) {
      while( true ) {
        uVar6 = uVar8;
        if (0x7ffffbff < uVar8) {
          uVar6 = 0x7ffffc00;
        }
        if (uVar8 != 0) break;
        iVar12 = *piVar9;
        uVar8 = piVar9[1];
        piVar9 = piVar9 + 2;
      }
      iVar2 = (*(code *)param_2[9])(param_1,param_2[7],iVar12,uVar6);
      iVar12 = iVar12 + iVar2;
      uVar8 = uVar8 - iVar2;
      if (iVar2 < 1) break;
      iVar7 = param_3[2];
      param_3[2] = iVar7 - iVar2;
      if (iVar7 - iVar2 == 0) {
        return 0;
      }
    }
LAB_81009f60:
    uVar5 = (ushort)param_2[3];
LAB_81009f64:
    *(ushort *)(param_2 + 3) = uVar5 | 0x40;
    return 0xffffffff;
  }
  if ((uVar5 & 1) != 0) {
LAB_81009fec:
    do {
      piVar10 = piVar9;
      uVar8 = piVar10[1];
      piVar9 = piVar10 + 2;
    } while (uVar8 == 0);
    local_30 = *piVar10;
    do {
      iVar12 = FUN_81003890(local_30,10,uVar8);
      if (iVar12 == 0) {
        uVar6 = uVar8 + 1;
      }
      else {
        uVar6 = (iVar12 + 1) - local_30;
      }
      do {
        uVar11 = uVar6;
        if (uVar8 <= uVar6) {
          uVar11 = uVar8;
        }
        uVar4 = *param_2;
        uVar3 = param_2[5] + param_2[2];
        if ((int)uVar3 < (int)uVar11 && param_2[4] < uVar4) {
          thunk_FUN_8100ac00(uVar4,local_30,uVar3);
          *param_2 = *param_2 + uVar3;
          iVar12 = FUN_81009bdc(param_1,param_2);
          if (iVar12 != 0) goto LAB_81009f60;
        }
        else if ((int)uVar11 < (int)param_2[5]) {
          thunk_FUN_8100ac00(uVar4,local_30);
          param_2[2] = param_2[2] - uVar11;
          *param_2 = *param_2 + uVar11;
          uVar3 = uVar11;
        }
        else {
          uVar3 = (*(code *)param_2[9])(param_1,param_2[7],local_30);
          if ((int)uVar3 < 1) goto LAB_81009f60;
        }
        uVar6 = uVar6 - uVar3;
        if (uVar6 == 0) {
          iVar12 = FUN_81009bdc(param_1,param_2);
          bVar1 = false;
          if (iVar12 != 0) goto LAB_81009f60;
        }
        else {
          bVar1 = true;
        }
        iVar12 = param_3[2];
        param_3[2] = iVar12 - uVar3;
        if (iVar12 - uVar3 == 0) {
          return 0;
        }
        uVar8 = uVar8 - uVar3;
        local_30 = local_30 + uVar3;
        if (uVar8 == 0) goto LAB_81009fec;
      } while (bVar1);
    } while( true );
  }
  uVar6 = *param_2;
  uVar8 = 0;
  iVar12 = 0;
  do {
    while (uVar8 == 0) {
LAB_81009f44:
      iVar12 = *piVar9;
      uVar8 = piVar9[1];
      piVar9 = piVar9 + 2;
    }
    uVar11 = param_2[2];
    if ((uVar5 & 0x200) != 0) {
      if (uVar8 < uVar11) {
        uVar11 = uVar8;
      }
      else if ((uVar5 & 0x480) != 0) {
        iVar2 = uVar6 - param_2[4];
        uVar11 = iVar2 + 1 + uVar8;
        uVar6 = (int)(param_2[5] * 3) / 2;
        if (uVar11 <= uVar6) {
          uVar11 = uVar6;
        }
        if ((uVar5 & 0x400) == 0) {
          uVar3 = FUN_81008454(param_1);
          if (uVar3 == 0) {
            FUN_810074ec(param_1,param_2[4]);
            uVar8 = param_2[3];
            *param_1 = 0xc;
            uVar5 = (ushort)uVar8 & 0xff7f;
            goto LAB_81009f64;
          }
        }
        else {
          uVar3 = FUN_810032c4(param_1,uVar11);
          if (uVar3 == 0) {
            uVar5 = (ushort)param_2[3];
            *param_1 = 0xc;
            goto LAB_81009f64;
          }
          thunk_FUN_8100abf0(uVar3,param_2[4],iVar2);
          *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xfb7f | 0x80;
        }
        uVar6 = uVar3 + iVar2;
        param_2[4] = uVar3;
        param_2[5] = uVar11;
        param_2[2] = uVar11 - iVar2;
        *param_2 = uVar6;
        uVar11 = uVar8;
      }
      thunk_FUN_8100ac00(uVar6,iVar12,uVar11);
      param_2[2] = param_2[2] - uVar11;
      uVar6 = *param_2 + uVar11;
      iVar12 = param_3[2];
      *param_2 = uVar6;
      param_3[2] = iVar12 - uVar8;
      if (iVar12 - uVar8 == 0) {
        return 0;
      }
      uVar5 = (ushort)param_2[3];
      goto LAB_81009f44;
    }
    if ((param_2[4] < uVar6) || (uVar8 < param_2[5])) {
      if (uVar8 <= uVar11) {
        uVar11 = uVar8;
      }
      thunk_FUN_8100ac00(uVar6,iVar12,uVar11);
      uVar6 = param_2[2];
      param_2[2] = uVar6 - uVar11;
      *param_2 = *param_2 + uVar11;
      if ((uVar6 - uVar11 == 0) && (iVar2 = FUN_81009bdc(param_1,param_2), iVar2 != 0))
      goto LAB_81009f60;
    }
    else {
      uVar6 = 0x7fffffff;
      if (uVar8 < 0x80000000) {
        uVar6 = uVar8;
      }
      FUN_8100a96c(uVar6);
      uVar11 = (*(code *)param_2[9])(param_1,param_2[7],iVar12,uVar6 - extraout_r1);
      if ((int)uVar11 < 1) goto LAB_81009f60;
    }
    uVar8 = uVar8 - uVar11;
    iVar2 = param_3[2];
    param_3[2] = iVar2 - uVar11;
    if (iVar2 - uVar11 == 0) {
      return 0;
    }
    uVar5 = (ushort)param_2[3];
    iVar12 = iVar12 + uVar11;
    uVar6 = *param_2;
  } while( true );
}



// ---- FUN_8100a104 @ 8100a104 ----

uint FUN_8100a104(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  piVar5 = (int *)(param_1 + 0x2e0);
  uVar6 = 0;
  do {
    if (-1 < piVar5[1] + -1) {
      iVar3 = piVar5[2];
      iVar4 = piVar5[1] + -1;
      do {
        if ((1 < *(ushort *)(iVar3 + 0xc)) && (iVar2 = *(short *)(iVar3 + 0xe) + 1, iVar2 != 0)) {
          uVar1 = (*param_2)(param_1,iVar3,param_3,iVar2,param_4);
          uVar6 = uVar6 | uVar1;
          param_3 = extraout_r2;
        }
        iVar3 = iVar3 + 0x68;
        bVar7 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar7);
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  return uVar6;
}



// ---- FUN_8100a148 @ 8100a148 ----

void FUN_8100a148(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 auStack_38 [4];
  uint uStack_34;
  
  uVar5 = (uint)(short)param_2[3];
  if ((int)(uVar5 << 0x1e) < 0) {
    *param_2 = (int)param_2 + 0x43;
    param_2[4] = (int)param_2 + 0x43;
    param_2[5] = 1;
    return;
  }
  if (-1 < *(short *)((int)param_2 + 0xe)) {
    iVar2 = FUN_81005f14(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_38);
    if (-1 < iVar2) {
      iVar2 = 0x400;
      uVar6 = 0x800;
      bVar1 = (uStack_34 & 0xf000) == 0x2000;
      goto LAB_8100a190;
    }
    uVar5 = (uint)(short)param_2[3];
  }
  if ((uVar5 & 0x80) == 0) {
    iVar2 = 0x400;
    uVar6 = 0;
    bVar1 = false;
  }
  else {
    bVar1 = false;
    iVar2 = 0x40;
    uVar6 = 0;
  }
LAB_8100a190:
  iVar3 = FUN_810032c4(param_1);
  uVar4 = *(ushort *)(param_2 + 3);
  if (iVar3 == 0) {
    if (-1 < (int)(short)uVar4 << 0x16) {
      *(ushort *)(param_2 + 3) = uVar4 & 0xfffc | 2;
      *param_2 = (int)param_2 + 0x43;
      param_2[4] = (int)param_2 + 0x43;
      param_2[5] = 1;
    }
  }
  else {
    uVar4 = uVar4 | 0x80;
    *(undefined1 **)(param_1 + 0x3c) = &LAB_81009c18_1;
    param_2[5] = iVar2;
    *(ushort *)(param_2 + 3) = uVar4;
    *param_2 = iVar3;
    param_2[4] = iVar3;
    if (bVar1) {
      iVar2 = FUN_81005d98(param_1,(int)*(short *)((int)param_2 + 0xe));
      uVar4 = *(ushort *)(param_2 + 3);
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
    }
    *(ushort *)(param_2 + 3) = uVar4 | uVar6;
  }
  return;
}



// ---- FUN_8100a15e @ 8100a15e ----

void FUN_8100a15e(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auStack_38 [4];
  uint local_34;
  
  if (-1 < *(short *)((int)param_2 + 0xe)) {
    iVar2 = FUN_81005f14(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_38);
    if (-1 < iVar2) {
      iVar2 = 0x400;
      uVar5 = 0x800;
      bVar1 = (local_34 & 0xf000) == 0x2000;
      goto LAB_8100a190;
    }
    param_4 = (uint)(short)param_2[3];
  }
  if ((param_4 & 0x80) == 0) {
    iVar2 = 0x400;
    uVar5 = 0;
    bVar1 = false;
  }
  else {
    bVar1 = false;
    iVar2 = 0x40;
    uVar5 = 0;
  }
LAB_8100a190:
  iVar3 = FUN_810032c4(param_1);
  uVar4 = *(ushort *)(param_2 + 3);
  if (iVar3 == 0) {
    if (-1 < (int)(short)uVar4 << 0x16) {
      *(ushort *)(param_2 + 3) = uVar4 & 0xfffc | 2;
      *param_2 = (int)param_2 + 0x43;
      param_2[4] = (int)param_2 + 0x43;
      param_2[5] = 1;
    }
  }
  else {
    uVar4 = uVar4 | 0x80;
    *(undefined1 **)(param_1 + 0x3c) = &LAB_81009c18_1;
    param_2[5] = iVar2;
    *(ushort *)(param_2 + 3) = uVar4;
    *param_2 = iVar3;
    param_2[4] = iVar3;
    if (bVar1) {
      iVar2 = FUN_81005d98(param_1,(int)*(short *)((int)param_2 + 0xe));
      uVar4 = *(ushort *)(param_2 + 3);
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
    }
    *(ushort *)(param_2 + 3) = uVar4 | uVar5;
  }
  return;
}



// ---- FUN_8100a27c @ 8100a27c ----

undefined4 FUN_8100a27c(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_81006144();
  if (0x1f < param_1) {
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  iVar4 = puVar2[0xb7];
  if ((iVar4 == 0) || (pcVar3 = *(code **)(iVar4 + param_1 * 4), pcVar3 == (code *)0x0)) {
    uVar1 = FUN_81005d90(puVar2);
    uVar1 = FUN_81005dcc(puVar2,uVar1,param_1);
    return uVar1;
  }
  if (pcVar3 != (code *)0x1) {
    if (pcVar3 == (code *)0xffffffff) {
      *puVar2 = 0x16;
      return 1;
    }
    *(undefined4 *)(iVar4 + param_1 * 4) = 0;
    (*pcVar3)(param_1);
  }
  return 0;
}



// ---- FUN_8100a294 @ 8100a294 ----

void FUN_8100a294(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_81005e64(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + iVar1;
  }
  return;
}



// ---- FUN_8100a2b8 @ 8100a2b8 ----

void FUN_8100a2b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_2 + 0xc);
  if ((int)(short)uVar1 << 0x17 < 0) {
    FUN_81005e10(param_1,(int)*(short *)(param_2 + 0xe),0,2);
    uVar1 = *(ushort *)(param_2 + 0xc);
  }
  *(ushort *)(param_2 + 0xc) = uVar1 & 0xefff;
  FUN_81005c98(param_1,(int)*(short *)(param_2 + 0xe),param_3,param_4);
  return;
}



// ---- FUN_8100a2f8 @ 8100a2f8 ----

void FUN_8100a2f8(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_81005e10(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 == -1) {
    uVar2 = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x50) = iVar1;
    uVar2 = *(ushort *)(param_2 + 0xc) | 0x1000;
  }
  *(ushort *)(param_2 + 0xc) = uVar2;
  return;
}



// ---- FUN_8100a324 @ 8100a324 ----

uint FUN_8100a324(int param_1,byte param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_81009d2c();
  }
  uVar3 = *(ushort *)(param_3 + 3);
  iVar1 = (int)(short)uVar3;
  param_3[2] = param_3[6];
  if ((-1 < iVar1 << 0x1c) || (iVar4 = param_3[4], iVar4 == 0)) {
    iVar1 = FUN_810099d0(param_1,param_3);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar3 = *(ushort *)(param_3 + 3);
    iVar1 = (int)(short)uVar3;
    iVar4 = param_3[4];
  }
  if (-1 < iVar1 << 0x12) {
    *(ushort *)(param_3 + 3) = uVar3 | 0x2000;
    param_3[0x19] = param_3[0x19] & 0xffffdfff;
  }
  pbVar2 = (byte *)*param_3;
  if ((int)pbVar2 - iVar4 < param_3[5]) {
    iVar1 = ((int)pbVar2 - iVar4) + 1;
  }
  else {
    iVar1 = FUN_81009bdc(param_1,param_3);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = 1;
    pbVar2 = (byte *)*param_3;
  }
  param_3[2] = param_3[2] + -1;
  *param_3 = (int)(pbVar2 + 1);
  *pbVar2 = param_2;
  uVar5 = (uint)param_2;
  if (param_3[5] != iVar1) {
    if (uVar5 == 10) {
      uVar3 = *(ushort *)(param_3 + 3) & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      return uVar5;
    }
  }
  iVar1 = FUN_81009bdc(param_1,param_3);
  if (iVar1 == 0) {
    return uVar5;
  }
  return 0xffffffff;
}



// ---- FUN_8100a3d8 @ 8100a3d8 ----

undefined4 FUN_8100a3d8(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x38) != 0)) {
      sVar1 = *(short *)(param_2 + 0xc);
    }
    else {
      FUN_81009d2c();
      sVar1 = *(short *)(param_2 + 0xc);
    }
    if (sVar1 != 0) {
      uVar2 = FUN_81009aa4(param_1,param_2);
      if ((*(code **)(param_2 + 0x2c) != (code *)0x0) &&
         (iVar3 = (**(code **)(param_2 + 0x2c))(param_1,*(undefined4 *)(param_2 + 0x1c)), iVar3 < 0)
         ) {
        uVar2 = 0xffffffff;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x18) < 0) {
        FUN_810074ec(param_1,*(undefined4 *)(param_2 + 0x10));
      }
      if (*(int *)(param_2 + 0x30) != 0) {
        if (*(int *)(param_2 + 0x30) != param_2 + 0x40) {
          FUN_810074ec(param_1);
        }
        *(undefined4 *)(param_2 + 0x30) = 0;
      }
      if (*(int *)(param_2 + 0x44) != 0) {
        FUN_810074ec(param_1);
        *(undefined4 *)(param_2 + 0x44) = 0;
      }
      FUN_81009d38();
      *(undefined2 *)(param_2 + 0xc) = 0;
      FUN_81009d3c();
      return uVar2;
    }
  }
  return 0;
}



// ---- FUN_8100a460 @ 8100a460 ----

uint FUN_8100a460(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x8100a490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_8100a498 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}



// ---- FUN_8100a6de @ 8100a6de ----

uint FUN_8100a6de(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x8100a718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_8100a720 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



// ---- FUN_8100a96c @ 8100a96c ----

ulonglong FUN_8100a96c(uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_8100a6de();
    return CONCAT44(param_1 - param_2 * iVar1,iVar1);
  }
  bVar2 = (int)param_1 < 0;
  if (0 < (int)param_1) {
    param_1 = 0x7fffffff;
  }
  if (bVar2) {
    param_1 = 0x80000000;
  }
  return (ulonglong)param_1;
}



// ---- thunk_FUN_8100ac00 @ 8100a9a8 ----

void thunk_FUN_8100ac00(void)

{
  thunk_FUN_8100ac00();
  return;
}



// ---- thunk_FUN_8100ac00 @ 8100a9ac ----

void thunk_FUN_8100ac00(void)

{
  (*(code *)(DAT_8100a9b4 + -0x7eff5648))();
  return;
}



// ---- thunk_FUN_8100abf0 @ 8100a9e8 ----

void thunk_FUN_8100abf0(void)

{
  thunk_FUN_8100abf0();
  return;
}



// ---- thunk_FUN_8100abf0 @ 8100a9ec ----

void thunk_FUN_8100abf0(void)

{
  (*(thunk_FUN_8100ac10 + DAT_8100a9f4))();
  return;
}



// ---- thunk_FUN_8100ac10 @ 8100a9f8 ----

void thunk_FUN_8100ac10(void)

{
  thunk_FUN_8100ac10();
  return;
}



// ---- thunk_FUN_8100ac10 @ 8100a9fc ----

void thunk_FUN_8100ac10(void)

{
  (*(code *)(DAT_8100aa04 + -0x7eff55f8))();
  return;
}



// ---- FUN_8100aa40 @ 8100aa40 ----

undefined4 FUN_8100aa40(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aa50 @ 8100aa50 ----

undefined4 FUN_8100aa50(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aa60 @ 8100aa60 ----

undefined4 FUN_8100aa60(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aa70 @ 8100aa70 ----

undefined4 FUN_8100aa70(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aa80 @ 8100aa80 ----

undefined4 FUN_8100aa80(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aa90 @ 8100aa90 ----

undefined4 FUN_8100aa90(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aaa0 @ 8100aaa0 ----

undefined4 FUN_8100aaa0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aab0 @ 8100aab0 ----

undefined4 FUN_8100aab0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aac0 @ 8100aac0 ----

undefined4 FUN_8100aac0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aad0 @ 8100aad0 ----

undefined4 FUN_8100aad0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aae0 @ 8100aae0 ----

undefined4 FUN_8100aae0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aaf0 @ 8100aaf0 ----

undefined4 FUN_8100aaf0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab00 @ 8100ab00 ----

undefined4 FUN_8100ab00(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab10 @ 8100ab10 ----

undefined4 FUN_8100ab10(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab20 @ 8100ab20 ----

undefined4 FUN_8100ab20(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab40 @ 8100ab40 ----

undefined4 FUN_8100ab40(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab50 @ 8100ab50 ----

undefined4 FUN_8100ab50(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab60 @ 8100ab60 ----

undefined4 FUN_8100ab60(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab70 @ 8100ab70 ----

undefined4 FUN_8100ab70(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab80 @ 8100ab80 ----

undefined4 FUN_8100ab80(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ab90 @ 8100ab90 ----

undefined4 FUN_8100ab90(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aba0 @ 8100aba0 ----

undefined4 FUN_8100aba0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100abb0 @ 8100abb0 ----

undefined4 FUN_8100abb0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100abc0 @ 8100abc0 ----

undefined4 FUN_8100abc0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100abd0 @ 8100abd0 ----

undefined4 FUN_8100abd0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100abe0 @ 8100abe0 ----

undefined4 FUN_8100abe0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100abf0 @ 8100abf0 ----

undefined4 FUN_8100abf0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac00 @ 8100ac00 ----

undefined4 FUN_8100ac00(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac10 @ 8100ac10 ----

undefined4 FUN_8100ac10(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac20 @ 8100ac20 ----

undefined4 FUN_8100ac20(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac30 @ 8100ac30 ----

undefined4 FUN_8100ac30(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac40 @ 8100ac40 ----

undefined4 FUN_8100ac40(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac50 @ 8100ac50 ----

undefined4 FUN_8100ac50(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac60 @ 8100ac60 ----

undefined4 FUN_8100ac60(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac70 @ 8100ac70 ----

undefined4 FUN_8100ac70(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac80 @ 8100ac80 ----

undefined4 FUN_8100ac80(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ac90 @ 8100ac90 ----

undefined4 FUN_8100ac90(void)

{
  return 0xffffffff;
}



// ---- FUN_8100aca0 @ 8100aca0 ----

undefined4 FUN_8100aca0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100acb0 @ 8100acb0 ----

undefined4 FUN_8100acb0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100acc0 @ 8100acc0 ----

undefined4 FUN_8100acc0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100acd0 @ 8100acd0 ----

undefined4 FUN_8100acd0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ace0 @ 8100ace0 ----

undefined4 FUN_8100ace0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100acf0 @ 8100acf0 ----

undefined4 FUN_8100acf0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad00 @ 8100ad00 ----

undefined4 FUN_8100ad00(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad10 @ 8100ad10 ----

undefined4 FUN_8100ad10(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad20 @ 8100ad20 ----

undefined4 FUN_8100ad20(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad30 @ 8100ad30 ----

undefined4 FUN_8100ad30(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad40 @ 8100ad40 ----

undefined4 FUN_8100ad40(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad50 @ 8100ad50 ----

undefined4 FUN_8100ad50(void)

{
  return 0xffffffff;
}



// ---- FUN_8100ad60 @ 8100ad60 ----

undefined4 FUN_8100ad60(void)

{
  return 0xffffffff;
}


