// Decompiled by Ghidra headless from: eboot.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

void FUN_81000000(void)

{
  return;
}



// ---- FUN_81000040 @ 81000040 ----

undefined4 FUN_81000040(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  uint auStack_14e8 [4];
  int iStack_14d8;
  undefined4 auStack_14d4 [4];
  undefined4 uStack_14c4;
  undefined1 auStack_14c0 [88];
  undefined1 uStack_1468;
  undefined1 auStack_1467 [255];
  int aiStack_1368 [16];
  int aiStack_1328 [64];
  undefined1 auStack_1228 [512];
  byte abStack_1028 [8];
  int iStack_1020;
  undefined4 uStack_101c;
  undefined4 uStack_1018;
  undefined4 uStack_28;
  
  FUN_81006a80(param_1,0);
  if (*(code **)(DAT_8100bb00 + 0x3c) != (code *)0x0) {
    (**(code **)(DAT_8100bb00 + 0x3c))();
  }
  FUN_8100474c(param_1);
  uStack_28 = param_1;
  FUN_810006e0();
  iVar4 = FUN_8100b190(&DAT_8100b2f0,0x3001,0,0,0,0);
  if (iVar4 == -0x7ffeffd0) {
    FUN_810007a8("Please enable unsafe homebrew first before using this software.");
    do {
      thunk_FUN_8100b170(abStack_1028,0,0x20);
      FUN_8100b050(0,abStack_1028,1);
      if (iStack_1020 << 0x12 < 0) {
        FUN_8100b220(1);
      }
      FUN_8100b0a0(50000);
    } while( true );
  }
  thunk_FUN_8100b170(auStack_14c0,0,0x58);
  iVar4 = FUN_8100b1b0("ux0:app/PSPEMUCFW/eboot.bin",auStack_14c0);
  if ((iVar4 < 0) || (iVar4 = FUN_8100b1b0("ux0:app/PSPEMUCFW/eboot.pbp",auStack_14c0), iVar4 < 0))
  {
    FUN_810007a8("Adrenaline has not been installed yet.\r\n\n");
    FUN_810007a8("In order to use AdrBubbleBooter you need to install Adrenaline first.");
    do {
      thunk_FUN_8100b170(abStack_1028,0,0x20);
      FUN_8100b050(0,abStack_1028,1);
      if (iStack_1020 << 0x12 < 0) {
        FUN_8100b220(1);
      }
      FUN_8100b0a0(50000);
    } while( true );
  }
  thunk_FUN_8100b170(aiStack_1368,0,0x140);
  iVar4 = FUN_81000e48("app0:/data/boot.bin",&DAT_8100b3e4);
  if (iVar4 != 0) {
    iVar5 = FUN_81000fb8(aiStack_1368,1,0x140,iVar4);
    FUN_810009b8(iVar4);
    if ((((iVar5 == 0x140) && (aiStack_1368[0] == 0x424241)) &&
        (iVar4 = FUN_81002060(aiStack_1328,0,0x100), iVar4 != 0)) &&
       (iVar4 = FUN_810025c4(aiStack_1328,0x3a), iVar4 != 0)) {
      iVar5 = iVar4 - (int)aiStack_1328;
      if (iVar5 == 3) {
        iVar6 = FUN_81002148(aiStack_1328,&DAT_8100b3fc,3);
        if ((iVar6 != 0) && (iVar6 = FUN_81002148(aiStack_1328,&DAT_8100b400,3), iVar6 != 0))
        goto LAB_81000280;
      }
      else if ((iVar5 != 4) || ((aiStack_1328[0] != 0x30616d75 && (aiStack_1328[0] != 0x30636d69))))
      goto LAB_81000280;
      if (*(char *)(iVar4 + 1) == '/') {
        pcVar14 = (char *)(iVar4 + 2);
      }
      else {
        pcVar14 = (char *)(iVar4 + 1);
      }
      iVar4 = FUN_81002a5c(pcVar14,"pspemu/",7);
      if (iVar4 == 0) {
        iVar4 = FUN_81002980(pcVar14);
        if ((uint)(iVar4 + iVar5 + 1) < 0x100) {
          pbVar12 = (byte *)(pcVar14 + -1);
          do {
            pbVar12 = pbVar12 + 1;
            bVar11 = *pbVar12;
            if (bVar11 == 0) {
              pcVar9 = pcVar14;
              pcVar13 = pcVar14;
              goto LAB_8100022a;
            }
          } while ((bVar11 != 0x3a && bVar11 != 0x5c) && (0x1f < bVar11));
        }
      }
    }
  }
  goto LAB_81000280;
LAB_8100022a:
  pcVar8 = pcVar9;
  pcVar9 = pcVar8 + 1;
  cVar3 = *pcVar8;
  if (cVar3 != '/') goto code_r0x81000234;
  goto LAB_81000238;
code_r0x81000234:
  if (cVar3 != '\0') goto LAB_8100022a;
LAB_81000238:
  if (pcVar8 == pcVar13) goto LAB_81000280;
  if ((int)pcVar8 - (int)pcVar13 == 1) {
    cVar2 = *pcVar13;
joined_r0x810002c6:
    if (cVar2 == '.') goto LAB_81000280;
  }
  else if (((int)pcVar8 - (int)pcVar13 == 2) && (*pcVar13 == '.')) {
    cVar2 = pcVar13[1];
    goto joined_r0x810002c6;
  }
  if (cVar3 != '\0') {
    pcVar13 = pcVar9;
    goto LAB_8100022a;
  }
  iVar6 = FUN_81002b00(pcVar14,0x2e);
  if ((iVar6 != 0) && (iVar7 = FUN_81002980(), iVar7 == 4)) {
    pbVar12 = (byte *)(iVar6 + -1);
    pbVar18 = abStack_1028;
    do {
      pbVar12 = pbVar12 + 1;
      bVar11 = *pbVar12;
      if ((*(byte *)(DAT_81000584 + (uint)bVar11) & 3) == 1) {
        bVar11 = bVar11 + 0x20;
      }
      *pbVar18 = bVar11;
      pbVar18 = pbVar18 + 1;
    } while (pbVar12 != (byte *)(iVar6 + 4));
    iVar6 = FUN_810026a8(abStack_1028,&DAT_8100b40c);
    if (((iVar6 == 0) || (iVar6 = FUN_810026a8(abStack_1028,&DAT_8100b414), iVar6 == 0)) ||
       (iVar6 = FUN_810026a8(abStack_1028,&DAT_8100b41c), iVar6 == 0)) {
      thunk_FUN_8100b150(&uStack_1468,aiStack_1328,iVar5 + 1);
      thunk_FUN_8100b150(auStack_1467 + iVar5,pcVar14,iVar4 + 1);
      iVar4 = FUN_8100b1b0(&uStack_1468,auStack_14c0);
      if (-1 < iVar4) {
        auStack_14d4[0] = DAT_8100b864;
        auStack_14d4[1] = DAT_8100b868;
        auStack_14d4[2] = DAT_8100b86c;
        auStack_14d4[3] = DAT_8100b870;
        uStack_14c4 = DAT_8100b874;
        iVar4 = 0;
        puVar16 = auStack_14e8;
        puVar17 = auStack_14d4;
        do {
          iVar5 = FUN_810024d4(auStack_1228,0x200,"%s/%s","ux0:app/PSPEMUCFW/sce_module",*puVar17);
          if ((iVar5 - 1U < 0x1ff) && (iVar5 = FUN_81000e48(auStack_1228,&DAT_8100b3e4), iVar5 != 0)
             ) {
            uVar15 = 0xffffffff;
            while (iVar6 = FUN_81000fb8(abStack_1028,1,0x1000), iVar6 != 0) {
              iVar7 = 0;
              pbVar12 = abStack_1028;
              do {
                iVar10 = 8;
                uVar15 = uVar15 ^ *pbVar12;
                do {
                  iVar10 = iVar10 + -1;
                  uVar15 = (int)(uVar15 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar15 >> 1;
                } while (iVar10 != 0);
                iVar7 = iVar7 + 1;
                pbVar12 = pbVar12 + 1;
              } while (iVar7 != iVar6);
            }
            uVar1 = *(ushort *)(iVar5 + 0xc);
            FUN_810009b8(iVar5);
            if ((uVar1 & 0x40) != 0) goto LAB_810003b0;
            uVar15 = ~uVar15;
          }
          else {
LAB_810003b0:
            uVar15 = 0;
          }
          *puVar16 = uVar15;
          iVar4 = iVar4 + 1;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar4 != 5);
        if (auStack_14e8[0] == 0x39095fd) {
          if ((iStack_14d8 == -0x2f8d01e9) && (auStack_14e8[3] == 0x485293a1)) {
            if (auStack_14e8[1] == -0x3607bfad) {
              if ((auStack_14e8[2] == -0xaee9efa) || (auStack_14e8[2] == -0x61e4cde6))
              goto LAB_81000506;
            }
            else if ((auStack_14e8[2] == 0x2c6fb429) && (auStack_14e8[1] == 0x21bd6d72)) {
LAB_81000506:
              abStack_1028[0] = 0x14;
              abStack_1028[1] = 0;
              abStack_1028[2] = 0;
              abStack_1028[3] = 0;
              iStack_1020 = 0;
              uStack_101c = 0;
              uStack_1018 = 0;
              iVar4 = FUN_8100b030("ux0:app/PSPEMUCFW/sce_module/adrenaline_kernel.skprx",
                                   abStack_1028);
              if (-1 < iVar4) {
                return 0;
              }
              FUN_810007a8(
                          "Could not load adrenaline_kernel.skprx. Please reboot or use the AdrBubbleBooterInstaller."
                          );
              do {
                thunk_FUN_8100b170(abStack_1028,0,0x20);
                FUN_8100b050(0,abStack_1028,1);
                if (iStack_1020 << 0x12 < 0) {
                  FUN_8100b220(1);
                }
                FUN_8100b0a0(50000);
              } while( true );
            }
          }
        }
        else if ((auStack_14e8[3] == 0x2a23114d &&
                  (auStack_14e8[2] == 0x6c4b9257 &&
                  (auStack_14e8[0] == 0x2c3104e && auStack_14e8[1] == 0x373bd9d6))) &&
                (iStack_14d8 == -0x7b40ebe8)) goto LAB_81000506;
        FUN_810007a8(
                    "Unverified or mismatched Adrenaline modules.\nUse a supported v7/v8 Bubble Booter installation.\nCircle: exit"
                    );
        do {
          thunk_FUN_8100b170(abStack_1028,0,0x20);
          FUN_8100b050(0,abStack_1028,1);
          if (iStack_1020 << 0x12 < 0) {
            FUN_8100b220(1);
          }
          FUN_8100b0a0(50000);
        } while( true );
      }
    }
  }
LAB_81000280:
  FUN_810007a8("Select a PSP or PS1 game in lumaXMB first.\nCircle: exit");
  do {
    thunk_FUN_8100b170(abStack_1028,0,0x20);
    FUN_8100b050(0,abStack_1028,1);
    if (iStack_1020 << 0x12 < 0) {
      FUN_8100b220(1);
    }
    FUN_8100b0a0(50000);
  } while( true );
}



// ---- FUN_81000060 @ 81000060 ----

undefined4 FUN_81000060(void)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  uint local_14e0 [4];
  int iStack_14d0;
  undefined4 local_14cc [4];
  undefined4 local_14bc;
  undefined1 auStack_14b8 [88];
  undefined1 uStack_1460;
  undefined1 auStack_145f [255];
  int local_1360 [16];
  int local_1320 [64];
  undefined1 auStack_1220 [512];
  byte local_1020 [8];
  int local_1018;
  undefined4 uStack_1014;
  undefined4 local_1010;
  
  FUN_810006e0();
  iVar4 = FUN_8100b190(&DAT_8100b2f0,0x3001,0,0,0,0);
  if (iVar4 == -0x7ffeffd0) {
    FUN_810007a8("Please enable unsafe homebrew first before using this software.");
    do {
      thunk_FUN_8100b170(local_1020,0,0x20);
      FUN_8100b050(0,local_1020,1);
      if (local_1018 << 0x12 < 0) {
        FUN_8100b220(1);
      }
      FUN_8100b0a0(50000);
    } while( true );
  }
  thunk_FUN_8100b170(auStack_14b8,0,0x58);
  iVar4 = FUN_8100b1b0("ux0:app/PSPEMUCFW/eboot.bin",auStack_14b8);
  if ((iVar4 < 0) || (iVar4 = FUN_8100b1b0("ux0:app/PSPEMUCFW/eboot.pbp",auStack_14b8), iVar4 < 0))
  {
    FUN_810007a8("Adrenaline has not been installed yet.\r\n\n");
    FUN_810007a8("In order to use AdrBubbleBooter you need to install Adrenaline first.");
    do {
      thunk_FUN_8100b170(local_1020,0,0x20);
      FUN_8100b050(0,local_1020,1);
      if (local_1018 << 0x12 < 0) {
        FUN_8100b220(1);
      }
      FUN_8100b0a0(50000);
    } while( true );
  }
  thunk_FUN_8100b170(local_1360,0,0x140);
  iVar4 = FUN_81000e48("app0:/data/boot.bin",&DAT_8100b3e4);
  if (iVar4 != 0) {
    iVar5 = FUN_81000fb8(local_1360,1,0x140,iVar4);
    FUN_810009b8(iVar4);
    if ((((iVar5 == 0x140) && (local_1360[0] == 0x424241)) &&
        (iVar4 = FUN_81002060(local_1320,0,0x100), iVar4 != 0)) &&
       (iVar4 = FUN_810025c4(local_1320,0x3a), iVar4 != 0)) {
      iVar5 = iVar4 - (int)local_1320;
      if (iVar5 == 3) {
        iVar6 = FUN_81002148(local_1320,&DAT_8100b3fc,3);
        if ((iVar6 != 0) && (iVar6 = FUN_81002148(local_1320,&DAT_8100b400,3), iVar6 != 0))
        goto LAB_81000280;
      }
      else if ((iVar5 != 4) || ((local_1320[0] != 0x30616d75 && (local_1320[0] != 0x30636d69))))
      goto LAB_81000280;
      if (*(char *)(iVar4 + 1) == '/') {
        pcVar14 = (char *)(iVar4 + 2);
      }
      else {
        pcVar14 = (char *)(iVar4 + 1);
      }
      iVar4 = FUN_81002a5c(pcVar14,"pspemu/",7);
      if (iVar4 == 0) {
        iVar4 = FUN_81002980(pcVar14);
        if ((uint)(iVar4 + iVar5 + 1) < 0x100) {
          pbVar12 = (byte *)(pcVar14 + -1);
          do {
            pbVar12 = pbVar12 + 1;
            bVar11 = *pbVar12;
            if (bVar11 == 0) {
              pcVar9 = pcVar14;
              pcVar13 = pcVar14;
              goto LAB_8100022a;
            }
          } while ((bVar11 != 0x3a && bVar11 != 0x5c) && (0x1f < bVar11));
        }
      }
    }
  }
  goto LAB_81000280;
LAB_8100022a:
  pcVar8 = pcVar9;
  pcVar9 = pcVar8 + 1;
  cVar3 = *pcVar8;
  if (cVar3 != '/') goto code_r0x81000234;
  goto LAB_81000238;
code_r0x81000234:
  if (cVar3 != '\0') goto LAB_8100022a;
LAB_81000238:
  if (pcVar8 == pcVar13) goto LAB_81000280;
  if ((int)pcVar8 - (int)pcVar13 == 1) {
    cVar2 = *pcVar13;
joined_r0x810002c6:
    if (cVar2 == '.') goto LAB_81000280;
  }
  else if (((int)pcVar8 - (int)pcVar13 == 2) && (*pcVar13 == '.')) {
    cVar2 = pcVar13[1];
    goto joined_r0x810002c6;
  }
  if (cVar3 != '\0') {
    pcVar13 = pcVar9;
    goto LAB_8100022a;
  }
  iVar6 = FUN_81002b00(pcVar14,0x2e);
  if ((iVar6 != 0) && (iVar7 = FUN_81002980(), iVar7 == 4)) {
    pbVar12 = (byte *)(iVar6 + -1);
    pbVar18 = local_1020;
    do {
      pbVar12 = pbVar12 + 1;
      bVar11 = *pbVar12;
      if ((*(byte *)(DAT_81000584 + (uint)bVar11) & 3) == 1) {
        bVar11 = bVar11 + 0x20;
      }
      *pbVar18 = bVar11;
      pbVar18 = pbVar18 + 1;
    } while (pbVar12 != (byte *)(iVar6 + 4));
    iVar6 = FUN_810026a8(local_1020,&DAT_8100b40c);
    if (((iVar6 == 0) || (iVar6 = FUN_810026a8(local_1020,&DAT_8100b414), iVar6 == 0)) ||
       (iVar6 = FUN_810026a8(local_1020,&DAT_8100b41c), iVar6 == 0)) {
      thunk_FUN_8100b150(&uStack_1460,local_1320,iVar5 + 1);
      thunk_FUN_8100b150(auStack_145f + iVar5,pcVar14,iVar4 + 1);
      iVar4 = FUN_8100b1b0(&uStack_1460,auStack_14b8);
      if (-1 < iVar4) {
        local_14cc[0] = DAT_8100b864;
        local_14cc[1] = DAT_8100b868;
        local_14cc[2] = DAT_8100b86c;
        local_14cc[3] = DAT_8100b870;
        local_14bc = DAT_8100b874;
        iVar4 = 0;
        puVar16 = local_14e0;
        puVar17 = local_14cc;
        do {
          iVar5 = FUN_810024d4(auStack_1220,0x200,"%s/%s","ux0:app/PSPEMUCFW/sce_module",*puVar17);
          if ((iVar5 - 1U < 0x1ff) && (iVar5 = FUN_81000e48(auStack_1220,&DAT_8100b3e4), iVar5 != 0)
             ) {
            uVar15 = 0xffffffff;
            while (iVar6 = FUN_81000fb8(local_1020,1,0x1000), iVar6 != 0) {
              iVar7 = 0;
              pbVar12 = local_1020;
              do {
                iVar10 = 8;
                uVar15 = uVar15 ^ *pbVar12;
                do {
                  iVar10 = iVar10 + -1;
                  uVar15 = (int)(uVar15 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar15 >> 1;
                } while (iVar10 != 0);
                iVar7 = iVar7 + 1;
                pbVar12 = pbVar12 + 1;
              } while (iVar7 != iVar6);
            }
            uVar1 = *(ushort *)(iVar5 + 0xc);
            FUN_810009b8(iVar5);
            if ((uVar1 & 0x40) != 0) goto LAB_810003b0;
            uVar15 = ~uVar15;
          }
          else {
LAB_810003b0:
            uVar15 = 0;
          }
          *puVar16 = uVar15;
          iVar4 = iVar4 + 1;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar4 != 5);
        if (local_14e0[0] == 0x39095fd) {
          if ((iStack_14d0 == -0x2f8d01e9) && (local_14e0[3] == 0x485293a1)) {
            if (local_14e0[1] == -0x3607bfad) {
              if ((local_14e0[2] == -0xaee9efa) || (local_14e0[2] == -0x61e4cde6))
              goto LAB_81000506;
            }
            else if ((local_14e0[2] == 0x2c6fb429) && (local_14e0[1] == 0x21bd6d72)) {
LAB_81000506:
              local_1020[0] = 0x14;
              local_1020[1] = 0;
              local_1020[2] = 0;
              local_1020[3] = 0;
              local_1018 = 0;
              uStack_1014 = 0;
              local_1010 = 0;
              iVar4 = FUN_8100b030("ux0:app/PSPEMUCFW/sce_module/adrenaline_kernel.skprx",local_1020
                                  );
              if (-1 < iVar4) {
                return 0;
              }
              FUN_810007a8(
                          "Could not load adrenaline_kernel.skprx. Please reboot or use the AdrBubbleBooterInstaller."
                          );
              do {
                thunk_FUN_8100b170(local_1020,0,0x20);
                FUN_8100b050(0,local_1020,1);
                if (local_1018 << 0x12 < 0) {
                  FUN_8100b220(1);
                }
                FUN_8100b0a0(50000);
              } while( true );
            }
          }
        }
        else if ((local_14e0[3] == 0x2a23114d &&
                  (local_14e0[2] == 0x6c4b9257 &&
                  (local_14e0[0] == 0x2c3104e && local_14e0[1] == 0x373bd9d6))) &&
                (iStack_14d0 == -0x7b40ebe8)) goto LAB_81000506;
        FUN_810007a8(
                    "Unverified or mismatched Adrenaline modules.\nUse a supported v7/v8 Bubble Booter installation.\nCircle: exit"
                    );
        do {
          thunk_FUN_8100b170(local_1020,0,0x20);
          FUN_8100b050(0,local_1020,1);
          if (local_1018 << 0x12 < 0) {
            FUN_8100b220(1);
          }
          FUN_8100b0a0(50000);
        } while( true );
      }
    }
  }
LAB_81000280:
  FUN_810007a8("Select a PSP or PS1 game in lumaXMB first.\nCircle: exit");
  do {
    thunk_FUN_8100b170(local_1020,0,0x20);
    FUN_8100b050(0,local_1020,1);
    if (local_1018 << 0x12 < 0) {
      FUN_8100b220(1);
    }
    FUN_8100b0a0(50000);
  } while( true );
}



// ---- FUN_81000588 @ 81000588 ----

/* WARNING: Removing unreachable block (ram,0x8100a0a6) */
/* WARNING: Removing unreachable block (ram,0x8100a07e) */
/* WARNING: Removing unreachable block (ram,0x81000592) */
/* WARNING: Removing unreachable block (ram,0x8100a0be) */
/* WARNING: Removing unreachable block (ram,0x8100a072) */
/* WARNING: Removing unreachable block (ram,0x8100a07c) */
/* WARNING: Removing unreachable block (ram,0x8100a0c8) */
/* WARNING: Removing unreachable block (ram,0x8100a0a2) */
/* WARNING: Removing unreachable block (ram,0x8100a0a8) */
/* WARNING: Removing unreachable block (ram,0x8100a0ac) */

undefined4 FUN_81000588(undefined4 param_1)

{
  return param_1;
}



// ---- FUN_810005a0 @ 810005a0 ----

/* WARNING: Removing unreachable block (ram,0x810005b4) */
/* WARNING: Removing unreachable block (ram,0x810005be) */

void FUN_810005a0(void)

{
  return;
}



// ---- FUN_810005f0 @ 810005f0 ----

/* WARNING: Removing unreachable block (ram,0x8100060c) */

undefined4 FUN_810005f0(undefined4 param_1)

{
  if (DAT_810111c0 == '\0') {
    param_1 = FUN_810005a0();
    DAT_810111c0 = '\x01';
  }
  return param_1;
}



// ---- FUN_81000620 @ 81000620 ----

/* WARNING: Removing unreachable block (ram,0x810005e0) */
/* WARNING: Removing unreachable block (ram,0x8100062c) */
/* WARNING: Removing unreachable block (ram,0x810005ea) */

void FUN_81000620(void)

{
  return;
}



// ---- FUN_81000648 @ 81000648 ----

void FUN_81000648(void)

{
  FUN_810023e0();
  FUN_81004c48();
  FUN_810021f0();
  FUN_8100166c();
  return;
}



// ---- FUN_81000660 @ 81000660 ----

void FUN_81000660(void)

{
  FUN_81001738();
  FUN_81002214();
  FUN_81004d20();
  FUN_8100b210(&DAT_81012a70);
  FUN_8100b080(DAT_81012aa0);
  DAT_81012aa0 = 0;
  DAT_81012a98 = 0;
  DAT_81012a90 = 0;
  return;
}



// ---- FUN_81000678 @ 81000678 ----

void FUN_81000678(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [52];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char *local_98 [33];
  
  uVar3 = 0;
  thunk_FUN_8100b170(local_98 + 1,0,0x7c);
  iVar4 = 1;
  local_98[0] = "";
  do {
    if (param_1 <= uVar3) break;
    local_98[iVar4] = (char *)(param_2 + uVar3);
    iVar4 = iVar4 + 1;
    iVar1 = FUN_81002ae0((char *)(param_2 + uVar3),param_1 - uVar3);
    uVar3 = uVar3 + 1 + iVar1;
  } while (iVar4 != 0x1f);
  local_98[iVar4] = (char *)0x0;
  FUN_81000648();
  FUN_81001618();
  uVar2 = FUN_81000060(iVar4,local_98);
  FUN_81000d7c();
  FUN_81000040(uVar2);
  uStack_9c = 0x810006db;
  uStack_a0 = uVar2;
  DAT_810111dc = FUN_8100b200("log_mutex",0,0);
  thunk_FUN_8100b170(auStack_d4,0,0x34);
  uStack_e0 = DAT_81000798;
  uStack_d8 = 0x40000;
  uVar2 = FUN_8100b070("display",0x9408060,0x200000,&uStack_e0);
  FUN_81002220("displayblock: 0x%08x",uVar2);
  FUN_8100b090(uVar2,&uStack_fc);
  uStack_f4 = uStack_fc;
  uStack_f0 = 0x3c0;
  uStack_f8 = 0x18;
  DAT_810111f0 = uStack_fc;
  uStack_e8 = DAT_810007a0;
  uStack_ec = 0;
  FUN_8100b040(&uStack_f8,1);
  DAT_810111e4 = 0xffffffff;
  DAT_810111e0 = 0;
  return;
}



// ---- FUN_810006e0 @ 810006e0 ----

void FUN_810006e0(void)

{
  undefined4 uVar1;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 auStack_3c [52];
  
  DAT_810111dc = FUN_8100b200("log_mutex",0,0);
  thunk_FUN_8100b170(auStack_3c,0,0x34);
  local_48 = DAT_81000798;
  local_40 = 0x40000;
  uVar1 = FUN_8100b070("display",0x9408060,0x200000,&local_48);
  FUN_81002220("displayblock: 0x%08x",uVar1);
  FUN_8100b090(uVar1,&local_64);
  local_5c = local_64;
  uStack_58 = 0x3c0;
  local_60 = 0x18;
  DAT_810111f0 = local_64;
  local_50 = DAT_810007a0;
  local_54 = 0;
  FUN_8100b040(&local_60,1);
  DAT_810111e4 = 0xffffffff;
  DAT_810111e0 = 0;
  return;
}



// ---- FUN_810007a8 @ 810007a8 ----

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_810007a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char acStack_1048 [4116];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar12 = 0;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_8100b270(DAT_810111dc,1,0);
  FUN_81006944(acStack_1048,0x1000,param_1,&uStack_c);
  puVar4 = DAT_810111f0;
  uVar3 = DAT_810111e4;
  uVar2 = DAT_810111e0;
  puVar11 = DAT_810111f0 + 0x3fc00;
  pcVar13 = acStack_1048;
  iVar5 = FUN_81002980(acStack_1048);
  uVar16 = CONCAT44(uVar2,uVar2);
  uVar17 = uVar16;
  if (iVar5 != 0) {
    do {
      if (0x3b8 < DAT_810111ec) {
        DAT_810111e8 = DAT_810111e8 + 8;
        DAT_810111ec = 0;
      }
      if (DAT_810111e8 < 0x219) {
        iVar5 = (int)*pcVar13;
        if (iVar5 == 10) goto LAB_8100091e;
LAB_81000868:
        if (iVar5 == 0xd) {
          DAT_810111ec = 0;
        }
        else {
          pbVar14 = &DAT_81010010 + iVar5 * 8;
          puVar6 = (undefined4 *)((int)puVar4 + (DAT_810111ec + DAT_810111e8 * 0x3c0) * 4);
          puVar15 = puVar6 + 0x1e00;
          do {
            uVar9 = 0;
            puVar8 = puVar6;
            do {
              uVar1 = uVar9 & 0xff;
              uVar9 = uVar9 + 1;
              if (((uint)*pbVar14 & 0x80 >> uVar1) == 0) {
                uVar7 = uVar2;
              }
              else {
                uVar7 = uVar3;
              }
              *puVar8 = uVar7;
              puVar8 = puVar8 + 1;
            } while (uVar9 != 8);
            pbVar14 = pbVar14 + 1;
            puVar6 = puVar6 + 0x3c0;
          } while (puVar15 != puVar6);
          DAT_810111ec = DAT_810111ec + 8;
        }
      }
      else {
        DAT_810111e8 = 0;
        DAT_810111ec = 0;
        puVar10 = puVar4;
        do {
          *puVar10 = uVar16;
          puVar10[1] = uVar17;
          puVar10 = puVar10 + 2;
        } while (puVar11 != puVar10);
        iVar5 = (int)*pcVar13;
        if (iVar5 != 10) goto LAB_81000868;
LAB_8100091e:
        DAT_810111ec = 0;
        DAT_810111e8 = DAT_810111e8 + 8;
      }
      pcVar13 = pcVar13 + 1;
      uVar12 = uVar12 + 1;
      uVar9 = FUN_81002980(acStack_1048);
    } while (uVar12 < uVar9);
  }
  FUN_8100b0f0(DAT_810111dc,1);
  return;
}



// ---- FUN_810009b8 @ 810009b8 ----

undefined4 FUN_810009b8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_81004c3c();
  if (param_1 != 0) {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x38) != 0)) {
      sVar1 = *(short *)(param_1 + 0xc);
    }
    else {
      FUN_81000d68();
      sVar1 = *(short *)(param_1 + 0xc);
    }
    if (sVar1 != 0) {
      uVar2 = FUN_810009d0(iVar4,param_1);
      if ((*(code **)(param_1 + 0x2c) != (code *)0x0) &&
         (iVar3 = (**(code **)(param_1 + 0x2c))(iVar4,*(undefined4 *)(param_1 + 0x1c)), iVar3 < 0))
      {
        uVar2 = 0xffffffff;
      }
      if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x18) < 0) {
        FUN_81001084(iVar4,*(undefined4 *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        if (*(int *)(param_1 + 0x30) != param_1 + 0x40) {
          FUN_81001084(iVar4);
        }
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_81001084(iVar4);
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      FUN_81000d74();
      *(undefined2 *)(param_1 + 0xc) = 0;
      FUN_81000d78();
      return uVar2;
    }
  }
  return 0;
}



// ---- FUN_810009d0 @ 810009d0 ----

undefined4 FUN_810009d0(uint *param_1,int *param_2)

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
  
  uVar3 = (uint)(short)param_2[3];
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = param_2[4];
    if (iVar1 == 0) {
      return 0;
    }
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
      if (iVar8 < 1) {
        return 0;
      }
      iVar6 = (*(code *)param_2[9])(param_1,param_2[7],iVar1,iVar8);
      iVar8 = iVar8 - iVar6;
      iVar1 = iVar1 + iVar6;
    } while (0 < iVar6);
LAB_81000ada:
    uVar4 = *(ushort *)(param_2 + 3);
LAB_81000adc:
    *(ushort *)(param_2 + 3) = uVar4 | 0x40;
    return 0xffffffff;
  }
  uVar5 = uVar3 | 0x800;
  *(short *)(param_2 + 3) = (short)uVar5;
  if ((param_2[1] < 1) && (param_2[0xf] < 1)) {
    return 0;
  }
  pcVar9 = (code *)param_2[10];
  if (pcVar9 == (code *)0x0) {
    return 0;
  }
  uVar7 = *param_1;
  *param_1 = 0;
  if ((uVar3 & 0x1000) == 0) {
    iVar1 = (*pcVar9)(param_1,param_2[7],0,1);
    if ((iVar1 == -1) && (uVar3 = *param_1, uVar3 != 0)) {
      if (uVar3 == 0x16 || uVar3 == 0x1d) {
        *param_1 = uVar7;
        return 0;
      }
      goto LAB_81000ada;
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
    goto LAB_81000adc;
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = uVar4 & 0xf7ff;
    param_2[1] = 0;
    if ((-1 < (int)(short)uVar4 << 0x13) || (*param_1 != 0)) goto LAB_81000a68;
  }
  else {
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = uVar4 & 0xf7ff;
    param_2[1] = 0;
    if (-1 < (int)(short)uVar4 << 0x13) goto LAB_81000a68;
  }
  param_2[0x14] = iVar1;
LAB_81000a68:
  piVar2 = (int *)param_2[0xc];
  *param_1 = uVar7;
  if (piVar2 != (int *)0x0) {
    if (piVar2 != param_2 + 0x10) {
      FUN_81001084(param_1);
    }
    param_2[0xc] = 0;
  }
  return 0;
}



// ---- FUN_81000b08 @ 81000b08 ----

void FUN_81000b08(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) != 0)) {
    if (*(short *)(param_2 + 0xc) == 0) {
      return;
    }
    FUN_810009d0(param_1);
    return;
  }
  FUN_81000d68();
  if (*(short *)(param_2 + 0xc) == 0) {
    return;
  }
  FUN_810009d0(param_1);
  return;
}



// ---- FUN_81000ba8 @ 81000ba8 ----

void FUN_81000ba8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined1 **)(param_1 + 0x3c) = &LAB_81000b9c_1;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 3;
  *(int *)(param_1 + 0x2e8) = param_1 + 0x2ec;
  *puVar1 = 0;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar1[0x19] = 0;
  puVar1[3] = 4;
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  thunk_FUN_8100b170(puVar1 + 0x17,0,8);
  puVar1[7] = puVar1;
  *(undefined8 *)(puVar1 + 8) = 0x8100255981002535;
  *(undefined8 *)(puVar1 + 10) = 0x810025bd81002599;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 0;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar1[0x19] = 0;
  puVar1[3] = 0x10008;
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  thunk_FUN_8100b170(puVar1 + 0x17,0,8);
  puVar1[7] = puVar1;
  *(undefined8 *)(puVar1 + 8) = 0x8100255981002535;
  *(undefined8 *)(puVar1 + 10) = 0x810025bd81002599;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *puVar1 = 0;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar1[3] = 0x20012;
  puVar1[0x19] = 0;
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  thunk_FUN_8100b170(puVar1 + 0x17,0,8);
  puVar1[7] = puVar1;
  *(undefined8 *)(puVar1 + 8) = 0x8100255981002535;
  *(undefined8 *)(puVar1 + 10) = 0x810025bd81002599;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}



// ---- FUN_81000cb0 @ 81000cb0 ----

undefined4 * FUN_81000cb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_8100bb00;
  if (*(int *)(DAT_8100bb00 + 0x38) == 0) {
    FUN_81000ba8(DAT_8100bb00);
  }
  puVar3 = (undefined4 *)(iVar1 + 0x2e0);
  while( true ) {
    while( true ) {
      iVar1 = puVar3[1] + -1;
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)puVar3[2];
        do {
          iVar1 = iVar1 + -1;
          if (*(short *)(puVar2 + 3) == 0) {
            puVar2[0x19] = 0;
            puVar2[3] = 0xffff0001;
            *puVar2 = 0;
            *(undefined8 *)(puVar2 + 1) = 0;
            puVar2[4] = 0;
            *(undefined8 *)(puVar2 + 5) = 0;
            thunk_FUN_8100b170(puVar2 + 0x17,0,8);
            puVar2[0xc] = 0;
            puVar2[0xd] = 0;
            puVar2[0x11] = 0;
            puVar2[0x12] = 0;
            return puVar2;
          }
          puVar2 = puVar2 + 0x1a;
        } while (iVar1 != -1);
      }
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar3;
    }
    puVar2 = (undefined4 *)FUN_81001a9c(param_1,0x1ac);
    if (puVar2 == (undefined4 *)0x0) break;
    *puVar2 = 0;
    puVar2[1] = 4;
    puVar2[2] = puVar2 + 3;
    thunk_FUN_8100b170(puVar2 + 3,0,0x1a0);
    *puVar3 = puVar2;
    puVar3 = puVar2;
  }
  *puVar3 = 0;
  *param_1 = 0xc;
  return (undefined4 *)0x0;
}



// ---- FUN_81000d68 @ 81000d68 ----

void FUN_81000d68(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_81000ba8();
    return;
  }
  return;
}



// ---- FUN_81000d74 @ 81000d74 ----

void FUN_81000d74(void)

{
  return;
}



// ---- FUN_81000d78 @ 81000d78 ----

void FUN_81000d78(void)

{
  return;
}



// ---- FUN_81000d7c @ 81000d7c ----

void FUN_81000d7c(void)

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



// ---- FUN_81000e48 @ 81000e48 ----

int FUN_81000e48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c [3];
  
  uVar4 = FUN_81004c3c();
  iVar1 = FUN_81007c30(uVar4,param_2,local_1c);
  if ((iVar1 != 0) && (iVar2 = FUN_81000cb0(uVar4), iVar2 != 0)) {
    iVar3 = FUN_81004884(uVar4,param_1,local_1c[0],0x1b6);
    if (-1 < iVar3) {
      *(short *)(iVar2 + 0xe) = (short)iVar3;
      *(short *)(iVar2 + 0xc) = (short)iVar1;
      *(int *)(iVar2 + 0x1c) = iVar2;
      *(undefined8 *)(iVar2 + 0x20) = 0x8100255981002535;
      *(undefined8 *)(iVar2 + 0x28) = 0x810025bd81002599;
      if ((int)(short)iVar1 << 0x17 < 0) {
        thunk_FUN_810012b8(uVar4,iVar2,0,2);
        return iVar2;
      }
      return iVar2;
    }
    FUN_81000d74();
    *(undefined2 *)(iVar2 + 0xc) = 0;
    FUN_81000d78();
  }
  return 0;
}



// ---- FUN_81000e64 @ 81000e64 ----

int FUN_81000e64(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar8 = param_3 * param_4;
  if (uVar8 == 0) {
    return 0;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) != 0)) {
    sVar1 = (short)param_5[3];
  }
  else {
    FUN_81000d68();
    sVar1 = (short)param_5[3];
  }
  uVar3 = (uint)sVar1;
  if (-1 < (int)(uVar3 << 0x12)) {
    uVar3 = uVar3 | 0x2000;
    *(short *)(param_5 + 3) = (short)uVar3;
    param_5[0x19] = param_5[0x19] & 0xffffdfff;
  }
  uVar6 = param_5[1];
  if ((int)uVar6 < 0) {
    uVar6 = 0;
    param_5[1] = 0;
  }
  uVar10 = uVar8;
  if ((int)(uVar3 << 0x1e) < 0) {
    if (uVar8 <= uVar6) {
      uVar6 = uVar8;
    }
    iVar7 = uVar8 - uVar6;
    thunk_FUN_8100b150(param_2,*param_5,uVar6);
    *param_5 = *param_5 + uVar6;
    param_5[1] = param_5[1] - uVar6;
    if ((int *)param_5[0xc] != (int *)0x0) {
      if (iVar7 == 0) {
        return param_4;
      }
      if ((int *)param_5[0xc] != param_5 + 0x10) {
        FUN_81001084(param_1);
      }
      param_5[0xc] = 0;
    }
    param_2 = param_2 + uVar6;
    for (; iVar7 != 0; iVar7 = iVar7 - iVar4) {
      iVar9 = param_5[4];
      iVar5 = *param_5;
      iVar11 = param_5[5];
      *param_5 = param_2;
      param_5[4] = param_2;
      param_5[5] = iVar7;
      iVar2 = FUN_81002260(param_1,param_5);
      iVar4 = param_5[1];
      param_5[4] = iVar9;
      param_5[5] = iVar11;
      *param_5 = iVar5;
      param_2 = param_2 + iVar4;
      param_5[1] = 0;
      if (iVar2 != 0) {
        iVar7 = FUN_8100aa60((iVar4 + uVar8) - iVar7,param_3);
        return iVar7;
      }
    }
  }
  else {
    while (uVar6 < uVar10) {
      thunk_FUN_8100b150(param_2,*param_5,uVar6);
      param_2 = param_2 + uVar6;
      *param_5 = *param_5 + uVar6;
      iVar7 = FUN_81002260(param_1,param_5);
      if (iVar7 != 0) {
        iVar7 = FUN_8100aa60((uVar6 + uVar8) - uVar10,param_3);
        return iVar7;
      }
      uVar10 = uVar10 - uVar6;
      uVar6 = param_5[1];
    }
    thunk_FUN_8100b150(param_2,*param_5,uVar10);
    *param_5 = *param_5 + uVar10;
    param_5[1] = param_5[1] - uVar10;
  }
  return param_4;
}



// ---- FUN_81000fb8 @ 81000fb8 ----

void FUN_81000fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_81000e64(uVar1,param_1,param_2,param_3,param_4);
  return;
}



// ---- FUN_81000fd8 @ 81000fd8 ----

undefined4 FUN_81000fd8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_810021d0();
  uVar3 = *(uint *)(DAT_81010c50 + 4) & 0xfffffffc;
  iVar2 = ((uVar3 + 0xfef) - param_2 & 0xfffff000) - 0x1000;
  if (0xfff < iVar2) {
    iVar1 = FUN_81002370(param_1,0);
    if (iVar1 == DAT_81010c50 + uVar3) {
      iVar1 = FUN_81002370(param_1,-iVar2);
      if (iVar1 != -1) {
        *(uint *)(DAT_81010c50 + 4) = uVar3 - iVar2 | 1;
        DAT_81012a18 = DAT_81012a18 - iVar2;
        FUN_810021e0(param_1);
        return 1;
      }
      iVar2 = FUN_81002370(param_1,0);
      if (0xf < iVar2 - DAT_81010c50) {
        *(uint *)(DAT_81010c50 + 4) = iVar2 - DAT_81010c50 | 1;
        DAT_81012a18 = iVar2 - DAT_81010c40;
      }
    }
  }
  FUN_810021e0(param_1);
  return 0;
}



// ---- FUN_81001084 @ 81001084 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_81001084(undefined4 param_1,int param_2)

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
  FUN_810021d0();
  uVar1 = *(uint *)(param_2 + -4);
  puVar4 = (uint *)(param_2 + -8);
  uVar5 = uVar1 & 0xfffffffe;
  puVar7 = (uint *)((int)puVar4 + uVar5);
  uVar2 = puVar7[1] & 0xfffffffc;
  if (DAT_81010c50 == puVar7) {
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
    DAT_81010c50 = puVar4;
    if (DAT_81010c44 <= uVar2) {
      FUN_81000fd8(param_1,DAT_81012a48);
    }
    goto LAB_81001126;
  }
  puVar7[1] = uVar2;
  uVar8 = *(uint *)((int)puVar7 + uVar2 + 4) & 1;
  if ((uVar1 & 1) == 0) {
    puVar4 = (uint *)((int)puVar4 - *(int *)(param_2 + -8));
    uVar5 = uVar5 + *(int *)(param_2 + -8);
    puVar6 = (undefined4 *)puVar4[2];
    if ((uint **)puVar6 == &DAT_81010c50) {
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
      goto LAB_81001126;
    }
    uVar1 = puVar4[3];
    puVar6[3] = uVar1;
    *(undefined4 **)(uVar1 + 8) = puVar6;
    if (uVar8 == 0) goto LAB_8100113c;
    puVar4[1] = uVar5 | 1;
    *puVar7 = uVar5;
  }
  else if (uVar8 == 0) {
LAB_8100113c:
    uVar5 = uVar5 + uVar2;
    puVar6 = (undefined4 *)puVar7[2];
    if ((uint **)puVar6 == &DAT_81010c50) {
      _DAT_81010c58 = CONCAT44(puVar4,puVar4);
      puVar4[2] = 0x81010c50;
      puVar4[3] = 0x81010c50;
      puVar4[1] = uVar5 | 1;
      *(uint *)((int)puVar4 + uVar5) = uVar5;
      goto LAB_81001126;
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
    uVar2 = *(uint *)(&DAT_81010c48 + iVar3);
    uVar1 = (int)&DAT_81010c40 + iVar3;
    if (uVar1 == uVar2) {
      DAT_81010c4c = 1 << (iVar9 >> 2 & 0xffU) | DAT_81010c4c;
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
    FUN_810021e0(param_1);
    return;
  }
  iVar3 = (int)(short)((short)(uVar5 >> 3) + 1);
  DAT_81010c4c = 1 << (uVar5 >> 5 & 0xff) | DAT_81010c4c;
  uVar5 = *(uint *)(&DAT_81010c48 + iVar3 * 8);
  puVar4[2] = uVar5;
  puVar4[3] = (uint)(&DAT_81010c40 + iVar3 * 2);
  *(uint **)(&DAT_81010c48 + iVar3 * 8) = puVar4;
  *(uint **)(uVar5 + 0xc) = puVar4;
LAB_81001126:
  FUN_810021e0(param_1);
  return;
}



// ---- thunk_FUN_810012b8 @ 810012b4 ----

undefined4 thunk_FUN_810012b8(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  ushort uVar8;
  int *piVar9;
  undefined1 auStack_48 [4];
  uint uStack_44;
  int iStack_38;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[0xe] != 0)) {
    uVar8 = *(ushort *)(param_2 + 3);
  }
  else {
    FUN_81000d68();
    uVar8 = *(ushort *)(param_2 + 3);
  }
  if ((uVar8 & 0x108) == 0x108) {
    FUN_81000b08(param_1,param_2);
  }
  pcVar6 = (code *)param_2[10];
  if (pcVar6 == (code *)0x0) {
    *param_1 = 0x1d;
    return 0xffffffff;
  }
  if (param_4 == 1) {
    FUN_81000b08(param_1,param_2);
    uVar5 = (uint)(short)param_2[3];
    if ((uVar5 & 0x1000) == 0) {
      iVar1 = (*pcVar6)(param_1,param_2[7],0,1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      uVar5 = (uint)(short)param_2[3];
      iVar3 = param_2[4];
      if ((int)(uVar5 << 0x1d) < 0) goto LAB_810013c8;
LAB_810014ec:
      iVar4 = iVar1;
      if (((int)(uVar5 << 0x1c) < 0) && (*param_2 != 0)) {
        iVar4 = (*param_2 - iVar3) + iVar1;
      }
    }
    else {
      iVar1 = param_2[0x14];
      iVar3 = param_2[4];
      if (-1 < (int)(uVar5 << 0x1d)) goto LAB_810014ec;
LAB_810013c8:
      iVar4 = iVar1 - param_2[1];
      if (param_2[0xc] != 0) {
        iVar4 = (iVar1 - param_2[1]) - param_2[0xf];
      }
    }
    param_3 = param_3 + iVar4;
    bVar7 = true;
    param_4 = 0;
  }
  else {
    if ((param_4 & 0xfffffffd) != 0) {
      *param_1 = 0x16;
      return 0xffffffff;
    }
    iVar3 = param_2[4];
    bVar7 = false;
    iVar4 = 0;
  }
  if (iVar3 == 0) {
    FUN_810019b0(param_1,param_2);
  }
  uVar8 = *(ushort *)(param_2 + 3);
  if ((uVar8 & 0x81a) != 0) goto LAB_81001348;
  if ((uVar8 & 0x400) == 0) {
    if ((pcVar6 == FUN_81002598 + 1) && (-1 < *(short *)((int)param_2 + 0xe))) {
      iVar1 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_48);
      uVar8 = *(ushort *)(param_2 + 3);
      if ((iVar1 == 0) && ((uStack_44 & 0xf000) == 0x8000)) {
        *(ushort *)(param_2 + 3) = uVar8 | 0x400;
        param_2[0x13] = 0x400;
        goto LAB_81001424;
      }
    }
    *(ushort *)(param_2 + 3) = uVar8 | 0x800;
    goto LAB_81001348;
  }
LAB_81001424:
  uVar5 = param_3;
  if (param_4 != 0) {
    iVar1 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_48);
    if (iVar1 != 0) goto LAB_81001348;
    uVar5 = param_3 + iStack_38;
  }
  if (bVar7) {
    piVar9 = (int *)param_2[0xc];
    iVar1 = param_2[1];
    if (piVar9 == (int *)0x0) goto LAB_81001532;
    iVar3 = param_2[0xf];
LAB_8100144c:
    iVar2 = param_2[4];
    iVar4 = (iVar4 + iVar1) - (param_2[0xe] - iVar2);
    iVar3 = iVar3 + (param_2[0xe] - iVar2);
  }
  else {
    if ((int)((uint)*(ushort *)(param_2 + 3) << 0x13) < 0) {
      iVar4 = param_2[0x14];
    }
    else {
      iVar4 = (*pcVar6)(param_1,param_2[7],0,1);
      if (iVar4 == -1) goto LAB_81001348;
    }
    iVar1 = param_2[1];
    piVar9 = (int *)param_2[0xc];
    iVar4 = iVar4 - iVar1;
    if (piVar9 != (int *)0x0) {
      iVar3 = param_2[0xf];
      iVar4 = iVar4 - iVar3;
      goto LAB_8100144c;
    }
LAB_81001532:
    iVar2 = param_2[4];
    iVar4 = iVar4 - (*param_2 - iVar2);
    iVar3 = (*param_2 - iVar2) + iVar1;
  }
  if ((iVar4 <= (int)uVar5) && (uVar5 < (uint)(iVar4 + iVar3))) {
    *param_2 = iVar2 + (uVar5 - iVar4);
    param_2[1] = iVar3 - (uVar5 - iVar4);
    if (piVar9 != (int *)0x0) {
      if (piVar9 != param_2 + 0x10) {
        FUN_81001084(param_1,piVar9);
      }
      param_2[0xc] = 0;
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdf;
    thunk_FUN_8100b170(param_2 + 0x17,0,8);
    return 0;
  }
  iVar3 = param_2[0x13];
  iVar1 = (*pcVar6)(param_1,param_2[7],-iVar3 & uVar5,0);
  if (iVar1 == -1) {
LAB_81001348:
    iVar1 = FUN_81000b08(param_1,param_2);
    if ((iVar1 != 0) || (iVar1 = (*pcVar6)(param_1,param_2[7],param_3,param_4), iVar1 == -1)) {
      return 0xffffffff;
    }
    if ((int *)param_2[0xc] != (int *)0x0) {
      if ((int *)param_2[0xc] != param_2 + 0x10) {
        FUN_81001084(param_1);
      }
      param_2[0xc] = 0;
    }
    param_2[1] = 0;
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xf7df;
    thunk_FUN_8100b170(param_2 + 0x17,0,8);
    return 0;
  }
  *param_2 = param_2[4];
  param_2[1] = 0;
  if ((int *)param_2[0xc] != (int *)0x0) {
    if ((int *)param_2[0xc] != param_2 + 0x10) {
      FUN_81001084(param_1);
    }
    param_2[0xc] = 0;
  }
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdf;
  uVar5 = uVar5 - (-iVar3 & uVar5);
  if (uVar5 != 0) {
    iVar1 = FUN_81002260(param_1,param_2);
    if ((iVar1 != 0) || ((uint)param_2[1] < uVar5)) goto LAB_81001348;
    param_2[1] = param_2[1] - uVar5;
    *param_2 = *param_2 + uVar5;
  }
  thunk_FUN_8100b170(param_2 + 0x17,0,8);
  return 0;
}



// ---- FUN_810012b8 @ 810012b8 ----

undefined4 FUN_810012b8(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  ushort uVar8;
  int *piVar9;
  undefined1 auStack_48 [4];
  uint local_44;
  int local_38;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[0xe] != 0)) {
    uVar8 = *(ushort *)(param_2 + 3);
  }
  else {
    FUN_81000d68();
    uVar8 = *(ushort *)(param_2 + 3);
  }
  if ((uVar8 & 0x108) == 0x108) {
    FUN_81000b08(param_1,param_2);
  }
  pcVar6 = (code *)param_2[10];
  if (pcVar6 == (code *)0x0) {
    *param_1 = 0x1d;
    return 0xffffffff;
  }
  if (param_4 == 1) {
    FUN_81000b08(param_1,param_2);
    uVar5 = (uint)(short)param_2[3];
    if ((uVar5 & 0x1000) == 0) {
      iVar1 = (*pcVar6)(param_1,param_2[7],0,1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      uVar5 = (uint)(short)param_2[3];
      iVar3 = param_2[4];
      if ((int)(uVar5 << 0x1d) < 0) goto LAB_810013c8;
LAB_810014ec:
      iVar4 = iVar1;
      if (((int)(uVar5 << 0x1c) < 0) && (*param_2 != 0)) {
        iVar4 = (*param_2 - iVar3) + iVar1;
      }
    }
    else {
      iVar1 = param_2[0x14];
      iVar3 = param_2[4];
      if (-1 < (int)(uVar5 << 0x1d)) goto LAB_810014ec;
LAB_810013c8:
      iVar4 = iVar1 - param_2[1];
      if (param_2[0xc] != 0) {
        iVar4 = (iVar1 - param_2[1]) - param_2[0xf];
      }
    }
    param_3 = param_3 + iVar4;
    bVar7 = true;
    param_4 = 0;
  }
  else {
    if ((param_4 & 0xfffffffd) != 0) {
      *param_1 = 0x16;
      return 0xffffffff;
    }
    iVar3 = param_2[4];
    bVar7 = false;
    iVar4 = 0;
  }
  if (iVar3 == 0) {
    FUN_810019b0(param_1,param_2);
  }
  uVar8 = *(ushort *)(param_2 + 3);
  if ((uVar8 & 0x81a) != 0) goto LAB_81001348;
  if ((uVar8 & 0x400) == 0) {
    if ((pcVar6 == FUN_81002598 + 1) && (-1 < *(short *)((int)param_2 + 0xe))) {
      iVar1 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_48);
      uVar8 = *(ushort *)(param_2 + 3);
      if ((iVar1 == 0) && ((local_44 & 0xf000) == 0x8000)) {
        *(ushort *)(param_2 + 3) = uVar8 | 0x400;
        param_2[0x13] = 0x400;
        goto LAB_81001424;
      }
    }
    *(ushort *)(param_2 + 3) = uVar8 | 0x800;
    goto LAB_81001348;
  }
LAB_81001424:
  uVar5 = param_3;
  if (param_4 != 0) {
    iVar1 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_48);
    if (iVar1 != 0) goto LAB_81001348;
    uVar5 = param_3 + local_38;
  }
  if (bVar7) {
    piVar9 = (int *)param_2[0xc];
    iVar1 = param_2[1];
    if (piVar9 == (int *)0x0) goto LAB_81001532;
    iVar3 = param_2[0xf];
LAB_8100144c:
    iVar2 = param_2[4];
    iVar4 = (iVar4 + iVar1) - (param_2[0xe] - iVar2);
    iVar3 = iVar3 + (param_2[0xe] - iVar2);
  }
  else {
    if ((int)((uint)*(ushort *)(param_2 + 3) << 0x13) < 0) {
      iVar4 = param_2[0x14];
    }
    else {
      iVar4 = (*pcVar6)(param_1,param_2[7],0,1);
      if (iVar4 == -1) goto LAB_81001348;
    }
    iVar1 = param_2[1];
    piVar9 = (int *)param_2[0xc];
    iVar4 = iVar4 - iVar1;
    if (piVar9 != (int *)0x0) {
      iVar3 = param_2[0xf];
      iVar4 = iVar4 - iVar3;
      goto LAB_8100144c;
    }
LAB_81001532:
    iVar2 = param_2[4];
    iVar4 = iVar4 - (*param_2 - iVar2);
    iVar3 = (*param_2 - iVar2) + iVar1;
  }
  if ((iVar4 <= (int)uVar5) && (uVar5 < (uint)(iVar4 + iVar3))) {
    *param_2 = iVar2 + (uVar5 - iVar4);
    param_2[1] = iVar3 - (uVar5 - iVar4);
    if (piVar9 != (int *)0x0) {
      if (piVar9 != param_2 + 0x10) {
        FUN_81001084(param_1,piVar9);
      }
      param_2[0xc] = 0;
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdf;
    thunk_FUN_8100b170(param_2 + 0x17,0,8);
    return 0;
  }
  iVar3 = param_2[0x13];
  iVar1 = (*pcVar6)(param_1,param_2[7],-iVar3 & uVar5,0);
  if (iVar1 == -1) {
LAB_81001348:
    iVar1 = FUN_81000b08(param_1,param_2);
    if ((iVar1 != 0) || (iVar1 = (*pcVar6)(param_1,param_2[7],param_3,param_4), iVar1 == -1)) {
      return 0xffffffff;
    }
    if ((int *)param_2[0xc] != (int *)0x0) {
      if ((int *)param_2[0xc] != param_2 + 0x10) {
        FUN_81001084(param_1);
      }
      param_2[0xc] = 0;
    }
    param_2[1] = 0;
    *param_2 = param_2[4];
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xf7df;
    thunk_FUN_8100b170(param_2 + 0x17,0,8);
    return 0;
  }
  *param_2 = param_2[4];
  param_2[1] = 0;
  if ((int *)param_2[0xc] != (int *)0x0) {
    if ((int *)param_2[0xc] != param_2 + 0x10) {
      FUN_81001084(param_1);
    }
    param_2[0xc] = 0;
  }
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdf;
  uVar5 = uVar5 - (-iVar3 & uVar5);
  if (uVar5 != 0) {
    iVar1 = FUN_81002260(param_1,param_2);
    if ((iVar1 != 0) || ((uint)param_2[1] < uVar5)) goto LAB_81001348;
    param_2[1] = param_2[1] - uVar5;
    *param_2 = *param_2 + uVar5;
  }
  thunk_FUN_8100b170(param_2 + 0x17,0,8);
  return 0;
}



// ---- FUN_81001598 @ 81001598 ----

uint FUN_81001598(int param_1,code *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = (int *)(param_1 + 0x2e0);
  uVar4 = 0;
  do {
    if (-1 < piVar5[1] + -1) {
      iVar2 = piVar5[2];
      iVar3 = piVar5[1] + -1;
      do {
        if ((1 < *(ushort *)(iVar2 + 0xc)) && (*(short *)(iVar2 + 0xe) != -1)) {
          uVar1 = (*param_2)(iVar2);
          uVar4 = uVar4 | uVar1;
        }
        iVar2 = iVar2 + 0x68;
        bVar6 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar6);
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  return uVar4;
}



// ---- FUN_810015d4 @ 810015d4 ----

uint FUN_810015d4(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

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



// ---- FUN_81001618 @ 81001618 ----

/* WARNING: Removing unreachable block (ram,0x8100162e) */
/* WARNING: Removing unreachable block (ram,0x81001634) */

void FUN_81001618(void)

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



// ---- FUN_8100166c @ 8100166c ----

void FUN_8100166c(void)

{
  int iVar1;
  
  FUN_8100b1f0(&DAT_810111f8,"fd conversion table mutex",2,1,0);
  thunk_FUN_8100b170(&DAT_81012618,0,0x400);
  thunk_FUN_8100b170(&DAT_81011218,0,0x1400);
  iVar1 = FUN_8100b1e0("tty0:",1,0);
  if (-1 < iVar1) {
    DAT_81012618 = &DAT_81011218;
    DAT_8101121c = 3;
    DAT_81011220 = 1;
    DAT_81011218 = iVar1;
  }
  iVar1 = FUN_8100b1e0("tty0:",2,0);
  if (-1 < iVar1) {
    DAT_81011230 = 3;
    DAT_8101261c = DAT_81001730;
    DAT_81011234 = 1;
    DAT_8101122c = iVar1;
  }
  iVar1 = FUN_8100b1e0("tty0:",2,0);
  if (-1 < iVar1) {
    DAT_81011244 = 3;
    DAT_81012620 = DAT_81001734;
    DAT_81011248 = 1;
    DAT_81011240 = iVar1;
  }
  (*(code *)(DAT_8100afc4 + -0x7eff5038))(&DAT_810111f8,1);
  return;
}



// ---- FUN_81001738 @ 81001738 ----

void FUN_81001738(void)

{
  FUN_8100b260(&DAT_810111f8,1,0);
  if (DAT_81012618 != (undefined4 *)0x0) {
    FUN_8100b100(*DAT_81012618);
    thunk_FUN_8100b170(DAT_81012618,0,0x14);
    DAT_81012618 = (undefined4 *)0x0;
  }
  if (DAT_8101261c != (undefined4 *)0x0) {
    FUN_8100b100(*DAT_8101261c);
    thunk_FUN_8100b170(DAT_8101261c,0,0x14);
    DAT_8101261c = (undefined4 *)0x0;
  }
  if (DAT_81012620 != (undefined4 *)0x0) {
    FUN_8100b100(*DAT_81012620);
    thunk_FUN_8100b170(DAT_81012620,0,0x14);
    DAT_81012620 = (undefined4 *)0x0;
  }
  FUN_8100b2a0(&DAT_810111f8,1);
                    /* WARNING: Could not recover jumptable at 0x8100afa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(thunk_FUN_8100b170 + DAT_8100afa4))(&DAT_810111f8);
  return;
}



// ---- FUN_810017b8 @ 810017b8 ----

int FUN_810017b8(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 3;
  FUN_8100b260(&DAT_810111f8,1,0);
  piVar2 = DAT_81001840;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) {
      puVar3 = &DAT_81011218;
      iVar4 = 0;
      do {
        piVar1 = puVar3 + 2;
        puVar3 = puVar3 + 5;
        if (*piVar1 == 0) {
          *(undefined4 *)(&DAT_81011228 + iVar4 * 0x14) = 0;
          (&DAT_81012618)[iVar5] = &DAT_81011218 + iVar4 * 5;
          (&DAT_81011220)[iVar4 * 5] = 1;
          FUN_8100b2a0(&DAT_810111f8);
          return iVar5;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x100);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x100);
  FUN_8100b2a0(&DAT_810111f8,1);
  return -1;
}



// ---- FUN_81001844 @ 81001844 ----

int FUN_81001844(int param_1)

{
  int iVar1;
  
  FUN_8100b260(&DAT_810111f8,1,0);
  if (param_1 - 1U < 0xff) {
    iVar1 = (&DAT_81012618)[param_1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_8100b2a0(&DAT_810111f8,1);
  return iVar1;
}



// ---- FUN_81001888 @ 81001888 ----

int FUN_81001888(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8100b260(&DAT_810111f8,1,0);
  if (param_1[2] != 1) {
    param_1[2] = param_1[2] + -1;
    goto LAB_810018ac;
  }
  iVar1 = 1;
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
  case 3:
    iVar1 = FUN_8100b100(*param_1);
    iVar2 = param_1[3];
    break;
  case 1:
    iVar1 = FUN_8100b110(*param_1);
    iVar2 = param_1[3];
    break;
  case 2:
    iVar1 = FUN_8100b2d0(*param_1);
    if (iVar1 < 0) {
      FUN_8100b2a0(&DAT_810111f8,1);
      iVar1 = FUN_81007af0(iVar1);
      return -iVar1;
    }
    goto LAB_810018dc;
  case 4:
    iVar1 = FUN_8100b0b0(*param_1);
    goto LAB_810018d8;
  default:
    goto switchD_810018c6_default;
  }
  if (iVar2 != 0) {
    FUN_81001a84(iVar2);
  }
LAB_810018d8:
  if (iVar1 < 0) {
    FUN_8100b2a0(&DAT_810111f8,1);
    iVar1 = FUN_81007c24(iVar1,0);
    return -iVar1;
  }
LAB_810018dc:
  iVar1 = param_1[2];
switchD_810018c6_default:
  param_1[2] = iVar1 + -1;
  thunk_FUN_8100b170(param_1,0,0x14);
LAB_810018ac:
  FUN_8100b2a0(&DAT_810111f8,1);
  return 0;
}



// ---- FUN_81001958 @ 81001958 ----

undefined4 FUN_81001958(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_8100b260(&DAT_810111f8,1,0);
  if (param_1 - 1U < 0xff) {
    if ((&DAT_81012618)[param_1] != 0) {
      iVar1 = FUN_81001888();
      if (-1 < iVar1) {
        uVar2 = 0;
        (&DAT_81012618)[param_1] = 0;
        goto LAB_8100199c;
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_8100199c:
  FUN_8100b2a0(&DAT_810111f8,1);
  return uVar2;
}



// ---- FUN_810019b0 @ 810019b0 ----

void FUN_810019b0(int param_1,int *param_2)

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
    iVar2 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_38);
    if (-1 < iVar2) {
      iVar2 = 0x400;
      uVar6 = 0x800;
      bVar1 = (uStack_34 & 0xf000) == 0x2000;
      goto LAB_810019f8;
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
LAB_810019f8:
  iVar3 = FUN_81001a9c(param_1);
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
    *(undefined1 **)(param_1 + 0x3c) = &LAB_81000b9c_1;
    param_2[5] = iVar2;
    *(ushort *)(param_2 + 3) = uVar4;
    *param_2 = iVar3;
    param_2[4] = iVar3;
    if (bVar1) {
      iVar2 = FUN_81004780(param_1,(int)*(short *)((int)param_2 + 0xe));
      uVar4 = *(ushort *)(param_2 + 3);
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
    }
    *(ushort *)(param_2 + 3) = uVar4 | uVar6;
  }
  return;
}



// ---- FUN_810019c6 @ 810019c6 ----

void FUN_810019c6(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auStack_38 [4];
  uint local_34;
  
  if (-1 < *(short *)((int)param_2 + 0xe)) {
    iVar2 = FUN_81004a0c(param_1,(int)*(short *)((int)param_2 + 0xe),auStack_38);
    if (-1 < iVar2) {
      iVar2 = 0x400;
      uVar5 = 0x800;
      bVar1 = (local_34 & 0xf000) == 0x2000;
      goto LAB_810019f8;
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
LAB_810019f8:
  iVar3 = FUN_81001a9c(param_1);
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
    *(undefined1 **)(param_1 + 0x3c) = &LAB_81000b9c_1;
    param_2[5] = iVar2;
    *(ushort *)(param_2 + 3) = uVar4;
    *param_2 = iVar3;
    param_2[4] = iVar3;
    if (bVar1) {
      iVar2 = FUN_81004780(param_1,(int)*(short *)((int)param_2 + 0xe));
      uVar4 = *(ushort *)(param_2 + 3);
      if (iVar2 != 0) {
        uVar4 = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
    }
    *(ushort *)(param_2 + 3) = uVar4 | uVar5;
  }
  return;
}



// ---- FUN_81001a84 @ 81001a84 ----

void FUN_81001a84(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_81001084(uVar1,param_1);
  return;
}



// ---- FUN_81001a9c @ 81001a9c ----

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_81001a9c(undefined4 *param_1,uint param_2)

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
    if (0x10 < param_2) goto LAB_81001afc;
    FUN_810021d0();
    uVar11 = 0x10;
    iVar5 = 0x18;
    uVar9 = 2;
  }
  else {
    uVar11 = uVar9 & 0xfffffff8;
    if (uVar11 < param_2 || (int)uVar9 < 0) {
LAB_81001afc:
      *param_1 = 0xc;
      return (int *)0x0;
    }
    FUN_810021d0();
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
      iVar12 = *(int *)((int)&DAT_81010c4c + iVar5);
      do {
        local_2c = iVar12;
        if ((int)&DAT_81010c40 + iVar5 == local_2c) goto LAB_81001b74;
        uVar9 = *(uint *)(local_2c + 4) & 0xfffffffc;
        iVar4 = uVar9 - uVar11;
        if (0xf < iVar4) {
          uVar19 = uVar6;
          goto LAB_81001b74;
        }
        iVar12 = *(int *)(local_2c + 0xc);
      } while (iVar4 < 0);
      iVar5 = *(int *)(local_2c + 8);
      iVar4 = uVar9 + local_2c;
      *(int *)(iVar5 + 0xc) = iVar12;
      *(int *)(iVar12 + 8) = iVar5;
      goto LAB_81001de0;
    }
    uVar9 = uVar9 >> 3;
    iVar5 = (int)(short)((short)uVar9 + 1) << 3;
  }
  puVar13 = *(undefined **)((int)&DAT_81010c4c + iVar5);
  if ((puVar13 != (undefined *)((int)&DAT_81010c40 + iVar5)) ||
     (puVar13 = *(undefined **)((int)&DAT_81010c54 + iVar5), &DAT_81010c48 + iVar5 != puVar13)) {
    uVar9 = *(uint *)(puVar13 + 4);
    iVar12 = *(int *)(puVar13 + 8);
    iVar5 = *(int *)(puVar13 + 0xc);
    *(int *)(iVar12 + 0xc) = iVar5;
    *(int *)(iVar5 + 8) = iVar12;
    *(uint *)(puVar13 + (uVar9 & 0xfffffffc) + 4) =
         *(uint *)(puVar13 + (uVar9 & 0xfffffffc) + 4) | 1;
    FUN_810021e0(param_1);
    return (int *)(puVar13 + 8);
  }
  uVar19 = uVar9 + 2;
LAB_81001b74:
  iVar5 = _DAT_81010c58;
  uVar1 = CONCAT44(DAT_81001e58,DAT_81001e58);
  if (_DAT_81010c58 == DAT_81001e58) {
    uVar9 = DAT_81010c4c;
  }
  else {
    uVar6 = *(uint *)(_DAT_81010c58 + 4);
    uVar7 = uVar6 & 0xfffffffc;
    uVar9 = uVar7 - uVar11;
    if (0xf < (int)uVar9) {
      iVar12 = _DAT_81010c58 + uVar11;
      *(uint *)(_DAT_81010c58 + 4) = uVar11 | 1;
      _DAT_81010c58 = CONCAT44(iVar12,iVar12);
      *(undefined8 *)(iVar12 + 8) = uVar1;
      *(uint *)(iVar12 + 4) = uVar9 | 1;
      *(uint *)(iVar5 + uVar7) = uVar9;
      FUN_810021e0(param_1);
      return (int *)(iVar5 + 8);
    }
    _DAT_81010c58 = uVar1;
    if (-1 < (int)uVar9) {
      iVar4 = uVar7 + _DAT_81010c58;
      local_2c = _DAT_81010c58;
LAB_81001de0:
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
      FUN_810021e0(param_1);
      return (int *)(local_2c + 8);
    }
    if (uVar7 < 0x200) {
      iVar4 = (int)(short)((short)(uVar6 >> 3) + 1);
      iVar12 = *(int *)(&DAT_81010c48 + iVar4 * 8);
      uVar9 = DAT_81010c4c | 1 << (uVar6 >> 5 & 0xff);
      piVar2 = (int *)(_DAT_81010c58 + 8);
      DAT_81010c4c = uVar9;
      *piVar2 = iVar12;
      *(undefined ***)(iVar5 + 0xc) = &DAT_81010c40 + iVar4 * 2;
      *(int *)(&DAT_81010c48 + iVar4 * 8) = iVar5;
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
      iVar18 = *(int *)(&DAT_81010c48 + iVar12);
      iVar12 = (int)&DAT_81010c40 + iVar12;
      if (iVar12 == iVar18) {
        DAT_81010c4c = DAT_81010c4c | 1 << (iVar4 >> 2 & 0xffU);
      }
      else {
        do {
          if ((*(uint *)(iVar18 + 4) & 0xfffffffc) <= uVar7) break;
          iVar18 = *(int *)(iVar18 + 8);
        } while (iVar12 != iVar18);
        iVar12 = *(int *)(iVar18 + 0xc);
      }
      uVar9 = DAT_81010c4c;
      piVar2 = (int *)(_DAT_81010c58 + 8);
      *piVar2 = iVar18;
      *(int *)(iVar5 + 0xc) = iVar12;
      *(int *)(iVar12 + 8) = iVar5;
      *(int *)(iVar18 + 0xc) = iVar5;
    }
  }
  puVar13 = DAT_81010c50;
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
      puVar15 = (undefined4 *)(&DAT_81010c48 + uVar19 * 8);
      puVar14 = &DAT_81010c48 + uVar19 * 8;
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
            _DAT_81010c58 = CONCAT44(puVar13,puVar13);
            *(undefined **)(iVar5 + 0xc) = puVar3;
            *(int *)(puVar3 + 8) = iVar5;
            *(undefined8 *)(puVar13 + 8) = uVar1;
            *(uint *)(puVar13 + 4) = uVar16 | 1;
            *(uint *)(puVar20 + uVar7) = uVar16;
            FUN_810021e0(param_1);
            return (int *)(puVar20 + 8);
          }
          if (-1 < (int)uVar16) {
            *(uint *)(puVar20 + uVar7 + 4) = *(uint *)(puVar20 + uVar7 + 4) | 1;
            iVar5 = *(int *)(puVar20 + 8);
            *(undefined **)(iVar5 + 0xc) = puVar3;
            *(int *)(puVar3 + 8) = iVar5;
            FUN_810021e0(param_1);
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
          DAT_81010c4c = DAT_81010c4c & ~uVar6;
          break;
        }
        puVar8 = puVar15 + -2;
        puVar10 = (undefined4 *)*puVar15;
        puVar15 = puVar8;
      } while (puVar10 == puVar8);
      uVar6 = uVar6 * 2;
      if (DAT_81010c4c <= uVar6 - 1) break;
      for (; (uVar6 & DAT_81010c4c) == 0; uVar6 = uVar6 << 1) {
        uVar9 = uVar9 + 4;
      }
      uVar19 = uVar9;
    } while( true );
  }
  uVar9 = *(uint *)(DAT_81010c50 + 4) & 0xfffffffc;
  uVar6 = uVar9 - uVar11;
  puVar14 = DAT_81010c50;
  if (uVar11 <= uVar9 && 0xf < (int)uVar6) goto LAB_81001dae;
  if (DAT_81010c40 == (undefined *)0xffffffff) {
    uVar6 = DAT_81012a48 + uVar11 + 0x10;
  }
  else {
    uVar6 = DAT_81012a48 + uVar11 + 0x100f & 0xfffff000;
  }
  puVar3 = (undefined *)FUN_81002370(param_1);
  puVar14 = DAT_81010c50;
  if (puVar3 == (undefined *)0xffffffff) {
LAB_81001f24:
    uVar19 = *(uint *)(DAT_81010c50 + 4);
  }
  else {
    puVar20 = puVar13 + uVar9;
    if (puVar20 < puVar3 || puVar20 == puVar3) {
      puVar17 = DAT_81012a18 + uVar6;
      if ((puVar20 != puVar3) || (((uint)puVar3 & 0xfff) != 0)) goto LAB_81001cc2;
      uVar19 = uVar9 + uVar6 | 1;
      DAT_81012a18 = puVar17;
      *(uint *)(DAT_81010c50 + 4) = uVar19;
    }
    else {
      if (puVar13 != &DAT_81010c48) goto LAB_81001f24;
LAB_81001cc2:
      DAT_81012a18 = DAT_81012a18 + uVar6;
      if (DAT_81010c40 == (undefined *)0xffffffff) {
        DAT_81010c40 = puVar3;
      }
      else {
        DAT_81012a18 = DAT_81012a18 + ((int)puVar3 - (int)puVar20);
      }
      uVar19 = (uint)puVar3 & 7;
      if (uVar19 == 0) {
        uVar7 = (uint)((int)(puVar3 + uVar6) * -0x100000) >> 0x14;
        puVar20 = (undefined *)FUN_81002370(param_1);
        puVar14 = puVar3;
        if (puVar20 == (undefined *)0xffffffff) {
          uVar7 = 0;
          puVar20 = puVar3 + uVar6;
        }
      }
      else {
        puVar14 = (undefined *)(((uint)puVar3 & 0xfffffff8) + 8);
        uVar7 = (0x1008 - uVar19) - (int)(puVar14 + uVar6) & 0xfff;
        puVar3 = (undefined *)FUN_81002370(param_1);
        if (puVar3 == (undefined *)0xffffffff) {
          uVar7 = 0;
        }
        puVar20 = puVar14 + uVar6 + (uVar19 - 8);
        if (puVar3 != (undefined *)0xffffffff) {
          puVar20 = puVar3;
        }
      }
      uVar19 = (uint)(puVar20 + (uVar7 - (int)puVar14)) | 1;
      puVar17 = DAT_81012a18 + uVar7;
      DAT_81010c50 = puVar14;
      *(uint *)(puVar14 + 4) = uVar19;
      DAT_81012a18 = puVar17;
      if (puVar13 != &DAT_81010c48) {
        if (uVar9 < 0x10) {
          *(undefined4 *)(puVar14 + 4) = 1;
          goto LAB_81001da6;
        }
        uVar9 = uVar9 - 0xc & 0xfffffff8;
        *(uint *)(puVar13 + 4) = *(uint *)(puVar13 + 4) & 1 | uVar9;
        *(undefined8 *)(puVar13 + uVar9 + 4) = 0x500000005;
        if (0xf < uVar9) {
          FUN_81001084(param_1,puVar13 + 8);
          puVar14 = DAT_81010c50;
          puVar17 = DAT_81012a18;
        }
        uVar19 = *(uint *)(puVar14 + 4);
      }
    }
    if (DAT_81012a44 < puVar17) {
      DAT_81012a44 = puVar17;
    }
    if (DAT_81012a40 < puVar17) {
      DAT_81012a40 = puVar17;
    }
  }
  uVar6 = (uVar19 & 0xfffffffc) - uVar11;
  if (uVar11 <= (uVar19 & 0xfffffffc) && 0xf < (int)uVar6) {
LAB_81001dae:
    DAT_81010c50 = puVar14 + uVar11;
    *(uint *)(puVar14 + 4) = uVar11 | 1;
    *(uint *)(DAT_81010c50 + 4) = uVar6 | 1;
    FUN_810021e0(param_1);
    return (int *)(puVar14 + 8);
  }
LAB_81001da6:
  FUN_810021e0(param_1);
  return (int *)0x0;
}



// ---- FUN_81002060 @ 81002060 ----

char * FUN_81002060(char *param_1,char param_2,uint param_3)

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
LAB_810020e0:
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
    if (bVar11 && !bVar10) goto LAB_81002132;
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
      if (uVar9 != 0) goto LAB_81002132;
      goto LAB_810020e0;
    }
  }
  uVar9 = (uVar9 << (-param_3 & 0xff)) >> (-param_3 & 0xff);
  if (uVar9 == 0) {
    pauVar8 = (undefined1 (*) [16])0x0;
  }
LAB_81002132:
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



// ---- FUN_81002148 @ 81002148 ----

int FUN_81002148(int *param_1,int *param_2,uint param_3)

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
      if (*param_1 != *param_2) goto LAB_8100217c;
      param_3 = param_3 - 4;
      param_2 = piVar3;
      param_1 = piVar4;
    } while (3 < param_3);
    if (param_3 == 0) {
      return 0;
    }
  }
LAB_8100217c:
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



// ---- thunk_FUN_8100b150 @ 810021c8 ----

void thunk_FUN_8100b150(void)

{
  thunk_FUN_8100b150();
  return;
}



// ---- thunk_FUN_8100b170 @ 810021cc ----

void thunk_FUN_8100b170(void)

{
  thunk_FUN_8100b170();
  return;
}



// ---- FUN_810021d0 @ 810021d0 ----

void FUN_810021d0(void)

{
  (*(code *)&LAB_8100affc)(&DAT_81012a50,1,0);
  return;
}



// ---- FUN_810021e0 @ 810021e0 ----

void FUN_810021e0(void)

{
  (*(code *)0x8100afbc)(&DAT_81012a50,1);
  return;
}



// ---- FUN_810021f0 @ 810021f0 ----

void FUN_810021f0(void)

{
  FUN_8100b1f0(&DAT_81012a50,"malloc mutex",2,0,0);
  return;
}



// ---- FUN_81002214 @ 81002214 ----

void FUN_81002214(void)

{
  (*(code *)&LAB_8100af9c)(&DAT_81012a50);
  return;
}



// ---- FUN_81002220 @ 81002220 ----

void FUN_81002220(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_81004c3c();
  FUN_81004d30(iVar1,*(undefined4 *)(iVar1 + 8),param_1);
  return;
}



// ---- FUN_81002260 @ 81002260 ----

undefined4 FUN_81002260(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  if ((param_1 != (undefined4 *)0x0) && (param_1[0xe] == 0)) {
    FUN_81000d68();
  }
  uVar3 = (uint)*(short *)(param_2 + 3);
  if (-1 < (int)(uVar3 << 0x12)) {
    uVar3 = uVar3 | 0x2000;
    *(short *)(param_2 + 3) = (short)uVar3;
    param_2[0x19] = param_2[0x19] & 0xffffdfff;
  }
  uVar2 = (ushort)uVar3;
  param_2[1] = 0;
  if (-1 < (int)(uVar3 << 0x1a)) {
    if ((int)(uVar3 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xc] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xc] != param_2 + 0x10) {
          FUN_81001084(param_1);
        }
        param_2[0xc] = 0;
        param_2[1] = param_2[0xf];
        if (param_2[0xf] != 0) {
          *param_2 = param_2[0xe];
          return 0;
        }
      }
    }
    else {
      if (-1 < (int)(uVar3 << 0x1b)) {
        *param_1 = 9;
        *(ushort *)(param_2 + 3) = uVar2 | 0x40;
        return 0xffffffff;
      }
      if ((int)(uVar3 << 0x1c) < 0) {
        iVar1 = FUN_81000b08(param_1,param_2);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        param_2[2] = 0;
        param_2[6] = 0;
        uVar2 = *(ushort *)(param_2 + 3) & 0xfff7;
      }
      *(ushort *)(param_2 + 3) = uVar2 | 4;
    }
    if (param_2[4] == 0) {
      FUN_810019b0(param_1,param_2);
    }
    uVar2 = *(ushort *)(param_2 + 3);
    if ((uVar2 & 3) != 0) {
      *(undefined2 *)(param_2 + 3) = 1;
      FUN_81001598(DAT_8100bb00,&LAB_8100224c_1);
      *(ushort *)(param_2 + 3) = uVar2;
      if ((uVar2 & 9) == 9) {
        FUN_810009d0(param_1,param_2);
      }
    }
    *param_2 = param_2[4];
    iVar1 = (*(code *)param_2[8])(param_1,param_2[7],param_2[4],param_2[5]);
    param_2[1] = iVar1;
    if (0 < iVar1) {
      return 0;
    }
    if (iVar1 == 0) {
      uVar2 = *(ushort *)(param_2 + 3) | 0x20;
    }
    else {
      param_2[1] = 0;
      uVar2 = *(ushort *)(param_2 + 3) | 0x40;
    }
    *(ushort *)(param_2 + 3) = uVar2;
  }
  return 0xffffffff;
}



// ---- FUN_81002370 @ 81002370 ----

int FUN_81002370(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_8100b260(&DAT_81012a70,1,0);
  iVar1 = DAT_81012a90;
  if (-1 < iVar2) {
    if (DAT_81012a98 != 0) {
      if (DAT_81012a90 + param_2 < DAT_81012a94) {
        DAT_81012a90 = DAT_81012a90 + param_2;
        FUN_8100b2a0(&DAT_81012a70,1);
        return iVar1;
      }
    }
    FUN_8100b2a0(&DAT_81012a70,1);
  }
  *param_1 = 0xc;
  return -1;
}



// ---- FUN_810023e0 @ 810023e0 ----

/* WARNING: Removing unreachable block (ram,0x81002410) */

void FUN_810023e0(void)

{
  int iVar1;
  
  iVar1 = FUN_8100b1f0(&DAT_81012a70,"sbrk mutex",0,0,0);
  if (-1 < iVar1) {
    DAT_81012a9c = 0x8000000;
    DAT_81012aa0 = FUN_8100b070("Newlib heap",0xc20d060,0x8000000,0);
    if ((-1 < DAT_81012aa0) && (iVar1 = FUN_8100b090(), -1 < iVar1)) {
      DAT_81012a90 = DAT_81012a98;
      DAT_81012a94 = DAT_81012a9c + DAT_81012a98;
      return;
    }
  }
  DAT_81012a98 = 0;
  DAT_81012aa0 = 0;
  DAT_81012a90 = 0;
  return;
}



// ---- FUN_810024d4 @ 810024d4 ----

void FUN_810024d4(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *local_80 [2];
  int local_78;
  undefined4 local_74;
  undefined1 *local_70;
  int local_6c;
  
  puVar1 = (undefined4 *)FUN_81004c3c();
  if (param_2 < 0) {
    *puVar1 = 0x8b;
  }
  else {
    local_78 = param_2 - (uint)(param_2 != 0);
    local_74 = 0xffff0208;
    local_80[0] = param_1;
    local_70 = param_1;
    local_6c = local_78;
    iVar2 = FUN_81002b28(puVar1,local_80,param_3);
    if (iVar2 < -1) {
      *puVar1 = 0x8b;
    }
    if (param_2 != 0) {
      *local_80[0] = 0;
    }
  }
  return;
}



// ---- FUN_81002534 @ 81002534 ----

void FUN_81002534(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_8100495c(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + iVar1;
  }
  return;
}



// ---- FUN_81002558 @ 81002558 ----

void FUN_81002558(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_2 + 0xc);
  if ((int)(short)uVar1 << 0x17 < 0) {
    FUN_810047f8(param_1,(int)*(short *)(param_2 + 0xe),0,2);
    uVar1 = *(ushort *)(param_2 + 0xc);
  }
  *(ushort *)(param_2 + 0xc) = uVar1 & 0xefff;
  FUN_81004680(param_1,(int)*(short *)(param_2 + 0xe),param_3,param_4);
  return;
}



// ---- FUN_81002598 @ 81002598 ----

void FUN_81002598(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_810047f8(param_1,(int)*(short *)(param_2 + 0xe));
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



// ---- FUN_810025c4 @ 810025c4 ----

uint * FUN_810025c4(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  if (param_2 != 0) {
    puVar3 = param_1;
    if (((uint)param_1 & 3) != 0) {
      do {
        param_1 = (uint *)((int)puVar3 + 1);
        if ((byte)*puVar3 == 0) {
          return (uint *)0x0;
        }
        if ((byte)*puVar3 == param_2) {
          return puVar3;
        }
        puVar3 = param_1;
      } while (((uint)param_1 & 3) != 0);
    }
    uVar2 = *param_1;
    uVar4 = param_2 * 0x1010101 ^ uVar2;
    for (uVar2 = uVar2 + 0xfefefeff & ~uVar2 | uVar4 + 0xfefefeff & ~uVar4;
        (uVar2 & 0x80808080) == 0; uVar2 = uVar2 + 0xfefefeff & ~uVar2 | uVar4 + 0xfefefeff & ~uVar4
        ) {
      param_1 = param_1 + 1;
      uVar2 = *param_1;
      uVar4 = uVar2 ^ param_2 * 0x1010101;
    }
    bVar1 = (byte)*param_1;
    while( true ) {
      if (bVar1 == 0) {
        return (uint *)0x0;
      }
      if (param_2 == bVar1) break;
      param_1 = (uint *)((int)param_1 + 1);
      bVar1 = *(byte *)param_1;
    }
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) != 0) {
    do {
      param_1 = (uint *)((int)puVar3 + 1);
      if ((byte)*puVar3 == 0) {
        return puVar3;
      }
      puVar3 = param_1;
    } while (((uint)param_1 & 3) != 0);
  }
  uVar2 = *param_1 + 0xfefefeff & ~*param_1;
  while ((uVar2 & 0x80808080) == 0) {
    param_1 = param_1 + 1;
    uVar2 = *param_1 + 0xfefefeff & ~*param_1;
  }
  if ((byte)*param_1 == 0) {
    return param_1;
  }
  do {
    param_1 = (uint *)((int)param_1 + 1);
  } while (*(byte *)param_1 != 0);
  return param_1;
}



// ---- FUN_810026a8 @ 810026a8 ----

int FUN_810026a8(uint *param_1,uint *param_2)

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
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) goto LAB_81002710;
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
LAB_81002782:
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
LAB_8100275a:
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
        if (uVar6 == 0) goto LAB_8100275a;
        goto LAB_81002782;
      }
LAB_81002710:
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
      goto LAB_810027be;
    }
    do {
      uVar4 = *param_1;
      uVar5 = *param_2;
      puVar1 = param_1;
      puVar3 = param_2;
LAB_810027be:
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
  if (uVar4 == 0) goto LAB_81002866;
  puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar6 = (uint)param_1 & 2;
  uVar5 = (uint)param_1 & 1;
  param_1 = puVar1 + 1;
  uVar12 = *puVar1;
  if (uVar5 == 0) {
LAB_8100284e:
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
    goto LAB_8100284e;
  }
  param_2 = (uint *)((int)param_2 + (4 - uVar4));
LAB_81002866:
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
LAB_8100293e:
        uVar4 = uVar4 >> 8;
        uVar5 = uVar5 & 0xffffff;
        goto LAB_81002952;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xff ^ uVar4) != uVar5 * 0x100) goto LAB_8100293e;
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
        goto LAB_81002952;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffff ^ uVar4) != uVar5 * 0x10000) {
        uVar4 = uVar4 >> 0x10;
        uVar5 = uVar5 & 0xffff;
        goto LAB_81002952;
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
        goto LAB_81002952;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 8;
  }
LAB_81002952:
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



// ---- FUN_81002980 @ 81002980 ----

int FUN_81002980(uint param_1)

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
    if ((param_1 & 4) == 0) goto LAB_810029b0;
    uVar9 = uVar9 | ~uVar10;
    uVar8 = 0xffffffff;
    goto LAB_810029b0;
  }
  iVar5 = -8;
  do {
    uVar8 = *puVar7;
    uVar9 = puVar7[1];
    HintPreloadData(puVar7 + 0x10);
    iVar6 = iVar5 + 8;
LAB_810029b0:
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



// ---- FUN_81002a5c @ 81002a5c ----

int FUN_81002a5c(uint *param_1,uint *param_2,uint param_3)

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



// ---- FUN_81002ae0 @ 81002ae0 ----

int FUN_81002ae0(char *param_1,int param_2)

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



// ---- FUN_81002b00 @ 81002b00 ----

int FUN_81002b00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  
  if (param_2 == 0) {
    iVar2 = FUN_810025c4();
    return iVar2;
  }
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_810025c4(param_1,param_2,param_3,param_1,param_4);
    param_1 = iVar1 + 1;
    if (iVar1 == 0) break;
    iVar2 = iVar1;
    param_3 = extraout_r2;
  }
  return iVar2;
}



// ---- FUN_81002b28 @ 81002b28 ----

/* WARNING: Removing unreachable block (ram,0x81003b04) */
/* WARNING: Removing unreachable block (ram,0x81003454) */
/* WARNING: Removing unreachable block (ram,0x810035ea) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_81002b28(undefined4 *param_1,int *param_2,char *param_3,double *param_4)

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
  piVar6 = (int *)FUN_810080c0();
  iVar20 = *piVar6;
  iVar7 = FUN_81002980(iVar20);
  thunk_FUN_8100b170(iVar2,0,8);
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar9 = FUN_81001a9c(param_1,0x40);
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
LAB_81002b90:
  pcVar28 = local_11c;
  while( true ) {
    pcVar5 = DAT_81011134;
    uVar8 = FUN_810080b0();
    iVar9 = (*pcVar5)(param_1,&local_d0,pcVar28,uVar8,iVar2);
    if (iVar9 == 0) break;
    if (iVar9 < 0) {
      thunk_FUN_8100b170(iVar2,0,8);
      pcVar28 = pcVar28 + 1;
    }
    else {
      if (local_d0 == 0x25) {
        iVar29 = (int)pcVar28 - (int)local_11c;
        if (iVar29 != 0) goto LAB_81002cd6;
        goto LAB_81002bc6;
      }
      pcVar28 = pcVar28 + iVar9;
    }
  }
  iVar29 = (int)pcVar28 - (int)local_11c;
  if (iVar29 == 0) goto LAB_81002cfe;
LAB_81002cd6:
  *piVar6 = (int)local_11c;
  piVar6[1] = iVar29;
  local_a0 = local_a0 + 1;
  if (local_a0 < 8) {
    piVar6 = piVar6 + 2;
  }
  local_9c = local_9c + iVar29;
  if (7 < local_a0) {
    iVar10 = FUN_81008bfc(param_1,param_2,&local_a4);
    if (iVar10 == 0) {
      piVar6 = local_70;
      goto LAB_81002cf2;
    }
    goto LAB_81002d06;
  }
LAB_81002cf2:
  local_118 = local_118 + iVar29;
  if (iVar9 != 0) {
LAB_81002bc6:
    local_d9 = '\0';
    local_114 = (int *)0x0;
    local_fc = (uint)pcVar28[1];
    local_120 = (int *)0xffffffff;
    local_12c = 0;
    local_11c = pcVar28 + 1;
LAB_81002bde:
    local_11c = local_11c + 1;
LAB_81002be0:
    piVar16 = local_120;
    switch(local_fc) {
    case 0x20:
      goto switchD_81002bea_caseD_20;
    default:
      if (local_fc == 0) goto LAB_81002cfe;
      local_d9 = '\0';
      piVar21 = (int *)0x1;
      local_108 = (int *)0x0;
      local_100 = (int *)local_98;
      uVar30 = local_12c;
      local_98[0] = (char)local_fc;
LAB_81002d54:
      local_12c = uVar30;
      piVar27 = local_108;
      local_10c = local_108;
      piVar16 = piVar21;
      goto LAB_81002d56;
    case 0x23:
      local_12c = local_12c | 1;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
    case 0x2a:
      local_114 = *(int **)local_104;
      if (-1 < (int)local_114) {
        local_fc = (uint)*local_11c;
        local_104 = (double *)((int)local_104 + 4);
        goto LAB_81002bde;
      }
      local_114 = (int *)-(int)local_114;
      local_104 = (double *)((int)local_104 + 4);
    case 0x2d:
      local_12c = local_12c | 4;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
    case 0x2b:
      local_d9 = '+';
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
    case 0x2e:
      pcVar28 = local_11c + 1;
      local_fc = (uint)*local_11c;
      if (local_fc == 0x2a) {
        local_fc = (uint)local_11c[1];
        local_120 = (int *)(*(uint *)local_104 | (int)*(uint *)local_104 >> 0x1f);
        local_11c = pcVar28;
        local_104 = (double *)((int)local_104 + 4);
        goto LAB_81002bde;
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
      goto LAB_81002be0;
    case 0x30:
      local_12c = local_12c | 0x80;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_81002bea_caseD_31;
    case 0x44:
      uVar30 = local_12c | 0x10;
      if ((int)(local_12c << 0x1a) < 0) {
LAB_81003006:
        puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
        uVar26 = puVar24[1];
        uVar12 = *puVar24;
        local_12c = uVar30;
        local_104 = (double *)(puVar24 + 2);
        goto LAB_8100301c;
      }
LAB_8100367c:
      pdVar11 = (double *)((int)local_104 + 4);
      uVar12 = *(uint *)local_104;
      uVar26 = (int)uVar12 >> 0x1f;
      local_12c = uVar30;
      local_104 = pdVar11;
      if (-1 < (int)uVar26) goto LAB_81003022;
LAB_8100368e:
      bVar31 = uVar12 != 0;
      uVar12 = -uVar12;
      local_d9 = '-';
      uVar26 = -uVar26 - (uint)bVar31;
      uVar30 = local_12c;
      if ((int)local_120 < 0) break;
      local_12c = local_12c & 0xffffff7f;
      if (uVar26 == 0 && (9 < uVar12) <= uVar26) goto LAB_810032ae;
      goto LAB_810036b4;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      local_104 = (double *)((int)local_104 + 7U & 0xfffffff8);
      dVar32 = *local_104;
      local_104 = local_104 + 1;
      if (DAT_810030b0 < ABS(dVar32)) {
        if (0.0 <= dVar32) {
          local_100 = (int *)&DAT_8100b66c;
          if (0x47 < (int)local_fc) {
            local_100 = (int *)&DAT_8100b670;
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
          goto LAB_81002d56;
        }
        if ((int)local_fc < 0x48) {
          local_100 = (int *)&DAT_8100b66c;
        }
        else {
          local_100 = (int *)&DAT_8100b670;
        }
LAB_81004106:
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
              if (local_fc == 0x45) goto LAB_81004244;
            }
            else if (local_fc == 0x66) {
              uVar8 = 3;
              local_f8 = local_120;
              goto LAB_8100424c;
            }
            local_100 = (int *)FUN_81006c98(SUB84(dVar33,0),param_1,2,local_120,&local_d4,&local_cc,
                                            local_ac);
            if ((local_12c & 1) == 0) {
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
              goto LAB_81002efe;
            }
            if (dVar33 == 0.0) {
              local_f8 = local_120;
              goto LAB_81002efe;
            }
            pcVar13 = (char *)((int)local_100 + (int)local_120);
            pcVar28 = local_ac[0];
            if (pcVar13 <= local_ac[0]) goto LAB_810041c8;
            goto LAB_810041bc;
          }
LAB_81004244:
          uVar8 = 2;
          local_f8 = (int *)((int)local_120 + 1);
LAB_8100424c:
          local_100 = (int *)FUN_81006c98(SUB84(dVar33,0),param_1,uVar8,local_f8,&local_d4,&local_cc
                                          ,local_ac);
          pcVar13 = (char *)((int)local_100 + (int)local_f8);
          if (local_fc != 0x66) {
            if (dVar33 != 0.0) {
              pcVar28 = local_ac[0];
              if (local_ac[0] < pcVar13) goto LAB_810041bc;
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
            }
            local_108 = local_d4;
            if (uVar30 != 0x47) goto LAB_81002f14;
            goto LAB_81002efe;
          }
          if ((char)*local_100 == '0') {
            if (dVar33 == 0.0) {
              local_f8 = (int *)(pcVar13 + (int)local_d4 + -(int)local_100);
              goto LAB_810041e2;
            }
            local_d4 = (int *)(1 - (int)local_f8);
          }
          pcVar13 = pcVar13 + (int)local_d4;
          if (dVar33 == 0.0) {
            local_f8 = (int *)(pcVar13 + -(int)local_100);
          }
          else {
            pcVar28 = local_ac[0];
            if (local_ac[0] < pcVar13) goto LAB_810041bc;
            local_f8 = (int *)(local_ac[0] + -(int)local_100);
          }
          goto LAB_810041e2;
        }
        local_108 = (int *)((uint)((ulonglong)dVar32 >> 0x20) & 0x80000000);
        if (((ulonglong)dVar32 & 0x8000000000000000) != 0) {
          if ((int)local_fc < 0x48) {
            local_100 = (int *)&DAT_8100b674;
          }
          else {
            local_100 = (int *)&DAT_8100b678;
          }
          goto LAB_81004106;
        }
        local_100 = (int *)&DAT_8100b674;
        if (0x47 < (int)local_fc) {
          local_100 = (int *)&DAT_8100b678;
        }
        piVar21 = (int *)0x3;
        uVar30 = local_12c & 0xffffff7f;
        if (local_d9 == '\0') goto LAB_81002d54;
      }
      local_12c = local_12c & 0xffffff7f;
      piVar21 = (int *)0x3;
      piVar16 = (int *)0x4;
      piVar27 = local_108;
      local_10c = local_108;
      goto LAB_81002d56;
    case 0x4c:
      local_12c = local_12c | 8;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
    case 0x4f:
      iVar9 = local_12c << 0x1a;
      local_12c = local_12c | 0x10;
      if (iVar9 < 0) {
LAB_810035fc:
        puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
        uVar12 = puVar24[1];
        local_104 = (double *)(puVar24 + 2);
        uVar30 = *puVar24;
        uVar26 = local_12c;
        if ((int)local_120 < 0) goto LAB_810035a4;
      }
      else {
LAB_81003588:
        uVar12 = 0;
        uVar30 = *(uint *)local_104;
        if ((int)local_120 < 0) {
          uVar26 = local_12c;
          local_104 = (double *)((int)local_104 + 4);
          goto LAB_810035a4;
        }
        local_104 = (double *)((int)local_104 + 4);
      }
LAB_81003426:
      local_d9 = '\0';
      uVar26 = local_12c & 0xffffff7f;
      local_10c = (int *)0x0;
      if ((uVar30 != 0 || uVar12 != 0) || local_120 != (int *)0x0) goto LAB_810035a4;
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
      goto LAB_81002d56;
    case 0x55:
      uVar30 = local_12c | 0x10;
      if (-1 < (int)(local_12c << 0x1a)) {
LAB_810034f8:
        pdVar11 = (double *)((int)local_104 + 4);
        uVar26 = 0;
        local_d9 = '\0';
        uVar12 = *(uint *)local_104;
        local_104 = pdVar11;
        if ((int)local_120 < 0) goto LAB_81003c88;
        local_12c = uVar30 & 0xffffff7f;
        piVar21 = (int *)(uint)(local_120 != (int *)0x0 || uVar12 != 0);
        uVar30 = local_12c;
        if (local_120 != (int *)0x0 || uVar12 != 0) break;
        goto LAB_81003524;
      }
LAB_8100352a:
      local_d9 = '\0';
      puVar24 = (uint *)((int)local_104 + 7U & 0xfffffff8);
      uVar26 = puVar24[1];
      local_104 = (double *)(puVar24 + 2);
      uVar12 = *puVar24;
      if ((int)local_120 < 0) {
LAB_81003c88:
        local_d9 = '\0';
        break;
      }
      local_12c = uVar30 & 0xffffff7f;
      uVar30 = local_12c;
      if ((uVar12 != 0 || uVar26 != 0) || local_120 != (int *)0x0) break;
      local_108 = (int *)0x0;
      goto LAB_81003566;
    case 0x58:
      pcVar28 = "0123456789ABCDEF";
      goto LAB_81003cba;
    case 99:
      if ((int)(local_12c << 0x1b) < 0) {
        thunk_FUN_8100b170(local_ac,0,8);
        piVar21 = (int *)FUN_81006964(param_1,local_98,*(uint *)local_104,local_ac);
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
      goto LAB_81002d56;
    case 100:
    case 0x69:
      uVar30 = local_12c;
      if ((int)(local_12c << 0x1a) < 0) goto LAB_81003006;
      uVar12 = *(uint *)local_104;
      if ((int)(local_12c << 0x1b) < 0) goto LAB_8100367c;
      if ((int)(local_12c << 0x19) < 0) {
        uVar12 = (uint)(short)uVar12;
      }
      uVar26 = (int)uVar12 >> 0x1f;
      local_104 = (double *)((int)local_104 + 4);
LAB_8100301c:
      if ((int)uVar26 < 0) goto LAB_8100368e;
LAB_81003022:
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
        goto joined_r0x81003068;
      }
      break;
    case 0x68:
      local_12c = local_12c | 0x40;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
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
      goto LAB_81002bde;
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
      goto LAB_81002b90;
    case 0x6f:
      if ((int)(local_12c << 0x1a) < 0) goto LAB_810035fc;
      pdVar11 = (double *)((int)local_104 + 4);
      uVar30 = *(uint *)local_104;
      if ((local_12c & 0x10) != 0) goto LAB_81003588;
      if ((local_12c & 0x40) != 0) {
        uVar30 = uVar30 & 0xffff;
      }
      uVar12 = 0;
      uVar26 = local_12c;
      local_104 = pdVar11;
      if (-1 < (int)local_120) {
        uVar12 = 0;
        goto LAB_81003426;
      }
LAB_810035a4:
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
      goto LAB_81002d56;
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
          goto LAB_81003566;
        }
        local_fc = 0x78;
        pcVar28 = "0123456789abcdef";
        local_108 = (int *)0x2;
        goto LAB_810033bc;
      }
      local_108 = (int *)0x2;
      local_12c = local_12c | 2;
      local_fc = 0x78;
      pcVar28 = "0123456789abcdef";
      goto LAB_810033c0;
    case 0x71:
      local_12c = local_12c | 0x20;
      local_fc = (uint)*local_11c;
      goto LAB_81002bde;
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
        local_100 = (int *)0x8100b6a4;
        local_10c = (int *)0x0;
        local_108 = (int *)0x0;
        piVar27 = (int *)0x0;
        piVar16 = piVar21;
        goto LAB_81002d56;
      }
      if ((local_12c & 0x10) != 0) {
        local_cc = local_100;
        thunk_FUN_8100b170(local_ac,0,8);
        if (-1 < (int)local_120) {
          piVar21 = (int *)0x0;
          goto LAB_81003e10;
        }
        piVar21 = (int *)FUN_810069a4(param_1,0,&local_cc,0,local_ac);
        if (piVar21 == (int *)0xffffffff) {
          local_10c = (int *)0x0;
          uVar19 = *(ushort *)(param_2 + 3) | 0x40;
          goto LAB_8100453c;
        }
        local_cc = local_100;
        goto LAB_81003e1e;
      }
      local_108 = (int *)0x0;
      if ((int)local_120 < 0) {
        piVar21 = (int *)FUN_81002980(local_100);
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
      }
      else {
        iVar9 = FUN_81002060(local_100,0,local_120);
        if (iVar9 == 0) {
          local_10c = (int *)0x0;
          piVar27 = local_10c;
          if (local_d9 == '\0') {
          }
          else {
            piVar16 = (int *)((int)local_120 + 1);
          }
          goto LAB_81002d56;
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
      goto LAB_81002d56;
    case 0x75:
      uVar30 = local_12c;
      if ((int)(local_12c << 0x1a) < 0) goto LAB_8100352a;
      pdVar11 = (double *)((int)local_104 + 4);
      uVar12 = *(uint *)local_104;
      if ((local_12c & 0x10) != 0) goto LAB_810034f8;
      local_104 = pdVar11;
      if ((local_12c & 0x40) == 0) {
        local_d9 = '\0';
        uVar26 = 0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          uVar30 = local_12c;
          if (uVar12 == 0 && local_120 == (int *)0x0) {
            local_108 = (int *)0x0;
            goto LAB_81003566;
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
          goto LAB_81003566;
        }
      }
      local_d9 = '\0';
      uVar26 = 0;
      break;
    case 0x78:
      pcVar28 = "0123456789abcdef";
LAB_81003cba:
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
          if ((uVar30 != 0 || uVar12 != 0) || local_120 != (int *)0x0) goto LAB_810033bc;
          local_108 = (int *)0x0;
LAB_81003566:
          local_d9 = '\0';
          piVar21 = (int *)0x0;
          local_100 = local_70;
          piVar16 = (int *)0x0;
          local_120 = (int *)0x0;
          goto LAB_810032ce;
        }
      }
      else if (uVar30 == 0 && uVar12 == 0) {
        local_108 = (int *)0x0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          piVar21 = local_120;
          if (local_120 == (int *)0x0) {
LAB_81003524:
            local_108 = piVar21;
            goto LAB_81003566;
          }
          goto LAB_810033bc;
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
LAB_810033bc:
        }
      }
LAB_810033c0:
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
      goto LAB_810032ce;
    }
    local_12c = uVar30;
    if (uVar26 == 0 && (9 < uVar12) <= uVar26) {
LAB_810032ae:
      local_71 = (char)uVar12 + '0';
      local_100 = (int *)&local_71;
      if ((int)local_120 < 1) {
        piVar16 = (int *)0x1;
      }
      local_108 = (int *)0x0;
      piVar21 = (int *)0x1;
    }
    else {
LAB_810036b4:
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
LAB_810032ce:
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    if (local_108 == (int *)0x0) {
      local_10c = local_108;
      piVar27 = local_120;
      goto LAB_81002d56;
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
          goto LAB_81002d6e;
        }
        goto LAB_81002d94;
      }
      bVar31 = true;
      goto LAB_810038d2;
    }
    if (local_d9 != '\0') {
      bVar31 = true;
      local_108 = (int *)0x0;
      local_10c = (int *)0x0;
      goto LAB_81002d6e;
    }
    local_10c = (int *)0x0;
    local_108 = (int *)0x0;
    goto LAB_81002d94;
  }
LAB_81002cfe:
  if (local_9c == (char *)0x0) goto LAB_81002d06;
  FUN_81008bfc(param_1,param_2,&local_a4);
  uVar19 = *(ushort *)(param_2 + 3) & 0x40;
  goto LAB_81002d0e;
LAB_81003e10:
  if (*(int *)((int)local_cc + iVar9) == 0) goto LAB_81003e1a;
  iVar29 = FUN_81006964(param_1,local_98,*(int *)((int)local_cc + iVar9),local_ac);
  iVar9 = iVar9 + 4;
  piVar16 = (int *)((int)piVar21 + iVar29);
  if (iVar29 == -1) {
    local_10c = (int *)0x0;
    uVar19 = *(ushort *)(param_2 + 3) | 0x40;
    goto LAB_8100453c;
  }
  if (piVar16 != local_120 && (int)local_120 <= (int)piVar16) goto LAB_81003e1a;
  if (piVar16 == local_120) {
    piVar21 = local_120;
    goto LAB_81003e1e;
  }
  piVar21 = piVar16;
  goto LAB_81003e10;
LAB_81003e1a:
LAB_81003e1e:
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
      local_10c = (int *)FUN_81001a9c(param_1,(char *)((int)piVar21 + 1));
      if (local_10c == (int *)0x0) {
        uVar19 = *(ushort *)(param_2 + 3) | 0x40;
        goto LAB_8100453c;
      }
      local_100 = local_10c;
    }
    thunk_FUN_8100b170(local_ac,0,8);
    piVar16 = (int *)FUN_810069a4(param_1,local_100,&local_cc,piVar21,local_ac);
    if (piVar21 != piVar16) {
      uVar19 = *(ushort *)(param_2 + 3) | 0x40;
LAB_8100453c:
      *(ushort *)(param_2 + 3) = uVar19;
LAB_810037ec:
      if (local_10c == (int *)0x0) {
LAB_81002d06:
        uVar19 = *(ushort *)(param_2 + 3) & 0x40;
      }
      else {
        FUN_81001084(param_1,local_10c);
        uVar19 = *(ushort *)(param_2 + 3) & 0x40;
      }
LAB_81002d0e:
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
LAB_81002d56:
  local_120 = piVar27;
  uVar30 = local_12c & 0x84;
joined_r0x81003068:
  if (uVar30 == 0) {
    iVar9 = (int)local_114 - (int)piVar16;
    if (0 < iVar9) {
      bVar31 = false;
LAB_810038d2:
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar29 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb18;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            piVar6 = local_70;
            if (iVar9 != 0) goto LAB_810037ec;
            iVar9 = iVar29 + -0x10;
            if (iVar29 + -0x10 < 0x11) goto LAB_81003926;
          }
          iVar9 = iVar29 + -0x10;
        } while (0x10 < iVar29 + -0x10);
LAB_81003926:
        iVar9 = iVar29 + -0x10;
      }
      *piVar6 = (int)&DAT_8100bb18;
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      piVar6[1] = iVar9;
      if (7 < local_a0) {
        iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810037ec;
        if (local_d9 == '\0') {
          if (!bVar31) {
            piVar6 = local_70;
            goto LAB_81002dc0;
          }
          piVar6 = local_70;
          uVar30 = 0;
        }
        else {
          piVar6 = local_70;
          uVar30 = 0;
LAB_81002d6e:
          local_a0 = local_a0 + 1;
          piVar6[1] = 1;
          local_9c = local_9c + 1;
          *piVar6 = (int)&local_d9;
          if (local_a0 < 8) {
            piVar6 = piVar6 + 2;
          }
          else {
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810037ec;
            piVar6 = local_70;
          }
          if (!bVar31) goto LAB_81002db8;
        }
LAB_81002d94:
        local_a0 = local_a0 + 1;
        *piVar6 = (int)&local_d8;
        local_9c = local_9c + 2;
        piVar6[1] = 2;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810037ec;
          piVar6 = local_70;
        }
        goto LAB_81002db8;
      }
      piVar6 = piVar6 + 2;
      if (local_d9 != '\0') {
        uVar30 = 0;
        goto LAB_81002d6e;
      }
      if (bVar31) {
        uVar30 = 0;
        goto LAB_81002d94;
      }
      goto LAB_81002dc0;
    }
    if (local_d9 != '\0') goto LAB_81002d6a;
    iVar9 = (int)local_120 - (int)piVar21;
    if (0 < iVar9) goto LAB_81003090;
LAB_81002dca:
    if (-1 < (int)(local_12c << 0x17)) goto LAB_81002dd2;
LAB_81003134:
    if (0x65 < (int)local_fc) {
      if (dVar32 == 0.0) {
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100b6ac;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810037ec;
          piVar6 = local_70;
        }
        if (((int)local_f8 <= (int)local_d4) && (-1 < (int)(local_12c << 0x1f))) goto LAB_81002df0;
        local_9c = local_9c + iVar7;
        *piVar6 = iVar20;
        piVar6[1] = iVar7;
        local_a0 = local_a0 + 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810037ec;
          piVar6 = local_70;
        }
        pcVar28 = (char *)((int)local_f8 + -1);
        if ((int)pcVar28 < 1) goto LAB_81002df0;
        for (; 0x10 < (int)pcVar28; pcVar28 = pcVar28 + -0x10) {
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100bb08;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (7 < local_a0) {
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810037ec;
            piVar6 = local_70;
          }
        }
LAB_8100400c:
        local_9c = local_9c + (int)pcVar28;
        *piVar6 = (int)&DAT_8100bb08;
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
              iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810037ec;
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
              *piVar6 = (int)&DAT_8100bb08;
              piVar6[1] = 0x10;
              piVar6 = piVar6 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810037ec;
                piVar6 = local_70;
              }
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + (int)piVar27;
            *piVar6 = (int)&DAT_8100bb08;
            piVar6[1] = (int)piVar27;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810037ec;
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
              iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810037ec;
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
                iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810037ec;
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
          if ((int)pcVar28 < 1) goto LAB_81002df0;
          for (; 0x10 < (int)pcVar28; pcVar28 = pcVar28 + -0x10) {
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb08;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (7 < local_a0) {
              iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810037ec;
              piVar6 = local_70;
            }
          }
          goto LAB_8100400c;
        }
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100b6ac;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810037ec;
          piVar6 = local_70;
        }
        if (local_f8 == (int *)0x0 && local_d4 == (int *)0x0) {
          if (-1 < (int)(local_12c << 0x1f)) goto LAB_81002df0;
          *piVar6 = iVar20;
          piVar6[1] = iVar7;
          pcVar28 = local_9c + iVar7;
          iVar9 = local_a0 + 1;
          if (7 < local_a0 + 1) goto LAB_810042c4;
LAB_8100433a:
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
LAB_810042c4:
            local_9c = local_9c + iVar7;
            local_a0 = local_a0 + 1;
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810037ec;
            piVar6 = local_70;
          }
          if ((int)local_d4 < 0) {
            iVar9 = -(int)local_d4;
            if ((int)local_d4 < -0x10) {
              do {
                local_a0 = local_a0 + 1;
                local_9c = local_9c + 0x10;
                *piVar6 = (int)&DAT_8100bb08;
                piVar6[1] = 0x10;
                piVar6 = piVar6 + 2;
                if (7 < local_a0) {
                  iVar29 = FUN_81008bfc(param_1,param_2,&local_a4);
                  if (iVar29 != 0) goto LAB_810037ec;
                  piVar6 = local_70;
                }
                iVar9 = iVar9 + -0x10;
              } while (0x10 < iVar9);
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + iVar9;
            *piVar6 = (int)&DAT_8100bb08;
            piVar6[1] = iVar9;
            pcVar28 = local_9c;
            iVar9 = local_a0;
            if (local_a0 < 8) goto LAB_8100433a;
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810037ec;
            piVar6 = local_70;
          }
        }
        *piVar6 = (int)local_100;
        local_9c = local_9c + (int)local_f8;
        piVar6[1] = (int)local_f8;
      }
      goto joined_r0x8100401e;
    }
    local_9c = local_9c + 1;
    piVar21 = piVar6 + 2;
    local_a0 = local_a0 + 1;
    if (((int)local_f8 < 2) && (-1 < (int)(local_12c << 0x1f))) {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) goto LAB_81003b38;
    }
    else {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) {
        iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810037ec;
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
        iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810037ec;
        piVar21 = local_70;
      }
      pcVar28 = (char *)((int)local_f8 + -1);
      if (dVar32 == 0.0) {
        if (1 < (int)local_f8) {
          if (0x11 < (int)local_f8) {
            do {
              local_a0 = local_a0 + 1;
              local_9c = local_9c + 0x10;
              *piVar21 = (int)&DAT_8100bb08;
              piVar21[1] = 0x10;
              piVar21 = piVar21 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810037ec;
                piVar21 = local_70;
              }
              pcVar28 = pcVar28 + -0x10;
            } while (0x10 < (int)pcVar28);
          }
          local_a0 = local_a0 + 1;
          local_9c = local_9c + (int)pcVar28;
          *piVar21 = (int)&DAT_8100bb08;
          piVar21[1] = (int)pcVar28;
          if (local_a0 < 8) goto LAB_81003894;
          goto LAB_81003b38;
        }
      }
      else {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + (int)pcVar28;
        piVar21[1] = (int)pcVar28;
        *piVar21 = (int)((int)local_100 + 1);
        if (local_a0 < 8) {
LAB_81003894:
          piVar21 = piVar21 + 2;
        }
        else {
LAB_81003b38:
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810037ec;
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
    if (local_a0 < 8) goto LAB_81002df0;
  }
  else {
    if (local_d9 != '\0') {
LAB_81002d6a:
      bVar31 = false;
      goto LAB_81002d6e;
    }
LAB_81002db8:
    if ((uVar30 == 0x80) && (iVar9 = (int)local_114 - (int)piVar16, 0 < iVar9)) {
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar29 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb08;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810037ec;
            piVar6 = local_70;
            iVar9 = iVar29 + -0x10;
            if (iVar29 + -0x10 < 0x11) goto LAB_810037a4;
          }
          iVar9 = iVar29 + -0x10;
        } while (0x10 < iVar29 + -0x10);
LAB_810037a4:
        iVar9 = iVar29 + -0x10;
      }
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      *piVar6 = (int)&DAT_8100bb08;
      piVar6[1] = iVar9;
      if (local_a0 < 8) {
        piVar6 = piVar6 + 2;
      }
      else {
        iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810037ec;
        piVar6 = local_70;
      }
    }
LAB_81002dc0:
    iVar9 = (int)local_120 - (int)piVar21;
    if (iVar9 < 1) goto LAB_81002dca;
LAB_81003090:
    if (0x10 < iVar9) {
      do {
        while( true ) {
          iVar29 = iVar9;
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100bb08;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (local_a0 < 8) break;
          iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
          piVar6 = local_70;
          if (iVar9 != 0) goto LAB_810037ec;
          iVar9 = iVar29 + -0x10;
          if (iVar29 + -0x10 < 0x11) goto LAB_810030f0;
        }
        iVar9 = iVar29 + -0x10;
      } while (0x10 < iVar29 + -0x10);
LAB_810030f0:
      iVar9 = iVar29 + -0x10;
    }
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100bb08;
    piVar6[1] = iVar9;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_81002dca;
    }
    iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
    if (iVar9 != 0) goto LAB_810037ec;
    piVar6 = local_70;
    if ((int)(local_12c << 0x17) < 0) goto LAB_81003134;
LAB_81002dd2:
    local_9c = local_9c + (int)piVar21;
    piVar6[1] = (int)piVar21;
    *piVar6 = (int)local_100;
joined_r0x8100401e:
    local_a0 = local_a0 + 1;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_81002df0;
    }
  }
  iVar9 = FUN_81008bfc(param_1,param_2,&local_a4);
  if (iVar9 != 0) goto LAB_810037ec;
  piVar6 = local_70;
LAB_81002df0:
  if (((int)(local_12c << 0x1d) < 0) && (iVar9 = (int)local_114 - (int)piVar16, 0 < iVar9)) {
    for (; 0x10 < iVar9; iVar9 = iVar9 + -0x10) {
      while( true ) {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + 0x10;
        *piVar6 = (int)&DAT_8100bb18;
        piVar6[1] = 0x10;
        piVar6 = piVar6 + 2;
        if (local_a0 < 8) break;
        piVar6 = local_70;
        iVar29 = FUN_81008bfc(param_1,param_2,&local_a4);
        if (iVar29 != 0) goto LAB_810037ec;
        iVar9 = iVar9 + -0x10;
        if (iVar9 < 0x11) goto LAB_810039d0;
      }
    }
LAB_810039d0:
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100bb18;
    piVar6[1] = iVar9;
    if ((7 < local_a0) && (iVar9 = FUN_81008bfc(param_1,param_2,&local_a4), iVar9 != 0))
    goto LAB_810037ec;
  }
  if ((int)local_114 < (int)piVar16) {
    local_114 = piVar16;
  }
  local_118 = local_118 + (int)local_114;
  if ((local_9c != (char *)0x0) && (iVar9 = FUN_81008bfc(param_1,param_2,&local_a4), iVar9 != 0))
  goto LAB_810037ec;
  local_a0 = 0;
  if (local_10c != (int *)0x0) {
    FUN_81001084(param_1,local_10c);
  }
  piVar6 = local_70;
  goto LAB_81002b90;
LAB_810041bc:
  do {
    local_ac[0] = pcVar28 + 1;
    *pcVar28 = '0';
    pcVar28 = local_ac[0];
  } while (local_ac[0] < pcVar13);
LAB_810041c8:
  local_108 = local_d4;
  local_f8 = (int *)(local_ac[0] + -(int)local_100);
  if (uVar30 == 0x47) {
LAB_81002efe:
    bVar31 = SCARRY4((int)local_d4,3);
    pcVar28 = (char *)((int)local_d4 + 3);
    if (-4 < (int)local_d4) {
      bVar31 = SBORROW4((int)local_120,(int)local_d4);
      pcVar28 = (char *)((int)local_120 - (int)local_d4);
    }
    local_108 = local_d4;
    if ((int)pcVar28 < 0 != bVar31) {
      local_fc = local_fc - 2;
      goto LAB_81002f14;
    }
    if ((int)local_d4 < (int)local_f8) {
      piVar21 = (int *)((int)local_f8 + iVar7);
      if (0 < (int)local_d4) goto LAB_8100436c;
      iVar29 = 1 - (int)local_d4;
    }
    else {
      piVar21 = local_d4;
      if ((local_12c & 1) == 0) {
LAB_8100436c:
        local_fc = 0x67;
        piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
        goto LAB_81002fda;
      }
      iVar29 = iVar7;
    }
    piVar21 = (int *)((int)piVar21 + iVar29);
    local_fc = 0x67;
LAB_810042fa:
    piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
  }
  else if (local_fc == 0x66) {
LAB_810041e2:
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
LAB_81002f14:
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
LAB_81002fa4:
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
            goto LAB_81002fa4;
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
      goto LAB_810042fa;
    }
    piVar21 = (int *)((int)piVar21 + iVar7);
    local_108 = (int *)0x0;
    piVar16 = (int *)((uint)piVar21 & ~((int)piVar21 >> 0x1f));
  }
LAB_81002fda:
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
  goto LAB_81002d56;
switchD_81002bea_caseD_31:
  uVar30 = local_fc - 0x30;
  local_114 = (int *)0x0;
  do {
    pcVar28 = local_11c + 1;
    local_fc = (uint)*local_11c;
    local_114 = (int *)(uVar30 + (int)local_114 * 10);
    uVar30 = local_fc - 0x30;
    local_11c = pcVar28;
  } while (uVar30 < 10);
  goto LAB_81002be0;
switchD_81002bea_caseD_20:
  local_fc = (uint)*local_11c;
  if (local_d9 == '\0') {
    local_d9 = ' ';
  }
  goto LAB_81002bde;
}



// ---- FUN_81004618 @ 81004618 ----

void FUN_81004618(uint *param_1,int param_2)

{
  uint uVar1;
  
  thunk_FUN_8100b170(param_2,0,0x28);
  uVar1 = *param_1 & 0xf000;
  *(uint *)(param_2 + 0x10) = param_1[2];
  if (uVar1 == 0x2000) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x8000;
    uVar1 = *param_1 & 0xf000;
  }
  if (uVar1 == 0x1000) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x4000;
  }
  FUN_8100b060(param_1 + 8,param_2 + 0x14);
  FUN_8100b060(param_1 + 0xc,param_2 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x8100afe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(thunk_FUN_8100b150 + DAT_8100afe4))(param_1 + 4,param_2 + 0x1c);
  return;
}



// ---- FUN_81004680 @ 81004680 ----

int FUN_81004680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];
  
  puVar1 = (undefined4 *)FUN_81001844(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 9;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 3:
      if ((int)(puVar1[4] << 0x1c) < 0) {
        FUN_8100b1d0(*puVar1,puVar1[4] << 0x1c,0,0,2);
      }
      uVar3 = 0;
      iVar2 = FUN_8100b140(*puVar1,param_3,param_4);
      break;
    case 1:
      uVar3 = 0;
      iVar2 = FUN_81007ae4(9);
      break;
    case 2:
      iVar2 = FUN_8100b2c0(*puVar1,param_3,param_4,0);
      uVar3 = 1;
      break;
    case 4:
      local_1c[0] = 0;
      if (0x3fff < param_4) {
        param_4 = 0x4000;
      }
      iVar2 = FUN_8100b290(*puVar1,param_3,param_4,1,local_1c,0);
      if (iVar2 == 0) {
        iVar2 = local_1c[0];
      }
      uVar3 = 0;
      break;
    default:
      FUN_81001888();
      iVar2 = 0;
      goto LAB_810046c8;
    }
    FUN_81001888(puVar1);
    if (-1 < iVar2) {
LAB_810046c8:
      *param_1 = 0;
      return iVar2;
    }
    if (iVar2 != -1) {
      uVar3 = FUN_81007c24(iVar2,uVar3);
      *param_1 = uVar3;
    }
  }
  return -1;
}



// ---- FUN_8100474c @ 8100474c ----

void FUN_8100474c(undefined4 param_1)

{
  FUN_81000660();
  FUN_8100b220(param_1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ---- FUN_8100475c @ 8100475c ----

undefined4 FUN_8100475c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_81001958(param_2);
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



// ---- FUN_81004778 @ 81004778 ----

void FUN_81004778(undefined4 *param_1)

{
  *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x8100af90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_8100af94 + -0x7eff5068))();
  return;
}



// ---- FUN_81004780 @ 81004780 ----

bool FUN_81004780(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_81001844(param_2);
  if (iVar2 == 0) {
    *param_1 = 9;
    return false;
  }
  cVar1 = *(char *)(iVar2 + 4);
  FUN_81001888();
  return cVar1 == '\x03';
}



// ---- FUN_810047b4 @ 810047b4 ----

int FUN_810047b4(undefined4 *param_1,uint param_2,int param_3)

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
  
  uVar2 = FUN_8100b0d0();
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
        uVar2 = uVar2 + param_2 * -0x100000;
      }
      bVar3 = param_2 << 0x13 <= uVar2;
      if (bVar3) {
        uVar2 = uVar2 + param_2 * -0x80000;
      }
      bVar4 = param_2 << 0x12 <= uVar2;
      if (bVar4) {
        uVar2 = uVar2 + param_2 * -0x40000;
      }
      bVar5 = param_2 << 0x11 <= uVar2;
      if (bVar5) {
        uVar2 = uVar2 + param_2 * -0x20000;
      }
      bVar6 = param_2 << 0x10 <= uVar2;
      if (bVar6) {
        uVar2 = uVar2 + param_2 * -0x10000;
      }
      bVar7 = param_2 << 0xf <= uVar2;
      if (bVar7) {
        uVar2 = uVar2 + param_2 * -0x8000;
      }
      bVar8 = param_2 << 0xe <= uVar2;
      if (bVar8) {
        uVar2 = uVar2 + param_2 * -0x4000;
      }
      bVar9 = param_2 << 0xd <= uVar2;
      if (bVar9) {
        uVar2 = uVar2 + param_2 * -0x2000;
      }
      bVar10 = param_2 << 0xc <= uVar2;
      if (bVar10) {
        uVar2 = uVar2 + param_2 * -0x1000;
      }
      bVar11 = param_2 << 0xb <= uVar2;
      if (bVar11) {
        uVar2 = uVar2 + param_2 * -0x800;
      }
      bVar12 = param_2 << 10 <= uVar2;
      if (bVar12) {
        uVar2 = uVar2 + param_2 * -0x400;
      }
      bVar13 = param_2 << 9 <= uVar2;
      if (bVar13) {
        uVar2 = uVar2 + param_2 * -0x200;
      }
      bVar14 = param_2 << 8 <= uVar2;
      if (bVar14) {
        uVar2 = uVar2 + param_2 * -0x100;
      }
      bVar15 = param_2 << 7 <= uVar2;
      if (bVar15) {
        uVar2 = uVar2 + param_2 * -0x80;
      }
      bVar16 = param_2 << 6 <= uVar2;
      if (bVar16) {
        uVar2 = uVar2 + param_2 * -0x40;
      }
      bVar17 = param_2 << 5 <= uVar2;
      if (bVar17) {
        uVar2 = uVar2 + param_2 * -0x20;
      }
      bVar18 = param_2 << 4 <= uVar2;
      if (bVar18) {
        uVar2 = uVar2 + param_2 * -0x10;
      }
      bVar19 = param_2 << 3 <= uVar2;
      if (bVar19) {
        uVar2 = uVar2 + param_2 * -8;
      }
      bVar20 = param_2 << 2 <= uVar2;
      if (bVar20) {
        uVar2 = uVar2 + param_2 * -4;
      }
      bVar21 = param_2 << 1 <= uVar2;
      if (bVar21) {
        uVar2 = uVar2 + param_2 * -2;
      }
      return (((((((((((((((((((param_3 * -0x200 + (uint)bVar3) * 2 + (uint)bVar4) * 2 + (uint)bVar5
                             ) * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                         (uint)bVar9) * 2 + (uint)bVar10) * 2 + (uint)bVar11) * 2 + (uint)bVar12) *
                      2 + (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16)
                  * 2 + (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) *
              2 + (uint)bVar21) * 2 + (uint)(param_2 <= uVar2);
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x810047f6);
  (*pcVar1)();
}



// ---- FUN_810047f8 @ 810047f8 ----

int FUN_810047f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  puVar1 = (undefined4 *)FUN_81001844(param_2);
  if (*(byte *)(puVar1 + 1) == 0) {
    unaff_r4 = FUN_8100b120(*puVar1,param_3,param_4);
  }
  else if (*(byte *)(puVar1 + 1) - 1 < 4) {
    unaff_r4 = FUN_81007ae4(9);
  }
  FUN_81001888(puVar1);
  if (unaff_r4 < 0) {
    uVar2 = FUN_81007c24(unaff_r4,0);
    unaff_r4 = -1;
    *param_1 = uVar2;
  }
  return unaff_r4;
}



// ---- FUN_8100484c @ 8100484c ----

uint FUN_8100484c(uint param_1)

{
  uint uVar1;
  
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (param_1 & 1) + 1;
  }
  if ((int)(param_1 << 0x11) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((int)(param_1 << 0x16) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(param_1 << 0x15) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((int)(param_1 << 0x14) < 0) {
    uVar1 = uVar1 | 0x800;
  }
  return uVar1;
}



// ---- FUN_81004884 @ 81004884 ----

int FUN_81004884(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  iVar2 = FUN_81007e1c(param_2);
  if (iVar2 == 0) {
    puVar6 = (undefined4 *)FUN_81007adc();
    iVar3 = -1;
    uVar5 = *puVar6;
  }
  else {
    iVar3 = FUN_81008084();
    if (iVar3 == 0) {
      bVar1 = true;
      iVar4 = FUN_8100b1a0(iVar2);
    }
    else {
      if ((param_3 & 0x200000) != 0) {
        iVar3 = -1;
        FUN_81001a84(iVar2);
        uVar5 = 0x14;
        goto LAB_810048e6;
      }
      uVar5 = FUN_8100484c(param_3);
      iVar4 = FUN_8100b1e0(iVar2,uVar5,0x1b6);
      bVar1 = false;
    }
    if (iVar4 < 0) {
      iVar3 = -1;
      FUN_81001a84(iVar2);
      uVar5 = FUN_81007c24(iVar4,0);
    }
    else {
      iVar3 = FUN_810017b8();
      if (iVar3 < 0) {
        FUN_81001a84(iVar2);
        if (bVar1) {
          FUN_8100b110();
        }
        else {
          FUN_8100b100(iVar4);
        }
        uVar5 = 0x18;
        iVar3 = -1;
      }
      else {
        piVar7 = (int *)(&DAT_81012618)[iVar3];
        *piVar7 = iVar4;
        *(bool *)(piVar7 + 1) = bVar1;
        iVar4 = FUN_81008b3c(iVar2);
        piVar7[3] = iVar4;
        *(uint *)((&DAT_81012618)[iVar3] + 0x10) = param_3;
        FUN_81001a84(iVar2);
        uVar5 = 0;
      }
    }
  }
LAB_810048e6:
  *param_1 = uVar5;
  return iVar3;
}



// ---- FUN_8100495c @ 8100495c ----

int FUN_8100495c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 uVar2;
  int local_1c;
  
  puVar1 = (undefined4 *)FUN_81001844(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 9;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 3:
      uVar2 = 0;
      unaff_r4 = FUN_8100b130(*puVar1,param_3,param_4);
      break;
    case 1:
      uVar2 = 0;
      unaff_r4 = FUN_81007ae4(9);
      break;
    case 2:
      unaff_r4 = FUN_8100b2b0(*puVar1,param_3,param_4,0);
      uVar2 = 1;
      break;
    case 4:
      local_1c = 0;
      if (0x3fff < param_4) {
        param_4 = 0x4000;
      }
      unaff_r4 = FUN_8100b280(*puVar1,param_3,param_4,1,&local_1c,0);
      if (unaff_r4 == 0) {
        unaff_r4 = local_1c;
      }
    default:
      uVar2 = 0;
    }
    FUN_81001888(puVar1);
    if (-1 < unaff_r4) {
      *param_1 = 0;
      return unaff_r4;
    }
    if (unaff_r4 != -1) {
      uVar2 = FUN_81007c24(unaff_r4,uVar2);
      *param_1 = uVar2;
    }
  }
  return -1;
}



// ---- FUN_81004a0c @ 81004a0c ----

undefined4 FUN_81004a0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 auStack_70 [92];
  
  thunk_FUN_8100b170(auStack_70,0,0x58);
  puVar1 = (undefined4 *)FUN_81001844(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 9;
    uVar2 = 0xffffffff;
  }
  else {
    switch(*(undefined1 *)(puVar1 + 1)) {
    case 0:
    case 1:
    case 3:
      unaff_r7 = FUN_8100b1c0(*puVar1,auStack_70);
      break;
    case 2:
    case 4:
      unaff_r7 = FUN_81007ae4(9);
    }
    FUN_81001888(puVar1);
    if (unaff_r7 < 0) {
      uVar3 = FUN_81007c24(unaff_r7,0);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_81004618(auStack_70,param_3);
      uVar3 = 0;
      uVar2 = 0;
    }
  }
  *param_1 = uVar3;
  return uVar2;
}



// ---- FUN_81004c3c @ 81004c3c ----

/* WARNING: Removing unreachable block (ram,0x81004ab6) */

undefined * FUN_81004c3c(void)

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
  
  piVar4 = (int *)FUN_8100b230(0x89);
  if ((undefined *)*piVar4 != (undefined *)0x0) {
    return (undefined *)*piVar4;
  }
  FUN_8100b270(DAT_81012ed0,1,0);
  iVar10 = 0;
  iVar7 = 0;
  do {
    if (*(int *)((int)&DAT_81012ed8 + iVar10 * 4) == 0) {
      iVar10 = iVar7 * 0x438;
      uVar11 = VectorAdd(0x81012ed881012ed8,DAT_81004c18,4);
      uVar11 = VectorAdd(uVar11,CONCAT44(iVar10,iVar10),4);
      puVar9 = &DAT_81012ee8 + iVar10;
      if (*(int *)((int)&DAT_81012ed8 + iVar10 + 4) != 0) {
        FUN_810089a0(puVar9);
        *(undefined4 *)((int)&DAT_81012ed8 + iVar10 + 4) = 0;
      }
      thunk_FUN_8100b170(&DAT_81012ed8 + iVar7 * 0x87,0,0x438);
      uVar5 = FUN_8100b240();
      *(undefined4 *)(&DAT_81012ed8 + iVar7 * 0x87) = uVar5;
      thunk_FUN_8100b170(puVar9,0,0x428);
      uVar3 = DAT_81004c28;
      uVar2 = DAT_81004c20;
      iVar6 = DAT_81004c38 + iVar7 * 0x438;
      *(undefined8 *)(iVar7 * 0x438 + 0x10 + DAT_81004c38) = uVar11;
      (&DAT_81012ef4)[iVar7 * 0x10e] = &DAT_810132a4 + iVar10;
      *(undefined8 *)(&DAT_81012f90 + iVar7 * 0x10e) = uVar2;
      (&DAT_81012f98)[iVar7 * 0x87] = uVar3;
      *(undefined4 *)(iVar6 + 0xc4) = 0x5deec;
      (&DAT_81012fa4)[iVar7 * 0x21c] = 0xb;
      goto LAB_81004b92;
    }
    iVar7 = iVar7 + 1;
    iVar10 = iVar10 + 0x10e;
  } while (iVar7 != 0x100);
  puVar8 = &DAT_81012ed8;
  do {
    local_a8[0] = 0x80;
    iVar10 = FUN_8100b250(*(undefined4 *)puVar8,local_a8);
    if (iVar10 < 0) {
      *puVar8 = DAT_81004c30;
    }
    puVar8 = puVar8 + 0x87;
  } while (puVar8 != (undefined8 *)&DAT_810566d8);
  iVar10 = 0;
  while (puVar9 = (undefined *)0x0, *(int *)((int)&DAT_81012ed8 + iVar10 * 4) != 0) {
    iVar10 = iVar10 + 0x10e;
    if (iVar10 == 0x10e00) {
      FUN_8100b180("[VITASDK] FATAL: Exhausted all thread reent resources!");
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x81004c14);
      (*pcVar1)();
    }
  }
LAB_81004b92:
  uVar5 = DAT_81012ed0;
  *piVar4 = (int)puVar9;
  FUN_8100b0f0(uVar5,1);
  return puVar9;
}



// ---- FUN_81004c48 @ 81004c48 ----

void FUN_81004c48(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  thunk_FUN_8100b170(&DAT_81012ed8,0,0x43800);
  uVar1 = DAT_81004d18;
  DAT_81012ed0 = FUN_8100b200("reent list access mutex",0,0);
  DAT_81012ed8._0_4_ = FUN_8100b240();
  thunk_FUN_8100b170(&DAT_81012ee8,0,0x428);
  DAT_81012eec = &DAT_810131d4;
  DAT_81012ef0 = &DAT_8101323c;
  DAT_81012ef4 = &DAT_810132a4;
  DAT_81012f98 = uVar1;
  DAT_81012f90 = 1;
  DAT_81012f94 = 0;
  DAT_81012fa0 = 0x5deec;
  DAT_81012fa4 = 0xb;
  puVar2 = (undefined4 *)FUN_8100b230(0x89);
  *puVar2 = &DAT_81012ee8;
  thunk_FUN_8100b170(&DAT_81012aa8,0,0x428);
  DAT_81012b50 = 1;
  DAT_81012b54 = 0;
  DAT_81012b58 = uVar1;
  DAT_81012b60 = 0x5deec;
  DAT_81012b64 = 0xb;
  DAT_81012aac = &DAT_81012d94;
  DAT_81012ab0 = &DAT_81012dfc;
  DAT_81012ab4 = &DAT_81012e64;
  return;
}



// ---- FUN_81004d20 @ 81004d20 ----

void FUN_81004d20(void)

{
  (*(code *)&LAB_8100afcc)(DAT_81012ed0);
  return;
}



// ---- FUN_81004d30 @ 81004d30 ----

/* WARNING: Removing unreachable block (ram,0x81005cfe) */
/* WARNING: Removing unreachable block (ram,0x81005694) */
/* WARNING: Removing unreachable block (ram,0x810057de) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_81004d30(int param_1,int param_2,char *param_3,double *param_4)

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
  uint uVar21;
  int *piVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  uint *puVar25;
  undefined8 *puVar26;
  int *piVar27;
  uint uVar28;
  char *pcVar29;
  int iVar30;
  bool bVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  uint local_12c;
  int *local_120;
  char *local_11c;
  char *local_114;
  int *local_110;
  int *local_10c;
  double *local_108;
  int *local_104;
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
  piVar6 = (int *)FUN_810080c0();
  iVar20 = *piVar6;
  iVar7 = FUN_81002980(iVar20);
  thunk_FUN_8100b170(iVar2,0,8);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_81000d68(param_1);
  }
  uVar21 = (uint)*(short *)(param_2 + 0xc);
  if (-1 < (int)(uVar21 << 0x12)) {
    uVar21 = uVar21 | 0x2000;
    *(short *)(param_2 + 0xc) = (short)uVar21;
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffffdfff;
  }
  if (((int)(uVar21 << 0x1c) < 0) && (*(int *)(param_2 + 0x10) != 0)) {
    if ((uVar21 & 0x1a) != 10) goto LAB_81004da2;
  }
  else {
    iVar9 = FUN_810069bc(param_1,param_2);
    if (iVar9 != 0) {
      return (char *)0xffffffff;
    }
    if ((*(ushort *)(param_2 + 0xc) & 0x1a) != 10) goto LAB_81004da2;
  }
  if (-1 < *(short *)(param_2 + 0xe)) {
    pcVar29 = (char *)FUN_81006870(param_1,param_2,param_3,param_4);
    return pcVar29;
  }
LAB_81004da2:
  local_a4 = local_70;
  dVar32 = 0.0;
  piVar6 = local_70;
  local_a0 = 0;
  local_9c = (char *)0x0;
  local_f8 = (int *)0x0;
  local_e8 = 0;
  local_114 = (char *)0x0;
  local_11c = param_3;
  local_108 = param_4;
LAB_81004dcc:
  pcVar29 = local_11c;
  while( true ) {
    pcVar5 = DAT_81011134;
    uVar8 = FUN_810080b0();
    iVar9 = (*pcVar5)(param_1,&local_d0,pcVar29,uVar8,iVar2);
    if (iVar9 == 0) break;
    if (iVar9 < 0) {
      thunk_FUN_8100b170(iVar2,0,8);
      pcVar29 = pcVar29 + 1;
    }
    else {
      if (local_d0 == 0x25) {
        iVar30 = (int)pcVar29 - (int)local_11c;
        if (iVar30 != 0) goto LAB_81004f4c;
        goto LAB_81004e02;
      }
      pcVar29 = pcVar29 + iVar9;
    }
  }
  iVar30 = (int)pcVar29 - (int)local_11c;
  if (iVar30 == 0) goto LAB_81004f74;
LAB_81004f4c:
  *piVar6 = (int)local_11c;
  piVar6[1] = iVar30;
  local_a0 = local_a0 + 1;
  if (local_a0 < 8) {
    piVar6 = piVar6 + 2;
  }
  local_9c = local_9c + iVar30;
  if (7 < local_a0) {
    iVar10 = FUN_81008d74(param_1,param_2,&local_a4);
    if (iVar10 == 0) {
      piVar6 = local_70;
      goto LAB_81004f68;
    }
    goto LAB_81004f7c;
  }
LAB_81004f68:
  local_114 = local_114 + iVar30;
  if (iVar9 != 0) {
LAB_81004e02:
    local_d9 = '\0';
    local_110 = (int *)0x0;
    local_fc = (uint)pcVar29[1];
    local_120 = (int *)0xffffffff;
    local_12c = 0;
    local_11c = pcVar29 + 1;
LAB_81004e1a:
    local_11c = local_11c + 1;
LAB_81004e1c:
    piVar16 = local_120;
    switch(local_fc) {
    case 0x20:
      goto switchD_81004e26_caseD_20;
    default:
      if (local_fc == 0) goto LAB_81004f74;
      local_d9 = '\0';
      piVar22 = (int *)0x1;
      local_104 = (int *)0x0;
      local_100 = (int *)local_98;
      uVar21 = local_12c;
      local_98[0] = (char)local_fc;
LAB_81004fca:
      local_12c = uVar21;
      piVar27 = local_104;
      local_10c = local_104;
      piVar16 = piVar22;
      goto LAB_81004fcc;
    case 0x23:
      local_12c = local_12c | 1;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x2a:
      local_110 = *(int **)local_108;
      if (-1 < (int)local_110) {
        local_fc = (uint)*local_11c;
        local_108 = (double *)((int)local_108 + 4);
        goto LAB_81004e1a;
      }
      local_110 = (int *)-(int)local_110;
      local_108 = (double *)((int)local_108 + 4);
    case 0x2d:
      local_12c = local_12c | 4;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x2b:
      local_d9 = '+';
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x2e:
      pcVar29 = local_11c + 1;
      local_fc = (uint)*local_11c;
      if (local_fc == 0x2a) {
        local_fc = (uint)local_11c[1];
        local_120 = (int *)(*(uint *)local_108 | (int)*(uint *)local_108 >> 0x1f);
        local_11c = pcVar29;
        local_108 = (double *)((int)local_108 + 4);
        goto LAB_81004e1a;
      }
      uVar21 = local_fc - 0x30;
      if (uVar21 < 10) {
        uVar12 = 0;
        do {
          local_11c = pcVar29 + 1;
          local_fc = (uint)*pcVar29;
          uVar12 = uVar21 + uVar12 * 10;
          uVar21 = local_fc - 0x30;
          pcVar29 = local_11c;
        } while (uVar21 < 10);
        local_120 = (int *)(uVar12 | (int)uVar12 >> 0x1f);
      }
      else {
        local_120 = (int *)0x0;
        local_11c = pcVar29;
      }
      goto LAB_81004e1c;
    case 0x30:
      local_12c = local_12c | 0x80;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_81004e26_caseD_31;
    case 0x44:
      iVar9 = local_12c << 0x1a;
      local_12c = local_12c | 0x10;
      if (iVar9 < 0) {
LAB_81005284:
        puVar25 = (uint *)((int)local_108 + 7U & 0xfffffff8);
        uVar12 = puVar25[1];
        uVar21 = *puVar25;
        local_108 = (double *)(puVar25 + 2);
        goto LAB_8100529a;
      }
LAB_81005870:
      pdVar11 = (double *)((int)local_108 + 4);
      uVar21 = *(uint *)local_108;
      uVar12 = (int)uVar21 >> 0x1f;
      local_108 = pdVar11;
      if (-1 < (int)uVar12) goto LAB_810052a0;
LAB_81005882:
      bVar31 = uVar21 != 0;
      uVar21 = -uVar21;
      local_d9 = '-';
      uVar12 = -uVar12 - (uint)bVar31;
      uVar28 = local_12c;
      if ((int)local_120 < 0) break;
      local_12c = local_12c & 0xffffff7f;
      if (uVar12 == 0 && (9 < uVar21) <= uVar12) goto LAB_810054ac;
      goto LAB_810058a8;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      local_108 = (double *)((int)local_108 + 7U & 0xfffffff8);
      dVar32 = *local_108;
      local_108 = local_108 + 1;
      if (DAT_81005330 < ABS(dVar32)) {
        if (0.0 <= dVar32) {
          local_100 = (int *)&DAT_8100b66c;
          if (0x47 < (int)local_fc) {
            local_100 = (int *)&DAT_8100b670;
          }
          if (local_d9 == '\0') {
            piVar22 = (int *)0x3;
            piVar16 = (int *)0x3;
            local_10c = (int *)0x0;
            local_104 = (int *)0x0;
            local_12c = local_12c & 0xffffff7f;
            piVar27 = (int *)0x0;
          }
          else {
            piVar22 = (int *)0x3;
            local_10c = (int *)0x0;
            local_120 = (int *)0x0;
            piVar16 = (int *)0x4;
            local_104 = (int *)0x0;
            local_12c = local_12c & 0xffffff7f;
            piVar27 = local_120;
          }
          goto LAB_81004fcc;
        }
        if ((int)local_fc < 0x48) {
          local_100 = (int *)&DAT_8100b66c;
        }
        else {
          local_100 = (int *)&DAT_8100b670;
        }
LAB_81006366:
        local_d9 = '-';
        local_104 = (int *)0x0;
      }
      else {
        if (!NAN(dVar32)) {
          uVar21 = local_fc & 0xffffffdf;
          if (local_120 == (int *)0xffffffff) {
            local_120 = (int *)0x6;
          }
          else if (local_120 == (int *)0x0 && uVar21 == 0x47) {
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
              if (local_fc == 0x45) goto LAB_81006474;
            }
            else if (local_fc == 0x66) {
              uVar8 = 3;
              local_f8 = local_120;
              goto LAB_8100647c;
            }
            local_100 = (int *)FUN_81006c98(SUB84(dVar33,0),param_1,2,local_120,&local_d4,&local_cc,
                                            local_ac);
            if ((local_12c & 1) == 0) {
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
              goto LAB_81005174;
            }
            if (dVar33 == 0.0) {
              local_f8 = local_120;
              goto LAB_81005174;
            }
            pcVar13 = (char *)((int)local_100 + (int)local_120);
            pcVar29 = local_ac[0];
            if (pcVar13 <= local_ac[0]) goto LAB_81006434;
            goto LAB_81006428;
          }
LAB_81006474:
          uVar8 = 2;
          local_f8 = (int *)((int)local_120 + 1);
LAB_8100647c:
          local_100 = (int *)FUN_81006c98(SUB84(dVar33,0),param_1,uVar8,local_f8,&local_d4,&local_cc
                                          ,local_ac);
          pcVar13 = (char *)((int)local_100 + (int)local_f8);
          if (local_fc != 0x66) {
            if (dVar33 != 0.0) {
              pcVar29 = local_ac[0];
              if (local_ac[0] < pcVar13) goto LAB_81006428;
              local_f8 = (int *)(local_ac[0] + -(int)local_100);
            }
            local_104 = local_d4;
            if (uVar21 != 0x47) goto LAB_8100518a;
            goto LAB_81005174;
          }
          if ((char)*local_100 == '0') {
            if (dVar33 == 0.0) {
              local_f8 = (int *)(pcVar13 + (int)local_d4 + -(int)local_100);
              goto LAB_8100644e;
            }
            local_d4 = (int *)(1 - (int)local_f8);
          }
          pcVar13 = pcVar13 + (int)local_d4;
          if (dVar33 == 0.0) {
            local_f8 = (int *)(pcVar13 + -(int)local_100);
          }
          else {
            pcVar29 = local_ac[0];
            if (local_ac[0] < pcVar13) goto LAB_81006428;
            local_f8 = (int *)(local_ac[0] + -(int)local_100);
          }
          goto LAB_8100644e;
        }
        local_104 = (int *)((uint)((ulonglong)dVar32 >> 0x20) & 0x80000000);
        if (((ulonglong)dVar32 & 0x8000000000000000) != 0) {
          if ((int)local_fc < 0x48) {
            local_100 = (int *)&DAT_8100b674;
          }
          else {
            local_100 = (int *)&DAT_8100b678;
          }
          goto LAB_81006366;
        }
        local_100 = (int *)&DAT_8100b674;
        if (0x47 < (int)local_fc) {
          local_100 = (int *)&DAT_8100b678;
        }
        piVar22 = (int *)0x3;
        uVar21 = local_12c & 0xffffff7f;
        if (local_d9 == '\0') goto LAB_81004fca;
      }
      local_12c = local_12c & 0xffffff7f;
      piVar22 = (int *)0x3;
      piVar16 = (int *)0x4;
      piVar27 = local_104;
      local_10c = local_104;
      goto LAB_81004fcc;
    case 0x4c:
      local_12c = local_12c | 8;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x4f:
      iVar9 = local_12c << 0x1a;
      local_12c = local_12c | 0x10;
      if (iVar9 < 0) {
LAB_810057f0:
        puVar25 = (uint *)((int)local_108 + 7U & 0xfffffff8);
        uVar12 = puVar25[1];
        local_108 = (double *)(puVar25 + 2);
        uVar21 = *puVar25;
        uVar28 = local_12c;
        if ((int)local_120 < 0) goto LAB_81005798;
      }
      else {
LAB_8100577c:
        uVar12 = 0;
        uVar21 = *(uint *)local_108;
        if ((int)local_120 < 0) {
          uVar28 = local_12c;
          local_108 = (double *)((int)local_108 + 4);
          goto LAB_81005798;
        }
        local_108 = (double *)((int)local_108 + 4);
      }
LAB_81005666:
      local_d9 = '\0';
      uVar28 = local_12c & 0xffffff7f;
      if ((uVar21 != 0 || uVar12 != 0) || local_120 != (int *)0x0) goto LAB_81005798;
      piVar22 = (int *)(local_12c & 1);
      local_10c = (int *)0x0;
      if (piVar22 == (int *)0x0) {
        piVar16 = (int *)0x0;
        local_100 = local_70;
        local_10c = (int *)0x0;
        local_104 = (int *)0x0;
        local_12c = uVar28;
        piVar27 = (int *)0x0;
      }
      else {
        local_71 = '0';
        local_100 = (int *)&local_71;
        piVar16 = (int *)(local_12c & 1);
        local_12c = uVar28;
        piVar27 = local_10c;
        local_104 = local_10c;
      }
      goto LAB_81004fcc;
    case 0x55:
      iVar9 = local_12c << 0x1a;
      local_12c = local_12c | 0x10;
      if (-1 < iVar9) {
LAB_8100573a:
        pdVar11 = (double *)((int)local_108 + 4);
        uVar12 = 0;
        local_d9 = '\0';
        uVar21 = *(uint *)local_108;
        local_108 = pdVar11;
        if ((int)local_120 < 0) goto LAB_810054a0;
        local_12c = local_12c & 0xffffff7f;
        local_104 = (int *)(uint)(local_120 != (int *)0x0 || uVar21 != 0);
        uVar28 = local_12c;
        if (local_120 != (int *)0x0 || uVar21 != 0) break;
        goto LAB_81005766;
      }
LAB_81005480:
      local_d9 = '\0';
      puVar25 = (uint *)((int)local_108 + 7U & 0xfffffff8);
      uVar12 = puVar25[1];
      local_108 = (double *)(puVar25 + 2);
      uVar21 = *puVar25;
      if ((int)local_120 < 0) {
LAB_810054a0:
        local_d9 = '\0';
        uVar28 = local_12c;
        break;
      }
      local_12c = local_12c & 0xffffff7f;
      uVar28 = local_12c;
      if ((uVar21 != 0 || uVar12 != 0) || local_120 != (int *)0x0) break;
      local_104 = (int *)0x0;
      goto LAB_81005dda;
    case 0x58:
      pcVar29 = "0123456789ABCDEF";
      goto LAB_81005ed4;
    case 99:
      if ((int)(local_12c << 0x1b) < 0) {
        thunk_FUN_8100b170(local_ac,0,8);
        piVar22 = (int *)FUN_81006964(param_1,local_98,*(uint *)local_108,local_ac);
        if (piVar22 == (int *)0xffffffff) {
          *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
          return (char *)0xffffffff;
        }
        piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
      }
      else {
        local_98[0] = (undefined1)*(uint *)local_108;
        piVar22 = (int *)0x1;
        piVar16 = (int *)0x1;
      }
      local_100 = (int *)local_98;
      local_108 = (double *)((int)local_108 + 4);
      local_d9 = '\0';
      local_10c = (int *)0x0;
      local_120 = (int *)0x0;
      local_104 = (int *)0x0;
      piVar27 = local_120;
      goto LAB_81004fcc;
    case 100:
    case 0x69:
      if ((int)(local_12c << 0x1a) < 0) goto LAB_81005284;
      uVar21 = *(uint *)local_108;
      if ((int)(local_12c << 0x1b) < 0) goto LAB_81005870;
      if ((int)(local_12c << 0x19) < 0) {
        uVar21 = (uint)(short)uVar21;
      }
      uVar12 = (int)uVar21 >> 0x1f;
      local_108 = (double *)((int)local_108 + 4);
LAB_8100529a:
      if ((int)uVar12 < 0) goto LAB_81005882;
LAB_810052a0:
      uVar28 = local_12c;
      if (-1 < (int)local_120) {
        uVar28 = local_12c & 0xffffff7f;
        if ((uVar21 != 0 || uVar12 != 0) || local_120 != (int *)0x0) break;
        piVar22 = (int *)0x0;
        local_10c = (int *)0x0;
        local_120 = (int *)0x0;
        local_104 = (int *)0x0;
        piVar16 = (int *)(uint)(local_d9 != '\0');
        local_100 = local_70;
        uVar21 = local_12c & 4;
        local_12c = local_12c & 0xffffff7f;
        goto joined_r0x810052e6;
      }
      break;
    case 0x68:
      local_12c = local_12c | 0x40;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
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
      goto LAB_81004e1a;
    case 0x6e:
      if ((int)(local_12c << 0x1a) < 0) {
        puVar17 = *(undefined4 **)local_108;
        *puVar17 = local_114;
        puVar17[1] = (int)local_114 >> 0x1f;
      }
      else if (((int)(local_12c << 0x1b) < 0) || (-1 < (int)(local_12c << 0x19))) {
        **(undefined4 **)local_108 = local_114;
      }
      else {
        **(undefined2 **)local_108 = (short)local_114;
      }
      local_108 = (double *)((int)local_108 + 4);
      goto LAB_81004dcc;
    case 0x6f:
      if ((int)(local_12c << 0x1a) < 0) goto LAB_810057f0;
      pdVar11 = (double *)((int)local_108 + 4);
      uVar21 = *(uint *)local_108;
      if ((local_12c & 0x10) != 0) goto LAB_8100577c;
      if ((local_12c & 0x40) != 0) {
        uVar21 = uVar21 & 0xffff;
      }
      uVar12 = 0;
      uVar28 = local_12c;
      local_108 = pdVar11;
      if (-1 < (int)local_120) {
        uVar12 = 0;
        goto LAB_81005666;
      }
LAB_81005798:
      local_12c = uVar28;
      local_d9 = '\0';
      local_100 = local_70;
      do {
        piVar22 = local_100;
        iVar9 = (uVar21 & 7) + 0x30;
        uVar21 = uVar21 >> 3 | uVar12 << 0x1d;
        uVar12 = uVar12 >> 3;
        local_100 = (int *)((int)piVar22 + -1);
        *(char *)local_100 = (char)iVar9;
      } while (uVar21 != 0 || uVar12 != 0);
      if (iVar9 == 0x30) {
        uVar21 = 0;
      }
      else {
        uVar21 = local_12c & 1;
      }
      if (uVar21 == 0) {
        piVar22 = (int *)((int)local_70 - (int)local_100);
        if ((int)local_120 < (int)piVar22) {
          piVar16 = piVar22;
        }
      }
      else {
        local_100 = (int *)((int)piVar22 + -2);
        *(char *)((int)piVar22 + -2) = '0';
        piVar22 = (int *)((int)local_70 - (int)local_100);
        if ((int)local_120 < (int)piVar22) {
          piVar16 = piVar22;
        }
      }
      local_10c = (int *)0x0;
      local_104 = (int *)0x0;
      piVar27 = local_120;
      goto LAB_81004fcc;
    case 0x70:
      uVar12 = 0;
      pdVar11 = (double *)((int)local_108 + 4);
      uVar21 = *(uint *)local_108;
      local_d8 = 0x7830;
      local_108 = pdVar11;
      if (-1 < (int)local_120) {
        local_12c = local_12c & 0xffffff7f | 2;
        if (uVar21 == 0 && local_120 == (int *)0x0) {
          local_fc = 0x78;
          local_104 = (int *)0x2;
          goto LAB_81005dda;
        }
        pcVar29 = "0123456789abcdef";
        local_104 = (int *)0x2;
        local_fc = 0x78;
        goto LAB_81005624;
      }
      local_104 = (int *)0x2;
      local_12c = local_12c | 2;
      local_fc = 0x78;
      pcVar29 = "0123456789abcdef";
      goto LAB_81005f4c;
    case 0x71:
      local_12c = local_12c | 0x20;
      local_fc = (uint)*local_11c;
      goto LAB_81004e1a;
    case 0x73:
      iVar9 = 0;
      pdVar11 = (double *)((int)local_108 + 4);
      local_100 = *(int **)local_108;
      local_d9 = '\0';
      piVar22 = local_120;
      local_108 = pdVar11;
      if (local_100 == (int *)0x0) {
        if (&DAT_00000005 < local_120) {
          piVar22 = (int *)0x6;
        }
        local_100 = (int *)0x8100b6a4;
        local_10c = (int *)0x0;
        local_104 = (int *)0x0;
        piVar27 = (int *)0x0;
        piVar16 = piVar22;
        goto LAB_81004fcc;
      }
      if ((local_12c & 0x10) != 0) {
        local_cc = local_100;
        thunk_FUN_8100b170(local_ac,0,8);
        if (-1 < (int)local_120) {
          piVar22 = (int *)0x0;
          goto LAB_8100629e;
        }
        piVar22 = (int *)FUN_810069a4(param_1,0,&local_cc,0,local_ac);
        if (piVar22 == (int *)0xffffffff) {
          local_10c = (int *)0x0;
          uVar19 = *(ushort *)(param_2 + 0xc) | 0x40;
          goto LAB_810067ea;
        }
        local_cc = local_100;
        goto LAB_810062ac;
      }
      local_104 = (int *)0x0;
      if ((int)local_120 < 0) {
        piVar22 = (int *)FUN_81002980(local_100);
        piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
      }
      else {
        iVar9 = FUN_81002060(local_100,0,local_120);
        if (iVar9 == 0) {
          local_10c = (int *)0x0;
          piVar27 = local_10c;
          if (local_d9 == '\0') {
          }
          else {
            piVar16 = (int *)((int)local_120 + 1);
          }
          goto LAB_81004fcc;
        }
        piVar22 = (int *)(iVar9 - (int)local_100);
        piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
      }
      piVar27 = local_104;
      local_10c = local_104;
      if (local_d9 == '\0') {
      }
      else {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      goto LAB_81004fcc;
    case 0x75:
      if ((int)(local_12c << 0x1a) < 0) goto LAB_81005480;
      pdVar11 = (double *)((int)local_108 + 4);
      uVar21 = *(uint *)local_108;
      if ((local_12c & 0x10) != 0) goto LAB_8100573a;
      local_108 = pdVar11;
      if ((local_12c & 0x40) == 0) {
        local_d9 = '\0';
        uVar12 = 0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          uVar28 = local_12c;
          if (local_120 == (int *)0x0 && uVar21 == 0) {
            local_104 = (int *)0x0;
            goto LAB_81005dda;
          }
          break;
        }
      }
      else {
        uVar12 = 0;
        uVar21 = uVar21 & 0xffff;
        local_d9 = '\0';
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          uVar28 = local_12c;
          if (uVar21 != 0 || local_120 != (int *)0x0) break;
          local_104 = (int *)0x0;
          goto LAB_81005dda;
        }
      }
      local_d9 = '\0';
      uVar12 = 0;
      uVar28 = local_12c;
      break;
    case 0x78:
      pcVar29 = "0123456789abcdef";
LAB_81005ed4:
      if ((local_12c & 0x20) == 0) {
        uVar21 = *(uint *)local_108;
        if (((int)(local_12c << 0x1b) < 0) || (-1 < (int)(local_12c << 0x19))) {
          uVar12 = 0;
          local_108 = (double *)((int)local_108 + 4);
        }
        else {
          uVar21 = uVar21 & 0xffff;
          uVar12 = 0;
          local_108 = (double *)((int)local_108 + 4);
        }
      }
      else {
        puVar25 = (uint *)((int)local_108 + 7U & 0xfffffff8);
        uVar12 = puVar25[1];
        uVar21 = *puVar25;
        local_108 = (double *)(puVar25 + 2);
      }
      if ((local_12c & 1) == 0) {
        local_104 = (int *)0x0;
        if ((int)local_120 < 0) {
          goto LAB_81005f4c;
        }
        local_12c = local_12c & 0xffffff7f;
        if ((uVar21 == 0 && uVar12 == 0) && local_120 == (int *)0x0) {
          local_104 = (int *)0x0;
LAB_81005dda:
          local_d9 = '\0';
          piVar22 = (int *)0x0;
          local_100 = local_70;
          piVar16 = (int *)0x0;
          local_120 = (int *)0x0;
          goto LAB_810054cc;
        }
LAB_81005624:
      }
      else if (uVar21 == 0 && uVar12 == 0) {
        piVar22 = (int *)0x0;
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f;
          local_104 = local_120;
          if (local_120 == (int *)0x0) {
LAB_81005766:
            goto LAB_81005dda;
          }
          goto LAB_81005f2a;
        }
        local_104 = (int *)0x0;
      }
      else {
        local_d8 = CONCAT11((char)local_fc,0x30);
        if (-1 < (int)local_120) {
          local_12c = local_12c & 0xffffff7f | 2;
          piVar22 = (int *)0x2;
LAB_81005f2a:
          local_104 = piVar22;
          goto LAB_81005624;
        }
        local_12c = local_12c | 2;
        local_104 = (int *)0x2;
      }
LAB_81005f4c:
      local_d9 = '\0';
      local_100 = local_70;
      do {
        uVar28 = uVar21 & 0xf;
        uVar21 = uVar21 >> 4 | uVar12 << 0x1c;
        uVar12 = uVar12 >> 4;
        local_100 = (int *)((int)local_100 + -1);
        *(char *)local_100 = pcVar29[uVar28];
      } while (uVar21 != 0 || uVar12 != 0);
      piVar22 = (int *)((int)local_70 - (int)local_100);
      if ((int)local_120 < (int)piVar22) {
        piVar16 = piVar22;
      }
      goto LAB_810054cc;
    }
    local_12c = uVar28;
    if (uVar12 == 0 && (9 < uVar21) <= uVar12) {
LAB_810054ac:
      local_71 = (char)uVar21 + '0';
      local_100 = (int *)&local_71;
      if ((int)local_120 < 1) {
        piVar16 = (int *)0x1;
      }
      local_104 = (int *)0x0;
      piVar22 = (int *)0x1;
    }
    else {
LAB_810058a8:
      local_100 = local_70;
      do {
        uVar28 = uVar21 + uVar12 + (uint)CARRY4(uVar21,uVar12);
        uVar28 = uVar28 - (((uint)((ulonglong)uVar28 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar28 / 5);
        lVar3 = (ulonglong)(uVar21 - uVar28) * 0xcccccccd;
        uVar18 = (uVar12 - (uVar21 < uVar28)) * -0x33333333 + (uVar21 - uVar28) * -0x33333334 +
                 (int)((ulonglong)lVar3 >> 0x20);
        bVar31 = uVar12 != 0;
        bVar1 = uVar12 < (9 < uVar21);
        local_100 = (int *)((int)local_100 + -1);
        *(byte *)local_100 = ((byte)lVar3 & 1) * '\x05' + (char)uVar28 + '0';
        uVar21 = (uint)lVar3 >> 1 | uVar18 * -0x80000000;
        uVar12 = uVar18 >> 1;
      } while (bVar31 || bVar1);
      piVar22 = (int *)((int)local_70 - (int)local_100);
      if ((int)local_120 < (int)piVar22) {
        piVar16 = piVar22;
      }
      local_104 = (int *)0x0;
    }
LAB_810054cc:
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    if (local_104 == (int *)0x0) {
      local_10c = local_104;
      piVar27 = local_120;
      goto LAB_81004fcc;
    }
    piVar16 = (int *)((int)piVar16 + 2);
    uVar21 = local_12c & 0x84;
    if (uVar21 == 0) {
      iVar9 = (int)local_110 - (int)piVar16;
      local_10c = (int *)0x0;
      local_104 = local_10c;
      if (iVar9 < 1) {
        if (local_d9 != '\0') {
          bVar31 = true;
          goto LAB_81004fe4;
        }
        goto LAB_8100500a;
      }
      bVar31 = true;
      goto LAB_81005ac6;
    }
    if (local_d9 != '\0') {
      bVar31 = true;
      local_104 = (int *)0x0;
      local_10c = (int *)0x0;
      goto LAB_81004fe4;
    }
    local_10c = (int *)0x0;
    local_104 = (int *)0x0;
    goto LAB_8100500a;
  }
LAB_81004f74:
  if (local_9c == (char *)0x0) goto LAB_81004f7c;
  FUN_81008d74(param_1,param_2,&local_a4);
  uVar19 = *(ushort *)(param_2 + 0xc) & 0x40;
  goto LAB_81004f84;
LAB_8100629e:
  if (*(int *)((int)local_cc + iVar9) == 0) goto LAB_810062a8;
  iVar30 = FUN_81006964(param_1,local_98,*(int *)((int)local_cc + iVar9),local_ac);
  iVar9 = iVar9 + 4;
  piVar16 = (int *)((int)piVar22 + iVar30);
  if (iVar30 == -1) {
    local_10c = (int *)0x0;
    uVar19 = *(ushort *)(param_2 + 0xc) | 0x40;
    goto LAB_810067ea;
  }
  if (piVar16 != local_120 && (int)local_120 <= (int)piVar16) goto LAB_810062a8;
  if (piVar16 == local_120) {
    piVar22 = local_120;
    goto LAB_810062ac;
  }
  piVar22 = piVar16;
  goto LAB_8100629e;
LAB_810062a8:
LAB_810062ac:
  if (piVar22 == (int *)0x0) {
    local_10c = (int *)0x0;
    local_104 = (int *)0x0;
    piVar27 = (int *)0x0;
    piVar16 = (int *)(uint)(local_d9 != '\0');
  }
  else {
    if ((int)piVar22 < 0x28) {
      local_10c = (int *)0x0;
      local_100 = (int *)local_98;
    }
    else {
      local_10c = (int *)FUN_81001a9c(param_1,(char *)((int)piVar22 + 1));
      if (local_10c == (int *)0x0) {
        uVar19 = *(ushort *)(param_2 + 0xc) | 0x40;
        goto LAB_810067ea;
      }
      local_100 = local_10c;
    }
    thunk_FUN_8100b170(local_ac,0,8);
    piVar16 = (int *)FUN_810069a4(param_1,local_100,&local_cc,piVar22,local_ac);
    if (piVar22 != piVar16) {
      uVar19 = *(ushort *)(param_2 + 0xc) | 0x40;
LAB_810067ea:
      *(ushort *)(param_2 + 0xc) = uVar19;
LAB_810059e0:
      if (local_10c == (int *)0x0) {
LAB_81004f7c:
        uVar19 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
      else {
        FUN_81001084(param_1,local_10c);
        uVar19 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
LAB_81004f84:
      if (uVar19 == 0) {
        return local_114;
      }
      return (char *)0xffffffff;
    }
    piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
    local_120 = (int *)0x0;
    *(char *)((int)local_100 + (int)piVar22) = '\0';
    if (local_d9 != '\0') {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    local_104 = (int *)0x0;
    piVar27 = local_120;
  }
LAB_81004fcc:
  local_120 = piVar27;
  uVar21 = local_12c & 0x84;
joined_r0x810052e6:
  if (uVar21 == 0) {
    iVar9 = (int)local_110 - (int)piVar16;
    if (0 < iVar9) {
      bVar31 = false;
LAB_81005ac6:
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar30 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb38;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            piVar6 = local_70;
            if (iVar9 != 0) goto LAB_810059e0;
            iVar9 = iVar30 + -0x10;
            if (iVar30 + -0x10 < 0x11) goto LAB_81005b1a;
          }
          iVar9 = iVar30 + -0x10;
        } while (0x10 < iVar30 + -0x10);
LAB_81005b1a:
        iVar9 = iVar30 + -0x10;
      }
      *piVar6 = (int)&DAT_8100bb38;
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      piVar6[1] = iVar9;
      if (7 < local_a0) {
        iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810059e0;
        if (local_d9 == '\0') {
          if (!bVar31) {
            piVar6 = local_70;
            goto LAB_81005036;
          }
          piVar6 = local_70;
          uVar21 = 0;
        }
        else {
          piVar6 = local_70;
          uVar21 = 0;
LAB_81004fe4:
          local_a0 = local_a0 + 1;
          piVar6[1] = 1;
          local_9c = local_9c + 1;
          *piVar6 = (int)&local_d9;
          if (local_a0 < 8) {
            piVar6 = piVar6 + 2;
          }
          else {
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810059e0;
            piVar6 = local_70;
          }
          if (!bVar31) goto LAB_8100502e;
        }
LAB_8100500a:
        local_a0 = local_a0 + 1;
        *piVar6 = (int)&local_d8;
        local_9c = local_9c + 2;
        piVar6[1] = 2;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810059e0;
          piVar6 = local_70;
        }
        goto LAB_8100502e;
      }
      piVar6 = piVar6 + 2;
      if (local_d9 != '\0') {
        uVar21 = 0;
        goto LAB_81004fe4;
      }
      if (bVar31) {
        uVar21 = 0;
        goto LAB_8100500a;
      }
      goto LAB_81005036;
    }
    if (local_d9 != '\0') goto LAB_81004fe0;
    iVar9 = (int)local_120 - (int)piVar22;
    if (0 < iVar9) goto LAB_8100530e;
LAB_81005040:
    if (-1 < (int)(local_12c << 0x17)) goto LAB_81005048;
LAB_810053b4:
    if (0x65 < (int)local_fc) {
      if (dVar32 == 0.0) {
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100b6ac;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810059e0;
          piVar6 = local_70;
        }
        if (((int)local_f8 <= (int)local_d4) && (-1 < (int)(local_12c << 0x1f))) goto LAB_81005066;
        local_9c = local_9c + iVar7;
        *piVar6 = iVar20;
        piVar6[1] = iVar7;
        local_a0 = local_a0 + 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810059e0;
          piVar6 = local_70;
        }
        pcVar29 = (char *)((int)local_f8 + -1);
        if ((int)pcVar29 < 1) goto LAB_81005066;
        for (; 0x10 < (int)pcVar29; pcVar29 = pcVar29 + -0x10) {
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100bb28;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (7 < local_a0) {
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810059e0;
            piVar6 = local_70;
          }
        }
LAB_810061da:
        local_9c = local_9c + (int)pcVar29;
        *piVar6 = (int)&DAT_8100bb28;
        piVar6[1] = (int)pcVar29;
      }
      else {
        if (0 < (int)local_d4) {
          piVar22 = local_104;
          if ((int)local_f8 <= (int)local_104) {
            piVar22 = local_f8;
          }
          if (0 < (int)piVar22) {
            local_9c = local_9c + (int)piVar22;
            *piVar6 = (int)local_100;
            piVar6[1] = (int)piVar22;
            local_a0 = local_a0 + 1;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810059e0;
              piVar6 = local_70;
            }
          }
          piVar27 = local_104;
          if (-1 < (int)piVar22) {
            piVar27 = (int *)((int)local_104 - (int)piVar22);
          }
          if (0 < (int)piVar27) {
            for (; 0x10 < (int)piVar27; piVar27 = piVar27 + -4) {
              local_a0 = local_a0 + 1;
              local_9c = local_9c + 0x10;
              *piVar6 = (int)&DAT_8100bb28;
              piVar6[1] = 0x10;
              piVar6 = piVar6 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810059e0;
                piVar6 = local_70;
              }
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + (int)piVar27;
            *piVar6 = (int)&DAT_8100bb28;
            piVar6[1] = (int)piVar27;
            if (local_a0 < 8) {
              piVar6 = piVar6 + 2;
            }
            else {
              iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810059e0;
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
              iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810059e0;
              piVar6 = local_70;
            }
            pcVar29 = (char *)((int)local_f8 - (int)local_d4);
            pcVar13 = (char *)((int)local_f8 - (int)local_104);
            if ((int)pcVar29 <= (int)local_f8 - (int)local_104) {
              pcVar13 = pcVar29;
            }
            if (0 < (int)pcVar13) {
              local_9c = local_9c + (int)pcVar13;
              piVar6[1] = (int)pcVar13;
              *piVar6 = (int)((int)local_100 + (int)local_104);
              local_a0 = local_a0 + 1;
              if (local_a0 < 8) {
                piVar6 = piVar6 + 2;
              }
              else {
                iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810059e0;
                piVar6 = local_70;
                pcVar29 = (char *)((int)local_f8 - (int)local_d4);
              }
            }
          }
          else {
            pcVar29 = (char *)((int)local_f8 - (int)local_d4);
            pcVar13 = (char *)((int)local_f8 - (int)local_104);
            if ((int)pcVar29 <= (int)local_f8 - (int)local_104) {
              pcVar13 = pcVar29;
            }
          }
          if (-1 < (int)pcVar13) {
            pcVar29 = pcVar29 + -(int)pcVar13;
          }
          if ((int)pcVar29 < 1) goto LAB_81005066;
          for (; 0x10 < (int)pcVar29; pcVar29 = pcVar29 + -0x10) {
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb28;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (7 < local_a0) {
              iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
              if (iVar9 != 0) goto LAB_810059e0;
              piVar6 = local_70;
            }
          }
          goto LAB_810061da;
        }
        local_9c = local_9c + 1;
        *piVar6 = (int)&DAT_8100b6ac;
        local_a0 = local_a0 + 1;
        piVar6[1] = 1;
        if (local_a0 < 8) {
          piVar6 = piVar6 + 2;
        }
        else {
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810059e0;
          piVar6 = local_70;
        }
        if (local_f8 == (int *)0x0 && local_d4 == (int *)0x0) {
          if (-1 < (int)(local_12c << 0x1f)) goto LAB_81005066;
          *piVar6 = iVar20;
          piVar6[1] = iVar7;
          pcVar29 = local_9c + iVar7;
          iVar9 = local_a0 + 1;
          if (7 < local_a0 + 1) goto LAB_8100654e;
LAB_810065a0:
          local_a0 = iVar9;
          local_9c = pcVar29;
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
LAB_8100654e:
            local_9c = local_9c + iVar7;
            local_a0 = local_a0 + 1;
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810059e0;
            piVar6 = local_70;
          }
          if ((int)local_d4 < 0) {
            iVar9 = -(int)local_d4;
            if ((int)local_d4 < -0x10) {
              do {
                local_a0 = local_a0 + 1;
                local_9c = local_9c + 0x10;
                *piVar6 = (int)&DAT_8100bb28;
                piVar6[1] = 0x10;
                piVar6 = piVar6 + 2;
                if (7 < local_a0) {
                  iVar30 = FUN_81008d74(param_1,param_2,&local_a4);
                  if (iVar30 != 0) goto LAB_810059e0;
                  piVar6 = local_70;
                }
                iVar9 = iVar9 + -0x10;
              } while (0x10 < iVar9);
            }
            local_a0 = local_a0 + 1;
            local_9c = local_9c + iVar9;
            *piVar6 = (int)&DAT_8100bb28;
            piVar6[1] = iVar9;
            pcVar29 = local_9c;
            iVar9 = local_a0;
            if (local_a0 < 8) goto LAB_810065a0;
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810059e0;
            piVar6 = local_70;
          }
        }
        *piVar6 = (int)local_100;
        local_9c = local_9c + (int)local_f8;
        piVar6[1] = (int)local_f8;
      }
      goto joined_r0x810061ec;
    }
    local_9c = local_9c + 1;
    piVar22 = piVar6 + 2;
    local_a0 = local_a0 + 1;
    if (((int)local_f8 < 2) && (-1 < (int)(local_12c << 0x1f))) {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) goto LAB_81005d32;
    }
    else {
      *piVar6 = (int)local_100;
      piVar6[1] = 1;
      if (7 < local_a0) {
        iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810059e0;
        piVar22 = local_70;
      }
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar7;
      *piVar22 = iVar20;
      piVar22[1] = iVar7;
      if (local_a0 < 8) {
        piVar22 = piVar22 + 2;
      }
      else {
        iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810059e0;
        piVar22 = local_70;
      }
      pcVar29 = (char *)((int)local_f8 + -1);
      if (dVar32 == 0.0) {
        if (1 < (int)local_f8) {
          if (0x11 < (int)local_f8) {
            do {
              local_a0 = local_a0 + 1;
              local_9c = local_9c + 0x10;
              *piVar22 = (int)&DAT_8100bb28;
              piVar22[1] = 0x10;
              piVar22 = piVar22 + 2;
              if (7 < local_a0) {
                iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
                if (iVar9 != 0) goto LAB_810059e0;
                piVar22 = local_70;
              }
              pcVar29 = pcVar29 + -0x10;
            } while (0x10 < (int)pcVar29);
          }
          local_a0 = local_a0 + 1;
          local_9c = local_9c + (int)pcVar29;
          *piVar22 = (int)&DAT_8100bb28;
          piVar22[1] = (int)pcVar29;
          if (local_a0 < 8) goto LAB_81005a88;
          goto LAB_81005d32;
        }
      }
      else {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + (int)pcVar29;
        piVar22[1] = (int)pcVar29;
        *piVar22 = (int)((int)local_100 + 1);
        if (local_a0 < 8) {
LAB_81005a88:
          piVar22 = piVar22 + 2;
        }
        else {
LAB_81005d32:
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          if (iVar9 != 0) goto LAB_810059e0;
          piVar22 = local_70;
        }
      }
    }
    local_a0 = local_a0 + 1;
    if (local_a0 < 8) {
      piVar6 = piVar22 + 2;
    }
    local_9c = local_9c + local_e8;
    piVar22[1] = local_e8;
    *piVar22 = (int)&local_c8;
    if (local_a0 < 8) goto LAB_81005066;
  }
  else {
    if (local_d9 != '\0') {
LAB_81004fe0:
      bVar31 = false;
      goto LAB_81004fe4;
    }
LAB_8100502e:
    if ((uVar21 == 0x80) && (iVar9 = (int)local_110 - (int)piVar16, 0 < iVar9)) {
      if (0x10 < iVar9) {
        do {
          while( true ) {
            iVar30 = iVar9;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + 0x10;
            *piVar6 = (int)&DAT_8100bb28;
            piVar6[1] = 0x10;
            piVar6 = piVar6 + 2;
            if (local_a0 < 8) break;
            iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
            if (iVar9 != 0) goto LAB_810059e0;
            piVar6 = local_70;
            iVar9 = iVar30 + -0x10;
            if (iVar30 + -0x10 < 0x11) goto LAB_81005998;
          }
          iVar9 = iVar30 + -0x10;
        } while (0x10 < iVar30 + -0x10);
LAB_81005998:
        iVar9 = iVar30 + -0x10;
      }
      local_a0 = local_a0 + 1;
      local_9c = local_9c + iVar9;
      *piVar6 = (int)&DAT_8100bb28;
      piVar6[1] = iVar9;
      if (local_a0 < 8) {
        piVar6 = piVar6 + 2;
      }
      else {
        iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
        if (iVar9 != 0) goto LAB_810059e0;
        piVar6 = local_70;
      }
    }
LAB_81005036:
    iVar9 = (int)local_120 - (int)piVar22;
    if (iVar9 < 1) goto LAB_81005040;
LAB_8100530e:
    if (0x10 < iVar9) {
      do {
        while( true ) {
          iVar30 = iVar9;
          local_a0 = local_a0 + 1;
          local_9c = local_9c + 0x10;
          *piVar6 = (int)&DAT_8100bb28;
          piVar6[1] = 0x10;
          piVar6 = piVar6 + 2;
          if (local_a0 < 8) break;
          iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
          piVar6 = local_70;
          if (iVar9 != 0) goto LAB_810059e0;
          iVar9 = iVar30 + -0x10;
          if (iVar30 + -0x10 < 0x11) goto LAB_81005370;
        }
        iVar9 = iVar30 + -0x10;
      } while (0x10 < iVar30 + -0x10);
LAB_81005370:
      iVar9 = iVar30 + -0x10;
    }
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100bb28;
    piVar6[1] = iVar9;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_81005040;
    }
    iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
    if (iVar9 != 0) goto LAB_810059e0;
    piVar6 = local_70;
    if ((int)(local_12c << 0x17) < 0) goto LAB_810053b4;
LAB_81005048:
    local_9c = local_9c + (int)piVar22;
    piVar6[1] = (int)piVar22;
    *piVar6 = (int)local_100;
joined_r0x810061ec:
    local_a0 = local_a0 + 1;
    if (local_a0 < 8) {
      piVar6 = piVar6 + 2;
      goto LAB_81005066;
    }
  }
  iVar9 = FUN_81008d74(param_1,param_2,&local_a4);
  if (iVar9 != 0) goto LAB_810059e0;
  piVar6 = local_70;
LAB_81005066:
  if (((int)(local_12c << 0x1d) < 0) && (iVar9 = (int)local_110 - (int)piVar16, 0 < iVar9)) {
    for (; 0x10 < iVar9; iVar9 = iVar9 + -0x10) {
      while( true ) {
        local_a0 = local_a0 + 1;
        local_9c = local_9c + 0x10;
        *piVar6 = (int)&DAT_8100bb38;
        piVar6[1] = 0x10;
        piVar6 = piVar6 + 2;
        if (local_a0 < 8) break;
        piVar6 = local_70;
        iVar30 = FUN_81008d74(param_1,param_2,&local_a4);
        if (iVar30 != 0) goto LAB_810059e0;
        iVar9 = iVar9 + -0x10;
        if (iVar9 < 0x11) goto LAB_81005bc4;
      }
    }
LAB_81005bc4:
    local_a0 = local_a0 + 1;
    local_9c = local_9c + iVar9;
    *piVar6 = (int)&DAT_8100bb38;
    piVar6[1] = iVar9;
    if ((7 < local_a0) && (iVar9 = FUN_81008d74(param_1,param_2,&local_a4), iVar9 != 0))
    goto LAB_810059e0;
  }
  if ((int)local_110 < (int)piVar16) {
    local_110 = piVar16;
  }
  local_114 = local_114 + (int)local_110;
  if ((local_9c != (char *)0x0) && (iVar9 = FUN_81008d74(param_1,param_2,&local_a4), iVar9 != 0))
  goto LAB_810059e0;
  local_a0 = 0;
  if (local_10c != (int *)0x0) {
    FUN_81001084(param_1,local_10c);
  }
  piVar6 = local_70;
  goto LAB_81004dcc;
LAB_81006428:
  do {
    local_ac[0] = pcVar29 + 1;
    *pcVar29 = '0';
    pcVar29 = local_ac[0];
  } while (local_ac[0] < pcVar13);
LAB_81006434:
  local_104 = local_d4;
  local_f8 = (int *)(local_ac[0] + -(int)local_100);
  if (uVar21 == 0x47) {
LAB_81005174:
    bVar31 = SCARRY4((int)local_d4,3);
    pcVar29 = (char *)((int)local_d4 + 3);
    if (-4 < (int)local_d4) {
      bVar31 = SBORROW4((int)local_120,(int)local_d4);
      pcVar29 = (char *)((int)local_120 - (int)local_d4);
    }
    local_104 = local_d4;
    if ((int)pcVar29 < 0 != bVar31) {
      local_fc = local_fc - 2;
      goto LAB_8100518a;
    }
    if ((int)local_d4 < (int)local_f8) {
      piVar22 = (int *)((int)local_f8 + iVar7);
      if (0 < (int)local_d4) goto LAB_810065fe;
      iVar30 = 1 - (int)local_d4;
    }
    else {
      piVar22 = local_d4;
      if ((local_12c & 1) == 0) {
LAB_810065fe:
        local_fc = 0x67;
        piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
        goto LAB_81005250;
      }
      iVar30 = iVar7;
    }
    piVar22 = (int *)((int)piVar22 + iVar30);
    local_fc = 0x67;
LAB_81006544:
    piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
  }
  else if (local_fc == 0x66) {
LAB_8100644e:
    local_104 = local_d4;
    if ((int)local_d4 < 1) {
      if ((local_12c & 1) == 0 && local_120 == (int *)0x0) {
        piVar22 = (int *)0x1;
        piVar16 = (int *)0x1;
        local_fc = 0x66;
      }
      else {
        piVar22 = (int *)((int)local_120 + iVar7 + 1);
        local_fc = 0x66;
        piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
      }
    }
    else if ((local_12c & 1) == 0 && local_120 == (int *)0x0) {
      local_fc = 0x66;
      piVar22 = local_d4;
      piVar16 = local_d4;
    }
    else {
      piVar22 = (int *)((char *)((int)local_120 + iVar7) + (int)local_d4);
      local_fc = 0x66;
      piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
    }
  }
  else {
LAB_8100518a:
    local_c8 = (undefined1)local_fc;
    local_d4 = (int *)((int)local_104 + -1);
    if ((int)local_d4 < 0) {
      local_104 = (int *)(1 - (int)local_104);
      local_c7 = 0x2d;
    }
    else {
      local_c7 = 0x2b;
      local_104 = local_d4;
    }
    if ((int)local_104 < 10) {
      local_c6._1_1_ = (char)local_104 + '0';
      local_c6._0_1_ = 0x30;
      local_e8 = 4;
    }
    else {
      puVar23 = &uStack_b5;
      do {
        puVar26 = puVar23;
        cVar4 = (char)(int *)((uint)local_104 / 10);
        *(char *)((int)puVar26 + -1) = (char)local_104 + cVar4 * -10 + '0';
        bVar31 = 99 < (int)local_104;
        local_104 = (int *)((uint)local_104 / 10);
        puVar23 = (undefined8 *)((int)puVar26 + -1);
      } while (bVar31);
      *(char *)((int)puVar26 + -2) = cVar4 + '0';
      puVar23 = (undefined8 *)((int)puVar26 + -2);
      if (puVar23 < &uStack_b5) {
        if ((uint)(iVar2 - (int)puVar26) < 0xf) {
          puVar14 = &local_c6;
LAB_8100521a:
          puVar15 = (undefined1 *)((int)puVar14 + -1);
          do {
            puVar14 = (undefined8 *)((int)puVar23 + 1);
            puVar15 = puVar15 + 1;
            *puVar15 = *(undefined1 *)puVar23;
            puVar23 = puVar14;
          } while (puVar14 < &uStack_b5);
        }
        else {
          uVar28 = (int)local_ac + (-7 - (int)puVar26);
          uVar21 = uVar28 & 0xfffffff0;
          puVar24 = (undefined8 *)((int)puVar23 + uVar21);
          puVar14 = &local_c6;
          do {
            uVar34 = *puVar23;
            uVar35 = puVar23[1];
            puVar23 = puVar23 + 2;
            *puVar14 = uVar34;
            puVar14[1] = uVar35;
            puVar14 = puVar14 + 2;
          } while (puVar24 != puVar23);
          if (uVar21 != uVar28) {
            puVar14 = (undefined8 *)(uVar21 + (int)&local_c6);
            puVar23 = puVar24;
            goto LAB_8100521a;
          }
        }
        local_e8 = (int)local_ac + (-5 - (int)puVar26);
      }
      else {
        local_e8 = 2;
      }
    }
    piVar22 = (int *)((int)local_f8 + local_e8);
    if (((int)local_f8 < 2) && ((local_12c & 1) == 0)) {
      local_104 = (int *)0x0;
      goto LAB_81006544;
    }
    piVar22 = (int *)((int)piVar22 + iVar7);
    local_104 = (int *)0x0;
    piVar16 = (int *)((uint)piVar22 & ~((int)piVar22 >> 0x1f));
  }
LAB_81005250:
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
  goto LAB_81004fcc;
switchD_81004e26_caseD_31:
  uVar21 = local_fc - 0x30;
  local_110 = (int *)0x0;
  do {
    pcVar29 = local_11c + 1;
    local_fc = (uint)*local_11c;
    local_110 = (int *)(uVar21 + (int)local_110 * 10);
    uVar21 = local_fc - 0x30;
    local_11c = pcVar29;
  } while (uVar21 < 10);
  goto LAB_81004e1c;
switchD_81004e26_caseD_20:
  local_fc = (uint)*local_11c;
  if (local_d9 == '\0') {
    local_d9 = ' ';
  }
  goto LAB_81004e1a;
}



// ---- FUN_81006870 @ 81006870 ----

int FUN_81006870(undefined4 param_1,int param_2)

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
  local_46c = DAT_810068e8;
  local_45c = *(undefined4 *)(param_2 + 0x24);
  local_472 = *(undefined2 *)(param_2 + 0xe);
  local_480[0] = auStack_418;
  local_464 = *(undefined4 *)(param_2 + 0x1c);
  local_474 = *(ushort *)(param_2 + 0xc) & 0xfffd;
  local_478 = 0x400;
  local_470 = local_480[0];
  iVar1 = FUN_81004d30(param_1,local_480);
  if ((-1 < iVar1) && (iVar2 = FUN_81000b08(param_1,local_480), iVar2 != 0)) {
    iVar1 = -1;
  }
  if ((int)((uint)local_474 << 0x19) < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
  }
  return iVar1;
}



// ---- FUN_810068f0 @ 810068f0 ----

void FUN_810068f0(undefined4 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 *local_78 [2];
  int local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  int local_64;
  
  if (param_3 < 0) {
    *param_1 = 0x8b;
  }
  else {
    local_70 = param_3 - (uint)(param_3 != 0);
    local_6c = 0xffff0208;
    local_78[0] = param_2;
    local_68 = param_2;
    local_64 = local_70;
    iVar1 = FUN_81002b28(param_1,local_78,param_4,param_5);
    if (iVar1 < -1) {
      *param_1 = 0x8b;
    }
    if (param_3 != 0) {
      *local_78[0] = 0;
    }
  }
  return;
}



// ---- FUN_81006944 @ 81006944 ----

void FUN_81006944(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_810068f0(uVar1,param_1,param_2,param_3,param_4);
  return;
}



// ---- FUN_81006964 @ 81006964 ----

void FUN_81006964(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_1c [16];
  
  if (param_4 == (undefined4 *)0x0) {
    param_4 = param_1 + 0x45;
  }
  if (param_2 == 0) {
    iVar1 = (*DAT_81011130)(param_1,auStack_1c,0);
  }
  else {
    iVar1 = (*DAT_81011130)(param_1);
  }
  if (iVar1 == -1) {
    *param_4 = 0;
    *param_1 = 0x8a;
  }
  return;
}



// ---- FUN_810069a4 @ 810069a4 ----

void FUN_810069a4(void)

{
  FUN_8100a010();
  return;
}



// ---- FUN_810069bc @ 810069bc ----

undefined4 FUN_810069bc(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = FUN_81004c3c();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == 0)) {
    FUN_81000d68();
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
          FUN_81001084(param_1);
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
    FUN_810019b0(param_1,param_2);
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



// ---- FUN_81006a80 @ 81006a80 ----

void FUN_81006a80(undefined4 param_1,int param_2)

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
  
  iVar1 = DAT_8100bb00;
  iVar7 = *(int *)(DAT_8100bb00 + 0x148);
joined_r0x81006a96:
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
LAB_81006ada:
            iVar3 = *(int *)(iVar7 + 4);
          }
          else {
            if ((uVar4 & *(uint *)(iVar7 + 0x18c)) != 0) {
              (*pcVar2)(puVar6[0x20]);
              goto LAB_81006ada;
            }
            (*pcVar2)(param_1);
            iVar3 = *(int *)(iVar7 + 4);
          }
          if ((iVar3 != iVar8) || (*(int *)(iVar1 + 0x148) != iVar7)) goto LAB_81006b34;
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
LAB_81006b34:
  iVar7 = *(int *)(iVar1 + 0x148);
  goto joined_r0x81006a96;
}



// ---- FUN_81006b58 @ 81006b58 ----

int FUN_81006b58(int param_1,int param_2)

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
    iVar1 = FUN_8100aa60(uVar12);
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
    iVar8 = FUN_810086ac(param_1,param_2);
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



// ---- FUN_81006c98 @ 81006c98 ----

/* WARNING: Type propagation algorithm not settling */

char * FUN_81006c98(int param_1,uint param_2,char *param_3,undefined4 *param_4,uint *param_5,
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
    FUN_81008144();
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
      *param_6 = DAT_81006eb0;
    }
    return "0";
  }
  iVar14 = SUB84(local_70,0);
  uVar6 = FUN_81008874(iVar14,param_1,local_2c,&local_30);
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
  dVar27 = DAT_81006ea0 + ((double)CONCAT44(uVar23,SUB84(dVar27,0)) - 1.5) * DAT_81006e98 +
           dVar31 * DAT_81006ea8;
  pcVar28 = (char *)VectorFloatToSigned(dVar27,3);
  uVar17 = uVar17 & 0xfffffff;
  if ((dVar27 < 0.0) &&
     (dVar31 = (double)VectorSignedToFloat(pcVar28,(byte)(uVar17 >> 0x16) & 3), dVar31 != dVar27)) {
    pcVar28 = pcVar28 + -1;
  }
  iVar21 = local_30 - iVar21;
  pcVar22 = (char *)(iVar21 + -1);
  if (pcVar28 < (char *)0x17) {
    if (local_70 < (double)(&DAT_8100bb80)[(int)pcVar28]) {
      pcVar28 = pcVar28 + -1;
      bVar4 = false;
      goto LAB_8100702c;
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
LAB_81006e06:
    local_4c = (char *)0x0;
    pcVar28 = local_48;
  }
  else {
    bVar4 = true;
LAB_8100702c:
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
      goto LAB_81006e06;
    }
    local_50 = local_50 + -(int)pcVar28;
    local_4c = (char *)-(int)pcVar28;
    local_48 = (char *)0x0;
  }
  if (9 < param_2) {
    param_2 = 0;
switchD_81006e28_default:
    *(undefined4 *)(param_1 + 0x44) = 0;
    pcVar7 = (char *)FUN_810080f0(param_1);
    if (pcVar7 == (char *)0x0) goto LAB_810079f6;
    *(char **)(param_1 + 0x40) = pcVar7;
    if (!(-1 < (int)local_2c[0] && (int)pcVar28 < 0xf)) {
      pcVar24 = (char *)0xffffffff;
      param_3 = (char *)0x0;
      local_38 = (char *)0xffffffff;
      goto LAB_81006ef6;
    }
    pcVar24 = (char *)0xffffffff;
    dVar27 = (double)(&DAT_8100bb80)[(int)pcVar28];
    goto LAB_810078b6;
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
    goto LAB_8100706e;
  case 4:
    bVar5 = true;
    break;
  case 5:
    bVar5 = true;
LAB_8100706e:
    local_38 = param_3 + (int)pcVar28;
    pcVar24 = local_38 + 1;
    pcVar7 = pcVar24;
    if ((int)pcVar24 < 1) {
      pcVar7 = (char *)0x1;
    }
    goto LAB_81007080;
  default:
    goto switchD_81006e28_default;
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
LAB_81007080:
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
  pcVar7 = (char *)FUN_810080f0(param_1);
  if (pcVar7 == (char *)0x0) {
LAB_810079f6:
                    /* WARNING: Subroutine does not return */
    FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/dtoa.c"
                 ,0x1aa,0,"Balloc succeeded");
  }
  *(char **)(param_1 + 0x40) = pcVar7;
  if ((char *)0xe < pcVar24 || bVar1) {
LAB_8100729a:
    uVar23 = ~local_2c[0] >> 0x1f;
    if (0xe < (int)pcVar28) {
      uVar23 = 0;
    }
    if (uVar23 == 0) {
      if (bVar5) {
LAB_810074b2:
        if ((int)param_2 < 2) {
LAB_81006ef6:
          iVar21 = local_2c[0] + 0x433;
          if (!bVar2) {
            iVar21 = 0x36 - local_30;
          }
          pcVar22 = pcVar22 + iVar21;
          local_40 = local_50;
          local_68 = local_4c;
          local_50 = local_50 + iVar21;
LAB_81006f10:
          pcVar8 = (char *)FUN_810082e8(param_1,1);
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
LAB_81006f2e:
            local_4c = (char *)0x1;
            goto LAB_81006f32;
          }
          if (local_68 == (char *)0x0) {
            pcVar25 = local_4c;
          }
          else {
            pcVar8 = (char *)FUN_81008500(param_1,pcVar8,local_68);
            uVar13 = FUN_81008360(param_1,pcVar8,uVar6);
            FUN_81008144(param_1,uVar6);
            pcVar25 = local_4c + -(int)local_68;
            uVar6 = uVar13;
            if (local_4c + -(int)local_68 == (char *)0x0) goto LAB_81006f2e;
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
            goto LAB_81006f10;
          }
          pcVar22 = pcVar22 + (int)pcVar24;
          local_48 = pcVar25 + ((int)local_48 - (int)local_4c);
          pcVar8 = (char *)FUN_810082e8(param_1,1);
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
        uVar6 = FUN_81008500(param_1,uVar6,pcVar25);
        local_4c = (char *)0x1;
      }
      else {
LAB_810072ba:
        if (local_50 == (char *)0x0 || pcVar22 == (char *)0x0) {
          if (local_4c != (char *)0x0) goto LAB_810072ca;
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
            goto LAB_81006f32;
          }
LAB_810072ca:
          uVar6 = FUN_81008500(param_1,uVar6,local_4c);
          local_4c = (char *)0x0;
        }
        pcVar8 = local_4c;
        local_40 = local_50;
      }
LAB_81006f32:
      local_68 = (char *)FUN_810082e8(param_1,1);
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
        local_68 = (char *)FUN_81008500(param_1,local_68,local_48);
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
        iVar14 = FUN_81008204(*(undefined4 *)
                               ((int)local_68 + *(int *)((int)local_68 + 0x10) * 4 + 0x10));
        iVar14 = 0x20 - iVar14;
      }
      uVar23 = (uint)(pcVar22 + iVar14) & 0x1f;
      if (uVar23 == 0) {
        iVar14 = 0x1c;
LAB_81007226:
        pcVar22 = pcVar22 + iVar14;
        local_50 = local_50 + iVar14;
        local_40 = local_40 + iVar14;
      }
      else {
        if (uVar23 < 0x1c) {
          iVar14 = 0x1c - uVar23;
          goto LAB_81007226;
        }
        if (uVar23 != 0x1c) {
          iVar14 = 0x3c - uVar23;
          goto LAB_81007226;
        }
      }
      if (0 < (int)local_50) {
        uVar6 = FUN_810085c0(param_1,uVar6,local_50);
      }
      if (0 < (int)pcVar22) {
        local_68 = (char *)FUN_810085c0(param_1,local_68,pcVar22);
      }
      bVar2 = 2 < (int)param_2;
      if ((!bVar4) || (iVar14 = FUN_810086ac(uVar6,local_68), -1 < iVar14)) {
        pcVar22 = pcVar28;
        local_38 = pcVar24;
        if ((int)pcVar24 < 1 && bVar2) goto LAB_81006fba;
        if (local_4c == (char *)0x0) {
          pcVar28 = pcVar28 + 1;
LAB_8100716e:
          iVar21 = 1;
          pcVar24 = pcVar7;
          while( true ) {
            iVar14 = FUN_81006b58(uVar6,local_68);
            iVar14 = iVar14 + 0x30;
            *pcVar24 = (char)iVar14;
            if ((int)local_38 <= iVar21) break;
            uVar6 = FUN_81008158(param_1,uVar6,10,0);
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
LAB_810071c6:
          uVar6 = FUN_810085c0(param_1,uVar6,1);
          iVar21 = FUN_810086ac(uVar6,local_68);
          if (iVar21 < 1) {
            if (iVar21 == 0) {
              if (iVar14 << 0x1f < 0) goto LAB_810071e6;
            }
            do {
              pcVar26 = pcVar25;
              pcVar25 = pcVar26 + -1;
              local_70._0_4_ = pcVar28;
            } while (pcVar26[-1] == '0');
          }
          else {
LAB_810071e6:
            do {
              pcVar26 = pcVar25;
              pcVar25 = pcVar26 + -1;
              if (pcVar26[-1] != '9') {
                *pcVar25 = pcVar26[-1] + '\x01';
                local_70._0_4_ = pcVar28;
                goto LAB_810071fa;
              }
            } while (pcVar25 != pcVar7);
            *pcVar7 = '1';
            local_70._0_4_ = pcVar22 + 2;
          }
        }
        else {
LAB_81007644:
          if (0 < (int)local_40) {
            pcVar8 = (char *)FUN_810085c0(param_1,pcVar8,local_40);
          }
          if (local_48 == (char *)0x0) {
            local_50 = pcVar8;
          }
          else {
            iVar14 = FUN_810080f0(param_1,*(undefined4 *)(pcVar8 + 4));
            if (iVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/dtoa.c"
                           ,0x2ea,0,"Balloc succeeded");
            }
            thunk_FUN_8100b150(iVar14 + 0xc,pcVar8 + 0xc,(*(int *)(pcVar8 + 0x10) + 2) * 4);
            local_50 = (char *)FUN_810085c0(param_1,iVar14,1);
          }
          local_58 = pcVar8;
          pcVar24 = pcVar7;
          while( true ) {
            iVar21 = FUN_81006b58(uVar6,local_68);
            iVar14 = iVar21 + 0x30;
            iVar15 = FUN_810086ac(uVar6,local_58);
            iVar11 = FUN_810086e8(param_1,local_68,local_50);
            if (*(int *)(iVar11 + 0xc) != 0) break;
            iVar12 = FUN_810086ac(uVar6);
            FUN_81008144(param_1,iVar11);
            if (param_2 == 0 && iVar12 == 0) {
              if (((ulonglong)local_70 & 1) == 0) {
                if (iVar14 == 0x39) goto LAB_810077a8;
                if (0 < iVar15) {
                  iVar14 = iVar21 + 0x31;
                }
                goto LAB_81007760;
              }
              if (iVar15 < 0) goto LAB_81007760;
            }
            else {
              if ((iVar15 < 0) || ((iVar15 == 0 && param_2 == 0) && ((ulonglong)local_70 & 1) == 0))
              {
                if (0 < iVar12) goto LAB_8100773c;
                goto LAB_81007760;
              }
              if (0 < iVar12) goto LAB_8100779e;
            }
            pcVar25 = pcVar24 + 1;
            *pcVar24 = (char)iVar14;
            if (pcVar7 + -1 + (int)local_38 == pcVar24) {
              pcVar28 = pcVar22 + 1;
              goto LAB_810071c6;
            }
            uVar6 = FUN_81008158(param_1,uVar6,10,0);
            pcVar24 = pcVar25;
            if (local_58 == local_50) {
              local_50 = (char *)FUN_81008158(param_1,local_58,10,0);
              local_58 = local_50;
            }
            else {
              local_58 = (char *)FUN_81008158(param_1,local_58,10,0);
              local_50 = (char *)FUN_81008158(param_1,local_50,10,0);
            }
          }
          FUN_81008144(param_1,iVar11);
          if ((iVar15 < 0) || (((ulonglong)local_70 & 1) == 0 && (iVar15 == 0 && param_2 == 0))) {
LAB_8100773c:
            uVar6 = FUN_810085c0(param_1,uVar6,1);
            iVar15 = FUN_810086ac(uVar6,local_68);
            if ((0 < iVar15) || ((iVar15 == 0 && (iVar21 << 0x1f < 0)))) {
              if (iVar14 == 0x39) goto LAB_810077a8;
              iVar14 = iVar21 + 0x31;
            }
LAB_81007760:
            cVar20 = (char)iVar14;
          }
          else {
LAB_8100779e:
            if (iVar14 == 0x39) {
LAB_810077a8:
              *pcVar24 = '9';
              pcVar28 = pcVar22 + 1;
              pcVar25 = pcVar24 + 1;
              goto LAB_810071e6;
            }
            cVar20 = (char)iVar21 + '1';
          }
          pcVar26 = pcVar24 + 1;
          *pcVar24 = cVar20;
          local_70._0_4_ = pcVar22 + 1;
        }
LAB_810071fa:
        FUN_81008144(param_1,local_68);
        if (local_50 == (char *)0x0) goto LAB_81007000;
        if (local_58 != (char *)0x0 && local_58 != local_50) {
          FUN_81008144(param_1);
        }
      }
      else {
        pcVar22 = pcVar28 + -1;
        uVar6 = FUN_81008158(param_1,uVar6,10,0);
        if (local_4c == (char *)0x0) {
          if (0 < (int)local_38 || !bVar2) goto LAB_8100716e;
        }
        else {
          pcVar8 = (char *)FUN_81008158(param_1,pcVar8,10,0);
          if (0 < (int)local_38 || !bVar2) goto LAB_81007644;
        }
LAB_81006fba:
        if (local_38 == (char *)0x0) {
          local_68 = (char *)FUN_81008158(param_1,local_68,5,0);
          iVar14 = FUN_810086ac(uVar6,local_68);
          if (iVar14 < 1) goto LAB_81007424;
          pcVar22 = pcVar22 + 1;
          *pcVar7 = '1';
          pcVar26 = pcVar7 + 1;
        }
        else {
LAB_81007424:
          pcVar22 = (char *)~(uint)param_3;
          pcVar26 = pcVar7;
        }
        FUN_81008144(param_1,local_68);
        local_70._0_4_ = pcVar22 + 1;
        local_50 = pcVar8;
        if (pcVar8 == (char *)0x0) goto LAB_81007000;
      }
      FUN_81008144(param_1,local_50);
      goto LAB_81007000;
    }
LAB_8100795c:
    if (0 < (int)pcVar24) {
      local_2c[0] = 0;
    }
    dVar27 = (double)(&DAT_8100bb80)[(int)pcVar28];
    if ((int)pcVar24 < 1) {
      local_2c[0] = 1;
    }
    if ((local_2c[0] & (uint)param_3 >> 0x1f) == 0) {
LAB_810078b6:
      pcVar26 = pcVar7 + 1;
LAB_8100759a:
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
            goto LAB_81007000;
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
        goto LAB_81007000;
      }
      pcVar9 = pcVar26;
      pcVar8 = pcVar28;
LAB_810073b6:
      do {
        pcVar26 = pcVar9;
        pcVar9 = pcVar26 + -1;
        if (*pcVar9 != '9') {
          cVar20 = *pcVar9 + '\x01';
          goto LAB_810073c2;
        }
      } while (pcVar9 != pcVar7);
      pcVar8 = pcVar8 + 1;
      cVar20 = '1';
LAB_810073c2:
      *pcVar9 = cVar20;
LAB_810073c4:
      local_70._0_4_ = pcVar8 + 1;
      goto LAB_81007000;
    }
    if ((pcVar24 == (char *)0x0) && (dVar27 * 5.0 < local_70)) {
      *pcVar7 = '1';
      FUN_81008144(param_1,0);
      local_70._0_4_ = pcVar28 + 2;
      pcVar26 = pcVar7 + 1;
      goto LAB_81007000;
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
        dVar27 = local_70 * (double)(&DAT_8100bb80)[-(int)pcVar28 & 0xf];
        if (iVar15 != 0) {
          iVar21 = 2;
          pdVar18 = (double *)&UNK_8100bb58;
          do {
            if (iVar15 << 0x1f < 0) goto LAB_8100740e;
            iVar15 = iVar15 >> 1;
            pdVar19 = pdVar18;
            while (pdVar18 = pdVar19 + 1, iVar15 << 0x1f < 0) {
LAB_8100740e:
              iVar15 = iVar15 >> 1;
              iVar21 = iVar21 + 1;
              dVar27 = dVar27 * *pdVar18;
              pdVar19 = pdVar18;
              if (iVar15 == 0) goto LAB_8100723a;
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
      dVar31 = (double)(&DAT_8100bb80)[(uint)pcVar28 & 0xf];
      uVar23 = (int)pcVar28 >> 4;
      dVar27 = local_70;
      if (((uint)pcVar28 & 0x100) != 0) {
        uVar23 = uVar23 & 0xf;
        iVar21 = 3;
        dVar27 = local_70 / DAT_8100bb78;
      }
      if (uVar23 != 0) {
        pdVar18 = (double *)&UNK_8100bb58;
        do {
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_8100712c;
          uVar23 = (int)uVar23 >> 1;
          pdVar19 = pdVar18;
          while (pdVar18 = pdVar19 + 1, (int)(uVar23 << 0x1f) < 0) {
LAB_8100712c:
            uVar23 = (int)uVar23 >> 1;
            iVar21 = iVar21 + 1;
            dVar31 = dVar31 * *pdVar18;
            pdVar19 = pdVar18;
            if (uVar23 == 0) goto LAB_81007236;
          }
          uVar23 = (int)uVar23 >> 1;
          pdVar18 = pdVar19 + 2;
        } while( true );
      }
LAB_81007236:
      dVar27 = dVar27 / dVar31;
    }
LAB_8100723a:
    if ((bVar4) && (uVar17 = uVar17 & 0xfffffff, dVar27 < 1.0)) {
      if (pcVar24 == (char *)0x0) {
        dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
        dVar31 = dVar31 * dVar27 + 7.0;
        uVar13 = SUB84(dVar31,0);
        iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
        goto LAB_81007272;
      }
      if (0 < (int)local_38) {
        pcVar8 = pcVar28 + -1;
        dVar27 = dVar27 * 10.0;
        dVar31 = (double)VectorSignedToFloat(iVar21 + 1,(byte)(uVar17 >> 0x16) & 3);
        dVar31 = dVar31 * dVar27 + 7.0;
        uVar13 = SUB84(dVar31,0);
        iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
        pcVar25 = local_38;
        goto LAB_81007318;
      }
      goto LAB_8100729a;
    }
    dVar31 = (double)VectorSignedToFloat(iVar21,(byte)(uVar17 >> 0x16) & 3);
    dVar31 = dVar31 * dVar27 + 7.0;
    uVar13 = SUB84(dVar31,0);
    iVar21 = (int)((ulonglong)dVar31 >> 0x20) + -0x3400000;
    pcVar25 = pcVar24;
    pcVar8 = pcVar28;
    if (pcVar24 != (char *)0x0) {
LAB_81007318:
      uVar29 = VectorFloatToSigned(dVar27,3);
      pcVar26 = pcVar7 + 1;
      dVar31 = (double)VectorSignedToFloat(uVar29,(byte)(uVar17 >> 0x16) & 3);
      dVar30 = (&DAT_8100bb78)[(int)pcVar25];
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
            if (1.0 - dVar27 < dVar31) goto LAB_810073b6;
            iVar21 = iVar21 + 1;
            if ((int)pcVar25 <= iVar21) {
              if (!((int)local_2c[0] < 0 || 0xe < (int)pcVar28)) goto LAB_8100795c;
              goto LAB_810074b2;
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
        goto LAB_81007000;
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
        goto LAB_810073b6;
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
        if (uVar23 == 0) goto LAB_810072ba;
        dVar27 = (double)(&DAT_8100bb80)[(int)pcVar28];
        goto LAB_8100759a;
      }
      do {
        pcVar26 = pcVar9;
        pcVar9 = pcVar26 + -1;
      } while (pcVar26[-1] == '0');
      goto LAB_810073c4;
    }
LAB_81007272:
    uVar17 = uVar17 & 0xfffffff;
    if ((double)CONCAT44(iVar21,uVar13) < dVar27 - 5.0) {
      pcVar26 = pcVar7 + 1;
      *pcVar7 = '1';
      FUN_81008144(param_1,0);
      local_70._0_4_ = pcVar28 + 2;
      goto LAB_81007000;
    }
    if (-(double)CONCAT44(iVar21,uVar13) <= dVar27 - 5.0) goto LAB_8100729a;
  }
  FUN_81008144(param_1,0);
  local_70._0_4_ = (char *)-(int)param_3;
  pcVar26 = pcVar7;
LAB_81007000:
  FUN_81008144(param_1,uVar6);
  *pcVar26 = '\0';
  *param_4 = local_70._0_4_;
  if (param_6 == (undefined4 *)0x0) {
    return pcVar7;
  }
  *param_6 = pcVar26;
  return pcVar7;
}



// ---- FUN_81007adc @ 81007adc ----

void FUN_81007adc(void)

{
  FUN_81004c3c();
  return;
}



// ---- FUN_81007ae4 @ 81007ae4 ----

uint FUN_81007ae4(uint param_1)

{
  return param_1 | 0x80010000;
}



// ---- FUN_81007af0 @ 81007af0 ----

uint FUN_81007af0(uint param_1)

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



// ---- FUN_81007c24 @ 81007c24 ----

uint FUN_81007c24(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 1) {
    uVar1 = FUN_81007af0();
    return uVar1;
  }
  return param_1 & 0xff;
}



// ---- FUN_81007c30 @ 81007c30 ----

uint FUN_81007c30(undefined4 *param_1,char *param_2,uint *param_3)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  cVar3 = *param_2;
  if (cVar3 == 'r') {
    uVar5 = 0;
    uVar1 = 4;
    uVar4 = 0;
  }
  else if (cVar3 == 'w') {
    uVar5 = 0x600;
    uVar4 = 1;
    uVar1 = 8;
  }
  else {
    if (cVar3 != 'a') {
      *param_1 = 0x16;
      return 0;
    }
    uVar5 = 0x208;
    uVar4 = 1;
    uVar1 = 0x108;
  }
  pcVar2 = param_2 + 1;
  cVar3 = param_2[1];
  while (cVar3 != '\0') {
    while (cVar3 != '+') {
      bVar6 = cVar3 == 'x';
      pcVar2 = pcVar2 + 1;
      cVar3 = *pcVar2;
      if (bVar6) {
        uVar4 = uVar4 | 0x800;
      }
      if (cVar3 == '\0') goto LAB_81007c8c;
    }
    pcVar2 = pcVar2 + 1;
    uVar1 = uVar1 & 0xffffffe3 | 0x10;
    uVar4 = uVar4 & 0xfffffffc | 2;
    cVar3 = *pcVar2;
  }
LAB_81007c8c:
  *param_3 = uVar5 | uVar4;
  return uVar1;
}



// ---- FUN_81007cac @ 81007cac ----

undefined2 * FUN_81007cac(char *param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_828 [1024];
  char local_428 [1028];
  
  if (*param_1 == '/') {
    *param_2 = 0x2f;
    if (param_1[1] == '\0') {
      return param_2;
    }
    uVar1 = FUN_81002980(param_1 + 1);
    if (uVar1 < 0x400) {
      uVar5 = 1;
      thunk_FUN_8100b150(auStack_828,param_1 + 1,uVar1 + 1);
LAB_81007cf2:
      if (uVar1 != 0) {
        do {
          while( true ) {
            iVar2 = FUN_810025c4(auStack_828,0x2f);
            if (iVar2 == 0) {
              if (0x3ff < uVar1) goto LAB_81007dca;
              thunk_FUN_8100b150(local_428,auStack_828,uVar1);
              local_428[uVar1] = '\0';
              uVar4 = 0;
            }
            else {
              uVar6 = iVar2 - (int)auStack_828;
              if (0x3ff < uVar6) goto LAB_81007dca;
              thunk_FUN_8100b150(local_428,auStack_828,uVar6);
              uVar4 = uVar1 - uVar6;
              local_428[uVar6] = '\0';
              thunk_FUN_8100b160(auStack_828,iVar2 + 1,uVar4 + 1);
              uVar1 = uVar6;
            }
            if (*(char *)((int)param_2 + (uVar5 - 1)) != '/') {
              if (0x3ff < uVar5 + 1) goto LAB_81007dca;
              *(undefined2 *)((int)param_2 + uVar5) = 0x2f;
              uVar5 = uVar5 + 1;
            }
            if ((local_428[0] != '\0') && (iVar2 = FUN_810026a8(local_428,"."), iVar2 != 0)) break;
LAB_81007d94:
            uVar1 = uVar4;
            if (uVar4 == 0) goto LAB_81007d98;
          }
          iVar2 = FUN_810026a8(local_428,&DAT_8100b780);
          if (iVar2 != 0) {
            if (uVar5 + uVar1 < 0x400) {
              thunk_FUN_8100b150((int)param_2 + uVar5,local_428,uVar1 + 1);
              uVar5 = uVar5 + uVar1;
              goto LAB_81007d94;
            }
            goto LAB_81007dca;
          }
          if (uVar5 < 2) goto LAB_81007d94;
          *(undefined1 *)((int)param_2 + (uVar5 - 1)) = 0;
          iVar2 = FUN_81002b00(param_2,0x2f);
          *(undefined1 *)(iVar2 + 1) = 0;
          uVar5 = (iVar2 + 1) - (int)param_2;
          uVar1 = uVar4;
        } while (uVar4 != 0);
LAB_81007d98:
        if ((1 < uVar5) && (*(char *)((int)param_2 + (uVar5 - 1)) == '/')) {
          *(char *)((int)param_2 + (uVar5 - 1)) = (char)uVar4;
        }
      }
      return param_2;
    }
  }
  else {
    uVar1 = FUN_81002980();
    if (uVar1 < 0x400) {
      uVar5 = 0;
      thunk_FUN_8100b150(auStack_828,param_1,uVar1 + 1);
      goto LAB_81007cf2;
    }
  }
LAB_81007dca:
  puVar3 = (undefined4 *)FUN_81007adc();
  *puVar3 = 0x5b;
  return (undefined2 *)0x0;
}



// ---- FUN_81007e1c @ 81007e1c ----

int FUN_81007e1c(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_c10 [1024];
  undefined1 auStack_810 [1024];
  char local_410;
  char local_40f [1023];
  
  thunk_FUN_8100b170(auStack_c10,0,0x400);
  thunk_FUN_8100b170(auStack_810,0,0x400);
  if (param_1 == (char *)0x0) {
    puVar4 = (undefined4 *)FUN_81007adc();
    *puVar4 = 0x16;
    return 0;
  }
  iVar1 = FUN_81002980(param_1);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_81007adc();
    *puVar4 = 2;
    return 0;
  }
  iVar1 = FUN_8100a114(0x400,1);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_81007adc();
    *puVar4 = 0xc;
    return 0;
  }
  iVar9 = (int)*param_1;
  iVar7 = 0;
  iVar2 = iVar9;
  pcVar5 = param_1;
  if (iVar9 != 0) {
    do {
      uVar3 = iVar2 - 0x61U & 0xff;
      uVar8 = iVar2 - 0x30U & 0xff;
      bVar11 = 0x18 < uVar3;
      bVar10 = uVar3 == 0x19;
      if (0x19 < uVar3) {
        bVar11 = 8 < uVar8;
        bVar10 = uVar8 == 9;
      }
      if (bVar11 && !bVar10) {
        if (iVar2 == 0x3a) {
          iVar7 = iVar7 + 1;
          FUN_81007cac(param_1 + iVar7,auStack_c10);
          uVar12 = FUN_81002980(auStack_c10);
          uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar3 = (int)uVar12 + iVar7;
          if (uVar3 < 0x400) goto LAB_81007f62;
          goto LAB_81007fa6;
        }
        break;
      }
      pcVar5 = pcVar5 + 1;
      iVar2 = (int)*pcVar5;
      iVar7 = iVar7 + 1;
    } while (iVar2 != 0);
    if (iVar9 == 0x2f) {
      iVar2 = FUN_81002980(&DAT_810566d8);
      if (iVar2 == 0) {
        FUN_81008a78(&DAT_810566d8,"app0:");
      }
      FUN_81007cac(param_1,auStack_c10);
      iVar2 = (int)DAT_810566d8;
      if (iVar2 != 0) {
        iVar7 = 0;
        pcVar5 = &DAT_810566d8;
        do {
          uVar3 = iVar2 - 0x61U & 0xff;
          uVar8 = iVar2 - 0x30U & 0xff;
          bVar11 = 0x18 < uVar3;
          bVar10 = uVar3 == 0x19;
          if (0x19 < uVar3) {
            bVar11 = 8 < uVar8;
            bVar10 = uVar8 == 9;
          }
          if (bVar11 && !bVar10) {
            if (iVar2 == 0x3a) {
              iVar7 = iVar7 + 1;
              goto LAB_8100801a;
            }
            break;
          }
          pcVar5 = pcVar5 + 1;
          iVar2 = (int)*pcVar5;
          iVar7 = iVar7 + 1;
        } while (iVar2 != 0);
      }
      iVar7 = 0;
LAB_8100801a:
      uVar12 = FUN_81002980(auStack_c10);
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar3 = (int)uVar12 + iVar7;
      if (uVar3 < 0x400) {
        param_1 = &DAT_810566d8;
        goto LAB_81007f62;
      }
      goto LAB_81007fa6;
    }
  }
  iVar2 = FUN_81002980(&DAT_810566d8);
  if (iVar2 == 0) {
    FUN_81008a78(&DAT_810566d8,"app0:");
  }
  thunk_FUN_8100b170(&local_410,0,0x400);
  iVar2 = FUN_81002980(&DAT_810566d8);
  uVar12 = FUN_81002980(param_1);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = iVar2 + (int)uVar12;
  if (uVar3 < 0x400) {
    FUN_81008a78(&local_410,&DAT_810566d8);
    FUN_81008a34(&local_410,&DAT_8100b784);
    FUN_81008a34(&local_410,param_1);
    iVar2 = (int)local_410;
    if (iVar2 != 0) {
      pcVar5 = &local_410;
      iVar9 = 0;
      do {
        uVar3 = iVar2 - 0x61U & 0xff;
        uVar8 = iVar2 - 0x30U & 0xff;
        bVar11 = 0x18 < uVar3;
        bVar10 = uVar3 == 0x19;
        if (0x19 < uVar3) {
          bVar11 = 8 < uVar8;
          bVar10 = uVar8 == 9;
        }
        if (bVar11 && !bVar10) {
          if (iVar2 == 0x3a) {
            iVar7 = iVar9 + 1;
            pcVar5 = local_40f + iVar9;
          }
          else {
            pcVar5 = &local_410;
            iVar7 = 0;
          }
          goto LAB_81007f48;
        }
        pcVar5 = pcVar5 + 1;
        iVar2 = (int)*pcVar5;
        iVar9 = iVar9 + 1;
      } while (iVar2 != 0);
    }
    iVar7 = 0;
    pcVar5 = &local_410;
LAB_81007f48:
    FUN_81007cac(pcVar5,auStack_c10);
    uVar12 = FUN_81002980(auStack_c10);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar3 = (int)uVar12 + iVar7;
    if (uVar3 < 0x400) {
      param_1 = &local_410;
LAB_81007f62:
      FUN_81008b84(auStack_810,param_1,iVar7);
      FUN_81008a34(auStack_810,auStack_c10);
      FUN_81008a78(iVar1,auStack_810);
      return iVar1;
    }
  }
LAB_81007fa6:
  puVar4 = (undefined4 *)FUN_81007adc(uVar3,uVar6);
  *puVar4 = 0x5b;
  FUN_81001a84(iVar1);
  return 0;
}



// ---- FUN_81008084 @ 81008084 ----

int FUN_81008084(undefined4 param_1)

{
  int iVar1;
  uint local_60 [23];
  
  iVar1 = FUN_8100b1b0(param_1,local_60);
  if (-1 < iVar1) {
    if ((local_60[0] & 0xf000) != 0x1000) {
      iVar1 = FUN_81007ae4(0x14);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ---- FUN_810080b0 @ 810080b0 ----

int FUN_810080b0(void)

{
  return (int)DAT_81011178;
}



// ---- FUN_810080c0 @ 810080c0 ----

undefined4 FUN_810080c0(void)

{
  return DAT_810080c4;
}



// ---- FUN_810080c8 @ 810080c8 ----

undefined4 FUN_810080c8(undefined4 param_1,uint *param_2,byte *param_3,int param_4)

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



// ---- thunk_FUN_8100b160 @ 810080ec ----

void thunk_FUN_8100b160(void)

{
  thunk_FUN_8100b160();
  return;
}



// ---- FUN_810080f0 @ 810080f0 ----

undefined4 * FUN_810080f0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == 0) {
    iVar2 = FUN_8100a130(param_1,4,0x21,0,param_4);
    *(int *)(param_1 + 0x4c) = iVar2;
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = *(undefined4 **)(iVar2 + param_2 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = 1 << (param_2 & 0xff);
    puVar1 = (undefined4 *)FUN_8100a130(param_1,1,(iVar3 + 5) * 4,iVar2,param_4);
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



// ---- FUN_81008144 @ 81008144 ----

void FUN_81008144(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    *param_2 = *(undefined4 *)(iVar1 + param_2[1] * 4);
    *(undefined4 **)(iVar1 + param_2[1] * 4) = param_2;
  }
  return;
}



// ---- FUN_81008158 @ 81008158 ----

undefined4 * FUN_81008158(int param_1,undefined4 *param_2,int param_3,uint param_4)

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
      puVar1 = (undefined4 *)FUN_810080f0(param_1,param_2[1] + 1);
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                     ,0xb5,0,"Balloc succeeded");
      }
      thunk_FUN_8100b150(puVar1 + 3,param_2 + 3,(param_2[4] + 2) * 4);
      iVar6 = *(int *)(param_1 + 0x4c);
      *param_2 = *(undefined4 *)(iVar6 + param_2[1] * 4);
      *(undefined4 **)(iVar6 + param_2[1] * 4) = param_2;
      puVar1[iVar4 + 5] = param_4;
      puVar1[4] = iVar4 + 1;
    }
  }
  return puVar1;
}



// ---- FUN_81008204 @ 81008204 ----

int FUN_81008204(uint param_1)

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
        goto LAB_81008232;
      }
      goto LAB_81008258;
    }
  }
  else {
    if (param_1 < 0x40000000) {
      if (-1 < (int)(param_1 << 2)) {
LAB_81008232:
        return iVar1 + 3;
      }
LAB_81008258:
      return iVar1 + 2;
    }
    uVar2 = param_1;
  }
  if ((int)uVar2 < 0) {
    return iVar1;
  }
  return iVar1 + 1;
}



// ---- FUN_8100825c @ 8100825c ----

int FUN_8100825c(uint *param_1)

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
LAB_810082be:
      uVar3 = uVar2 >> 8;
    }
    else {
      iVar1 = 0x10;
    }
    if ((uVar3 & 0xf) == 0) {
      iVar1 = iVar1 + 4;
      uVar2 = uVar3;
      goto LAB_81008290;
    }
  }
  else {
    if ((uVar2 & 0xff) == 0) {
      iVar1 = 8;
      goto LAB_810082be;
    }
    if ((uVar2 & 0xf) != 0) {
      uVar3 = uVar2 >> 3;
      iVar1 = 3;
      goto LAB_810082aa;
    }
    iVar1 = 4;
LAB_81008290:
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
LAB_810082aa:
  *param_1 = uVar3;
  return iVar1;
}



// ---- FUN_810082e8 @ 810082e8 ----

void FUN_810082e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    iVar3 = FUN_8100a130(param_1,4,0x21,0,param_4);
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar3 == 0) goto LAB_8100831a;
  }
  puVar2 = *(undefined4 **)(iVar3 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_8100a130(param_1,1,0x1c,iVar3,param_4);
    if (puVar2 == (undefined4 *)0x0) {
LAB_8100831a:
                    /* WARNING: Subroutine does not return */
      FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                   ,0x140,0,"Balloc succeeded");
    }
    *(undefined8 *)(puVar2 + 1) = DAT_81008358;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = *puVar2;
  }
  uVar1 = DAT_81008350;
  puVar2[5] = param_2;
  *(undefined8 *)(puVar2 + 3) = uVar1;
  return;
}



// ---- FUN_81008360 @ 81008360 ----

int FUN_81008360(undefined4 param_1,int param_2,int param_3)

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
  iVar2 = FUN_810080f0(param_1,iVar2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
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
        if (uVar6 == 0) goto LAB_810083f8;
LAB_81008464:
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
        if (puVar5 <= puVar13) goto LAB_810084c8;
      }
      uVar6 = *puVar12 >> 0x10;
      if (uVar6 != 0) goto LAB_81008464;
LAB_810083f8:
      puVar3 = puVar3 + 1;
      puVar12 = puVar13;
    } while (puVar13 < puVar5);
  }
LAB_810084c8:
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



// ---- FUN_81008500 @ 81008500 ----

undefined4 * FUN_81008500(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((param_3 & 3) != 0) {
    param_2 = (undefined4 *)
              FUN_81008158(param_1,param_2,*(undefined4 *)(&DAT_8100bb48 + ((param_3 & 3) - 1) * 4),
                           0,param_4);
  }
  if ((int)param_3 >> 2 == 0) {
    return param_2;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_810080f0(param_1,1);
    if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                   ,0x140,0,"Balloc succeeded");
    }
    puVar5[4] = 1;
    puVar5[5] = 0x271;
    *(undefined4 **)(param_1 + 0x48) = puVar5;
    *puVar5 = 0;
  }
  uVar4 = (int)param_3 >> 3;
  puVar1 = param_2;
  if (((int)param_3 >> 2 & 1U) != 0) goto LAB_81008532;
  do {
    puVar1 = (undefined4 *)*puVar5;
    if (puVar1 == (undefined4 *)0x0) goto LAB_81008556;
    while( true ) {
      uVar2 = uVar4 & 1;
      uVar4 = (int)uVar4 >> 1;
      puVar5 = puVar1;
      puVar1 = param_2;
      if (uVar2 == 0) break;
LAB_81008532:
      param_2 = (undefined4 *)FUN_81008360(param_1,puVar1,puVar5);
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
LAB_81008556:
        puVar1 = (undefined4 *)FUN_81008360(param_1,puVar5,puVar5);
        *puVar5 = puVar1;
        *puVar1 = 0;
      }
    }
  } while( true );
}



// ---- FUN_810085c0 @ 810085c0 ----

int FUN_810085c0(int param_1,undefined4 *param_2,uint param_3)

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
  iVar5 = FUN_810080f0(param_1,iVar2);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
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
    if (uVar12 != 0) goto LAB_81008668;
  }
  iVar10 = iVar11 + iVar4;
LAB_81008668:
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar4 = param_2[1];
  *(int *)(iVar5 + 0x10) = iVar10;
  *param_2 = *(undefined4 *)(iVar2 + iVar4 * 4);
  *(undefined4 **)(iVar2 + iVar4 * 4) = param_2;
  return iVar5;
}



// ---- FUN_810086ac @ 810086ac ----

int FUN_810086ac(int param_1,int param_2)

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



// ---- FUN_810086e8 @ 810086e8 ----

int FUN_810086e8(undefined4 param_1,int param_2,int param_3)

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
        iVar5 = FUN_810080f0(param_1,0);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                       ,0x232,0,"Balloc succeeded");
        }
        *(undefined4 *)(iVar5 + 0x10) = 1;
        *(undefined4 *)(iVar5 + 0x14) = 0;
        return iVar5;
      }
    }
    if (*puVar9 <= *puVar3) {
      uVar10 = 0;
      goto LAB_8100872e;
    }
  }
  else if (-1 < *(int *)(param_2 + 0x10) - iVar7) {
    uVar10 = 0;
    goto LAB_8100872e;
  }
  uVar10 = 1;
  iVar5 = param_2;
  param_2 = param_3;
LAB_8100872e:
  iVar7 = FUN_810080f0(param_1,*(undefined4 *)(param_2 + 4));
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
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



// ---- FUN_81008874 @ 81008874 ----

int FUN_81008874(uint param_1,uint param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_28;
  uint local_24 [2];
  
  iVar1 = FUN_810080f0(param_3,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_8100a0d0("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x30a,0,"Balloc succeeded");
  }
  uVar6 = (param_2 & 0x7fffffff) >> 0x14;
  local_24[0] = param_2 & 0xfffff;
  if (uVar6 != 0) {
    local_24[0] = local_24[0] | 0x100000;
  }
  if (param_1 == 0) {
    iVar2 = FUN_8100825c(local_24);
    uVar3 = iVar2 + 0x20;
    *(uint *)(iVar1 + 0x14) = local_24[0];
    iVar2 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    local_28 = param_1;
    uVar3 = FUN_8100825c(&local_28);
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
    iVar4 = FUN_81008204(*(undefined4 *)(iVar1 + iVar2 * 4 + 0x10));
    *param_5 = iVar2 * 0x20 - iVar4;
    return iVar1;
  }
  *param_4 = (uVar6 - 0x433) + uVar3;
  *param_5 = 0x35 - uVar3;
  return iVar1;
}



// ---- FUN_81008948 @ 81008948 ----

void FUN_81008948(undefined4 param_1,undefined4 *param_2)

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
          FUN_81008948();
        }
        FUN_81001084(param_1,piVar1);
      }
      FUN_81001084(param_1,piVar2);
    }
    FUN_81001084(param_1,puVar3);
  }
  FUN_81001084(param_1,param_2);
  return;
}



// ---- FUN_810089a0 @ 810089a0 ----

void FUN_810089a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_81010810 == param_1) {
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
          FUN_81001084(param_1,piVar3);
          piVar3 = piVar2;
        } while (piVar2 != (int *)0x0);
        iVar1 = *(int *)(param_1 + 0x4c);
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0x80);
    FUN_81001084(param_1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_81001084(param_1);
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    piVar3 = (int *)*(int *)(param_1 + 0x148);
    while (piVar3 != (int *)(param_1 + 0x14c)) {
      iVar1 = *piVar3;
      FUN_81001084(param_1,piVar3);
      piVar3 = (int *)iVar1;
    }
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_81001084(param_1);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(param_1 + 0x3c))(param_1);
    piVar3 = *(int **)(param_1 + 0x2e0);
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_81008948(param_1);
      }
      FUN_81001084(param_1,piVar3);
      return;
    }
  }
  return;
}



// ---- FUN_81008a34 @ 81008a34 ----

uint * FUN_81008a34(uint *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar3 = *param_1 + 0xfefefeff & ~*param_1;
    while ((uVar3 & 0x80808080) == 0) {
      puVar2 = puVar2 + 1;
      uVar3 = *puVar2 + 0xfefefeff & ~*puVar2;
    }
  }
  cVar1 = (char)*puVar2;
  while (cVar1 != '\0') {
    puVar2 = (uint *)((int)puVar2 + 1);
    cVar1 = *(char *)puVar2;
  }
  FUN_81008a78();
  return param_1;
}



// ---- FUN_81008a78 @ 81008a78 ----

void FUN_81008a78(uint *param_1,uint *param_2)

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
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) != 0) goto LAB_81008ae4;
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
LAB_81008ae4:
  do {
    *(char *)param_1 = (char)uVar4;
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 >> 8 | uVar4 << 0x18;
    param_1 = (uint *)((int)param_1 + 1);
  } while (uVar5 != 0);
  return;
}



// ---- FUN_81008b3c @ 81008b3c ----

void FUN_81008b3c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_81008b54(uVar1,param_1);
  return;
}



// ---- FUN_81008b54 @ 81008b54 ----

int FUN_81008b54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_81002980(param_2);
  iVar2 = FUN_81001a9c(param_1,iVar1 + 1);
  if (iVar2 != 0) {
    thunk_FUN_8100b150(iVar2,param_2,iVar1 + 1);
  }
  return iVar2;
}



// ---- FUN_81008b84 @ 81008b84 ----

uint * FUN_81008b84(uint *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint *puVar4;
  uint *puVar3;
  uint *puVar5;
  char *pcVar6;
  
  puVar5 = param_1;
  if ((((uint)param_1 | (uint)param_2) & 3) == 0 && 3 < param_3) {
    puVar4 = param_1;
    do {
      uVar2 = *param_2;
      puVar3 = param_2 + 1;
      puVar5 = puVar4;
      if ((uVar2 + 0xfefefeff & ~uVar2 & 0x80808080) != 0) break;
      param_3 = param_3 - 4;
      puVar5 = puVar4 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar5;
      param_2 = puVar3;
    } while (3 < param_3);
  }
  pcVar6 = (char *)((int)param_2 + -1);
  while( true ) {
    if (param_3 == 0) {
      return param_1;
    }
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
    *(char *)puVar5 = cVar1;
    if (cVar1 == '\0') break;
    param_3 = param_3 - 1;
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  puVar4 = (uint *)((int)puVar5 + 1);
  if (param_3 - 1 == 0) {
    return param_1;
  }
  do {
    puVar3 = (uint *)((int)puVar4 + 1);
    *(char *)puVar4 = '\0';
    puVar4 = puVar3;
  } while (puVar3 != (uint *)((int)puVar5 + param_3));
  return param_1;
}



// ---- FUN_81008bfc @ 81008bfc ----

undefined4 FUN_81008bfc(undefined4 *param_1,int *param_2,int *param_3)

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
LAB_81008cf2:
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
            iVar2 = FUN_8100a5ac(param_1);
            if (iVar2 == 0) {
              FUN_81001084(param_1,param_2[4]);
              goto LAB_81008cce;
            }
          }
          else {
            iVar2 = FUN_81001a9c(param_1,uVar6);
            if (iVar2 == 0) {
LAB_81008cce:
              uVar1 = *(ushort *)(param_2 + 3);
              *param_1 = 0xc;
              *(ushort *)(param_2 + 3) = uVar1 | 0x40;
              param_3[2] = 0;
              param_3[1] = 0;
              return 0xffffffff;
            }
            thunk_FUN_8100b150(iVar2,param_2[4],iVar3);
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
      thunk_FUN_8100b160(iVar5,uVar9,uVar6);
      param_2[2] = param_2[2] - uVar6;
      iVar5 = *param_2 + uVar6;
      iVar3 = param_3[2];
      *param_2 = iVar5;
      param_3[2] = iVar3 - uVar7;
      if (iVar3 - uVar7 == 0) goto LAB_81008cf2;
    }
    puVar8 = puVar8 + 2;
  } while( true );
}



// ---- FUN_81008d00 @ 81008d00 ----

int FUN_81008d00(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (-1 < *(int *)(param_2 + 100) << 0x12) {
    iVar2 = FUN_8100a2a4();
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
          iVar2 = FUN_8100a288(param_1,*puVar4,param_2);
          if (iVar2 == -1) goto LAB_81008d42;
        } while (uVar5 != uVar3);
        iVar2 = param_3[2];
      }
      iVar2 = iVar2 + uVar5 * -4;
      param_3[2] = iVar2;
      piVar1 = piVar1 + 2;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
LAB_81008d42:
  param_3[1] = 0;
  param_3[2] = 0;
  return iVar2;
}



// ---- FUN_81008d74 @ 81008d74 ----

undefined4 FUN_81008d74(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_3 + 8) == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    return 0;
  }
  uVar1 = FUN_81008d00();
  return uVar1;
}



// ---- FUN_81008d84 @ 81008d84 ----

/* WARNING: Removing unreachable block (ram,0x81009a80) */
/* WARNING: Removing unreachable block (ram,0x81009cdc) */
/* WARNING: Removing unreachable block (ram,0x81009d04) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_81008d84(int param_1,int param_2,char ******param_3,uint *param_4)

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
  
  thunk_FUN_8100b170(auStack_ac,0,8);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_81000d68(param_1);
  }
  uVar18 = (uint)*(short *)(param_2 + 0xc);
  if (-1 < (int)(uVar18 << 0x12)) {
    uVar18 = uVar18 | 0x2000;
    *(short *)(param_2 + 0xc) = (short)uVar18;
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffffdfff;
  }
  if (((int)(uVar18 << 0x1c) < 0) && (*(int *)(param_2 + 0x10) != 0)) {
    if ((uVar18 & 0x1a) != 10) goto LAB_81008de2;
  }
  else {
    iVar6 = FUN_810069bc(param_1,param_2);
    if (iVar6 != 0) {
      return (char *)0xffffffff;
    }
    if ((*(ushort *)(param_2 + 0xc) & 0x1a) != 10) goto LAB_81008de2;
  }
  if (-1 < *(short *)(param_2 + 0xe)) {
    pcVar10 = (char *)FUN_81009e98(param_1,param_2,param_3,param_4);
    return pcVar10;
  }
LAB_81008de2:
  local_98 = (char *)0x0;
  local_94 = (char *******)0x0;
  local_e4 = (char *)0x0;
  local_9c = (char *******)&local_68;
  pppppppcVar11 = (char *******)&local_68;
  local_e8 = param_3;
  local_d4 = param_4;
LAB_81008e04:
  ppppppcVar21 = local_e8;
  while( true ) {
    pcVar4 = DAT_81011134;
    uVar5 = FUN_810080b0();
    iVar6 = (*pcVar4)(param_1,&local_b4,ppppppcVar21,uVar5,auStack_ac);
    if (iVar6 == 0) break;
    if (iVar6 < 0) {
      thunk_FUN_8100b170(auStack_ac,0,8);
      ppppppcVar21 = (char ******)((int)ppppppcVar21 + 1);
    }
    else {
      if (local_b4 == 0x25) {
        ppppppcVar22 = (char ******)((int)ppppppcVar21 - (int)local_e8);
        if (ppppppcVar22 != (char ******)0x0) goto LAB_81008f84;
        goto LAB_81008e3a;
      }
      ppppppcVar21 = (char ******)((int)ppppppcVar21 + iVar6);
    }
  }
  ppppppcVar22 = (char ******)((int)ppppppcVar21 - (int)local_e8);
  if (ppppppcVar22 == (char ******)0x0) goto LAB_81008fc2;
LAB_81008f84:
  *pppppppcVar11 = local_e8;
  pppppppcVar11[1] = ppppppcVar22;
  local_94 = (char *******)((int)local_94 + (int)ppppppcVar22);
  local_98 = local_98 + 1;
  if (7 < (int)local_98) {
    if (local_94 == (char *******)0x0) {
      local_98 = (char *)0x0;
    }
    else {
      iVar7 = FUN_81008d00(param_1,param_2,&local_9c);
      if (iVar7 != 0) goto LAB_81008fca;
    }
    pppppppcVar11 = (char *******)&local_68;
    goto LAB_81008fb6;
  }
  pppppppcVar11 = pppppppcVar11 + 2;
LAB_81008fb6:
  local_e4 = local_e4 + (int)ppppppcVar22;
  if (iVar6 != 0) {
LAB_81008e3a:
    local_b9 = '\0';
    local_e0 = (char *******)0x0;
    iVar6 = (int)*(char *)((int)ppppppcVar21 + 1);
    local_ec = (char *******)0xffffffff;
    local_f4 = 0;
    local_e8 = (char ******)((int)ppppppcVar21 + 1);
LAB_81008e52:
    local_e8 = (char ******)((int)local_e8 + 1);
LAB_81008e54:
    local_f0 = local_ec;
    uVar18 = local_f4;
    pppppppcVar8 = local_ec;
    switch(iVar6) {
    case 0x20:
      goto switchD_81008e5e_caseD_20;
    default:
      if (iVar6 == 0) goto LAB_81008fc2;
      pcVar12 = local_90;
      local_b9 = '\0';
      local_d0 = (char *******)0x0;
      local_d8 = (char *******)0x1;
      local_ec = (char *******)0x0;
      local_f0 = (char *******)0x1;
      pppppppcVar8 = local_ec;
      local_90[0] = (char)iVar6;
      goto LAB_81008ffc;
    case 0x23:
      local_f4 = local_f4 | 1;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
    case 0x2a:
      local_e0 = (char *******)*local_d4;
      if ((int)local_e0 < 0) {
        local_e0 = (char *******)-(int)local_e0;
        local_d4 = local_d4 + 1;
        goto switchD_81008e5e_caseD_2d;
      }
      iVar6 = (int)*(char *)local_e8;
      local_d4 = local_d4 + 1;
      goto LAB_81008e52;
    case 0x2b:
      local_b9 = '+';
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
    case 0x2d:
switchD_81008e5e_caseD_2d:
      local_f4 = local_f4 | 4;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
    case 0x2e:
      ppppppcVar21 = (char ******)((int)local_e8 + 1);
      iVar6 = (int)*(char *)local_e8;
      if (iVar6 == 0x2a) {
        iVar6 = (int)*(char *)((int)local_e8 + 1);
        local_ec = (char *******)(*local_d4 | (int)*local_d4 >> 0x1f);
        local_e8 = ppppppcVar21;
        local_d4 = local_d4 + 1;
        goto LAB_81008e52;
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
      goto LAB_81008e54;
    case 0x30:
      local_f4 = local_f4 | 0x80;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_81008e5e_caseD_31;
    case 0x44:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_810090f2:
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar20 = puVar15[1];
        uVar16 = *puVar15;
        local_d4 = puVar15 + 2;
        goto LAB_81009106;
      }
LAB_8100952c:
      puVar15 = local_d4 + 1;
      uVar16 = *local_d4;
      uVar20 = (int)uVar16 >> 0x1f;
      local_d4 = puVar15;
      if (-1 < (int)uVar20) goto LAB_8100910c;
LAB_8100953e:
      bVar24 = uVar16 != 0;
      uVar16 = -uVar16;
      local_b9 = '-';
      uVar20 = -uVar20 - (uint)bVar24;
      if ((int)local_ec < 0) break;
      local_f4 = local_f4 & 0xffffff7f;
      if (uVar20 == 0 && (9 < uVar16) <= uVar20) goto LAB_81009276;
      goto LAB_81009564;
    case 0x4f:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_810093e2:
        puVar15 = (uint *)((int)local_d4 + 7U & 0xfffffff8);
        uVar20 = puVar15[1];
        local_d4 = puVar15 + 2;
        uVar16 = *puVar15;
        if ((int)local_ec < 0) {
          goto LAB_8100944a;
        }
      }
      else {
LAB_81009a3c:
        uVar20 = 0;
        uVar16 = *local_d4;
        if ((int)local_ec < 0) {
          local_d4 = local_d4 + 1;
          goto LAB_8100944a;
        }
        local_d4 = local_d4 + 1;
      }
      local_b9 = '\0';
      uVar18 = local_f4 & 0xffffff7f;
      if ((uVar16 != 0 || uVar20 != 0) || local_ec != (char *******)0x0) goto LAB_8100944a;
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
      goto LAB_81008ffc;
    case 0x55:
      if ((int)(local_f4 << 0x1a) < 0) {
LAB_81009226:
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
          goto LAB_81008ffc;
        }
      }
      else {
LAB_810099ea:
        uVar20 = 0;
        uVar16 = *local_d4;
        if (-1 < (int)local_ec) {
LAB_810099fc:
          local_b9 = '\0';
          local_f4 = local_f4 & 0xffffff7f;
          if (uVar16 != 0 || local_ec != (char *******)0x0) goto LAB_81009bc0;
          local_f0 = (char *******)0x0;
          pcVar12 = (char *)&local_68;
          pppppppcVar8 = local_f0;
          local_d8 = local_f0;
          local_d4 = local_d4 + 1;
          local_d0 = local_f0;
          goto LAB_81008ffc;
        }
        local_d4 = local_d4 + 1;
      }
      local_b9 = '\0';
      break;
    case 0x58:
      pcVar10 = "0123456789ABCDEF";
      goto LAB_81009ae2;
    case 99:
      if ((int)(local_f4 << 0x1b) < 0) {
        thunk_FUN_8100b170(auStack_a4,0,8);
        local_d8 = (char *******)FUN_81006964(param_1,local_90,*local_d4,auStack_a4);
        if (local_d8 == (char *******)0xffffffff) goto LAB_81009e16;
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
      goto LAB_81008ffc;
    case 100:
    case 0x69:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_810090f2;
      uVar16 = *local_d4;
      if ((int)(local_f4 << 0x1b) < 0) goto LAB_8100952c;
      if ((int)(local_f4 << 0x19) < 0) {
        uVar16 = (uint)(short)uVar16;
      }
      uVar20 = (int)uVar16 >> 0x1f;
      local_d4 = local_d4 + 1;
LAB_81009106:
      if ((int)uVar20 < 0) goto LAB_8100953e;
LAB_8100910c:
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
          goto joined_r0x8100914a;
        }
      }
      break;
    case 0x68:
      local_f4 = local_f4 | 0x40;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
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
      goto LAB_81008e52;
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
      goto LAB_81008e04;
    case 0x6f:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_810093e2;
      puVar15 = local_d4 + 1;
      uVar16 = *local_d4;
      if ((local_f4 & 0x10) != 0) goto LAB_81009a3c;
      local_d4 = puVar15;
      if ((local_f4 & 0x40) == 0) {
        uVar20 = 0;
        if (-1 < (int)local_ec) goto LAB_810093a0;
      }
      else {
        uVar20 = 0;
        uVar16 = uVar16 & 0xffff;
        if (-1 < (int)local_ec) {
LAB_810093a0:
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
            goto LAB_81008ffc;
          }
          uVar18 = local_f4 & 0xffffff7f;
        }
      }
LAB_8100944a:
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
        goto LAB_81009292;
      }
      local_d8 = (char *******)((int)local_64 + (-4 - (int)pcVar12));
      if ((int)local_ec < (int)local_d8) {
        local_f0 = local_d8;
      }
      goto LAB_81009490;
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
          goto LAB_81009352;
        }
      }
      pcVar10 = "0123456789abcdef";
      local_f0 = (char *******)0x2;
      local_d4 = local_d4 + 1;
      goto LAB_81009aa0;
    case 0x71:
      local_f4 = local_f4 | 0x20;
      iVar6 = (int)*(char *)local_e8;
      goto LAB_81008e52;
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
        goto LAB_81008ffc;
      }
      if ((local_f4 & 0x10) != 0) {
        local_b0 = (char *******)pcVar12;
        thunk_FUN_8100b170(auStack_a4,0,8);
        if (-1 < (int)local_ec) {
          local_d8 = (char *******)0x0;
          goto LAB_81009b94;
        }
        local_d8 = (char *******)FUN_810069a4(param_1,0,&local_b0,0,auStack_a4);
        if (local_d8 == (char *******)0xffffffff) goto LAB_81009e16;
        local_b0 = (char *******)pcVar12;
        goto LAB_81009d4e;
      }
      if ((int)local_ec < 0) {
        local_d8 = (char *******)FUN_81002980(pcVar12);
        local_f0 = (char *******)((uint)local_d8 & ~((int)local_d8 >> 0x1f));
      }
      else {
        iVar6 = FUN_81002060(pcVar12,0);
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
          goto LAB_81008ffc;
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
      goto LAB_81008ffc;
    case 0x75:
      if ((int)(local_f4 << 0x1a) < 0) goto LAB_81009226;
      uVar16 = *local_d4;
      if ((local_f4 & 0x10) != 0) goto LAB_810099ea;
      if ((local_f4 & 0x40) != 0) {
        uVar16 = uVar16 & 0xffff;
      }
      if (-1 < (int)local_ec) goto LAB_810099fc;
LAB_81009bc0:
      uVar20 = 0;
      local_b9 = '\0';
      local_d4 = local_d4 + 1;
      uVar18 = local_f4;
      break;
    case 0x78:
      pcVar10 = "0123456789abcdef";
LAB_81009ae2:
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
            goto LAB_81008ffc;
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
          goto LAB_81008ffc;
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
LAB_81009aa0:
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
        goto LAB_81008ffc;
      }
LAB_81009352:
      local_b9 = '\0';
      local_f0 = (char *******)((int)pppppppcVar19 + 2);
      uVar18 = local_f4 & 0x84;
      if (uVar18 == 0) {
        uVar3 = true;
        local_d0 = (char *******)0x0;
        goto LAB_8100914e;
      }
      local_d0 = (char *******)0x0;
      pcVar10 = local_98 + 1;
      goto LAB_8100903e;
    }
    local_f4 = uVar18;
    if (uVar20 == 0 && (9 < uVar16) <= uVar20) {
LAB_81009276:
      local_69 = (char)uVar16 + '0';
      pcVar12 = &local_69;
      if ((int)local_ec < 1) {
        local_f0 = (char *******)0x1;
      }
      local_d8 = (char *******)0x1;
    }
    else {
LAB_81009564:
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
LAB_81009292:
    if (local_b9 == '\0') {
LAB_81009490:
      local_d0 = (char *******)0x0;
    }
    else {
      local_f0 = (char *******)((int)local_f0 + 1);
      local_d0 = (char *******)0x0;
    }
    goto LAB_81008ffc;
  }
LAB_81008fc2:
  if (local_94 == (char *******)0x0) goto LAB_81008fca;
  FUN_81008d00(param_1,param_2,&local_9c);
  uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
  goto LAB_81008fd2;
LAB_81009b94:
  if (*(int *)((int)local_b0 + iVar6) == 0) goto LAB_81009b9e;
  iVar7 = FUN_81006964(param_1,local_90,*(int *)((int)local_b0 + iVar6),auStack_a4);
  pppppppcVar8 = (char *******)((int)local_d8 + iVar7);
  iVar6 = iVar6 + 4;
  if (iVar7 == -1) goto LAB_81009e16;
  if (pppppppcVar8 != local_ec && (int)local_ec <= (int)pppppppcVar8) goto LAB_81009b9e;
  if (pppppppcVar8 == local_ec) {
    local_d8 = local_ec;
    goto LAB_81009d4e;
  }
  local_d8 = pppppppcVar8;
  goto LAB_81009b94;
LAB_81009b9e:
LAB_81009d4e:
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
      pcVar12 = (char *)FUN_81001a9c(param_1,(char *)((int)local_d8 + 1));
      if ((char *******)pcVar12 == (char *******)0x0) {
LAB_81009e16:
        *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
        return (char *)0xffffffff;
      }
      local_d0 = (char *******)pcVar12;
    }
    thunk_FUN_8100b170(auStack_a4,0,8);
    pppppppcVar8 = (char *******)FUN_810069a4(param_1,pcVar12,&local_b0,local_d8,auStack_a4);
    if (local_d8 != pppppppcVar8) {
      *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
LAB_810097ba:
      if (local_d0 == (char *******)0x0) {
LAB_81008fca:
        uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
      else {
        FUN_81001084(param_1,local_d0);
        uVar17 = *(ushort *)(param_2 + 0xc) & 0x40;
      }
LAB_81008fd2:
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
LAB_81008ffc:
  local_ec = pppppppcVar8;
  uVar18 = local_f4 & 0x84;
joined_r0x8100914a:
  uVar3 = false;
  if (uVar18 == 0) {
LAB_8100914e:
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
            *pppppppcVar11 = (char ******)0x8100bc58;
            pppppppcVar11[1] = (char ******)0x10;
            pppppppcVar11 = pppppppcVar11 + 2;
            local_98 = pcVar10;
            if (7 < (int)pcVar10) break;
LAB_8100985c:
            pcVar10 = local_98 + 1;
            pcVar14 = local_98;
            ppppppcVar21 = ppppppcVar22 + -4;
            pppppppcVar8 = local_94;
            if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_8100989c;
          }
          if (local_94 != (char *******)0x0) {
            iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
            pppppppcVar11 = (char *******)&local_68;
            if (iVar6 == 0) {
              pcVar9 = local_98 + 1;
              goto LAB_8100985c;
            }
            goto LAB_810097ba;
          }
          pcVar9 = (char *)0x1;
          pppppppcVar11 = (char *******)&local_68;
          pcVar10 = (char *)((int)pppppppcVar8 + 0x11);
          local_98 = (char *)0x0;
          pcVar14 = (char *)0x0;
          ppppppcVar21 = ppppppcVar22 + -4;
          pppppppcVar8 = local_94;
        } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_8100989c:
        ppppppcVar21 = ppppppcVar22 + -4;
        local_98 = pcVar14;
      }
      local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
      *pppppppcVar11 = (char ******)0x8100bc58;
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
        iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
        if (iVar6 != 0) goto LAB_810097ba;
        pppppppcVar11 = (char *******)&local_68;
        pcVar10 = local_98 + 1;
      }
    }
    if (local_b9 != '\0') {
      uVar18 = 0;
      goto LAB_81009016;
    }
    uVar18 = 0;
    if ((bool)uVar3) {
LAB_8100903e:
      local_94 = (char *******)((int)local_94 + 2);
      *pppppppcVar11 = (char ******)&local_b8;
      pppppppcVar11[1] = (char ******)0x2;
      if ((int)pcVar10 < 8) goto LAB_810097f4;
      if (local_94 == (char *******)0x0) {
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
      }
      else {
        local_98 = pcVar10;
        iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
        if (iVar6 != 0) goto LAB_810097ba;
        pppppppcVar11 = (char *******)&local_68;
        pcVar9 = local_98 + 1;
      }
      goto LAB_8100907c;
    }
LAB_81009082:
    ppppppcVar21 = (char ******)((int)local_ec - (int)local_d8);
    if ((int)ppppppcVar21 < 1) goto LAB_8100908e;
LAB_810096f6:
    if (0x10 < (int)ppppppcVar21) {
      pcVar9 = local_98;
      do {
        while( true ) {
          ppppppcVar22 = ppppppcVar21;
          local_98 = pcVar9 + 1;
          local_94 = local_94 + 4;
          pcVar10 = pcVar9 + 2;
          *pppppppcVar11 = (char ******)0x8100bc48;
          pppppppcVar11[1] = (char ******)0x10;
          pppppppcVar11 = pppppppcVar11 + 2;
          if (7 < (int)local_98) break;
LAB_8100972a:
          pcVar9 = local_98;
          ppppppcVar21 = ppppppcVar22 + -4;
          if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_81009762;
        }
        if (local_94 != (char *******)0x0) {
          iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
          pppppppcVar11 = (char *******)&local_68;
          if (iVar6 == 0) {
            pcVar10 = local_98 + 1;
            goto LAB_8100972a;
          }
          goto LAB_810097ba;
        }
        pcVar10 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        pcVar9 = (char *)0x0;
        ppppppcVar21 = ppppppcVar22 + -4;
      } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_81009762:
      ppppppcVar21 = ppppppcVar22 + -4;
    }
    local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
    *pppppppcVar11 = (char ******)0x8100bc48;
    pppppppcVar11[1] = ppppppcVar21;
    if ((int)pcVar10 < 8) {
      pppppppcVar11 = pppppppcVar11 + 2;
      pcVar10 = local_98 + 2;
      goto LAB_8100908e;
    }
    if (local_94 != (char *******)0x0) {
      local_98 = pcVar10;
      iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
      if (iVar6 != 0) goto LAB_810097ba;
      pppppppcVar11 = (char *******)&local_68;
      pcVar10 = local_98 + 1;
      goto LAB_8100908e;
    }
    pppppppcVar11 = (char *******)&local_68;
    local_98 = (char *)0x1;
    local_64[0] = (char ******)local_d8;
    local_94 = local_d8;
    local_68 = (char *******)pcVar12;
LAB_810090a6:
    pppppppcVar11 = pppppppcVar11 + 2;
LAB_810090aa:
    if ((int)(local_f4 << 0x1d) < 0) {
      ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0);
      if (0 < (int)ppppppcVar21) {
LAB_810098da:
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
              *pppppppcVar11 = (char ******)0x8100bc58;
              pppppppcVar11[1] = (char ******)0x10;
              pppppppcVar11 = pppppppcVar11 + 2;
              if (7 < (int)local_98) break;
LAB_81009908:
              ppppppcVar21 = ppppppcVar21 + -4;
              pcVar10 = local_98;
              if ((int)ppppppcVar21 < 0x11) goto LAB_8100993e;
            }
            if (local_94 != (char *******)0x0) {
              pppppppcVar11 = (char *******)&local_68;
              iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
              if (iVar6 == 0) {
                pcVar12 = local_98 + 1;
                goto LAB_81009908;
              }
              goto LAB_810097ba;
            }
            ppppppcVar21 = ppppppcVar21 + -4;
            pcVar12 = (char *)0x1;
            pppppppcVar11 = (char *******)&local_68;
            pcVar10 = (char *)0x0;
          } while (0x10 < (int)ppppppcVar21);
        }
LAB_8100993e:
        local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
        *pppppppcVar11 = (char ******)0x8100bc58;
        pppppppcVar11[1] = ppppppcVar21;
        local_98 = pcVar12;
        if (7 < (int)pcVar12) {
          if (local_94 == (char *******)0x0) goto LAB_81009966;
          iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
          if (iVar6 != 0) goto LAB_810097ba;
        }
      }
    }
    if ((int)local_e0 < (int)local_f0) {
      local_e0 = local_f0;
    }
    local_e4 = local_e4 + (int)local_e0;
    if ((local_94 != (char *******)0x0) &&
       (iVar6 = FUN_81008d00(param_1,param_2,&local_9c), iVar6 != 0)) goto LAB_810097ba;
  }
  else {
    pcVar9 = (char *)((int)local_98 + 1);
    if (local_b9 != '\0') {
      uVar3 = false;
      pcVar10 = pcVar9;
LAB_81009016:
      local_94 = (char *******)((int)local_94 + 1);
      pppppppcVar11[1] = (char ******)0x1;
      *pppppppcVar11 = (char ******)&local_b9;
      if ((int)pcVar10 < 8) {
        pcVar9 = local_98 + 2;
        pppppppcVar11 = pppppppcVar11 + 2;
        local_98 = pcVar10;
LAB_8100903c:
        pcVar10 = pcVar9;
        if ((bool)uVar3) goto LAB_8100903e;
      }
      else {
        if (local_94 != (char *******)0x0) {
          local_98 = pcVar10;
          iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
          if (iVar6 != 0) goto LAB_810097ba;
          pppppppcVar11 = (char *******)&local_68;
          pcVar9 = local_98 + 1;
          goto LAB_8100903c;
        }
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        if (!(bool)uVar3) goto LAB_8100907c;
        pcVar10 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_94 = (char *******)0x2;
        local_64[0] = (char ******)0x2;
        local_68 = (char *******)&local_b8;
        local_98 = (char *)0x0;
LAB_810097f4:
        pcVar9 = local_98 + 2;
        pppppppcVar11 = pppppppcVar11 + 2;
        local_98 = pcVar10;
      }
    }
LAB_8100907c:
    pcVar10 = pcVar9;
    if (uVar18 != 0x80) goto LAB_81009082;
    ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0);
    if ((int)ppppppcVar21 < 1) goto LAB_81009082;
    if (0x10 < (int)ppppppcVar21) {
      pcVar10 = local_98;
      do {
        while( true ) {
          ppppppcVar22 = ppppppcVar21;
          local_98 = pcVar10 + 1;
          local_94 = local_94 + 4;
          pcVar9 = pcVar10 + 2;
          *pppppppcVar11 = (char ******)0x8100bc48;
          pppppppcVar11[1] = (char ******)0x10;
          pppppppcVar11 = pppppppcVar11 + 2;
          if (7 < (int)local_98) break;
LAB_81009672:
          pcVar10 = local_98;
          ppppppcVar21 = ppppppcVar22 + -4;
          if ((int)(ppppppcVar22 + -4) < 0x11) goto LAB_810096aa;
        }
        if (local_94 != (char *******)0x0) {
          iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
          if (iVar6 == 0) {
            pppppppcVar11 = (char *******)&local_68;
            pcVar9 = local_98 + 1;
            goto LAB_81009672;
          }
          goto LAB_810097ba;
        }
        pcVar9 = (char *)0x1;
        pppppppcVar11 = (char *******)&local_68;
        local_98 = (char *)0x0;
        pcVar10 = (char *)0x0;
        ppppppcVar21 = ppppppcVar22 + -4;
      } while (0x10 < (int)(ppppppcVar22 + -4));
LAB_810096aa:
      ppppppcVar21 = ppppppcVar22 + -4;
    }
    local_94 = (char *******)((int)local_94 + (int)ppppppcVar21);
    *pppppppcVar11 = (char ******)0x8100bc48;
    pppppppcVar11[1] = ppppppcVar21;
    if ((int)pcVar9 < 8) {
      pcVar10 = local_98 + 2;
      pppppppcVar11 = pppppppcVar11 + 2;
      local_98 = pcVar9;
      goto LAB_81009082;
    }
    if (local_94 == (char *******)0x0) {
      pcVar10 = (char *)0x1;
      pppppppcVar11 = (char *******)&local_68;
      local_98 = (char *)0x0;
      goto LAB_81009082;
    }
    local_98 = pcVar9;
    iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
    if (iVar6 != 0) goto LAB_810097ba;
    pppppppcVar11 = (char *******)&local_68;
    ppppppcVar21 = (char ******)((int)local_ec - (int)local_d8);
    pcVar10 = local_98 + 1;
    if (0 < (int)ppppppcVar21) goto LAB_810096f6;
LAB_8100908e:
    *pppppppcVar11 = (char ******)pcVar12;
    local_94 = (char *******)((int)local_d8 + (int)local_94);
    pppppppcVar11[1] = (char ******)local_d8;
    local_98 = pcVar10;
    if ((int)pcVar10 < 8) goto LAB_810090a6;
    if (local_94 != (char *******)0x0) {
      iVar6 = FUN_81008d00(param_1,param_2,&local_9c);
      if (iVar6 != 0) goto LAB_810097ba;
      pppppppcVar11 = (char *******)&local_68;
      goto LAB_810090aa;
    }
    if (((int)(local_f4 << 0x1d) < 0) &&
       (ppppppcVar21 = (char ******)((int)local_e0 - (int)local_f0), 0 < (int)ppppppcVar21)) {
      pppppppcVar11 = (char *******)&local_68;
      local_98 = (char *)0x0;
      goto LAB_810098da;
    }
LAB_81009966:
    if ((int)local_e0 < (int)local_f0) {
      local_e0 = local_f0;
    }
    local_e4 = local_e4 + (int)local_e0;
  }
  local_98 = (char *)0x0;
  if (local_d0 != (char *******)0x0) {
    FUN_81001084(param_1,local_d0);
  }
  pppppppcVar11 = (char *******)&local_68;
  goto LAB_81008e04;
switchD_81008e5e_caseD_31:
  uVar18 = iVar6 - 0x30;
  local_e0 = (char *******)0x0;
  do {
    ppppppcVar21 = (char ******)((int)local_e8 + 1);
    iVar6 = (int)*(char *)local_e8;
    local_e0 = (char *******)(uVar18 + (int)local_e0 * 10);
    uVar18 = iVar6 - 0x30;
    local_e8 = ppppppcVar21;
  } while (uVar18 < 10);
  goto LAB_81008e54;
switchD_81008e5e_caseD_20:
  iVar6 = (int)*(char *)local_e8;
  if (local_b9 == '\0') {
    local_b9 = ' ';
  }
  goto LAB_81008e52;
}



// ---- FUN_81009e98 @ 81009e98 ----

int FUN_81009e98(undefined4 param_1,int param_2)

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
  local_46c = DAT_81009f10;
  local_45c = *(undefined4 *)(param_2 + 0x24);
  local_472 = *(undefined2 *)(param_2 + 0xe);
  local_480[0] = auStack_418;
  local_464 = *(undefined4 *)(param_2 + 0x1c);
  local_474 = *(ushort *)(param_2 + 0xc) & 0xfffd;
  local_478 = 0x400;
  local_470 = local_480[0];
  iVar1 = FUN_81008d84(param_1,local_480);
  if ((-1 < iVar1) && (iVar2 = FUN_81000b08(param_1,local_480), iVar2 != 0)) {
    iVar1 = -1;
  }
  if ((int)((uint)local_474 << 0x19) < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
  }
  return iVar1;
}



// ---- FUN_81009f18 @ 81009f18 ----

uint FUN_81009f18(undefined4 *param_1,int param_2,int *param_3,int param_4,uint param_5,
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



// ---- FUN_8100a010 @ 8100a010 ----

void FUN_8100a010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_81009f18(uVar1,param_2,param_3,param_4,param_5,param_6,&DAT_81011050);
  return;
}



// ---- FUN_8100a040 @ 8100a040 ----

undefined4 FUN_8100a040(undefined4 *param_1,undefined1 *param_2,uint param_3)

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



// ---- FUN_8100a0d0 @ 8100a0d0 ----

void FUN_8100a0d0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_81004c3c();
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  if (param_3 == (char *)0x0) goto LAB_8100a106;
  pcVar3 = ", function: ";
  do {
    FUN_8100a1bc(uVar2,"assertion \"%s\" failed: file \"%s\", line %d%s%s\n",param_4,param_1,param_2
                 ,pcVar3,param_3);
    uVar2 = FUN_8100a9d4();
LAB_8100a106:
    pcVar3 = "";
    param_3 = "";
  } while( true );
}



// ---- FUN_8100a114 @ 8100a114 ----

void FUN_8100a114(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_81004c3c();
  FUN_8100a130(uVar1,param_1,param_2);
  return;
}



// ---- FUN_8100a130 @ 8100a130 ----

undefined8 * FUN_8100a130(undefined4 param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  
  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) {
    puVar1 = (undefined8 *)FUN_81001a9c();
    if (puVar1 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)((*(uint *)((int)puVar1 + -4) & 0xfffffffc) - 4);
      if ((undefined8 *)0x24 < puVar3) {
        thunk_FUN_8100b170(puVar1,0);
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
    puVar2 = (undefined4 *)FUN_81007adc(param_1,(int)((ulonglong)param_2 * (ulonglong)param_3));
    *puVar2 = 0xc;
  }
  return (undefined8 *)0x0;
}



// ---- FUN_8100a1bc @ 8100a1bc ----

void FUN_8100a1bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_81004c3c();
  FUN_81008d84(uVar1,param_1,param_2,&uStack_8);
  return;
}



// ---- FUN_8100a1e8 @ 8100a1e8 ----

int FUN_8100a1e8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char local_28 [8];
  
  iVar2 = FUN_810080b0();
  if ((iVar2 == 1) && (param_2 - 1U < 0xff)) {
    local_28[0] = (char)param_2;
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_81006964(param_1,local_28,param_2,param_3 + 0x17);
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
      iVar2 = FUN_8100a920(param_1,cVar1,param_3);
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



// ---- FUN_8100a288 @ 8100a288 ----

void FUN_8100a288(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((*(ushort *)(param_3 + 0xc) & 0x2000) == 0) {
    *(ushort *)(param_3 + 0xc) = *(ushort *)(param_3 + 0xc) | 0x2000;
    *(uint *)(param_3 + 100) = *(uint *)(param_3 + 100) | 0x2000;
  }
  FUN_8100a1e8();
  return;
}



// ---- FUN_8100a2a4 @ 8100a2a4 ----

undefined4 FUN_8100a2a4(undefined4 *param_1,uint *param_2,undefined4 *param_3)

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
    iVar12 = FUN_810069bc(param_1,param_2);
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
LAB_8100a408:
    uVar5 = (ushort)param_2[3];
LAB_8100a40c:
    *(ushort *)(param_2 + 3) = uVar5 | 0x40;
    return 0xffffffff;
  }
  if ((uVar5 & 1) != 0) {
LAB_8100a494:
    do {
      piVar10 = piVar9;
      uVar8 = piVar10[1];
      piVar9 = piVar10 + 2;
    } while (uVar8 == 0);
    local_30 = *piVar10;
    do {
      iVar12 = FUN_81002060(local_30,10,uVar8);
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
          thunk_FUN_8100b160(uVar4,local_30,uVar3);
          *param_2 = *param_2 + uVar3;
          iVar12 = FUN_81000b08(param_1,param_2);
          if (iVar12 != 0) goto LAB_8100a408;
        }
        else if ((int)uVar11 < (int)param_2[5]) {
          thunk_FUN_8100b160(uVar4,local_30);
          param_2[2] = param_2[2] - uVar11;
          *param_2 = *param_2 + uVar11;
          uVar3 = uVar11;
        }
        else {
          uVar3 = (*(code *)param_2[9])(param_1,param_2[7],local_30);
          if ((int)uVar3 < 1) goto LAB_8100a408;
        }
        uVar6 = uVar6 - uVar3;
        if (uVar6 == 0) {
          iVar12 = FUN_81000b08(param_1,param_2);
          bVar1 = false;
          if (iVar12 != 0) goto LAB_8100a408;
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
        if (uVar8 == 0) goto LAB_8100a494;
      } while (bVar1);
    } while( true );
  }
  uVar6 = *param_2;
  uVar8 = 0;
  iVar12 = 0;
  do {
    while (uVar8 == 0) {
LAB_8100a3ec:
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
          uVar3 = FUN_8100a5ac(param_1);
          if (uVar3 == 0) {
            FUN_81001084(param_1,param_2[4]);
            uVar8 = param_2[3];
            *param_1 = 0xc;
            uVar5 = (ushort)uVar8 & 0xff7f;
            goto LAB_8100a40c;
          }
        }
        else {
          uVar3 = FUN_81001a9c(param_1,uVar11);
          if (uVar3 == 0) {
            uVar5 = (ushort)param_2[3];
            *param_1 = 0xc;
            goto LAB_8100a40c;
          }
          thunk_FUN_8100b150(uVar3,param_2[4],iVar2);
          *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xfb7f | 0x80;
        }
        uVar6 = uVar3 + iVar2;
        param_2[4] = uVar3;
        param_2[5] = uVar11;
        param_2[2] = uVar11 - iVar2;
        *param_2 = uVar6;
        uVar11 = uVar8;
      }
      thunk_FUN_8100b160(uVar6,iVar12,uVar11);
      param_2[2] = param_2[2] - uVar11;
      uVar6 = *param_2 + uVar11;
      iVar12 = param_3[2];
      *param_2 = uVar6;
      param_3[2] = iVar12 - uVar8;
      if (iVar12 - uVar8 == 0) {
        return 0;
      }
      uVar5 = (ushort)param_2[3];
      goto LAB_8100a3ec;
    }
    if ((param_2[4] < uVar6) || (uVar8 < param_2[5])) {
      if (uVar8 <= uVar11) {
        uVar11 = uVar8;
      }
      thunk_FUN_8100b160(uVar6,iVar12,uVar11);
      uVar6 = param_2[2];
      param_2[2] = uVar6 - uVar11;
      *param_2 = *param_2 + uVar11;
      if ((uVar6 - uVar11 == 0) && (iVar2 = FUN_81000b08(param_1,param_2), iVar2 != 0))
      goto LAB_8100a408;
    }
    else {
      uVar6 = 0x7fffffff;
      if (uVar8 < 0x80000000) {
        uVar6 = uVar8;
      }
      FUN_8100af6c(uVar6);
      uVar11 = (*(code *)param_2[9])(param_1,param_2[7],iVar12,uVar6 - extraout_r1);
      if ((int)uVar11 < 1) goto LAB_8100a408;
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



// ---- FUN_8100a5ac @ 8100a5ac ----

int * FUN_8100a5ac(undefined4 *param_1,int *param_2,uint param_3)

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
    piVar7 = (int *)FUN_81001a9c(param_1,param_3);
    return piVar7;
  }
  FUN_810021d0();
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
  if ((int)uVar11 <= (int)uVar6) goto LAB_8100a6fa;
  iVar13 = (int)piVar7 + uVar6;
  uVar12 = *(uint *)(iVar13 + 4);
  if (DAT_81010c50 == iVar13) {
    iVar13 = (uVar12 & 0xfffffffc) + uVar6;
    if ((int)(uVar11 + 0x10) <= iVar13) {
      DAT_81010c50 = (int)piVar7 + uVar11;
      *(uint *)(DAT_81010c50 + 4) = iVar13 - uVar11 | 1;
      param_2[-1] = uVar11 | param_2[-1] & 1U;
      FUN_810021e0(param_1);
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
          thunk_FUN_8100b160(piVar7,param_2);
        }
        DAT_81010c50 = (int)piVar3 + uVar11;
        *(uint *)(DAT_81010c50 + 4) = iVar13 - uVar11 | 1;
        piVar3[1] = uVar11 | piVar3[1] & 1U;
        FUN_810021e0(param_1);
        return piVar7;
      }
LAB_8100a648:
      uVar10 = uVar6 + uVar2;
      if ((int)uVar11 <= (int)uVar10) goto LAB_8100a84a;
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
        goto LAB_8100a6fa;
      }
      if ((int)(uVar2 << 0x1f) < 0) goto LAB_8100a650;
      piVar3 = (int *)((int)piVar7 - param_2[-2]);
      uVar2 = piVar3[1] & 0xfffffffc;
      uVar10 = (uVar12 & 0xfffffffc) + uVar2 + uVar6;
      if ((int)uVar10 < (int)uVar11) goto LAB_8100a648;
      iVar5 = *(int *)(iVar13 + 8);
      iVar13 = *(int *)(iVar13 + 0xc);
      *(int *)(iVar5 + 0xc) = iVar13;
      *(int *)(iVar13 + 8) = iVar5;
LAB_8100a84a:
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
        thunk_FUN_8100b160(piVar3,param_2);
      }
      param_2 = piVar3;
      goto LAB_8100a6fa;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      piVar3 = (int *)((int)piVar7 - param_2[-2]);
      uVar2 = piVar3[1] & 0xfffffffc;
      goto LAB_8100a648;
    }
  }
LAB_8100a650:
  piVar3 = (int *)FUN_81001a9c(param_1,param_3);
  if (piVar3 == (int *)0x0) {
    FUN_810021e0(param_1);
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
      thunk_FUN_8100b160(piVar3,param_2);
    }
    FUN_81001084(param_1,param_2);
    FUN_810021e0(param_1);
    return piVar3;
  }
  uVar10 = uVar6 + (piVar3[-1] & 0xfffffffcU);
LAB_8100a6fa:
  if (uVar10 - uVar11 < 0x10) {
    piVar7[1] = piVar7[1] & 1U | uVar10;
    *(uint *)((int)piVar7 + uVar10 + 4) = *(uint *)((int)piVar7 + uVar10 + 4) | 1;
  }
  else {
    piVar7[1] = piVar7[1] & 1U | uVar11;
    *(uint *)((int)piVar7 + uVar11 + 4) = uVar10 - uVar11 | 1;
    *(uint *)((int)piVar7 + uVar10 + 4) = *(uint *)((int)piVar7 + uVar10 + 4) | 1;
    FUN_81001084(param_1,(int)piVar7 + uVar11 + 8);
  }
  FUN_810021e0(param_1);
  return param_2;
}



// ---- FUN_8100a920 @ 8100a920 ----

uint FUN_8100a920(int param_1,byte param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_81000d68();
  }
  uVar3 = *(ushort *)(param_3 + 3);
  iVar1 = (int)(short)uVar3;
  param_3[2] = param_3[6];
  if ((-1 < iVar1 << 0x1c) || (iVar4 = param_3[4], iVar4 == 0)) {
    iVar1 = FUN_810069bc(param_1,param_3);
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
    iVar1 = FUN_81000b08(param_1,param_3);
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
  iVar1 = FUN_81000b08(param_1,param_3);
  if (iVar1 == 0) {
    return uVar5;
  }
  return 0xffffffff;
}



// ---- FUN_8100a9d4 @ 8100a9d4 ----

/* WARNING: Switch with 1 destination removed at 0x8100aa1e */
/* WARNING: Switch with 1 destination removed at 0x8100aa42 */

void FUN_8100a9d4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *extraout_r1;
  int iVar5;
  ulonglong uVar6;
  
  FUN_8100aa44(6);
  uVar6 = FUN_8100474c(1);
  do {
    while( true ) {
      iVar3 = (int)(uVar6 >> 0x20);
      puVar1 = (undefined4 *)uVar6;
      if (uVar6 < 0x2000000000) break;
      *puVar1 = 0x16;
      uVar6 = CONCAT44(iVar3,0xffffffff);
    }
    iVar5 = puVar1[0xb7];
    if ((iVar5 == 0) || (pcVar4 = *(code **)(iVar5 + iVar3 * 4), pcVar4 == (code *)0x0)) {
      uVar2 = FUN_81004778(puVar1);
      FUN_810047b4(puVar1,uVar2,iVar3);
      return;
    }
    if (pcVar4 == (code *)0x1) {
LAB_8100aa1a:
      uVar2 = 0;
    }
    else {
      if (pcVar4 != (code *)0xffffffff) {
        *(undefined4 *)(iVar5 + iVar3 * 4) = 0;
        (*pcVar4)(iVar3);
        pcVar4 = extraout_r1;
        goto LAB_8100aa1a;
      }
      uVar2 = 1;
      *puVar1 = 0x16;
    }
    uVar6 = CONCAT44(pcVar4,uVar2);
  } while( true );
}



// ---- FUN_8100aa44 @ 8100aa44 ----

void FUN_8100aa44(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  
  puVar2 = (undefined4 *)FUN_81004c3c();
  if (0x1f < param_1) {
    *puVar2 = 0x16;
                    /* WARNING: Could not recover jumptable at 0x8100aa42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
    return;
  }
  iVar4 = puVar2[0xb7];
  if ((iVar4 == 0) || (pcVar3 = *(code **)(iVar4 + param_1 * 4), pcVar3 == (code *)0x0)) {
    uVar1 = FUN_81004778(puVar2);
    FUN_810047b4(puVar2,uVar1,param_1);
    return;
  }
  if (pcVar3 != (code *)0x1) {
    if (pcVar3 == (code *)0xffffffff) {
      uVar1 = 1;
      *puVar2 = 0x16;
      goto LAB_8100aa1c;
    }
    *(undefined4 *)(iVar4 + param_1 * 4) = 0;
    (*pcVar3)(param_1);
  }
  uVar1 = 0;
LAB_8100aa1c:
                    /* WARNING: Could not recover jumptable at 0x8100aa1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(uVar1);
  return;
}



// ---- FUN_8100aa60 @ 8100aa60 ----

uint FUN_8100aa60(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x8100aa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_8100aa98 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}



// ---- FUN_8100acde @ 8100acde ----

uint FUN_8100acde(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x8100ad18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_8100ad20 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



// ---- FUN_8100af6c @ 8100af6c ----

ulonglong FUN_8100af6c(uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_8100acde();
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



// ---- thunk_FUN_8100b170 @ 8100afa8 ----

void thunk_FUN_8100b170(void)

{
  thunk_FUN_8100b170();
  return;
}



// ---- thunk_FUN_8100b170 @ 8100afac ----

void thunk_FUN_8100b170(void)

{
  (*(code *)(DAT_8100afb4 + -0x7eff5048))();
  return;
}



// ---- thunk_FUN_8100b150 @ 8100afe8 ----

void thunk_FUN_8100b150(void)

{
  thunk_FUN_8100b150();
  return;
}



// ---- thunk_FUN_8100b150 @ 8100afec ----

void thunk_FUN_8100b150(void)

{
  (*(code *)(DAT_8100aff4 + -0x7eff5008))();
  return;
}



// ---- thunk_FUN_8100b160 @ 8100b018 ----

void thunk_FUN_8100b160(void)

{
  thunk_FUN_8100b160();
  return;
}



// ---- thunk_FUN_8100b160 @ 8100b01c ----

void thunk_FUN_8100b160(void)

{
  (*(code *)(&UNK_8100b028 + DAT_8100b024))();
  return;
}



// ---- FUN_8100b030 @ 8100b030 ----

undefined4 FUN_8100b030(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b040 @ 8100b040 ----

undefined4 FUN_8100b040(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b050 @ 8100b050 ----

undefined4 FUN_8100b050(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b060 @ 8100b060 ----

undefined4 FUN_8100b060(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b070 @ 8100b070 ----

undefined4 FUN_8100b070(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b080 @ 8100b080 ----

undefined4 FUN_8100b080(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b090 @ 8100b090 ----

undefined4 FUN_8100b090(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b0a0 @ 8100b0a0 ----

undefined4 FUN_8100b0a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b0b0 @ 8100b0b0 ----

undefined4 FUN_8100b0b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b0d0 @ 8100b0d0 ----

undefined4 FUN_8100b0d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b0e0 @ 8100b0e0 ----

undefined4 FUN_8100b0e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b0f0 @ 8100b0f0 ----

undefined4 FUN_8100b0f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b100 @ 8100b100 ----

undefined4 FUN_8100b100(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b110 @ 8100b110 ----

undefined4 FUN_8100b110(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b120 @ 8100b120 ----

undefined4 FUN_8100b120(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b130 @ 8100b130 ----

undefined4 FUN_8100b130(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b140 @ 8100b140 ----

undefined4 FUN_8100b140(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b150 @ 8100b150 ----

undefined4 FUN_8100b150(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b160 @ 8100b160 ----

undefined4 FUN_8100b160(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b170 @ 8100b170 ----

undefined4 FUN_8100b170(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b180 @ 8100b180 ----

undefined4 FUN_8100b180(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b190 @ 8100b190 ----

undefined4 FUN_8100b190(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1a0 @ 8100b1a0 ----

undefined4 FUN_8100b1a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1b0 @ 8100b1b0 ----

undefined4 FUN_8100b1b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1c0 @ 8100b1c0 ----

undefined4 FUN_8100b1c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1d0 @ 8100b1d0 ----

undefined4 FUN_8100b1d0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1e0 @ 8100b1e0 ----

undefined4 FUN_8100b1e0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b1f0 @ 8100b1f0 ----

undefined4 FUN_8100b1f0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b200 @ 8100b200 ----

undefined4 FUN_8100b200(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b210 @ 8100b210 ----

undefined4 FUN_8100b210(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b220 @ 8100b220 ----

undefined4 FUN_8100b220(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b230 @ 8100b230 ----

undefined4 FUN_8100b230(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b240 @ 8100b240 ----

undefined4 FUN_8100b240(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b250 @ 8100b250 ----

undefined4 FUN_8100b250(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b260 @ 8100b260 ----

undefined4 FUN_8100b260(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b270 @ 8100b270 ----

undefined4 FUN_8100b270(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b280 @ 8100b280 ----

undefined4 FUN_8100b280(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b290 @ 8100b290 ----

undefined4 FUN_8100b290(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b2a0 @ 8100b2a0 ----

undefined4 FUN_8100b2a0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b2b0 @ 8100b2b0 ----

undefined4 FUN_8100b2b0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b2c0 @ 8100b2c0 ----

undefined4 FUN_8100b2c0(void)

{
  return 0xffffffff;
}



// ---- FUN_8100b2d0 @ 8100b2d0 ----

undefined4 FUN_8100b2d0(void)

{
  return 0xffffffff;
}


