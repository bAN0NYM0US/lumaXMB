// Decompiled by Ghidra headless from: boot-d14b8ed4ddcef65d.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

int FUN_81000000(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_16 [2];
  
  iVar1 = FUN_81001e90(param_1,1,0,param_4,param_1,param_2);
  if (-1 < iVar1) {
    iVar2 = FUN_81001db0(iVar1,param_2,param_3);
    if (param_3 == iVar2) {
      iVar3 = FUN_81001db0(iVar1,auStack_16 + -3,1);
    }
    else {
      iVar3 = -1;
    }
    iVar1 = FUN_81001da0(iVar1);
    if (-1 < iVar1) {
      iVar1 = iVar3;
    }
    if (param_3 == iVar2 && iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7d1;
    }
  }
  return iVar1;
}



// ---- FUN_8100008c @ 8100008c ----

bool FUN_8100008c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_60 [88];
  
  thunk_FUN_81001e50(auStack_60,0,0x58);
  iVar1 = FUN_81001e80(param_1,auStack_60);
  return iVar1 != DAT_810000c8;
}



// ---- FUN_810000cc @ 810000cc ----

uint FUN_810000cc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  undefined8 local_38;
  undefined1 auStack_30 [36];
  
  local_3c = -1;
  thunk_FUN_81001e50(auStack_30,0,0x20);
  local_38 = 0;
  if ((((param_2 == 0) || (iVar2 = FUN_81001d50(&local_3c,param_1), iVar2 < 0)) ||
      (local_3c != param_2)) ||
     ((iVar2 = FUN_81001d60(local_3c,auStack_30), iVar2 < 0 ||
      (iVar2 = FUN_81001e60(auStack_30,param_1), iVar2 != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_81001ed0(local_3c,&local_38);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}



// ---- FUN_8100016c @ 8100016c ----

void FUN_8100016c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 == 0) {
    return;
  }
  if (*DAT_81000214 == 0 && *(int *)(DAT_81000218 + 0x38) == 0) {
    local_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    thunk_FUN_81001e50(&local_20,0,0x18);
    iVar1 = FUN_81000000(DAT_8100021c,&local_20,0x18);
    if ((((local_1c == DAT_81000224 && local_20 == DAT_81000220) &&
         (local_14 == DAT_81000228[1] && local_18 == *DAT_81000228)) && (unaff_r4 == *DAT_8100022c))
       && (iVar1 == 0 && unaff_r5 == 0)) {
      FUN_81001ea0(DAT_8100021c);
    }
  }
  return;
}



// ---- FUN_81000230 @ 81000230 ----

uint FUN_81000230(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 local_28;
  undefined1 auStack_24 [24];
  
  if ((param_1 & 0x80000003) == 0x80000000) {
    if (param_2 == 4) {
      uVar1 = 0xbffffffc;
    }
    else {
      uVar1 = 0xbfffffdc;
    }
    if (param_1 <= uVar1) {
      thunk_FUN_81001e50(auStack_24,0,0x14);
      local_28 = 0x18;
      uVar1 = FUN_81001ef0(param_1,param_2,&local_28);
      return ~uVar1 >> 0x1f;
    }
  }
  return 0;
}



// ---- thunk_FUN_81001e40 @ 810002a0 ----

undefined4 thunk_FUN_81001e40(void)

{
  return 0xffffffff;
}



// ---- thunk_FUN_81001e50 @ 810002a4 ----

undefined4 thunk_FUN_81001e50(void)

{
  return 0xffffffff;
}



// ---- FUN_810002a8 @ 810002a8 ----

void FUN_810002a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_81001e70(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}



// ---- FUN_810002d0 @ 810002d0 ----

int FUN_810002d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_4f8 [32];
  undefined1 auStack_4d8 [68];
  undefined1 auStack_494 [108];
  undefined1 auStack_428 [1028];
  
  iVar1 = FUN_81001e90(param_1,1,0);
  if (-1 < iVar1) {
    iVar4 = 0;
    FUN_810010dc(auStack_494);
    uVar2 = FUN_810010f8(auStack_494,0);
    thunk_FUN_81001e50(auStack_4f8,0,0x20);
    for (; uVar2 == 0; uVar2 = FUN_81001a80(auStack_494,auStack_428,uVar2)) {
      uVar2 = FUN_81001db0(iVar1,auStack_428,0x400);
      if ((int)uVar2 < 1) {
        if (uVar2 == 0) {
          uVar2 = FUN_81001b58(auStack_494,auStack_4f8);
        }
        break;
      }
      if ((uint)(param_2 - iVar4) < uVar2) {
        uVar2 = 0xfffff82f;
        break;
      }
      iVar4 = iVar4 + uVar2;
    }
    FUN_810010e8(auStack_494);
    uVar3 = FUN_81001da0(iVar1);
    iVar1 = 0;
    puVar5 = auStack_4d8;
    puVar6 = auStack_4f8;
    do {
      iVar1 = iVar1 + 1;
      FUN_810002a8(puVar5,3,DAT_8100041c,*puVar6);
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 1;
    } while (iVar1 != 0x20);
    if (-1 < (int)uVar3) {
      uVar3 = uVar2;
    }
    if ((iVar4 == param_2 && uVar3 == 0) && (iVar1 = FUN_81001e60(auStack_4d8,param_3), iVar1 == 0))
    {
      return 0;
    }
    iVar1 = DAT_81000420;
  }
  return iVar1;
}



// ---- FUN_81000428 @ 81000428 ----

void FUN_81000428(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_218 [512];
  
  uVar3 = *DAT_810004f0;
  FUN_81001e20();
  iVar1 = FUN_810002a8(auStack_218,0x200,DAT_81000500,DAT_810004ec,DAT_810004e8,DAT_810004ec,uVar3);
  if ((iVar1 - 1U < 0x1ff) && (iVar2 = FUN_81001e90(DAT_81000504,0x602,0x1b6), -1 < iVar2)) {
    FUN_81001dd0(iVar2,auStack_218,iVar1);
    FUN_81001da0(iVar2);
  }
  return;
}



// ---- FUN_81000508 @ 81000508 ----

void FUN_81000508(void)

{
  longlong lVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  uint local_328;
  uint local_324;
  uint local_31c;
  uint local_318;
  undefined8 local_308;
  undefined1 auStack_300 [8];
  uint local_2f8;
  undefined1 auStack_2e0 [8];
  uint local_2d8;
  undefined1 auStack_2c0 [9];
  byte local_2b7;
  undefined4 local_2a0;
  undefined4 local_29c;
  int local_298;
  undefined8 local_268;
  uint local_260;
  uint uStack_25c;
  int local_258;
  undefined4 local_254;
  int local_230 [4];
  uint local_220;
  uint local_21c;
  uint local_218;
  int local_214;
  int local_210;
  uint local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_d4;
  uint local_d0;
  int local_bc;
  uint local_b8;
  
  iVar4 = FUN_81001e10();
  puVar3 = DAT_810009f4;
  *DAT_81000a04 = iVar4;
  uVar26 = FUN_81001e20();
  *(undefined8 *)DAT_81000a00 = uVar26;
  thunk_FUN_81001e50(puVar3 + 2,0,0x38);
  uVar5 = DAT_81000970;
  *(undefined8 *)puVar3 = uVar26;
  local_308 = 0;
  iVar4 = FUN_81000000(uVar5,&local_308,8);
  if (iVar4 == 0) {
    if ((local_308._4_4_ == DAT_8100097c && (int)local_308 == DAT_81000978) &&
       (iVar4 = FUN_8100008c(DAT_81000980), iVar4 == 0)) {
      thunk_FUN_81001e50(auStack_300,0,0x20);
      iVar4 = FUN_81001d90(0,auStack_300,1);
      uVar2 = DAT_81000968;
      if ((iVar4 < 1) || ((local_2f8 & 0x2000) == 0)) {
        uVar23 = 0;
        uVar6 = FUN_8100008c(DAT_81000a28);
        lVar1 = 0;
LAB_81000608:
        do {
          while( true ) {
            local_318 = (uint)((ulonglong)lVar1 >> 0x20);
            local_31c = (uint)lVar1;
            thunk_FUN_81001e50(auStack_2e0,0,0x20);
            iVar4 = FUN_81001d90(0,auStack_2e0,1);
            if (DAT_810009f4[0xe] == 0) {
              uVar9 = (uint)(0 < iVar4);
            }
            else {
              uVar9 = 0;
            }
            if ((uVar9 != 0) && ((local_2d8 & 0x2000) != 0)) {
              DAT_810009f4[10] = 1;
              FUN_8100016c(uVar23);
              goto LAB_8100066c;
            }
            if ((uVar6 & 0 < iVar4) != 0) {
              uVar5 = DAT_81000988;
              uVar9 = DAT_81000a08;
              goto LAB_81000574;
            }
            lVar27 = FUN_81001e20(iVar4,DAT_810009f4[0xe]);
            uVar9 = (uint)((ulonglong)lVar27 >> 0x20);
            bVar25 = local_31c <= (uint)lVar27;
            if (local_318 < uVar9 || uVar9 - local_318 < (uint)bVar25) break;
            FUN_81001de0(DAT_8100098c);
          }
          thunk_FUN_81001e50(auStack_2c0,0,0x20,uVar9 - (local_318 + !bVar25));
          iVar4 = FUN_81001d90(0,auStack_2c0,1);
          uVar22 = 0;
          if (0 < iVar4) {
            uVar22 = (local_2b7 & 0x3f) >> 5;
          }
          iVar7 = FUN_8100008c(DAT_81000980);
          thunk_FUN_81001e50(&local_29c,0,0x34);
          local_2a0 = 0x38;
          thunk_FUN_81001e50((int)&local_268 + 4,0,0x34);
          local_268 = CONCAT44(local_268._4_4_,0x38);
          iVar8 = FUN_81001d20(DAT_81000990,&local_2a0);
          if ((((iVar8 < 0) || (local_298 != DAT_81000998)) ||
              (iVar8 = FUN_81001d20(DAT_8100099c,&local_268), iVar8 < 0)) ||
             (local_260 != DAT_810009a0)) {
LAB_81000734:
            local_324 = 0;
          }
          else {
            thunk_FUN_81001e50(local_230,0,0x1b8);
            local_230[0] = 0x1b8;
            iVar8 = FUN_81001ee0(local_29c,local_230);
            if (((iVar8 < 0) || (local_d0 <= DAT_810009a4)) || (local_b8 < DAT_810009a8))
            goto LAB_81000734;
            piVar19 = *(int **)(local_bc + 0x694bc);
            iVar8 = FUN_81000230(piVar19,0x24);
            if (((iVar8 == 0) || (*piVar19 != local_d4 + DAT_810009ac)) ||
               (iVar8 = FUN_81000230(piVar19[5],4), iVar8 == 0)) goto LAB_81000734;
            local_324 = FUN_810000cc(DAT_810009e8,*DAT_81000a04);
          }
          uVar9 = FUN_81001d70(local_230,0xc);
          uVar20 = (uint)(uVar9 < 0xc);
          iVar8 = 0;
          uVar18 = 0;
          local_328 = 0;
          while( true ) {
            if (iVar8 < (int)uVar9) {
              uVar14 = uVar20 & 1;
            }
            else {
              uVar14 = 0;
            }
            if (uVar14 == 0) goto LAB_810007a8;
            uVar14 = FUN_81001d40(local_230[iVar8]);
            thunk_FUN_81001e50(&local_268,0,0x20);
            if (((int)uVar14 < 1) || (iVar10 = FUN_81001d60(uVar14,&local_268), iVar10 < 0)) break;
            iVar10 = FUN_81001e60(&local_268,DAT_810009e4);
            if (iVar10 == 0) {
              uVar20 = FUN_810000cc(DAT_810009e4,uVar14);
              if (uVar20 != 0) {
                uVar18 = uVar14;
              }
            }
            else {
              iVar10 = FUN_81001e60(&local_268,DAT_810009b0);
              if (((iVar10 != 0) && (iVar10 = FUN_81001e60(&local_268,DAT_810009b4), iVar10 != 0))
                 && (iVar10 = FUN_81001e60(&local_268,DAT_810009b8), iVar10 != 0)) {
                local_328 = local_328 + 1;
              }
              uVar20 = 1;
            }
            iVar8 = iVar8 + 1;
          }
          uVar20 = 0;
LAB_810007a8:
          uVar26 = FUN_81001e20();
          uVar11 = (uint)((ulonglong)uVar26 >> 0x20);
          uVar14 = (uint)uVar26;
          uVar29 = (ulonglong)uVar11 << 0x20;
          if (DAT_810009f4[0xe] != 0) {
            if (uVar18 == 0) {
              uVar29 = (ulonglong)uVar11 << 0x20;
            }
            else {
              if (DAT_810009f4[0xc] == 0) {
                DAT_810009f4[0xc] = uVar18;
              }
              else if (DAT_810009f4[0xc] != uVar18) {
                uVar5 = DAT_81000994;
                uVar9 = DAT_81000a14;
                goto LAB_81000574;
              }
              local_268 = local_268 & 0xffffffff00000000;
              thunk_FUN_81001e50(local_230,0,0x38);
              uVar28 = FUN_81001d30(DAT_810009c4,DAT_810009c0,DAT_810009bc,&local_268);
              uVar9 = (uint)((ulonglong)uVar28 >> 0x20);
              if ((-1 < (int)uVar28) && ((code *)local_268 != (code *)0x0)) {
                uVar28 = (*(code *)local_268)(local_230);
                uVar9 = (uint)((ulonglong)uVar28 >> 0x20);
                if ((int)uVar28 == 0) {
                  uVar28 = FUN_81001e20();
                  uVar9 = (uint)((ulonglong)uVar28 >> 0x20);
                  uVar13 = (uint)uVar28;
                  if ((((local_230[1] == DAT_810009dc && local_230[0] == DAT_810009d8) &&
                       (DAT_81000a00[1] <= (uint)local_230[3] &&
                        (uint)((uint)local_230[2] <= *DAT_81000a00) <=
                        DAT_81000a00[1] - local_230[3])) &&
                      ((uint)local_230[3] < local_21c ||
                       local_21c - local_230[3] < (uint)((uint)local_230[2] <= local_220))) &&
                     (((((local_210 == *DAT_81000a04 && (local_20c == uVar18)) &&
                        ((local_208 != 0 && ((local_200 != 0 && (*DAT_81000a04 == local_204)))))) &&
                       (local_1fc == 0x3f)) &&
                      (uVar24 = local_214 - (uint)(local_218 == 0),
                      uVar24 <= uVar9 && (uint)(uVar13 <= local_218 - 1) <= uVar24 - uVar9)))) {
                    uVar9 = uVar9 - (local_214 + (uint)(uVar13 < local_218));
                    bVar25 = uVar13 - local_218 <= DAT_810009e0;
                    if (-uVar9 < (uint)bVar25) {
                      uVar28 = FUN_810000cc(DAT_810009e4,uVar18,DAT_810009e0,-(uVar9 + !bVar25));
                      uVar9 = (uint)((ulonglong)uVar28 >> 0x20);
                      if ((int)uVar28 != 0) {
                        uVar29 = FUN_810000cc(DAT_810009e8,*DAT_81000a04);
                        goto LAB_81000a6c;
                      }
                    }
                  }
                }
              }
              uVar29 = (ulonglong)uVar9 << 0x20;
            }
          }
LAB_81000a6c:
          puVar3 = DAT_810009f4;
          lVar1 = lVar27 + (ulonglong)DAT_810009e0;
          uVar16 = DAT_810009f4[0xd];
          uVar13 = (uint)(uVar16 == 3) | uVar16 >> 0x1f;
          uVar24 = (uint)(uVar29 >> 0x20);
          uVar9 = uVar16;
          if (uVar13 == 0) {
            uVar24 = DAT_810009f4[4];
            uVar12 = DAT_810009f4[5];
            uVar13 = uVar14;
            if (uVar11 < uVar12 || uVar12 - uVar11 < (uint)(uVar14 <= uVar24)) {
LAB_81000abc:
              uVar9 = 0;
              uVar24 = uVar12;
            }
            else {
              uVar21 = DAT_810009f4[0xe];
              *(undefined8 *)(DAT_810009f4 + 4) = uVar26;
              if (uVar21 != 0) {
                uVar22 = 0;
              }
              puVar15 = puVar3;
              if (uVar22 == 0) {
                uVar22 = uVar12;
                if (iVar7 == 0) {
                  if (iVar4 < 1) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = (uVar6 ^ 1) & 1;
                  }
                  if ((puVar3[2] == 0 && puVar3[3] == 0) && ((local_324 & uVar20) != 0)) {
                    *(undefined8 *)(puVar3 + 2) = uVar26;
                    if (uVar21 == 0) goto LAB_81000d20;
LAB_81000cdc:
                    uVar22 = local_328;
                    if (local_328 == 0) {
                      if ((((uVar9 != 0) && ((uVar29 & 1) != 0)) && (uVar18 != 0)) &&
                         (puVar3[0xc] == uVar18)) {
                        uVar9 = 3;
                        uVar24 = puVar3[0xc];
                        goto LAB_81000d10;
                      }
                      goto LAB_81000d7c;
                    }
                    goto LAB_81000c8c;
                  }
                  if (uVar21 == 0) {
LAB_81000d20:
                    puVar15 = DAT_810009f4;
                    if (-(uVar11 - (puVar3[1] + (uint)(uVar14 < *puVar3))) <
                        (uint)(uVar14 - *puVar3 <= DAT_810009ec)) {
                      uVar22 = puVar3[2];
                      if ((uVar22 == 0 && puVar3[3] == 0) ||
                         (-(uVar11 - (puVar3[3] + (uint)(uVar14 < uVar22))) <
                          (uint)(uVar14 - uVar22 <= DAT_810009f0))) {
                        uVar22 = DAT_810009ec;
                        if ((uVar20 != 1 || local_324 != 1) ||
                           ((uVar9 == 0 || (uVar22 = local_328, uVar18 != 0 || local_328 != 0)))) {
                          if (uVar16 != 1) {
                            DAT_810009f4[0xb] = 0;
                            puVar15[6] = 0;
                            puVar15[7] = 0;
                            uVar12 = uVar22;
                            uVar13 = 0;
                            goto LAB_81000abc;
                          }
                          goto LAB_81000c8c;
                        }
                        if ((uVar24 == 0 && uVar12 == 0) ||
                           (-(uVar11 - (uVar12 + (uVar14 < uVar24))) <
                            (uint)(uVar14 - uVar24 <= DAT_810009f8))) {
                          if (DAT_810009f4[6] == 0 && DAT_810009f4[7] == 0) goto LAB_81000e24;
                        }
                        else {
                          DAT_810009f4[0xb] = 0;
LAB_81000e24:
                          *(undefined8 *)(puVar15 + 6) = uVar26;
                        }
                        uVar12 = puVar15[0xb] + 1;
                        puVar15[0xb] = uVar12;
                        uVar24 = DAT_810009fc;
                        if (uVar16 != 1) {
                          if (3 < uVar12) {
                            iVar4 = uVar11 - (puVar15[7] + (uint)(uVar14 < puVar15[6]));
                            bVar25 = uVar14 - puVar15[6] <= DAT_810009fc;
                            uVar13 = -(iVar4 + (uint)!bVar25);
                            uVar12 = DAT_810009fc;
                            if ((uint)bVar25 <= (uint)-iVar4) {
                              uVar13 = 1;
                              puVar15[0xd] = 1;
                              goto LAB_81000ac0;
                            }
                          }
                          goto LAB_81000abc;
                        }
                        if (uVar23 != 0) {
                          puVar15[0xe] = 1;
                          uVar9 = 2;
                          *(undefined8 *)(puVar15 + 8) = uVar26;
                          uVar24 = uVar12;
                          goto LAB_81000d10;
                        }
                        goto LAB_81000da0;
                      }
                    }
                    uVar9 = 0xfffffffe;
                    uVar12 = DAT_810009ec;
                  }
                  else {
                    if (uVar20 != 0) goto LAB_81000cdc;
LAB_81000d7c:
                    uVar12 = uVar14 - puVar3[8];
                    iVar4 = uVar11 - (puVar3[9] + (uint)(uVar14 < puVar3[8]));
                    uVar14 = -(iVar4 + (uint)(uVar12 > DAT_810009f0));
                    uVar13 = uVar14;
                    if ((uint)-iVar4 < (uint)(uVar12 <= DAT_810009f0)) goto LAB_81000abc;
LAB_81000da0:
                    uVar9 = 0xfffffffd;
                  }
                }
                else {
LAB_81000c8c:
                  uVar9 = 0xfffffffc;
                  uVar12 = uVar22;
                }
                uVar24 = uVar12;
                uVar13 = uVar14;
                puVar15 = DAT_810009f4;
              }
              else {
                uVar9 = 0xffffffff;
                puVar3[10] = 1;
                uVar24 = uVar12;
                uVar13 = 1;
              }
LAB_81000d10:
              puVar15[0xd] = uVar9;
            }
          }
LAB_81000ac0:
          uVar5 = DAT_81000a1c;
          uVar22 = uVar23 ^ 1;
          if (uVar9 != 1) {
            uVar22 = 0;
          }
          if (uVar22 != 0) {
            if (uVar23 == 0) {
              iVar4 = 9;
              puVar17 = DAT_810009c8;
              do {
                iVar7 = FUN_810002d0(*puVar17,puVar17[2],puVar17[1]);
                if (iVar7 != 0) {
                  uVar9 = DAT_81000a14;
                  goto LAB_81000b24;
                }
                iVar4 = iVar4 + -1;
                puVar17 = puVar17 + 3;
              } while (iVar4 != 0);
              uVar9 = FUN_810002d0(DAT_810009d0,0x3e,DAT_810009cc);
              if (uVar9 != 0) {
LAB_81000b24:
                uVar5 = DAT_810009d4;
                goto LAB_81000574;
              }
            }
            local_268 = uVar2;
            local_260 = *DAT_81000a00;
            uStack_25c = DAT_81000a00[1];
            local_254 = 0;
            local_258 = *DAT_81000a04;
            iVar4 = FUN_81001e90(DAT_81000a28,0xa02,0x1b6);
            if (-1 < iVar4) {
              iVar7 = FUN_81001dd0(iVar4,&local_268,0x18);
              if (iVar7 == 0x18) {
                uVar23 = FUN_81001dc0(iVar4,0);
              }
              else {
                uVar23 = 0xffffffff;
              }
              uVar9 = FUN_81001da0(iVar4);
              if (((iVar7 == 0x18) && (-1 < (int)(uVar9 | uVar23))) &&
                 (iVar4 = FUN_81001e90(DAT_81000a28,1,0), -1 < iVar4)) {
                iVar7 = FUN_81001db0(iVar4,local_230,0x18);
                if ((iVar7 == 0x18) && (iVar7 = FUN_81001e30(local_230,&local_268,0x18), iVar7 == 0)
                   ) {
                  bVar25 = true;
                  iVar7 = FUN_81001db0(iVar4,&local_2a0,1);
                }
                else {
                  bVar25 = false;
                  iVar7 = -1;
                }
                if (iVar7 != 0) {
                  bVar25 = false;
                }
                iVar4 = FUN_81001da0(iVar4);
                if ((bVar25) && (-1 < iVar4)) {
                  uVar23 = 1;
                  goto LAB_81000608;
                }
              }
            }
            uVar5 = DAT_81000a0c;
            uVar9 = DAT_81000a08;
            goto LAB_81000574;
          }
          if (uVar9 == 2) {
            if (*DAT_81000a10 != 0) {
              uVar5 = DAT_81000a18;
              uVar9 = DAT_81000a14;
              goto LAB_81000574;
            }
            *DAT_81000a10 = 1;
            FUN_81000428(uVar5,0);
            uVar9 = FUN_81001d80(0x20000,DAT_81000a20);
            if ((int)uVar9 < 0) {
              uVar5 = DAT_81000a24;
              goto LAB_81000574;
            }
            goto LAB_81000608;
          }
          if (uVar9 == 3) {
            uVar9 = FUN_81001ea0(DAT_81000a28);
            uVar5 = DAT_81000a30;
            if ((int)uVar9 < 0) {
              uVar5 = DAT_81000a2c;
            }
            goto LAB_81000574;
          }
        } while (-1 < (int)uVar9);
        if (uVar9 == 0xffffffff) {
          FUN_8100016c(uVar23,uVar24,uVar13);
        }
        uVar5 = DAT_81000a34;
      }
      else {
        puVar3[10] = 1;
LAB_8100066c:
        uVar5 = DAT_81000984;
        uVar9 = 0;
      }
      goto LAB_81000574;
    }
  }
  uVar5 = DAT_81000974;
  uVar9 = DAT_81000a08;
LAB_81000574:
  FUN_81000428(uVar5,uVar9);
  return;
}



// ---- FUN_8100106c @ 8100106c ----

undefined4 FUN_8100106c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_81001eb0(DAT_810010d0,DAT_810010cc,0x80,0x8000,0,0,0);
  if (-1 < iVar1) {
    iVar2 = FUN_81001ec0(iVar1,0,0);
    if (-1 < iVar2) {
      return 0;
    }
    FUN_81001df0(iVar1);
  }
  return 2;
}



// ---- FUN_810010dc @ 810010dc ----

void FUN_810010dc(undefined4 param_1)

{
  thunk_FUN_81001e50(param_1,0,0x6c);
  return;
}



// ---- FUN_810010e8 @ 810010e8 ----

void FUN_810010e8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_81001d04(param_1,0x6c);
  return;
}



// ---- FUN_810010f8 @ 810010f8 ----

undefined4 FUN_810010f8(int param_1,uint param_2)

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
    uVar1 = DAT_810011cc;
    uVar2 = DAT_810011c0;
    uVar3 = DAT_810011bc;
    uVar4 = DAT_810011b8;
    uVar5 = DAT_810011b4;
    uVar6 = DAT_810011b0;
    uVar7 = DAT_810011c8;
    uVar8 = DAT_810011c4;
  }
  else {
    uVar1 = DAT_810011ac;
    uVar2 = DAT_810011a0;
    uVar3 = DAT_8100119c;
    uVar4 = DAT_81001198;
    uVar5 = DAT_81001194;
    uVar6 = DAT_81001190;
    uVar7 = DAT_810011a8;
    uVar8 = DAT_810011a4;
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



// ---- FUN_810011d0 @ 810011d0 ----

undefined4 FUN_810011d0(int param_1,int param_2)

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
    thunk_FUN_81001e40(&local_154,iVar2,4);
    puVar4 = puVar4 + 1;
    *puVar4 = local_154 << 0x18 | (local_154 >> 8 & 0xff) << 0x10 | (local_154 >> 0x10 & 0xff) << 8
              | local_154 >> 0x18;
  } while (iVar8 != 0x40);
  local_178 = DAT_81001a7c;
  uVar1 = local_48[3];
  uVar3 = local_48[2];
  uVar5 = local_48[1];
  uVar7 = local_38;
  uVar9 = local_30;
  puVar4 = &local_150;
  piVar13 = DAT_81001a7c;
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
  FUN_81001d04(&local_150,0x128);
  return 0;
}



// ---- FUN_81001a80 @ 81001a80 ----

undefined4 FUN_81001a80(int param_1,int param_2,uint param_3)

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
      thunk_FUN_81001e40(iVar1,param_2,uVar5);
      FUN_810011d0(param_1,param_1);
    }
    for (; 0x3f < param_3; param_3 = param_3 - iVar1) {
      iVar1 = iVar3;
      do {
        iVar6 = iVar1 + 0x40;
        FUN_810011d0(param_1,iVar1);
        iVar1 = iVar6;
      } while (0x3f < (iVar3 + param_3) - iVar6);
      iVar1 = (param_3 - 0x40 & 0xffffffc0) + 0x40;
      iVar3 = iVar3 + iVar1;
    }
    if (param_3 != 0) {
      thunk_FUN_81001e40(param_1 + uVar4,iVar3,param_3);
    }
  }
  return 0;
}



// ---- FUN_81001b58 @ 81001b58 ----

undefined4 FUN_81001b58(int param_1,uint param_2)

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
    thunk_FUN_81001e50(param_1 + uVar2,0,0x40 - uVar2,uVar4,param_1);
    FUN_810011d0(param_1,param_1);
    iVar3 = 0x38;
    iVar1 = param_1;
    uVar4 = extraout_r3;
  }
  thunk_FUN_81001e50(iVar1,0,iVar3,uVar4,iVar5);
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x44);
  local_14 = (uVar2 >> 0x1d | (uVar4 & 0x1f) << 3) << 0x18 |
             ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar4 & 0x1fffffff) >> 0x15;
  thunk_FUN_81001e40(param_1 + 0x38,&local_14);
  local_14 = uVar2 << 0x1b | ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
             ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar2 & 0x1fffffff) >> 0x15;
  thunk_FUN_81001e40(param_1 + 0x3c,&local_14);
  FUN_810011d0(param_1,param_1);
  uVar4 = *(uint *)(param_1 + 0x48);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2,&local_14);
  uVar4 = *(uint *)(param_1 + 0x4c);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 4,&local_14);
  uVar4 = *(uint *)(param_1 + 0x50);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 8,&local_14);
  uVar4 = *(uint *)(param_1 + 0x54);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 0xc,&local_14);
  uVar4 = *(uint *)(param_1 + 0x58);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 0x10,&local_14);
  uVar4 = *(uint *)(param_1 + 0x5c);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 0x14,&local_14);
  uVar4 = *(uint *)(param_1 + 0x60);
  local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  thunk_FUN_81001e40(param_2 + 0x18,&local_14);
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = *(uint *)(param_1 + 100);
    local_14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
    thunk_FUN_81001e40(param_2 + 0x1c,&local_14);
  }
  FUN_810010e8(param_1);
  return 0;
}



// ---- FUN_81001d04 @ 81001d04 ----

void FUN_81001d04(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = 0;
  }
  return;
}



// ---- FUN_81001d20 @ 81001d20 ----

undefined4 FUN_81001d20(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d30 @ 81001d30 ----

undefined4 FUN_81001d30(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d40 @ 81001d40 ----

undefined4 FUN_81001d40(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d50 @ 81001d50 ----

undefined4 FUN_81001d50(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d60 @ 81001d60 ----

undefined4 FUN_81001d60(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d70 @ 81001d70 ----

undefined4 FUN_81001d70(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d80 @ 81001d80 ----

undefined4 FUN_81001d80(void)

{
  return 0xffffffff;
}



// ---- FUN_81001d90 @ 81001d90 ----

undefined4 FUN_81001d90(void)

{
  return 0xffffffff;
}



// ---- FUN_81001da0 @ 81001da0 ----

undefined4 FUN_81001da0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001db0 @ 81001db0 ----

undefined4 FUN_81001db0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001dc0 @ 81001dc0 ----

undefined4 FUN_81001dc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001dd0 @ 81001dd0 ----

undefined4 FUN_81001dd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001de0 @ 81001de0 ----

undefined4 FUN_81001de0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001df0 @ 81001df0 ----

undefined4 FUN_81001df0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e00 @ 81001e00 ----

undefined4 FUN_81001e00(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e10 @ 81001e10 ----

undefined4 FUN_81001e10(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e20 @ 81001e20 ----

undefined4 FUN_81001e20(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e30 @ 81001e30 ----

undefined4 FUN_81001e30(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e40 @ 81001e40 ----

undefined4 FUN_81001e40(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e50 @ 81001e50 ----

undefined4 FUN_81001e50(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e60 @ 81001e60 ----

undefined4 FUN_81001e60(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e70 @ 81001e70 ----

undefined4 FUN_81001e70(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e80 @ 81001e80 ----

undefined4 FUN_81001e80(void)

{
  return 0xffffffff;
}



// ---- FUN_81001e90 @ 81001e90 ----

undefined4 FUN_81001e90(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ea0 @ 81001ea0 ----

undefined4 FUN_81001ea0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001eb0 @ 81001eb0 ----

undefined4 FUN_81001eb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ec0 @ 81001ec0 ----

undefined4 FUN_81001ec0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ed0 @ 81001ed0 ----

undefined4 FUN_81001ed0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ee0 @ 81001ee0 ----

undefined4 FUN_81001ee0(void)

{
  return 0xffffffff;
}



// ---- FUN_81001ef0 @ 81001ef0 ----

undefined4 FUN_81001ef0(void)

{
  return 0xffffffff;
}


