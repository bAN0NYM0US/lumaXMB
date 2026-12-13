// Decompiled by Ghidra headless from: panel-key-v1.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

void FUN_81000000(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int local_70;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  
  uVar6 = 0;
  uVar7 = 0xffffffff;
  uVar10 = 0;
  uVar8 = 0;
  uVar9 = 0;
  iVar5 = -1;
  local_70 = -1;
LAB_81000028:
  uVar1 = FUN_81000390(*DAT_81000264,&local_58,0x10,0,0,0);
  do {
    iVar2 = FUN_810003d0(&local_48);
    if (iVar2 < 0) {
      local_5c = 0;
      local_60 = local_5c;
    }
    else {
      local_5c = local_44;
      local_60 = local_48;
    }
    uVar3 = ~uVar1 >> 0x1f;
    if (local_60 == 0 && local_5c == 0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar2 = iVar5;
      if (iVar5 < 0) {
        if ((int)uVar1 < 0) {
          FUN_81000410(50000);
        }
        goto LAB_81000028;
      }
    }
    else {
      if (local_54 < local_5c || local_5c - local_54 < (uint)(local_58 <= local_60)) {
        uVar1 = local_5c - (local_54 + (local_60 < local_58));
        bVar11 = DAT_81000268 <= local_60 - local_58;
        if (uVar1 == 0 && bVar11 <= uVar1) {
          local_64 = -1;
          iVar2 = FUN_810003e0(&local_64,DAT_8100026c,uVar1 - !bVar11);
          if ((-1 < iVar2) && (local_50 == local_64)) {
            if (iVar5 < 0) {
LAB_81000108:
              FUN_81000360(&local_48,0x20,DAT_81000270,local_64);
              uVar7 = 0xffffffff;
              iVar5 = FUN_81000450(&local_48);
              local_70 = local_64;
            }
            else if (local_50 != local_70) {
              FUN_81000400(iVar5);
              goto LAB_81000108;
            }
            uVar8 = local_58 + DAT_81000274;
            uVar9 = local_54 + CARRY4(local_58,DAT_81000274);
          }
        }
      }
      iVar2 = iVar5;
      if (iVar5 < 0) goto LAB_81000028;
    }
    uVar1 = local_5c - (local_60 == 0);
    if (local_5c <= uVar10 && (uint)(uVar6 <= local_60) <= local_5c - uVar10 ||
        (uVar9 < uVar1 || uVar1 - uVar9 < (uint)(uVar8 <= local_60 - 1))) break;
    uVar12 = FUN_810003f0(0,&local_48,1);
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 < 1) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar1 = local_40 & 0x7fffffff;
      if ((((local_40 & 0x40000000) != 0) &&
          (iVar4 = local_5c - (uVar10 + (local_60 < uVar6)),
          bVar11 = local_60 - uVar6 <= DAT_81000278, iVar5 = -(iVar4 + (uint)!bVar11),
          (uint)-iVar4 < (uint)bVar11)) && ((local_40 & 0x10000) == 0 && uVar7 == 0)) {
        FUN_810003c0(iVar2,&local_60,8,0,0);
        iVar5 = extraout_r1;
      }
      uVar6 = local_60;
      uVar10 = local_5c;
      uVar7 = uVar1 >> 0x1e;
    }
    FUN_81000410(6000,iVar5);
    uVar1 = FUN_810003b0(*DAT_81000264,&local_58,0x10,0,0);
    iVar5 = iVar2;
  } while( true );
  iVar5 = -1;
  uVar7 = 0xffffffff;
  FUN_81000400(iVar2,local_5c - (uVar10 + (uVar6 > local_60)));
  goto LAB_81000028;
}



// ---- FUN_8100027c @ 8100027c ----

undefined4 FUN_8100027c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_14;
  
  local_14 = -1;
  iVar2 = FUN_810003e0(&local_14,DAT_81000338);
  if ((-1 < iVar2) && (iVar2 = FUN_81000440(), piVar1 = DAT_81000340, iVar2 == local_14)) {
    iVar2 = FUN_81000370(DAT_8100033c,0x40,0x8c,0x40,0);
    *piVar1 = iVar2;
    if (-1 < iVar2) {
      iVar2 = FUN_81000380(DAT_8100034c,DAT_81000348,DAT_81000344,0x4000,0,0,0);
      if (-1 < iVar2) {
        iVar3 = FUN_810003a0(iVar2,0,0);
        if (-1 < iVar3) {
          return 0;
        }
        FUN_81000430(iVar2);
      }
      FUN_81000420(*piVar1);
    }
  }
  return 2;
}



// ---- FUN_81000360 @ 81000360 ----

undefined4 FUN_81000360(void)

{
  return 0xffffffff;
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


