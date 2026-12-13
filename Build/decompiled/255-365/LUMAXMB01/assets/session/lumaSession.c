// Decompiled by Ghidra headless from: lumaSession.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000000 @ 81000000 ----

undefined4 FUN_81000000(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + -1);
  pcVar1 = (char *)(param_2 + -1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != *pcVar2) {
      return 0;
    }
    if (*pcVar1 == '\0') break;
    if (pcVar2 == (char *)(param_1 + 9)) {
      return 0;
    }
  }
  return 1;
}



// ---- FUN_81000020 @ 81000020 ----

bool FUN_81000020(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  pbVar2 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    uVar1 = *pbVar2 - 0x41;
    uVar3 = *pbVar2 - 0x30;
    bVar5 = 0x18 < uVar1;
    bVar4 = uVar1 == 0x19;
    if (0x19 < uVar1) {
      bVar5 = 8 < uVar3;
      bVar4 = uVar3 == 9;
    }
    if (bVar5 && !bVar4) break;
    if ((byte *)(param_1 + 8) == pbVar2) {
      return *(char *)(param_1 + 9) == '\0';
    }
  }
  return false;
}



// ---- FUN_8100004c @ 8100004c ----

void FUN_8100004c(void)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined4 *puVar6;
  undefined4 *puVar5;
  
  DAT_810403ac = 0;
  DAT_810402ac = 0;
  DAT_810403a8 = 0;
  DAT_81040380 = 0;
  DAT_810402a8 = 0;
  DAT_810402a0 = 0;
  puVar2 = (undefined8 *)&DAT_81040300;
  DAT_810402b8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_810402c0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_810402c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_81040298 = 0;
  DAT_810402a4 = 0;
  DAT_81040378 = 0;
  DAT_8104037c = 0;
  DAT_81040370 = 0;
  do {
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 4) = DAT_810402b8._4_4_;
    *(undefined4 *)(puVar2 + 1) = (undefined4)DAT_810402c0;
    *(undefined4 *)((int)puVar2 + 0xc) = DAT_810402c0._4_4_;
    puVar2 = puVar2 + 2;
  } while (puVar2 != &DAT_81040370);
  DAT_810402b8._0_4_ = 0;
  DAT_810402c8._0_4_ = 0;
  DAT_810402d8._0_4_ = 0;
  DAT_810402e8._0_4_ = 0;
  puVar4 = &DAT_810402f8;
  DAT_810402c8._4_4_ = DAT_810402b8._4_4_;
  DAT_810402d0._0_4_ = (undefined4)DAT_810402c0;
  DAT_810402d0._4_4_ = DAT_810402c0._4_4_;
  DAT_810402d8._4_4_ = DAT_810402b8._4_4_;
  DAT_810402e0._0_4_ = (undefined4)DAT_810402c0;
  DAT_810402e0._4_4_ = DAT_810402c0._4_4_;
  DAT_810402e8._4_4_ = DAT_810402b8._4_4_;
  DAT_810402f0._0_4_ = (undefined4)DAT_810402c0;
  DAT_810402f0._4_4_ = DAT_810402c0._4_4_;
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar3;
  } while (puVar3 != &DAT_81040300);
  puVar2 = &DAT_81040498;
  do {
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar2 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1 = DAT_81000164;
    puVar2 = puVar2 + 2;
  } while (puVar2 != (undefined8 *)&DAT_81040538);
  puVar6 = &DAT_81040538;
  do {
    puVar5 = (undefined4 *)((int)puVar6 + 1);
    *(undefined1 *)puVar6 = 0;
    puVar6 = puVar5;
  } while (puVar5 != puVar1);
  DAT_8104052c = 1;
  DAT_810403b0 = 1;
  DAT_81040040 = DAT_81040040 + 1;
  return;
}



// ---- FUN_81000168 @ 81000168 ----

void FUN_81000168(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  ushort *puVar5;
  int local_18;
  int local_14;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x11c) != 0)) {
    if (*param_2 == '\0') {
      iVar1 = 2;
      iVar4 = 0;
    }
    else {
      pcVar2 = param_2;
      iVar1 = 0;
      do {
        pcVar2 = pcVar2 + 1;
        iVar4 = iVar1 + 1;
        if (*pcVar2 == '\0') {
          iVar1 = (iVar1 + 2) * 2;
          goto LAB_810001a6;
        }
        iVar1 = iVar4;
      } while (iVar4 != 0x40);
      iVar1 = 0x82;
    }
LAB_810001a6:
    local_18 = (*(code *)DAT_810401b8)(iVar1);
    if (local_18 != 0) {
      puVar5 = (ushort *)(local_18 + -2);
      pbVar3 = (byte *)(param_2 + -1);
      do {
        pbVar3 = pbVar3 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = (ushort)*pbVar3;
      } while (pbVar3 != (byte *)(param_2 + iVar4));
      local_14 = iVar4;
      (**(code **)(*param_1 + 0x11c))(param_1,&local_18);
      (*DAT_810401b8._4_4_)(local_18);
    }
  }
  return;
}



// ---- FUN_810001f8 @ 810001f8 ----

undefined4 FUN_810001f8(int param_1,float *param_2)

{
  undefined1 *puVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  float fVar9;
  float fVar10;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    return 0;
  }
  pfVar3 = (float *)(*DAT_81040198)(param_1,0);
  fVar2 = DAT_8100034c;
  fVar10 = DAT_81000348;
  if (pfVar3 != (float *)0x0) {
    puVar8 = (undefined1 *)((int)param_2 + 0x13);
    pfVar4 = param_2 + 4;
    iVar7 = 0x28;
    do {
      puVar5 = (undefined1 *)(param_1 + -1 + iVar7);
      puVar1 = (undefined1 *)((int)pfVar4 + -1);
      do {
        puVar6 = puVar1;
        puVar5 = puVar5 + 1;
        puVar1 = puVar6 + 1;
        *puVar1 = *puVar5;
      } while (puVar1 != puVar8);
      fVar9 = *pfVar3;
      pfVar4[4] = fVar9;
      if (*pfVar4 < fVar10) {
        return 0;
      }
      if (fVar2 < *pfVar4) {
        return 0;
      }
      if (fVar9 < fVar10) {
        return 0;
      }
      if (fVar2 < fVar9) {
        return 0;
      }
      iVar7 = iVar7 + 4;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
      puVar8 = puVar6 + 5;
    } while (iVar7 != 0x38);
    puVar8 = (undefined1 *)(param_1 + 0x167);
    puVar5 = (undefined1 *)((int)param_2 + 0x2f);
    do {
      puVar8 = puVar8 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar8;
    } while (puVar8 != (undefined1 *)(param_1 + 0x16b));
    if ((((0xfff < (uint)param_2[0xc]) && (DAT_81000350 <= param_2[8])) &&
        (param_2[8] <= DAT_81000354)) &&
       ((DAT_81000358 <= param_2[9] && (param_2[9] <= DAT_8100035c)))) {
      local_40 = 0;
      uStack_3c = 0;
      local_38 = 0;
      uStack_34 = 0;
      (*DAT_8104019c)(param_2,param_1,0,0,&local_40);
      pfVar3 = param_2;
      while( true ) {
        fVar10 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        if ((fVar10 < DAT_81000348) || (DAT_8100034c < fVar10)) break;
        if (pfVar3 == param_2 + 4) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// ---- FUN_81000360 @ 81000360 ----

byte FUN_81000360(float *param_1,float *param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_2[9];
  bVar1 = param_1[0xc] != param_2[0xc];
  if ((param_1[8] != param_2[8]) || (param_1[9] != fVar2)) {
    bVar1 = bVar1 | 2;
  }
  fVar3 = param_2[1] - param_1[1];
  if ((*param_2 - *param_1 < -0.5) || (0.5 < *param_2 - *param_1)) {
    bVar1 = bVar1 | 4;
  }
  if (fVar3 < 0.0) {
    fVar3 = -fVar3;
  }
  if (fVar3 < fVar2) {
    bVar1 = bVar1 | 8;
  }
  if (fVar2 + DAT_81000404 < fVar3) {
    bVar1 = bVar1 | 0x10;
  }
  return bVar1;
}



// ---- FUN_81000408 @ 81000408 ----

void FUN_81000408(void)

{
  DataMemoryBarrier(0x1b);
  DAT_81040290 = 0;
  DataMemoryBarrier(0x1b);
  DAT_810402b0 = 0;
  return;
}



// ---- FUN_81000428 @ 81000428 ----

bool FUN_81000428(void)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (DAT_8104025c != 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_810406b0 == 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      return DAT_81040268 != 0;
    }
  }
  return false;
}



// ---- FUN_81000538 @ 81000538 ----

undefined4 FUN_81000538(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = FUN_81007cd0(param_1,0x602,0x1b6);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_81007bf0(iVar1,"1",1);
    iVar1 = FUN_81007bd0(iVar1);
    bVar4 = iVar1 == 0;
    if (-1 < iVar1) {
      bVar4 = iVar3 == 1;
    }
    if (bVar4) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ---- FUN_81000578 @ 81000578 ----

void FUN_81000578(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_130 [96];
  undefined1 auStack_d0 [192];
  
  iVar1 = FUN_81007c90(auStack_d0,0xc0,"%s result=0x%08X detail=0x%08X\n",param_1,param_2,param_3);
  if (iVar1 - 1U < 0xbf) {
    if (param_4 == 0) {
      iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/menu-startup.txt",0x302,0x1b6);
      if (iVar2 < 0) {
        return;
      }
    }
    else {
      iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/menu-startup.txt",0x602,0x1b6);
      if (iVar2 < 0) {
        return;
      }
      uVar5 = FUN_81007c30();
      uVar3 = FUN_81007c20();
      iVar4 = FUN_81007c90(auStack_130,0x60,"time_us=%llu pid=%u\n",(int)((ulonglong)uVar5 >> 0x20),
                           uVar5,uVar3);
      if (iVar4 - 1U < 0x5f) {
        FUN_81007bf0(iVar2,auStack_130,iVar4);
      }
    }
    FUN_81007bf0(iVar2,auStack_d0,iVar1);
    FUN_81007bd0(iVar2);
  }
  return;
}



// ---- FUN_81000620 @ 81000620 ----

void FUN_81000620(undefined4 param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = DAT_810006b8;
  FUN_81000578(param_1,(int)(*param_2 * DAT_810006b8),(int)(param_2[1] * DAT_810006b8),0);
  FUN_81000578("Native button size x100",(int)(param_2[8] * fVar1),(int)(param_2[9] * fVar1),0);
  FUN_81000578("Native button local x100",(int)(param_2[4] * fVar1),(int)(param_2[5] * fVar1),0);
  return;
}



// ---- FUN_810006bc @ 810006bc ----

void FUN_810006bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_88 [116];
  
  uVar3 = FUN_81007c30();
  iVar1 = FUN_81007c90(auStack_88,0x70,"%llu pid=%u stage=%u result=%08X\n");
  iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/psp-exit-dispatch.txt",0x302,0x1b6);
  if (-1 < iVar2) {
    if (iVar1 - 1U < 0x6f) {
      FUN_81007bf0(iVar2,auStack_88,iVar1,iVar2,uVar3,param_3,param_1,param_2);
    }
    FUN_81007bd0(iVar2);
  }
  return;
}



// ---- FUN_81000724 @ 81000724 ----

bool FUN_81000724(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_81007cd0("ur0:/data/lumaXMB/global/config.bin",1,0);
  if (-1 < iVar1) {
    iVar2 = FUN_81007be0(iVar1,param_1,0x20);
    iVar3 = FUN_81007be0(iVar1,auStack_19,1);
    FUN_81007bd0(iVar1);
    if ((((iVar2 == 0x20 && iVar3 == 0) && (*param_1 == 0x474d554c)) && (param_1[1] == 1)) &&
       (((param_1[2] == 0x20 && ((uint)param_1[3] < 8)) && ((param_1[5] == 0 && (param_1[6] == 0))))
       )) {
      pbVar5 = (byte *)((int)param_1 + -1);
      uVar4 = 0xffffffff;
      do {
        pbVar5 = pbVar5 + 1;
        iVar1 = 8;
        uVar4 = uVar4 ^ *pbVar5;
        do {
          iVar1 = iVar1 + -1;
          uVar4 = (int)(uVar4 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar4 >> 1;
        } while (iVar1 != 0);
      } while (pbVar5 != (byte *)((int)param_1 + 0x1b));
      return ~uVar4 == param_1[7];
    }
  }
  return false;
}



// ---- FUN_810007d4 @ 810007d4 ----

undefined4 FUN_810007d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_11;
  
  iVar1 = FUN_81007cd0(param_1,1,0);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_81007be0(iVar1,param_2,0x70);
    iVar4 = FUN_81007be0(iVar1,&uStack_11,1);
    FUN_81007bd0(iVar1);
    if (iVar3 == 0x70 && iVar4 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ---- FUN_81000818 @ 81000818 ----

bool FUN_81000818(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_12 [2];
  
  iVar1 = FUN_81007cd0(param_1,1,0);
  if (-1 < iVar1) {
    local_12[0] = '\0';
    local_12[1] = 0;
    iVar2 = FUN_81007be0(iVar1,local_12,1);
    iVar3 = FUN_81007be0(iVar1,local_12 + 1,1);
    FUN_81007bd0(iVar1);
    if (iVar2 == 1) {
      return local_12[0] == '1' && iVar3 == 0;
    }
  }
  return false;
}



// ---- FUN_81000870 @ 81000870 ----

bool FUN_81000870(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_81000428();
  if (iVar1 != 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_810401b0 == DAT_810401c8) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (DAT_810401ac == DAT_81040268) {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(0x81040260);
        DataMemoryBarrier(0x1b);
        if (DAT_81040260 == 0 && DAT_81040264 == 0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x810401a8);
            bVar2 = DAT_810401a8 == 0;
            if (!bVar2) goto LAB_810008fa;
            bVar2 = (bool)hasExclusiveAccess(0x810401a8);
          } while (!bVar2);
          DAT_810401a8 = 1;
          bVar2 = true;
LAB_810008fa:
          DataMemoryBarrier(0x1b);
          return bVar2;
        }
      }
    }
  }
  return false;
}



// ---- FUN_81000908 @ 81000908 ----

int FUN_81000908(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  DAT_810401b0 = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  DAT_81040268 = 0;
  DataMemoryBarrier(0x1b);
  FUN_81007d90(500000);
  if (-1 < DAT_81040030) {
    iVar1 = FUN_81007b50();
    if (iVar1 < 0) {
      return iVar1;
    }
    DAT_81040030 = -1;
  }
  return 0;
}



// ---- FUN_81000968 @ 81000968 ----

undefined4 FUN_81000968(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  bVar3 = false;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  do {
    if (DAT_810406b0 != 0) {
      if (bVar3) {
        while( true ) {
          DAT_81040288 = FUN_81007d60();
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (-1 < DAT_81040288) break;
          FUN_81007c00(100000);
        }
      }
      DataMemoryBarrier(0x1b);
      DAT_8104028c = 3;
      DataMemoryBarrier(0x1b);
      FUN_81007c40(0);
      return 0;
    }
    uVar4 = FUN_81007c30();
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar1 = (uint)uVar4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_81040290 == 0) {
LAB_810009b2:
      if (!bVar3) goto LAB_810009b4;
      DAT_81040288 = FUN_81007d60();
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (-1 < DAT_81040288) {
        DataMemoryBarrier(0x1b);
        DAT_8104028c = 3;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        DAT_81040290 = 0;
        DataMemoryBarrier(0x1b);
        goto LAB_810009b4;
      }
LAB_81000a26:
      bVar3 = true;
    }
    else {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(0x81040280);
      DataMemoryBarrier(0x1b);
      if (DAT_81040284 < uVar2 || uVar2 - DAT_81040284 < (uint)(DAT_81040280 <= uVar1))
      goto LAB_810009b2;
      if (bVar3) goto LAB_81000a26;
      DAT_81040288 = FUN_81007d50(uVar1,(uVar2 - DAT_81040284) - (uint)(DAT_81040280 > uVar1));
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (-1 < DAT_81040288) {
        DataMemoryBarrier(0x1b);
        DAT_8104028c = 2;
        DataMemoryBarrier(0x1b);
        goto LAB_81000a26;
      }
      DataMemoryBarrier(0x1b);
      DAT_8104028c = 4;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_81040290 = 0;
LAB_810009b4:
      bVar3 = false;
    }
    FUN_81007c00(20000);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
  } while( true );
}



// ---- FUN_81000aa0 @ 81000aa0 ----

undefined8 FUN_81000aa0(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_81040284;
  uVar2 = DAT_81040280;
  if (-1 < DAT_8104003c) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_810406b0 == 0) {
      DataMemoryBarrier(0x1b);
      DAT_8104028c = DAT_810406b0;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_81040288 = DAT_810406b0;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x81040280);
        bVar1 = (bool)hasExclusiveAccess(0x81040280);
      } while (!bVar1);
      DAT_81040280 = param_1 + 8000000;
      DAT_81040284 = param_2 + (uint)(0xff85edff < param_1);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_81040290 = 1;
      DataMemoryBarrier(0x1b);
      return CONCAT44(uVar3,uVar2);
    }
  }
  return CONCAT44(param_2,param_1);
}



// ---- FUN_81000b34 @ 81000b34 ----

void FUN_81000b34(void)

{
  int iVar1;
  
  iVar1 = FUN_81000870();
  if (iVar1 != 0) {
    iVar1 = FUN_81007d80();
    FUN_81000578("Explicit native Standby",iVar1,0);
    if (iVar1 < 0) {
      DataMemoryBarrier(0x1b);
      DAT_810401a8 = 0;
      DataMemoryBarrier(0x1b);
    }
  }
  return;
}



// ---- FUN_81000b78 @ 81000b78 ----

uint FUN_81000b78(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  
  FUN_81007ce0("ur0:/data/lumaXMB/bridge/status.tmp");
  uVar1 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/status.tmp",0x602,0x1b6);
  if (-1 < (int)uVar1) {
    uVar2 = FUN_81007bf0(uVar1,param_1,0x70);
    uVar1 = FUN_81007bd0(uVar1);
    if (uVar2 == 0x70) {
      if (-1 < (int)uVar1) {
        pcVar3 = "ur0:/data/lumaXMB/bridge/status0.bin";
        uVar1 = DAT_81040600 & 1;
        DAT_81040600 = DAT_81040600 + 1;
        if (uVar1 != 0) {
          pcVar3 = "ur0:/data/lumaXMB/bridge/status1.bin";
        }
        FUN_81007ce0(pcVar3);
                    /* WARNING: Could not recover jumptable at 0x81007ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(thunk_FUN_81007c80 + DAT_81007ae4))("ur0:/data/lumaXMB/bridge/status.tmp",pcVar3)
        ;
        return uVar1;
      }
    }
    else {
      uVar1 = ~((int)uVar2 >> 0x20) & 0x80010005;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2;
      }
    }
  }
  return uVar1;
}



// ---- FUN_81000d38 @ 81000d38 ----

void FUN_81000d38(void)

{
  int iVar1;
  
  iVar1 = FUN_81000870();
  if (iVar1 != 0) {
    iVar1 = FUN_81007d70();
    FUN_81000578("Explicit native Power off",iVar1,0);
    if (iVar1 < 0) {
      DataMemoryBarrier(0x1b);
      DAT_810401a8 = 0;
      DataMemoryBarrier(0x1b);
    }
  }
  return;
}



// ---- FUN_81000d7c @ 81000d7c ----

void FUN_81000d7c(void)

{
  int iVar1;
  
  iVar1 = FUN_81000870();
  if (iVar1 != 0) {
    iVar1 = FUN_81007d40();
    FUN_81000578("Explicit native Restart",iVar1,0);
    if (iVar1 < 0) {
      DataMemoryBarrier(0x1b);
      DAT_810401a8 = 0;
      DataMemoryBarrier(0x1b);
    }
  }
  return;
}



// ---- FUN_81000dc0 @ 81000dc0 ----

undefined4 FUN_81000dc0(int param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  int local_14;
  
  *param_4 = 0;
  if (*param_3 == 0) {
    pbVar4 = (byte *)(param_1 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      uVar2 = *pbVar4 - 0x41;
      uVar3 = *pbVar4 - 0x30;
      bVar6 = 0x18 < uVar2;
      bVar5 = uVar2 == 0x19;
      if (0x19 < uVar2) {
        bVar6 = 8 < uVar3;
        bVar5 = uVar3 == 9;
      }
      if (bVar6 && !bVar5) {
        return 1;
      }
    } while ((byte *)(param_1 + 8) != pbVar4);
    if (*(char *)(param_1 + 9) == '\0') {
      local_14 = -1;
      iVar1 = FUN_81007b80(&local_14,param_1);
      if (iVar1 < 0) {
        *param_5 = iVar1;
        if (iVar1 == -0x7f7fdfee) {
          return 1;
        }
      }
      else {
        *param_5 = local_14;
        if (local_14 < 1) {
          iVar1 = -0x7ffdffff;
        }
        else {
          if (param_2 != 0 && param_2 == local_14) {
            *param_3 = param_2;
            *param_4 = 1;
            return 1;
          }
          iVar1 = 0x10000002;
        }
      }
      DAT_810405fc = iVar1;
      return 0;
    }
  }
  return 1;
}



// ---- FUN_81000e64 @ 81000e64 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_81000e64(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_148 [8];
  uint local_140;
  int iStack_13c;
  undefined1 auStack_f0 [224];
  
  thunk_FUN_81007c80(auStack_148,0,0x58);
  iVar3 = FUN_81007ca0("ur0:/data/lumaXMB/global/autoboot.log",auStack_148);
  if ((-1 < iVar3) && ((int)(uint)(local_140 < 0x10000) <= iStack_13c)) {
    iVar3 = FUN_81007cd0("ur0:/data/lumaXMB/global/autoboot.previous.log",1,0);
    if (-1 < iVar3) {
      FUN_81007bd0();
      iVar3 = FUN_81007ce0("ur0:/data/lumaXMB/global/autoboot.previous.log");
      if (iVar3 < 0) {
        return 0;
      }
    }
    iVar3 = FUN_81007cf0("ur0:/data/lumaXMB/global/autoboot.log",
                         "ur0:/data/lumaXMB/global/autoboot.previous.log");
    if (iVar3 < 0) {
      return 0;
    }
  }
  uVar2 = DAT_8104060c;
  uVar1 = _DAT_81040608;
  FUN_81007c30();
  iVar3 = FUN_81007c90(auStack_f0,0xe0,
                       "\nboot=%08X%08X uptime_us=%llu target=%s event=%s result=0x%08X\n",uVar2,
                       uVar1);
  if ((iVar3 - 1U < 0xdf) &&
     (iVar4 = FUN_81007cd0("ur0:/data/lumaXMB/global/autoboot.log",0x302,0x1b6), -1 < iVar4)) {
    iVar5 = FUN_81007bf0(iVar4,auStack_f0,iVar3);
    uVar6 = FUN_81007bd0(iVar4);
    uVar6 = uVar6 >> 0x1f;
    if (iVar3 != iVar5) {
      uVar6 = 1;
    }
    if (uVar6 == 0) {
      uVar6 = FUN_81007d00(&DAT_81008020);
      return ~uVar6 >> 0x1f;
    }
  }
  return 0;
}



// ---- FUN_81000f88 @ 81000f88 ----

void FUN_81000f88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bStack_89;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  
  thunk_FUN_81007c70(&local_88,&DAT_81040300,0x70);
  local_68 = param_3;
  uStack_64 = param_4;
  local_5c = 0x19;
  local_54 = DAT_81040634;
  pbVar2 = &bStack_89;
  local_1c = 0xffffffff;
  local_88 = DAT_81001030;
  uStack_80 = DAT_81001038;
  local_20 = param_1;
  local_24 = param_2;
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = 8;
    local_1c = local_1c ^ *pbVar2;
    do {
      iVar1 = iVar1 + -1;
      local_1c = (int)(local_1c << 0x1f) >> 0x1f & 0xedb88320U ^ local_1c >> 1;
    } while (iVar1 != 0);
  } while (pbVar2 != (byte *)((int)&local_20 + 3));
  local_1c = ~local_1c;
  iVar1 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/return-result.bin",0x602,0x1b6);
  if (-1 < iVar1) {
    FUN_81007bf0(iVar1,&local_88,0x70);
    FUN_81007bd0(iVar1);
  }
  return;
}



// ---- FUN_81001040 @ 81001040 ----

void FUN_81001040(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_60;
  undefined4 local_50;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 auStack_10 [4];
  
  puVar2 = &local_80;
  do {
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar2 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2 = puVar2 + 2;
  } while (puVar2 != (undefined8 *)auStack_10);
  local_74 = 5;
  local_84 = param_3;
  local_50 = FUN_81007c20();
  local_60 = FUN_81007c30();
  pbVar3 = (byte *)((int)&local_84 + 3);
  local_28 = local_84;
  local_14 = 0xffffffff;
  local_18 = param_1;
  local_80 = DAT_810010e0;
  local_1c = param_2;
  local_78 = 0x70;
  do {
    pbVar3 = pbVar3 + 1;
    iVar1 = 8;
    local_14 = local_14 ^ *pbVar3;
    do {
      iVar1 = iVar1 + -1;
      local_14 = (int)(local_14 << 0x1f) >> 0x1f & 0xedb88320U ^ local_14 >> 1;
    } while (iVar1 != 0);
  } while (pbVar3 != (byte *)((int)&local_18 + 3));
  local_14 = ~local_14;
  iVar1 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/observer-start.bin",0x602,0x1b6);
  if (-1 < iVar1) {
    FUN_81007bf0(iVar1,&local_80,0x70);
    FUN_81007bd0(iVar1);
  }
  return;
}



// ---- FUN_810010e8 @ 810010e8 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_810010e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  undefined1 auStack_220 [8];
  uint local_218;
  int iStack_214;
  byte bStack_1c9;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 auStack_186 [34];
  undefined4 local_164;
  byte bStack_15d;
  uint local_15c;
  undefined1 auStack_158 [320];
  
  thunk_FUN_81007c70(&local_1c8,&DAT_810400a0,0x70);
  local_19c = 0x80;
  pbVar5 = &bStack_1c9;
  local_15c = 0xffffffff;
  local_194 = param_1;
  local_1c8 = DAT_810012b8;
  local_1c0 = DAT_810012c0;
  local_1a8 = param_3;
  uStack_1a4 = param_4;
  local_164 = param_2;
  do {
    pbVar5 = pbVar5 + 1;
    iVar1 = 8;
    local_15c = local_15c ^ *pbVar5;
    do {
      iVar1 = iVar1 + -1;
      local_15c = (int)(local_15c << 0x1f) >> 0x1f & 0xedb88320U ^ local_15c >> 1;
    } while (iVar1 != 0);
  } while (pbVar5 != &bStack_15d);
  local_15c = ~local_15c;
  iVar1 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/native-start-result.bin",0x602,0x1b6);
  if (-1 < iVar1) {
    FUN_81007bf0(iVar1,&local_1c8,0x70);
    FUN_81007bd0(iVar1);
  }
  thunk_FUN_81007c80(auStack_220,0,0x58);
  iVar1 = FUN_81007ca0("ur0:/data/lumaXMB/bridge/launch-events.txt",auStack_220);
  if ((-1 < iVar1) && ((int)(uint)(local_218 < 0x20000) <= iStack_214)) {
    thunk_FUN_81007c80(auStack_158,0,0x58);
    iVar1 = FUN_81007ca0("ur0:/data/lumaXMB/bridge/launch-events.previous.txt",auStack_158);
    if ((-1 < iVar1) &&
       (iVar1 = FUN_81007ce0("ur0:/data/lumaXMB/bridge/launch-events.previous.txt"), iVar1 < 0)) {
      return 0;
    }
    iVar1 = FUN_81007cf0("ur0:/data/lumaXMB/bridge/launch-events.txt",
                         "ur0:/data/lumaXMB/bridge/launch-events.previous.txt");
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_81007c90(auStack_158,0x140,
                       "boot=%llu time_us=%llu nonce=%llu seq=%u frontend=%u title=%s stage=%u error=0x%08X phase=%u target_pid=%u bound=%u deadline_us=%llu\n"
                       ,local_1a0,local_1b8,local_1a8,uStack_1a4,local_1b0,uStack_1ac,local_1a0,
                       local_198,auStack_186,local_194,local_164,DAT_81040634,_DAT_81040630,
                       DAT_81040380,DAT_81040620,DAT_81040624);
  if ((iVar1 - 1U < 0x13f) &&
     (iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/launch-events.txt",0x302,0x1b6), -1 < iVar2)) {
    iVar3 = FUN_81007bf0(iVar2,auStack_158,iVar1);
    iVar2 = FUN_81007bd0(iVar2);
    bVar6 = iVar2 == 0;
    if (-1 < iVar2) {
      bVar6 = iVar1 == iVar3;
    }
    if (bVar6) {
      uVar4 = FUN_81007d00(&DAT_81008020,0);
      return ~uVar4 >> 0x1f;
    }
  }
  return 0;
}



// ---- FUN_810012c8 @ 810012c8 ----

undefined4 FUN_810012c8(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(param_1 + -1);
  pcVar2 = "PSPEMUCFW";
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
    if (cVar1 != *pcVar3) break;
    if (cVar1 == '\0') {
      return 1;
    }
  } while (pcVar3 != (char *)(param_1 + 9));
  pcVar3 = "LUMAPSP01";
  while( true ) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
    if (cVar1 != *pcVar4) {
      return 0;
    }
    if (cVar1 == '\0') break;
    if (pcVar4 == (char *)(param_1 + 9)) {
      return 0;
    }
  }
  return 1;
}



// ---- FUN_81001318 @ 81001318 ----

void FUN_81001318(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_11c;
  undefined4 local_114;
  undefined1 auStack_106 [34];
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_dc;
  undefined1 auStack_d8 [196];
  
  thunk_FUN_81007c70(&local_148,&DAT_81040300,0x70);
  local_dc = 0xffffffff;
  local_128 = param_3;
  uStack_124 = param_4;
  local_114 = DAT_81040634;
  pbVar3 = (byte *)((int)&local_14c + 3);
  local_e0 = param_1;
  local_148 = DAT_81001430;
  local_140 = DAT_81001438;
  local_e4 = param_2;
  local_11c = 0x39;
  do {
    pbVar3 = pbVar3 + 1;
    iVar1 = 8;
    local_dc = local_dc ^ *pbVar3;
    do {
      iVar1 = iVar1 + -1;
      local_dc = (int)(local_dc << 0x1f) >> 0x1f & 0xedb88320U ^ local_dc >> 1;
    } while (iVar1 != 0);
  } while (pbVar3 != (byte *)((int)&local_e0 + 3));
  local_dc = ~local_dc;
  local_14c = FUN_81007cd0("ur0:/data/lumaXMB/bridge/menu-result.bin",0x602,0x1b6);
  if (-1 < local_14c) {
    FUN_81007bf0(local_14c,&local_148,0x70);
    FUN_81007bd0(local_14c);
  }
  iVar1 = FUN_81007c90(auStack_d8,0xc0,
                       "boot=%llu time_us=%llu target=%s pid=%u stage=%u error=0x%08X app_id=%d\n",
                       DAT_81040240,local_138,uStack_134,param_3,param_4,auStack_106,DAT_81040380,
                       param_1,param_2,DAT_81040240);
  if ((iVar1 - 1U < 0xbf) &&
     (iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/menu-events.txt",0x302,0x1b6), -1 < iVar2)) {
    FUN_81007bf0(iVar2,auStack_d8,iVar1);
    FUN_81007bd0(iVar2);
    return;
  }
  return;
}



// ---- FUN_81001440 @ 81001440 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_81001440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  byte bStack_81;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  char local_48 [32];
  undefined4 local_28;
  undefined8 local_24;
  byte bStack_15;
  undefined4 local_14;
  
  pcVar3 = (char *)&local_80;
  do {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(pcVar3 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar3 = pcVar3 + 0x10;
  } while (pcVar3 != local_48 + 0x38);
  local_74 = 5;
  local_60 = param_3;
  uStack_5c = param_4;
  local_68 = _DAT_81040610;
  local_64 = DAT_81040614;
  if (_DAT_81040610 == 0 && DAT_81040614 == 0) {
    local_64 = 0;
    local_68 = 1;
  }
  local_58 = DAT_8104062c;
  local_54 = 1;
  uStack_50 = DAT_81040628;
  iVar2 = 0;
  local_70 = _DAT_81040608;
  local_4c = DAT_81040634;
  pcVar3 = PTR_s__81007f70_0xb_81001580;
  pcVar4 = (char *)((int)&local_4c + 3);
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = *pcVar3;
  } while (iVar2 != 9);
  pcVar3 = (char *)((int)&local_4c + 3) + iVar2;
  pcVar4 = local_48 + 9;
  do {
    pcVar3 = pcVar3 + 1;
    *pcVar3 = '\0';
  } while (pcVar3 != pcVar4);
  if (DAT_81040634 == 4) {
    iVar2 = 0;
    pcVar3 = PTR_DAT_81001584;
    pcVar1 = pcVar4;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 1;
      *pcVar1 = *pcVar3;
    } while (iVar2 != 9);
    pcVar4 = pcVar4 + iVar2;
    pcVar3 = local_48 + 0x13;
    do {
      pcVar4 = pcVar4 + 1;
      *pcVar4 = '\0';
    } while (pcVar4 != pcVar3);
    iVar2 = 0;
    pcVar4 = PTR_DAT_81001588;
    pcVar1 = pcVar3;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') break;
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 1;
      *pcVar1 = *pcVar4;
    } while (iVar2 != 9);
    pcVar3 = pcVar3 + iVar2;
    do {
      pcVar3 = pcVar3 + 1;
      *pcVar3 = '\0';
    } while (local_48 + 0x1d != pcVar3);
    local_28 = DAT_81040698;
    local_24 = *(undefined8 *)PTR_DAT_8100158c;
  }
  pbVar5 = &bStack_81;
  local_14 = 0xffffffff;
  local_80 = DAT_81001578;
  local_78 = 0x70;
  do {
    pbVar5 = pbVar5 + 1;
    iVar2 = 8;
    local_14 = local_14 ^ *pbVar5;
    do {
      iVar2 = iVar2 + -1;
      local_14 = (int)(local_14 << 0x1f) >> 0x1f & 0xedb88320U ^ local_14 >> 1;
    } while (iVar2 != 0);
  } while (pbVar5 != &bStack_15);
  local_14 = ~local_14;
  thunk_FUN_81007c70(param_1,&local_80,0x70);
  return param_1;
}



// ---- FUN_81001590 @ 81001590 ----

void FUN_81001590(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_7c = param_2;
  FUN_81001440(&local_78);
  local_20 = DAT_810403a4;
  pbVar2 = (byte *)((int)&local_7c + 3);
  local_14 = local_7c;
  local_1c = DAT_81040044;
  uStack_18 = DAT_81040040;
  local_c = 0xffffffff;
  local_78 = DAT_81001638;
  local_10 = param_1;
  local_70 = 0x70;
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = 8;
    local_c = local_c ^ *pbVar2;
    do {
      iVar1 = iVar1 + -1;
      local_c = (int)(local_c << 0x1f) >> 0x1f & 0xedb88320U ^ local_c >> 1;
    } while (iVar1 != 0);
  } while (pbVar2 != (byte *)((int)&local_10 + 3));
  local_c = ~local_c;
  iVar1 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/cycle-state.bin",0x602,0x1b6);
  if (-1 < iVar1) {
    FUN_81007bf0(iVar1,&local_78,0x70);
    FUN_81007bd0(iVar1);
  }
  return;
}



// ---- FUN_81001640 @ 81001640 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_81001640(uint param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (((((DAT_810406b0 != 0) ||
        (DAT_81040388._4_4_ < param_2 ||
         param_2 - DAT_81040388._4_4_ < (uint)((uint)DAT_81040388 <= param_1))) ||
       (DAT_81040628 != DAT_81040398)) ||
      ((DAT_81040614 != DAT_81040390._4_4_ || _DAT_81040610 != (int)DAT_81040390 ||
       (DAT_81040634 != 0)))) || ((DAT_81040044 != 0 && (DAT_81040044 <= DAT_810403a4)))) {
    DAT_810403a0 = 0;
    DAT_8104039c = 0;
    uVar2 = 0x80010010;
    uVar1 = 4;
LAB_810016b4:
    FUN_81001590(uVar1,uVar2,param_1,param_2);
    return;
  }
  if ((DAT_81040398 == param_4 && (param_4 != 0 && param_3 != 0)) &&
     (param_5 = param_5 | DAT_810405f4, param_5 == 0)) {
    DAT_8104039c = DAT_8104039c + 1;
    if (1 < DAT_8104039c) {
      DAT_8104039c = param_5;
      DAT_810403a0 = param_5;
      FUN_8100004c();
      uVar1 = 2;
      uVar2 = 0;
      goto LAB_810016b4;
    }
  }
  else {
    DAT_8104039c = 0;
  }
  return;
}



// ---- FUN_81001764 @ 81001764 ----

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_81001764(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  int local_1d0;
  undefined4 *local_1cc;
  undefined *local_1a4 [4];
  undefined4 uStack_194;
  undefined4 uStack_190;
  int local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  int local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  int local_15c;
  float local_150;
  float local_14c;
  int local_120;
  float afStack_110 [4];
  float local_100 [8];
  int local_e0;
  undefined1 auStack_d0 [4];
  float local_cc;
  float local_90;
  float local_8c;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  float local_50;
  float local_4c;
  undefined8 local_40;
  undefined8 local_38;
  
  DataMemoryBarrier(0x1b);
  DAT_81040258 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = FUN_81000428();
  if (((bVar3 & param_1 != (int *)0x0) != 0) && (param_2 == 0x10000005 || param_2 == 0x10000008)) {
    iVar9 = param_1[0x53];
    if (iVar9 == -0x332aafee || iVar9 == -0x392c3a05) {
      if (param_2 == 0x10000008) {
        DAT_810401a4 = param_4;
      }
      pcVar8 = "Return to XMB";
      if (iVar9 != -0x392c3a05) {
        pcVar8 = "Return to LiveArea";
      }
      FUN_81000168(param_1,pcVar8);
      if ((((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0xf8), pcVar11 != (code *)0x0)) &&
          (piVar5 = (int *)(*pcVar11)(param_1,0), piVar5 != (int *)0x0)) &&
         ((*piVar5 != 0 && (pcVar11 = *(code **)(*piVar5 + 0x30), pcVar11 != (code *)0x0)))) {
        local_168 = DAT_81008d94;
        uStack_164 = DAT_81008d98;
        local_160 = DAT_81008d9c;
        local_15c = DAT_81008da0;
        (*pcVar11)(piVar5,&local_168);
      }
      if (param_4 != 0) {
        local_15c = 0xee0c8af;
        local_168 = 0;
        uStack_164 = 0;
        local_160 = 0;
        if (*(int *)(param_4 + 4) != 0) {
          iVar9 = (*(code *)DAT_810401c0)(*(int *)(param_4 + 4),&local_168);
          local_15c = -0x3db25477;
          if ((iVar9 != 0) && (iVar9 = (*(code *)DAT_810401c0)(iVar9,&local_168,0), iVar9 != 0)) {
            FUN_81000168(iVar9,"lumaXMB In-game");
          }
        }
      }
    }
    else if (iVar9 == -0x3ff666ce) {
      FUN_81000168(param_1,"Resume game");
    }
  }
  if (*DAT_8104027c == 0) {
    pcVar11 = (code *)DAT_8104027c[2];
  }
  else {
    pcVar11 = *(code **)(*DAT_8104027c + 4);
  }
  (*pcVar11)(param_1,param_2);
  if (DAT_81040274 == 0) {
    return;
  }
  bVar3 = FUN_81000428();
  if ((bVar3 & param_1 != (int *)0x0) == 0) {
    return;
  }
  if (param_2 != 0x10000005 && param_2 != 0x10000008) {
    return;
  }
  iVar9 = param_1[0x53];
  if (iVar9 != -0x392c3a05 && iVar9 != -0x332aafee) {
    return;
  }
  if (iVar9 == -0x392c3a05) {
    iVar9 = FUN_810001f8(param_1,&local_150);
    if (iVar9 == 0) {
      return;
    }
    local_15c = -0x332aafee;
    local_168 = 0;
    uStack_164 = 0;
    local_160 = 0;
    if (local_120 == 0) {
      return;
    }
    param_1 = (int *)(*(code *)DAT_810401c0)();
    if (param_1 == (int *)0x0) {
      return;
    }
    if (DAT_81040274 == 0) {
      return;
    }
  }
  iVar9 = FUN_81000428();
  if (iVar9 == 0) {
    return;
  }
  iVar9 = FUN_810001f8(param_1,&local_90);
  if (iVar9 == 0) {
    FUN_81000578("Native return geometry unavailable",0xffffffdd,0,0);
    return;
  }
  local_168 = 0;
  uStack_164 = 0;
  local_160 = 0;
  local_15c = 0xc6d3c5fb;
  iVar9 = 0;
  if (local_60 != 0) {
    iVar9 = (*(code *)DAT_810401c0)(local_60,&local_168);
  }
  iVar4 = FUN_810001f8(iVar9,auStack_d0);
  if (iVar4 == 0) {
    FUN_81000578("Native first Return geometry unavailable",0xffffffdc,iVar9 != 0,0);
    FUN_81000620("Native last Return position x100",&local_90);
    return;
  }
  iVar9 = FUN_81000360(auStack_d0,&local_90);
  fVar2 = local_8c;
  if (iVar9 != 0) {
    FUN_81000578("Native resolved button column unavailable",0xffffffdc,iVar9,0);
    FUN_81000620("Native first Return position x100",auStack_d0);
    FUN_81000620("Native last Return position x100",&local_90);
    return;
  }
  iVar9 = (*DAT_81040184)("impose_plugin");
  iVar4 = (*DAT_810401a0)();
  if (iVar4 == 0 || iVar9 == 0) {
    FUN_81000578("Native power missing factory",0xffffffe1,0,0);
    return;
  }
  local_1a4[3] = (undefined *)DAT_81008da4;
  uStack_194 = DAT_81008da8;
  uStack_190 = DAT_81008dac;
  local_18c = DAT_81008db0;
  local_18c = (*DAT_8104018c)(local_1a4 + 3,local_1a4 + 3);
  if (local_18c == 0) {
    FUN_81000578("Native power missing style",0xffffffe0,0,0);
    return;
  }
  local_1a4[0] = PTR_FUN_81000b34_1_81008db4;
  local_1a4[1] = PTR_FUN_81000d7c_1_81008db8;
  local_1a4[2] = PTR_FUN_81000d38_1_81008dbc;
  local_40 = local_70;
  local_38 = local_68;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  local_1cc = &DAT_81008d88;
  DAT_810401b0 = 0;
  iVar17 = 0;
  do {
    local_168 = 0;
    uStack_164 = 0;
    local_160 = 0;
    iVar12 = iVar17 + 0x4c505730;
    local_15c = iVar12;
    if (local_60 == 0) {
LAB_81001d62:
      local_180 = 0;
      local_188 = local_180;
      uStack_184 = local_180;
      local_17c = iVar12;
      piVar5 = (int *)(*DAT_81040188)(iVar9,local_60,iVar4,&local_188,local_1a4 + 3);
      if (piVar5 != (int *)0x0) {
        piVar16 = (int *)0x0;
        local_178 = *DAT_81001ecc;
        uStack_174 = DAT_81001ecc[1];
        uStack_170 = DAT_81001ecc[2];
        uStack_16c = DAT_81001ecc[3];
        (*DAT_810401c0._4_4_)(DAT_81001ed0,piVar5,&local_178,0,0x10001,0,0,0);
        FUN_81000168(piVar5,*local_1cc);
        iVar12 = *piVar5;
        if (iVar12 != 0) goto LAB_81001ae0;
        (*DAT_81040190)(DAT_81001ed0,piVar5,&local_40,0,0x10004,0,0,0);
LAB_81001ddc:
        if (*DAT_8104027c == 0) {
          (*(code *)DAT_8104027c[2])(piVar5,0x10000008);
        }
        else {
          (**(code **)(*DAT_8104027c + 4))(piVar5,0x10000008,local_1a4[iVar17],DAT_810401a4);
        }
        goto LAB_81001b28;
      }
      FUN_81000578("Native power allocation failed",0xffffffdf,iVar17,0);
LAB_81001bec:
      uVar10 = 0xffffffde;
      local_1d0 = iVar17;
      goto LAB_81001bf4;
    }
    piVar5 = (int *)(*(code *)DAT_810401c0)(local_60,&local_168,0);
    local_188 = 0;
    uStack_184 = 0;
    local_180 = 0;
    if (piVar5 == (int *)0x0) goto LAB_81001d62;
    local_178 = *DAT_81001d50;
    uStack_174 = DAT_81001d50[1];
    uStack_170 = DAT_81001d50[2];
    uStack_16c = DAT_81001d50[3];
    local_17c = iVar12;
    (*DAT_810401c0._4_4_)(DAT_81001d54,piVar5,&local_178,0,0x10001,0,0,0);
    FUN_81000168(piVar5,*local_1cc);
    iVar12 = *piVar5;
    piVar16 = piVar5;
    if (iVar12 == 0) {
      (*DAT_81040190)(DAT_81001ed0,piVar5,&local_40,0,0x10004,0,0,0);
    }
    else {
LAB_81001ae0:
      if ((((*(code **)(iVar12 + 0xf8) != (code *)0x0) &&
           (piVar6 = (int *)(**(code **)(iVar12 + 0xf8))(piVar5,0), piVar6 != (int *)0x0)) &&
          (*piVar6 != 0)) && (pcVar11 = *(code **)(*piVar6 + 0x30), pcVar11 != (code *)0x0)) {
        local_168 = DAT_81008d94;
        uStack_164 = DAT_81008d98;
        local_160 = DAT_81008d9c;
        local_15c = DAT_81008da0;
        (*pcVar11)(piVar6,&local_168);
      }
      (*DAT_81040190)(DAT_81001d54,piVar5,&local_40,0,0x10004,0,0,0);
      if (piVar16 == (int *)0x0) goto LAB_81001ddc;
    }
LAB_81001b28:
    iVar12 = FUN_810001f8(piVar5,afStack_110);
    if ((iVar12 == 0) || (local_60 != local_e0)) {
      FUN_81000578("Native power geometry unavailable",0xffffffdb,iVar17,0);
      goto LAB_81001bec;
    }
    pfVar7 = &local_50;
    pfVar13 = afStack_110;
    pfVar15 = &local_90;
    do {
      pfVar14 = pfVar13 + 1;
      fVar18 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      *pfVar7 = (fVar18 + pfVar13[4]) - *pfVar13;
      pfVar7 = pfVar7 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 != local_100);
    local_1d0 = iVar17 + 1;
    fVar18 = (float)VectorSignedToFloat(local_1d0,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = fVar18 * (fVar2 - local_cc);
    local_4c = local_4c + fVar18;
    iVar12 = (*DAT_81040194)(DAT_81001d54,piVar5,&local_50,0,0x10000,0,0,0);
    if (iVar12 < 0) {
      FUN_81000578("Native power positioning failed",iVar12,iVar17,0);
      goto LAB_81001bec;
    }
    iVar12 = FUN_810001f8(piVar5,&local_150);
    if (((iVar12 == 0) || (0.5 <= local_150 - local_90)) ||
       ((fVar18 = (local_14c - local_8c) - fVar18, NAN(fVar18) ||
        (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar18 == 0.5) << 0x1e,
        in_fpscr = uVar1 | (uint)(0.5 <= fVar18) << 0x1d,
        (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))))) {
      FUN_81000578("Native power positioning did not settle",0xffffffda,iVar17,0);
      goto LAB_81001bec;
    }
    FUN_81000578("Native power distinct row",0,local_1d0,0);
    local_1cc = local_1cc + 1;
    if (local_1d0 == 3) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_810401ac = DAT_81040268;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_810401a8 = 0;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_810401b0 = DAT_810401c8;
      DataMemoryBarrier(0x1b);
      uVar10 = 0;
LAB_81001bf4:
      FUN_81000578("Native power buttons ready",uVar10,local_1d0,0);
      return;
    }
    iVar17 = local_1d0;
  } while( true );
}



// ---- FUN_81001ed8 @ 81001ed8 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_81001ed8(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *local_34;
  char *local_30;
  
  if ((param_2 != 0 || param_2 < (59999999 < param_1)) ||
      (DAT_81040430 != 0 || DAT_81040468._4_4_ != 0)) goto LAB_81001f26;
  if (param_8 << 0x12 < 0) {
    pcVar3 = "circle-skip";
    DAT_81040430 = 1;
    goto LAB_8100227c;
  }
  if (param_8 << 0x13 < 0) {
    if (DAT_81040434 == 0) {
      DAT_81040440._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_81040458._0_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_81040458._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_81040468 = CONCAT44(DAT_81040458._4_4_,(int)DAT_81040458);
      DAT_81040440._0_4_ = 0;
      DAT_81040448 = CONCAT44(DAT_81040458._4_4_,(int)DAT_81040458);
      DAT_81040434 = 1;
      DAT_81040450._0_4_ = 0;
      DAT_81040460 = 0x100000001;
      DAT_81040450._4_4_ = DAT_81040440._4_4_;
      FUN_81000e64("triangle-utility");
      goto LAB_81001f26;
    }
    if (DAT_81040460._4_4_ == 0) {
      return;
    }
LAB_81001f92:
    if (param_6 == 0) {
      param_7 = param_7 & ~((int)param_7 >> 0x1f);
    }
    else {
      param_7 = param_7 - 1 & ~((int)(param_7 - 1) >> 0x1f);
    }
    if (param_5 != 0) {
      param_7 = param_7 + 1;
    }
    local_30 = "ur0:/data/lumaXMB/global/utility-boot.pending";
    local_34 = "ux0:/app/LUMAHOME1/eboot.bin";
    param_5 = param_6;
  }
  else {
LAB_81001f26:
    if (DAT_81040460._4_4_ == 0) {
      return;
    }
    if (DAT_81040434 != 0) goto LAB_81001f92;
    if ((DAT_81040484 & 4) == 0) {
      pcVar3 = "disabled";
LAB_8100227c:
      DAT_81040460 = 0;
      FUN_81000e64(pcVar3);
      return;
    }
    param_7 = param_7 & ~((int)param_7 >> 0x1f);
    if ((param_5 == 0) || ((DAT_81040628 == param_5 && (_DAT_81040610 != 0 || DAT_81040614 != 0))))
    {
      local_30 = "ur0:/data/lumaXMB/global/autoboot.pending";
      local_34 = "ux0:/app/LUMAXMB01/eboot.bin";
      param_6 = param_5;
    }
    else {
      local_30 = "ur0:/data/lumaXMB/global/autoboot.pending";
      local_34 = "ux0:/app/LUMAXMB01/eboot.bin";
      param_6 = 0;
    }
  }
  if (param_3 == 0 || param_4 == 0) {
    bVar2 = 0;
    if (DAT_81040468._4_4_ != 0) goto LAB_810020c0;
    bVar2 = 0;
    iVar4 = DAT_81040468._4_4_;
  }
  else {
    iVar4 = FUN_81007cd0(local_34,1,0);
    if (iVar4 < 0) {
      bVar2 = 0;
    }
    else {
      FUN_81007bd0();
      if (DAT_8104042c == 0) {
        DAT_8104042c = 1;
        FUN_81000e64("livearea-ready");
      }
      bVar2 = 1;
    }
    if (DAT_81040468._4_4_ == 0) {
      param_6 = param_5;
    }
LAB_810020c0:
    param_5 = param_6;
    if (DAT_81040460._4_4_ == 0) {
      return;
    }
    iVar4 = DAT_81040468._4_4_;
  }
  if (((int)DAT_81040460 != 0) &&
     (DAT_81040440._4_4_ < param_2 ||
      param_2 - DAT_81040440._4_4_ < (uint)((uint)DAT_81040440 <= param_1))) {
    DAT_81040440._0_4_ = param_1;
    DAT_81040440._4_4_ = param_2;
    if (iVar4 == 0) {
      if (param_2 != 0 || param_2 < (59999999 < param_1)) {
        pcVar3 = "readiness-timeout";
        goto LAB_810020de;
      }
      bVar1 = (bool)(bVar2 ^ 1);
      if (param_3 == 0) {
        bVar1 = true;
      }
      if (bVar1) {
        DAT_81040458._0_4_ = 0;
        DAT_81040448 = 0;
        return;
      }
      if (param_7 == 0 && param_5 == 0) {
        if ((int)DAT_81040458 == 0) {
          DAT_81040448 = CONCAT44(param_2,param_1);
          DAT_81040458._0_4_ = 1;
          return;
        }
        if ((int)DAT_81040458 == 1) {
          DAT_81040458._0_4_ = 2;
        }
        if (-param_2 < (uint)(param_1 < 10600000)) {
          return;
        }
        if (-((param_2 - DAT_81040448._4_4_) - (uint)(param_1 < (uint)DAT_81040448)) <
            (uint)(param_1 - (uint)DAT_81040448 < 500000)) {
          return;
        }
        DAT_81040450._0_4_ = param_1 + 30000000;
        DAT_81040450._4_4_ = param_2 + (0xfe363c7f < param_1);
        DAT_81040458._4_4_ = 0;
        DAT_81040468 = 0x100000001;
        iVar4 = FUN_81007cd0(local_34,1,0);
        if (-1 < iVar4) {
          FUN_81007bd0();
          iVar4 = FUN_81000538(local_30);
          if ((iVar4 != 0) && (iVar4 = FUN_81000e64("launch-intent",0), iVar4 != 0)) {
            DAT_81040470 = 1;
            pcVar3 = "psgm:play?titleid=LUMAHOME1";
            if (DAT_81040434 == 0) {
              pcVar3 = "psgm:play?titleid=LUMAXMB01";
            }
            iVar4 = FUN_81007bb0(0xfffff,pcVar3);
            FUN_81000e64("launch-return",iVar4);
            FUN_81001040(0x15,iVar4,0);
            if (iVar4 < 0) {
              DAT_81040460 = 0;
              return;
            }
            return;
          }
        }
        DAT_81040460 = 0;
        FUN_81001040(0x14,0xffffffff);
        return;
      }
    }
    else {
      if (DAT_81040450._4_4_ < param_2 ||
          param_2 - DAT_81040450._4_4_ < (uint)((uint)DAT_81040450 <= param_1)) {
        pcVar3 = "ack-timeout";
        goto LAB_810020de;
      }
      if (param_3 == 0) {
        DAT_81040458._4_4_ = 0;
        return;
      }
      if (param_5 != 0) {
        DAT_81040458._4_4_ = DAT_81040458._4_4_ + 1;
        if (DAT_81040458._4_4_ < 2) {
          return;
        }
        pcVar3 = "utility-process-observed";
        if (DAT_81040434 == 0) {
          pcVar3 = "xmb-hello";
        }
        *DAT_81002308 = DAT_81002300;
        iVar4 = FUN_81000e64(pcVar3,0);
        if ((iVar4 != 0) && (DAT_81040470 != 0)) {
          uVar5 = FUN_81007ce0(local_30);
          FUN_81000e64("marker-retired",uVar5);
        }
        FUN_81001040(0x16,0);
        return;
      }
      DAT_81040458._4_4_ = 0;
      if (param_7 == 0) {
        DAT_81040458._4_4_ = 0;
        return;
      }
    }
  }
  pcVar3 = "launch-refused";
LAB_810020de:
  *DAT_81002308 = DAT_81002300;
  FUN_81000e64(pcVar3,0xffffffff);
  FUN_81001040(0x17,0xffffffff,0);
  return;
}



// ---- FUN_81002310 @ 81002310 ----

undefined4 FUN_81002310(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  
  if ((((DAT_810401cc != 0) && (*param_1 == 0x31484d4c)) && (param_1[1] == 1)) &&
     (param_1[2] == 0x70)) {
    pbVar10 = (byte *)((int)param_1 + -1);
    uVar6 = 0xffffffff;
    do {
      pbVar10 = pbVar10 + 1;
      iVar2 = 8;
      uVar6 = uVar6 ^ *pbVar10;
      do {
        iVar2 = iVar2 + -1;
        uVar6 = (int)(uVar6 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar6 >> 1;
      } while (iVar2 != 0);
    } while (pbVar10 != (byte *)((int)param_1 + 0x6b));
    if (param_1[0x1b] == ~uVar6) {
      puVar3 = &DAT_810401d0;
      piVar7 = param_1;
      uVar11 = DAT_810023f8;
      uVar12 = DAT_810023f0;
      do {
        uVar13 = *puVar3;
        piVar8 = piVar7 + 2;
        puVar3 = puVar3 + 1;
        uVar14 = VectorCompareEqual(uVar13,*(undefined8 *)piVar7,1);
        uVar13 = VectorPairwiseMax(~uVar14,~uVar14,4,1);
        if ((int)uVar13 != 0) {
          iVar2 = (int)uVar11;
          pcVar9 = (char *)((int)&DAT_810401d0 + iVar2);
          pcVar4 = (char *)((int)param_1 + iVar2);
          do {
            cVar1 = *pcVar9;
            pcVar5 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
            if (cVar1 != *pcVar4) {
              return 0;
            }
            pcVar4 = pcVar5;
          } while (pcVar5 != (char *)((int)param_1 + (int)uVar12 + iVar2));
          return 1;
        }
        uVar11 = VectorAdd(uVar11,0x800000008,4);
        uVar12 = VectorAdd(uVar12,0xfffffff8fffffff8,4);
        piVar7 = piVar8;
      } while (param_1 + 0x1c != piVar8);
      return 1;
    }
  }
  return 0;
}



// ---- FUN_81002400 @ 81002400 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81002400(void)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  byte bStack_f9;
  undefined8 local_f8;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  uint local_e0;
  uint uStack_dc;
  longlong local_d8;
  undefined4 local_cc;
  uint local_c8;
  char acStack_c1 [49];
  undefined4 local_90;
  uint local_8c;
  undefined4 auStack_88 [29];
  
  puVar6 = &local_f8;
  do {
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar6 + 8) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar6 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar6 = (undefined8 *)((int)puVar6 + 0x10);
  } while (puVar6 != (undefined8 *)auStack_88);
  local_f0[1] = 5;
  local_c8 = FUN_81007c20();
  local_d8 = FUN_81007c30();
  if (local_d8 == 0 || local_c8 == 0) {
    iVar9 = -0x17;
  }
  else {
    uStack_dc = 0;
    uVar7 = (uint)(local_d8 * -0x61c8864680b583ea);
    uVar5 = (uint)((ulonglong)(local_d8 * -0x61c8864680b583ea) >> 0x20) ^ local_c8;
    uVar7 = uVar7 ^ (uVar7 >> 0x1e | uVar5 << 2);
    lVar1 = (ulonglong)uVar7 * 0x1ce4e5b9;
    uVar8 = (uint)lVar1;
    uVar5 = (uVar5 ^ uVar5 >> 0x1e) * 0x1ce4e5b9 + uVar7 * -0x40a7b893 +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar8 = uVar8 ^ (uVar8 >> 0x1b | uVar5 * 0x20);
    lVar1 = (ulonglong)uVar8 * 0x133111eb;
    local_e0 = (uint)lVar1;
    uVar7 = (uVar5 ^ uVar5 >> 0x1b) * 0x133111eb + uVar8 * -0x6b2fb645 +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar5 = local_e0 >> 0x1f | uVar7 * 2;
    if (uVar7 == -((int)uVar7 >> 0x1f) && local_e0 == uVar5) {
      local_e0 = 1;
    }
    else {
      uStack_dc = uVar7 ^ -((int)uVar7 >> 0x1f);
      local_e0 = local_e0 ^ uVar5;
    }
    local_90 = 1;
    iVar9 = 0;
    local_e8 = _DAT_81040608;
    local_cc = 0x21;
    pcVar10 = DAT_810025e0;
    pcVar4 = acStack_c1;
    do {
      pcVar10 = pcVar10 + 1;
      if (*pcVar10 == '\0') break;
      iVar9 = iVar9 + 1;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = *pcVar10;
    } while (iVar9 != 9);
    pcVar10 = acStack_c1 + iVar9;
    do {
      pcVar10 = pcVar10 + 1;
      *pcVar10 = '\0';
    } while (pcVar10 != acStack_c1 + 10);
    pbVar2 = &bStack_f9;
    local_8c = 0xffffffff;
    local_f8 = DAT_810025d8;
    local_f0[0] = 0x70;
    do {
      pbVar2 = pbVar2 + 1;
      iVar9 = 8;
      local_8c = local_8c ^ *pbVar2;
      do {
        iVar9 = iVar9 + -1;
        local_8c = (int)(local_8c << 0x1f) >> 0x1f & 0xedb88320U ^ local_8c >> 1;
      } while (iVar9 != 0);
    } while (pbVar2 != (byte *)((int)&local_90 + 3));
    local_8c = ~local_8c;
    iVar9 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/menu-resident.bin",0xa02,0x1b6);
    if (-1 < iVar9) {
      thunk_FUN_81007c70(&DAT_810401d0,&local_f8,0x70);
      DAT_810401cc = 1;
      iVar3 = FUN_81007bf0(iVar9,&local_f8,0x70);
      iVar9 = FUN_81007bd0(iVar9);
      if (iVar3 == 0x70 && -1 < iVar9) {
        iVar9 = FUN_810007d4("ur0:/data/lumaXMB/bridge/menu-resident.bin",auStack_88);
        if (iVar9 != 0) {
          iVar9 = FUN_81002310(auStack_88);
          if (iVar9 != 0) {
            return 0;
          }
        }
      }
      iVar9 = -0x18;
    }
  }
  return iVar9;
}



// ---- FUN_810025e4 @ 810025e4 ----

int FUN_810025e4(void)

{
  int iVar1;
  undefined1 auStack_80 [112];
  
  DataMemoryBarrier(0x1b);
  DAT_8104025c = 0;
  DataMemoryBarrier(0x1b);
  iVar1 = FUN_81000908();
  if (iVar1 == 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_81040258 == 0) {
      if (-1 < DAT_81040034) {
        iVar1 = FUN_81007b30(DAT_81040034,DAT_81040278);
        if (iVar1 < 0) {
          return -1;
        }
        DAT_81040034 = -1;
      }
      if (-1 < DAT_81040038) {
        iVar1 = FUN_81007b30(DAT_81040038,DAT_8104027c);
        if (iVar1 < 0) {
          return -1;
        }
        DAT_81040038 = -1;
      }
      DataMemoryBarrier(0x1b);
      DAT_8104025c = 0;
      DataMemoryBarrier(0x1b);
      if (DAT_810401cc == 0) {
        DAT_8104025c = 0;
        return 0;
      }
      iVar1 = FUN_810007d4("ur0:/data/lumaXMB/bridge/menu-resident.bin",auStack_80);
      if ((iVar1 == 0) || (iVar1 = FUN_81002310(auStack_80), iVar1 == 0)) {
        return -0x19;
      }
      iVar1 = FUN_81007ce0("ur0:/data/lumaXMB/bridge/menu-resident.bin");
      if (iVar1 < 0) {
        return iVar1;
      }
      DAT_810401cc = 0;
      return 0;
    }
  }
  return -1;
}



// ---- FUN_810026c8 @ 810026c8 ----

undefined4 FUN_810026c8(void)

{
  int iVar1;
  undefined4 local_c [2];
  
  FUN_81001040();
  DataMemoryBarrier(0x1b);
  DAT_810406b0 = 1;
  DataMemoryBarrier(0x1b);
  if (DAT_810401cc == 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_8104025c != 0) goto LAB_81002704;
    if ((int)(DAT_81040038 & DAT_81040034) < 0) goto LAB_8100270a;
    iVar1 = FUN_810025e4();
  }
  else {
LAB_81002704:
    iVar1 = FUN_810025e4();
  }
  if (iVar1 != 0) {
    return 0;
  }
LAB_8100270a:
  if (-1 < DAT_8104003c) {
    local_c[0] = 500000;
    iVar1 = FUN_81007d30(DAT_8104003c,0,local_c);
    if (iVar1 < 0) {
      return 0;
    }
    FUN_81007c10(DAT_8104003c);
    DAT_8104003c = -1;
  }
  return 1;
}



// ---- FUN_81002778 @ 81002778 ----

/* WARNING: Type propagation algorithm not settling */

int FUN_81002778(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  int local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint uStack_ac;
  undefined8 local_a8;
  uint local_a0;
  uint local_9c;
  undefined8 local_98;
  char local_90 [10];
  char acStack_86 [18];
  int iStack_74;
  int local_70 [7];
  int local_54;
  char local_50 [10];
  char acStack_46 [34];
  
  thunk_FUN_81007c80(local_70,0,0x20);
  pcVar9 = PTR_DAT_810029b4;
  DAT_81040240 = 0;
  if (param_1 == 0) {
    DAT_81040240 = 0;
    return -0x7ffefff0;
  }
  pcVar6 = "PSPEMUCFW";
  pcVar7 = PTR_DAT_810029b4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
    if (cVar1 != *pcVar7) break;
    if (cVar1 == '\0') goto LAB_810027f2;
  } while (pcVar6 != "");
  pcVar6 = "LUMAPSP01";
  pcVar7 = PTR_DAT_810029b4;
  while( true ) {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
    if (cVar1 != *pcVar7) {
      DAT_81040240 = 0;
      return -0x7ffefff0;
    }
    if (cVar1 == '\0') break;
    if (pcVar6 == "") {
      DAT_81040240 = 0;
      return -0x7ffefff0;
    }
  }
LAB_810027f2:
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (DAT_810406b0 == 0) {
    iVar2 = FUN_81007ba0(local_70,8);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar8 = &iStack_74;
    local_cc = local_54;
    iVar2 = 0;
    if (local_54 == 0) {
      do {
        piVar8 = piVar8 + 1;
        if (*piVar8 == 0) break;
        uVar3 = FUN_81007b60();
        if ((int)uVar3 < 1) {
          if (uVar3 == 0) {
            return -0x7ffefff0;
          }
          return uVar3;
        }
        thunk_FUN_81007c80(local_50,0,0x20);
        iVar4 = FUN_81007b90(uVar3,local_50);
        if (iVar4 < 0) {
          return iVar4;
        }
        pcVar7 = local_50;
        pcVar6 = pcVar9;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 != cVar1) break;
          if (*pcVar6 == '\0') {
            if (uVar3 != param_1) {
              return -0x7ffefff0;
            }
            local_cc = *piVar8;
            iVar2 = iVar2 + 1;
            break;
          }
        } while (acStack_46 != pcVar7);
      } while (piVar8 != &local_54);
      if (iVar2 == 1 && 0 < local_cc) {
        local_c8 = 0xffffffff;
        iVar2 = FUN_81007b80(&local_c8,PTR_DAT_810029b8);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((local_c8 == param_1) && (uVar3 = FUN_81007b60(local_cc), uVar3 == local_c8)) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (DAT_810406b0 == 0) {
            thunk_FUN_81007c80(local_90,0,0x20);
            iVar2 = FUN_81007b90(local_c8,local_90);
            if (iVar2 < 0) {
              return iVar2;
            }
            pcVar7 = local_90;
            while( true ) {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              pcVar9 = pcVar9 + 1;
              if (*pcVar9 != cVar1) break;
              if (*pcVar9 == '\0') {
                DataMemoryBarrier(0x1b);
                DataMemoryBarrier(0x1b);
                if (DAT_810406b0 != 0) {
                  return -0x7ffefff0;
                }
                local_c4 = 0xffffffff;
                DAT_81040240 = local_cc;
                iVar2 = FUN_81007b80(&local_c4,PTR_DAT_810029b8);
                if (iVar2 < 0) {
                  return -0x7ffefff0;
                }
                if (param_1 != local_c4) {
                  return -0x7ffefff0;
                }
                uVar5 = FUN_81007b60(local_cc);
                uVar3 = DAT_810406b0;
                if (uVar5 != local_c4) {
                  return -0x7ffefff0;
                }
                DataMemoryBarrier(0x1b);
                DataMemoryBarrier(0x1b);
                if (DAT_810406b0 != 0) {
                  return -0x7ffefff0;
                }
                FUN_81007c90(local_50,0x28,"psgm:play?titleid=%s",PTR_DAT_810029b8);
                iVar2 = FUN_81007bb0(0x20000,local_50);
                FUN_810006bc(0x16,iVar2,param_1);
                if (iVar2 < 0) {
                  return iVar2;
                }
                lVar12 = FUN_81007c30();
                uVar5 = (uint)((ulonglong)(lVar12 + 2000000) >> 0x20);
                local_c0 = uVar3;
                local_bc = uVar3;
                local_b8 = uVar3;
                local_b4 = uVar3;
                local_b0 = uVar3;
                uStack_ac = uVar3;
                goto LAB_810029ea;
              }
              if (pcVar7 == acStack_86) {
                return -0x7ffefff0;
              }
            }
          }
        }
      }
    }
  }
  return -0x7ffefff0;
LAB_810029ea:
  iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/psp-ready.bin",1,0);
  if (iVar2 < 0) {
    iVar4 = -1;
    FUN_81007c30();
  }
  else {
    iVar4 = FUN_81007be0(iVar2,&local_c0,0x18);
    FUN_81007bd0(iVar2);
    lVar14 = FUN_81007c30();
    local_9c = local_b4;
    uVar3 = (uint)((ulonglong)lVar14 >> 0x20);
    if ((((iVar4 == 0x18) && (local_c0 == 0x5845504c)) && (local_bc == 3)) &&
       (((param_1 == local_b8 && (local_b4 == 0)) &&
        ((uVar10 = (uStack_ac - 1) + (uint)(local_b0 != 0),
         uVar10 <= uVar3 && (uint)((uint)lVar14 <= local_b0 - 1) <= uVar10 - uVar3 &&
         (lVar14 = lVar14 - CONCAT44(uStack_ac,local_b0), iVar2 = (int)((ulonglong)lVar14 >> 0x20),
         bVar11 = (uint)lVar14 < 0x1e8481, (uint)-iVar2 < (uint)bVar11)))))) {
      FUN_810006bc(0x35,0,param_1,-(uint)!bVar11 - iVar2);
      local_98._0_4_ = local_9c;
      local_a8 = DAT_81002b68;
      local_98._4_4_ = local_9c;
      local_a0 = param_1;
      local_98 = FUN_81007c30();
      local_c4 = 0xffffffff;
      iVar2 = FUN_81007b80(&local_c4,DAT_81002b70);
      if (iVar2 < 0) {
        return -0x7ffefff0;
      }
      if (param_1 != local_c4) {
        return -0x7ffefff0;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (DAT_810406b0 != 0) {
        return -0x7ffefff0;
      }
      lVar12 = FUN_81007c30();
      uVar3 = (uint)((ulonglong)lVar12 >> 0x20);
      if ((int)local_a8 != 0x5845504c) {
        return -0x7ffefff0;
      }
      if (local_a8._4_4_ != 3) {
        return -0x7ffefff0;
      }
      if (param_1 != local_a0) {
        return -0x7ffefff0;
      }
      if (local_9c != 0) {
        return -0x7ffefff0;
      }
      uVar5 = (uint)((ulonglong)(local_98 + -1) >> 0x20);
      if (uVar3 < uVar5 || uVar5 - uVar3 < (uint)((uint)lVar12 <= (uint)(local_98 + -1))) {
        return -0x7ffefff0;
      }
      if ((uint)((uint)(lVar12 - local_98) < 0x1e8481) <=
          (uint)-(int)((ulonglong)(lVar12 - local_98) >> 0x20)) {
        return -0x7ffefff0;
      }
      iVar2 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/psp-exit-go.bin",0x602,0x1b6);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar4 = FUN_81007bf0(iVar2,&local_a8,0x18);
      iVar2 = FUN_81007bd0(iVar2);
      bVar11 = iVar2 == 0;
      if (-1 < iVar2) {
        bVar11 = iVar4 == 0x18;
      }
      FUN_810006bc(0x18,bVar11 - 1,param_1);
      return bVar11 - 1;
    }
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (DAT_810406b0 != 0) {
LAB_81002b4e:
    FUN_810006bc(0x34,iVar4,param_1);
    return -0x7ffefff0;
  }
  uVar13 = FUN_81007c30();
  uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
  bVar11 = (uint)(lVar12 + 2000000) <= (uint)uVar13;
  if (uVar5 < uVar3 || uVar3 - uVar5 < (uint)bVar11) goto LAB_81002b4e;
  FUN_81007c00(20000,(uVar3 - uVar5) - (uint)!bVar11);
  goto LAB_810029ea;
}



// ---- FUN_81002b74 @ 81002b74 ----

undefined4 FUN_81002b74(char *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  pbVar8 = (byte *)(param_1 + -1);
  pbVar3 = pbVar8;
  do {
    pbVar3 = pbVar3 + 1;
    uVar2 = *pbVar3 - 0x41;
    uVar6 = *pbVar3 - 0x30;
    bVar10 = 0x18 < uVar2;
    bVar9 = uVar2 == 0x19;
    if (0x19 < uVar2) {
      bVar10 = 8 < uVar6;
      bVar9 = uVar6 == 9;
    }
    if (bVar10 && !bVar9) goto LAB_81002ba2;
  } while (pbVar3 != (byte *)(param_1 + 8));
  if (param_1[9] == '\0') {
    pbVar4 = &DAT_81007f7c;
    pbVar3 = pbVar8;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar3 = pbVar3 + 1;
      if (bVar1 != *pbVar3) break;
      if (bVar1 == 0) goto LAB_81002ba2;
    } while (pbVar3 != (byte *)(param_1 + 9));
    pbVar4 = &DAT_8100819c;
    pbVar3 = pbVar8;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar3 = pbVar3 + 1;
      if (bVar1 != *pbVar3) break;
      if (bVar1 == 0) goto LAB_81002ba2;
    } while (pbVar3 != (byte *)(param_1 + 9));
    if ((((*param_1 != 'N') || (param_1[1] != 'P')) || (param_1[2] != 'X')) || (param_1[3] != 'S'))
    goto LAB_81002c2e;
  }
LAB_81002ba2:
  pbVar4 = &DAT_8100819c;
  pbVar3 = pbVar8;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) goto LAB_81002c2e;
  } while (pbVar3 != (byte *)(param_1 + 9));
  pbVar4 = &DAT_810081a8;
  pbVar3 = pbVar8;
  while( true ) {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (bVar1 != *pbVar3) {
      return 0;
    }
    if (bVar1 == 0) break;
    if (pbVar3 == (byte *)(param_1 + 9)) {
      return 0;
    }
  }
LAB_81002c2e:
  pbVar7 = (byte *)(param_1 + 9);
  pbVar4 = &DAT_810086c8;
  pbVar3 = pbVar8;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) {
      return 0;
    }
  } while (pbVar3 != pbVar7);
  pcVar5 = "VACU00001";
  pbVar3 = pbVar8;
  do {
    bVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pbVar3 = pbVar3 + 1;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) {
      return 0;
    }
  } while (pbVar3 != pbVar7);
  pcVar5 = "LUMAHOME1";
  while( true ) {
    bVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pbVar8 = pbVar8 + 1;
    if (bVar1 != *pbVar8) {
      return 1;
    }
    if (bVar1 == 0) break;
    if (pbVar8 == pbVar7) {
      return 1;
    }
  }
  return 0;
}



// ---- FUN_81002cac @ 81002cac ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_81002cac(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  undefined8 *puVar12;
  char *pcVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_98;
  int local_6c;
  int local_68;
  undefined4 uStack_64;
  byte abStack_5e [18];
  int iStack_4c;
  int local_48 [7];
  int local_2c;
  
  thunk_FUN_81007c80(local_48,0,0x20);
  *param_2 = 0;
  DAT_810405f0 = 0;
  *param_1 = 0;
  DAT_810405f4 = 0;
  puVar6 = (uint *)&DAT_810403b8;
  do {
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6 = puVar6 + 4;
  } while (puVar6 != &DAT_81040418);
  DAT_81040418 = 0;
  DAT_81040424 = 0;
  DAT_81040428 = 0;
  DAT_81040420 = 0;
  DAT_8104041c = 0;
  uVar2 = FUN_81007ba0(local_48,8);
  DAT_810405fc = uVar2 & (int)uVar2 >> 0x1f;
  if ((int)uVar2 < 0) {
    uVar3 = 0;
  }
  else {
    if (local_2c != 0) {
      DAT_810405fc = 0x10000001;
    }
    local_98 = (uint)(local_2c == 0);
    puVar12 = &DAT_810403b8;
    piVar11 = &iStack_4c;
    iVar10 = 0;
    local_6c = 0;
    do {
      piVar11 = piVar11 + 1;
      if (*piVar11 == 0) break;
      uVar2 = FUN_81007b60();
      if ((int)uVar2 < 1) {
        uVar3 = uVar2;
        if (uVar2 == 0) {
          uVar3 = 0x80020001;
        }
LAB_81002fca:
        local_98 = 0;
        DAT_810405fc = uVar3;
      }
      else {
        thunk_FUN_81007c80(&local_68,0,0x20);
        uVar3 = FUN_81007b90(uVar2,&local_68);
        if ((int)uVar3 < 0) goto LAB_81002fca;
        uVar17 = VectorCompareEqual(CONCAT44(uStack_64,local_68),0,1);
        uVar17 = VectorPairwiseMax(uVar17,uVar17,4,1);
        if ((int)uVar17 == 0) {
          iVar4 = 3;
          iVar7 = 8;
          *puVar12 = CONCAT44(uStack_64,local_68);
        }
        else {
          iVar4 = 0xb;
          iVar7 = 0;
        }
        pbVar8 = (byte *)((int)&local_68 + iVar7);
        pbVar5 = (byte *)((int)&DAT_810403b8 + iVar7 + iVar10);
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          if (bVar1 == 0) break;
          *pbVar5 = bVar1;
          pbVar5 = pbVar5 + 1;
        } while (pbVar8 != (byte *)((int)&local_68 + iVar4 + iVar7));
        pbVar8 = &DAT_810086e0;
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) {
            DAT_8104041c = 1;
            break;
          }
          pbVar5 = pbVar9;
        } while (pbVar9 != abStack_5e);
        pcVar13 = "LUMAHOME1";
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pcVar13;
          pbVar8 = pbVar5 + 1;
          pcVar13 = pcVar13 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) {
            DAT_81040418 = uVar2;
            goto LAB_81002e4e;
          }
          pbVar5 = pbVar8;
        } while (abStack_5e != pbVar8);
LAB_81002e4e:
        pbVar8 = &DAT_81007f7c;
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) {
            *param_1 = uVar2;
            goto LAB_81002efa;
          }
          pbVar5 = pbVar9;
        } while (abStack_5e != pbVar9);
        pbVar8 = &DAT_810086ec;
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) goto LAB_81002efa;
          pbVar5 = pbVar9;
        } while (pbVar9 != abStack_5e);
        pbVar8 = &DAT_810086e0;
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) goto LAB_81002efa;
          pbVar5 = pbVar9;
        } while (abStack_5e != pbVar9);
        DAT_810405f4 = DAT_810405f4 + 1;
        pbVar8 = &DAT_810086e0;
        pbVar5 = (byte *)&local_68;
        do {
          bVar1 = *pbVar8;
          pbVar9 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
          if (bVar1 != *pbVar5) break;
          if (bVar1 == 0) goto LAB_81002efa;
          pbVar5 = pbVar9;
        } while (abStack_5e != pbVar9);
        DAT_810405f0 = DAT_810405f0 + 1;
LAB_81002efa:
        pbVar5 = DAT_81003008;
        do {
          pbVar5 = pbVar5 + 1;
          uVar3 = *pbVar5 - 0x41;
          uVar14 = *pbVar5 - 0x30;
          bVar16 = 0x18 < uVar3;
          bVar15 = uVar3 == 0x19;
          if (0x19 < uVar3) {
            bVar16 = 8 < uVar14;
            bVar15 = uVar14 == 9;
          }
          if (bVar16 && !bVar15) goto joined_r0x81002f60;
        } while (DAT_81003008 + 9 != pbVar5);
        pbVar8 = (byte *)&local_68;
        pbVar5 = DAT_81003008;
        if (DAT_8104068b == '\0') {
          while( true ) {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != bVar1) break;
            if (*pbVar5 == 0) {
              *param_2 = uVar2;
              local_6c = local_6c + 1;
              if (1 < local_6c) {
                DAT_810405fc = 0x10000003;
                local_98 = 0;
              }
              break;
            }
            if (abStack_5e == pbVar8) break;
          }
        }
      }
joined_r0x81002f60:
      puVar12 = (undefined8 *)((int)puVar12 + 0xc);
      iVar10 = iVar10 + 0xc;
    } while (iVar10 != 0x60);
    uVar2 = FUN_81000dc0(&DAT_81007f7c,DAT_81040628,param_1,&local_68,&DAT_81040428);
    DAT_81040420 = local_98 & uVar2;
    uVar3 = FUN_81000dc0(DAT_8100300c,_DAT_81040630,param_2,&local_68,&DAT_81040424);
    uVar3 = uVar3 & local_98 & uVar2;
    if (local_68 != 0) {
      DAT_810405f4 = DAT_810405f4 + 1;
      DAT_810405f0 = DAT_810405f0 + 1;
    }
  }
  return uVar3;
}



// ---- FUN_81003010 @ 81003010 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_81003010(void)

{
  FUN_810010e8();
  DAT_81040094 = 0;
  DAT_81040090 = 0;
  DAT_81040140 = 0;
  if ((((DAT_8104060c == DAT_810400b4 && _DAT_81040608 == DAT_810400b0) &&
       (DAT_81040614 == DAT_810400bc && _DAT_81040610 == DAT_810400b8)) &&
      (DAT_8104062c == DAT_810400c8)) && (DAT_81040634 == 1)) {
    DAT_81040634 = 0;
    DAT_810403b0 = 0;
    DataMemoryBarrier(0x1b);
    DAT_81040290 = 0;
    DataMemoryBarrier(0x1b);
    DAT_810402b0 = 0;
    return;
  }
  return;
}



// ---- FUN_8100309c @ 8100309c ----

int FUN_8100309c(void)

{
  int iVar1;
  uint local_14;
  
  local_14 = 0;
  iVar1 = FUN_81007b00("ScePaf",0x4d9a9dd0,0x4d98cc,&local_14);
  FUN_81000578("Native power plugin",iVar1,0x4d98cc,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0xfff < local_14) {
    DAT_81040184 = local_14;
    local_14 = 0;
    iVar1 = FUN_81007b00("ScePaf",0x4d9a9dd0,0x923f763a,&local_14);
    FUN_81000578("Native power create",iVar1,0x923f763a,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (0xfff < local_14) {
      DAT_81040188 = local_14;
      local_14 = 0;
      iVar1 = FUN_81007b00("ScePaf",0x2836dc9b,0x5f05de68,&local_14);
      FUN_81000578("Native power hash",iVar1,0x5f05de68,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (0xfff < local_14) {
        DAT_8104018c = local_14;
        local_14 = 0;
        iVar1 = FUN_81007b00("ScePaf",0x73f8c68,0x46aa07d,&local_14);
        FUN_81000578("Native power size",iVar1,0x46aa07d,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (0xfff < local_14) {
          DAT_81040190 = local_14;
          local_14 = 0;
          iVar1 = FUN_81007b00("ScePaf",0x73f8c68,0xe29ab31f,&local_14);
          FUN_81000578("Native power position",iVar1,0xe29ab31f,0);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (0xfff < local_14) {
            DAT_81040194 = local_14;
            local_14 = 0;
            iVar1 = FUN_81007b00("ScePaf",0x73f8c68,0x2f924bad,&local_14);
            FUN_81000578("Native power get_size",iVar1,0x2f924bad,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            if (0xfff < local_14) {
              DAT_81040198 = local_14;
              local_14 = 0;
              iVar1 = FUN_81007b00("ScePaf",0x73f8c68,0x83be8594,&local_14);
              FUN_81000578("Native power get_position",iVar1,0x83be8594,0);
              if (iVar1 < 0) {
                return iVar1;
              }
              if (0xfff < local_14) {
                DAT_8104019c = local_14;
                local_14 = 0;
                iVar1 = FUN_81007b00("ScePaf",0x73f8c68,0xb773464d,&local_14);
                FUN_81000578("Native power button_type",iVar1,0xb773464d,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                if (0xfff < local_14) {
                  DAT_810401a0 = local_14;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return -0x15;
}



// ---- FUN_8100330c @ 8100330c ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

longlong FUN_8100330c(uint param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  char *pcVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar5 = DAT_81040634;
  puVar3 = DAT_81040520;
  if (((param_5 == (uint *)0x0) || (DAT_810403a8 == 0)) ||
     (((uint *)DAT_81040380 == param_5 && (DAT_81040634 != 3)))) {
    DAT_81040370 = 0;
    puVar2 = (uint *)0x0;
    DAT_81040378 = 0;
    DAT_8104037c = (undefined8 *)0x0;
    if (param_3 == 0) goto LAB_8100334a;
    if (DAT_81040634 == 1) {
      if (param_5 == (uint *)0x0) {
        if (DAT_81040620 == 0 && DAT_81040624 == 0) {
          if (-((param_2 - DAT_8104061c) - (uint)(param_1 < DAT_81040618)) <
              (uint)(param_1 - DAT_81040618 < 0x1312d01)) goto LAB_810033c8;
        }
        else {
          param_5 = (uint *)((param_2 - DAT_81040624) - (uint)(DAT_81040620 > param_1));
          if (param_2 <= DAT_81040624 && (uint)(DAT_81040620 <= param_1) <= param_2 - DAT_81040624)
          goto LAB_810033c8;
        }
        goto LAB_8100353c;
      }
      goto LAB_81003542;
    }
    if (DAT_81040634 != 2) goto LAB_810033c0;
    if (param_5 == (uint *)0x0) {
      DAT_81040638 = DAT_81040638 + 1;
      param_5 = puVar2;
      if (1 < DAT_81040638) {
        _DAT_81040630 = CONCAT44(3,_DAT_81040630);
        DAT_81040618 = param_1;
        DAT_8104061c = param_2;
      }
      goto LAB_810033c8;
    }
  }
  else {
    if (param_3 == 0) {
      puVar2 = &DAT_81040378;
      DAT_81040370 = 0;
      DAT_81040378 = 0;
      DAT_8104037c = (undefined8 *)0x0;
LAB_8100334a:
      return ZEXT48(puVar2) << 0x20;
    }
    if (DAT_810403b0 != 0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((((DAT_810405f4 == 1) &&
           ((DAT_810402a8 == 0 && DAT_81040538 == 0) && (DAT_810406b0 == 0 && param_4 == 0))) &&
          (DAT_81040534 != 0 || DAT_810402a4 != 0)) &&
         (((DAT_8104060c == DAT_810404ac && _DAT_81040608 == DAT_810404a8 &&
           (DAT_81040614 == DAT_810404b4 && _DAT_81040610 == DAT_810404b0)) &&
          (((DAT_81040628 == DAT_810404c8 &&
            ((DAT_8104062c == DAT_810404c0 && (_DAT_81040630 == (uint *)DAT_81040520)))) &&
           (DAT_81040634 - 2U < 2)))))) {
        iVar4 = 0;
        pcVar1 = DAT_810036ec;
        pcVar6 = DAT_81003700;
        while( true ) {
          pcVar1 = pcVar1 + 1;
          iVar4 = iVar4 + 1;
          pcVar6 = pcVar6 + 1;
          if (*pcVar1 != *pcVar6) break;
          if (*pcVar1 == '\0') {
            iVar4 = FUN_81000000(DAT_810036f4,DAT_810036f0);
            if ((((iVar4 != 0) && (DAT_81040698 == DAT_810404f0)) && (DAT_8104069c == DAT_810404f4))
               && (DAT_810406a0 == DAT_810404f8)) {
              if ((DAT_81040380 != puVar3) ||
                 (iVar4 = FUN_81000000(DAT_810036fc,DAT_810036f8), iVar4 == 0)) {
                DAT_81040370 = 0;
                if (iVar5 != 2) goto LAB_8100351e;
                goto LAB_81003554;
              }
              puVar2 = (uint *)&DAT_81040370;
              if ((((uint *)DAT_8104037c != param_5) ||
                  (param_2 <= DAT_81040370._4_4_ &&
                   (uint)((uint)DAT_81040370 <= param_1) <= param_2 - DAT_81040370._4_4_)) ||
                 ((uint)(param_1 - (uint)DAT_81040370 < 0x2dc6c1) <=
                  -((param_2 - DAT_81040370._4_4_) - (uint)(param_1 < (uint)DAT_81040370)))) {
                DAT_81040370 = CONCAT44(param_2,param_1);
                DAT_8104037c = (undefined8 *)param_5;
                DAT_81040378 = 1;
                goto LAB_8100334a;
              }
              if (((DAT_81040378 < 2) && (DAT_81040378 = DAT_81040378 + 1, DAT_81040378 == 1)) ||
                 (-((param_2 - DAT_81040370._4_4_) - (uint)(param_1 < (uint)DAT_81040370)) <
                  (uint)(param_1 - (uint)DAT_81040370 < 100000))) goto LAB_8100334a;
              DAT_81040638 = 0;
              DAT_81040380 = (undefined8 *)param_5;
              DAT_81040524 = 0;
              DAT_81040528 = 0;
              DAT_810402ac = 0;
              _DAT_81040630 = CONCAT44(2,param_5);
              DAT_81040520 = (undefined8 *)param_5;
              DAT_81040518 = 0;
              DAT_81040510 = 0;
              DAT_81040508 = param_1;
              DAT_8104050c = param_2;
              DAT_81040618 = param_1;
              DAT_8104061c = param_2;
              uVar8 = FUN_81000408(&DAT_81040040);
              puVar3 = (undefined8 *)((ulonglong)uVar8 >> 0x20);
              *(int *)uVar8 = *(int *)uVar8 + 1;
              goto LAB_810033a2;
            }
            break;
          }
          if (iVar4 == 10) break;
        }
      }
    }
    puVar3 = &DAT_81040370;
LAB_810033a2:
    iVar5 = DAT_81040634;
    bVar7 = DAT_81040634 == 1;
    *puVar3 = 0;
    if (bVar7) {
LAB_81003542:
      _DAT_81040630 = CONCAT44(2,param_5);
      DAT_81040638 = 0;
      DAT_81040618 = param_1;
      DAT_8104061c = param_2;
      goto LAB_810033c8;
    }
    if (iVar5 != 2) {
LAB_810033c0:
      param_5 = (uint *)0x0;
      if (1 < iVar5 - 3U) goto LAB_810033c8;
LAB_8100351e:
      param_5 = (uint *)((param_2 - DAT_8104061c) - (uint)(param_1 < DAT_81040618));
      if ((uint)-(int)param_5 < (uint)(param_1 - DAT_81040618 < 0x11e1a301)) goto LAB_810033c8;
LAB_8100353c:
      _DAT_81040630 = _DAT_81040630 & 0xffffffff;
      goto LAB_810033c8;
    }
  }
LAB_81003554:
  if (param_5 != _DAT_81040630) {
    _DAT_81040630 = 0;
  }
  DAT_81040638 = 0;
LAB_810033c8:
  DAT_8104037c = (undefined8 *)0x0;
  DAT_81040378 = 0;
  return CONCAT44(param_5,1);
}



// ---- FUN_81003704 @ 81003704 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_81003704(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined1 auStack_c8 [16];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a0;
  int local_98;
  char cStack_87;
  char local_86 [10];
  undefined1 auStack_7c [12];
  int local_70;
  int local_6c;
  int local_68;
  int local_40;
  
  if (DAT_8104052c != 0) {
    if ((((param_1 != 0 && (DAT_81040530 == 0 && DAT_81040534 == 0)) &&
         (_DAT_81040300 == 0x31484d4c)) && (DAT_81040304 == 1)) && (_DAT_81040308 == 0x70)) {
      pbVar6 = (byte *)0x810402ff;
      uVar8 = 0xffffffff;
      do {
        pbVar6 = pbVar6 + 1;
        iVar9 = 8;
        uVar8 = uVar8 ^ *pbVar6;
        do {
          iVar9 = iVar9 + -1;
          uVar8 = (int)(uVar8 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar8 >> 1;
        } while (iVar9 != 0);
      } while (pbVar6 != DAT_81003a0c);
      if (((((DAT_8104036c == ~uVar8) && (_DAT_81040318 != 0 || DAT_8104031c != 0)) &&
           ((iVar9 = FUN_81000000(DAT_81003a10,&DAT_81007f7c), iVar9 != 0 &&
            ((DAT_8104030c == 2 && (DAT_81040368 == 0)))))) &&
          (_DAT_81040310 != 0 || DAT_81040314 != 0)) &&
         (DAT_81040330 != 0 &&
          (DAT_81040324 < param_4 || param_4 - DAT_81040324 < (uint)(DAT_81040320 <= param_3)))) {
        pbVar6 = DAT_81003a20;
        do {
          pbVar6 = pbVar6 + 1;
          uVar7 = *pbVar6 - 0x41;
          uVar8 = *pbVar6 - 0x30;
          bVar11 = 0x18 < uVar7;
          bVar10 = uVar7 == 0x19;
          if (0x19 < uVar7) {
            bVar11 = 8 < uVar8;
            bVar10 = uVar8 == 9;
          }
          if (bVar11 && !bVar10) goto LAB_81003938;
        } while (pbVar6 != DAT_81003a20 + 9);
        if (DAT_8104034b == '\0') {
          pbVar2 = &DAT_81007f7c;
          pbVar6 = DAT_81003a20;
          do {
            bVar1 = *pbVar2;
            pbVar2 = pbVar2 + 1;
            pbVar6 = pbVar6 + 1;
            if (bVar1 != *pbVar6) break;
            if (bVar1 == 0) goto LAB_81003938;
          } while (pbVar2 != &DAT_81007f86);
          pbVar3 = &DAT_8100819c;
          pbVar6 = &DAT_810081a6;
          pbVar2 = DAT_81003a20;
          do {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar2 = pbVar2 + 1;
            if (bVar1 != *pbVar2) break;
            if (bVar1 == 0) goto LAB_8100393a;
          } while (pbVar3 != &DAT_810081a6);
          if ((_DAT_81040342 != 0x504e) || (DAT_81040344 != 0x5358)) {
LAB_81003876:
            pbVar6 = DAT_81003a14;
            do {
              pbVar6 = pbVar6 + 1;
              uVar7 = *pbVar6 - 0x41;
              uVar8 = *pbVar6 - 0x30;
              bVar11 = 0x18 < uVar7;
              bVar10 = uVar7 == 0x19;
              if (0x19 < uVar7) {
                bVar11 = 8 < uVar8;
                bVar10 = uVar8 == 9;
              }
              if (bVar11 && !bVar10) {
                return 0;
              }
            } while (pbVar6 != DAT_81003a14 + 9);
            if (DAT_81040355 != '\0') {
              return 0;
            }
            if (DAT_81040634 != 2) {
              return 0;
            }
            if (param_1 != _DAT_81040630) {
              return 0;
            }
            thunk_FUN_81007c70(auStack_c8,&DAT_81040498,0xa8);
            thunk_FUN_81007c70(auStack_c8,&DAT_81040300,0x70);
            local_40 = param_1;
            if (DAT_8104060c != iStack_b4 || _DAT_81040608 != local_b8) {
              return 0;
            }
            if (DAT_81040614 != iStack_ac || _DAT_81040610 != local_b0) {
              return 0;
            }
            if (DAT_81040628 != local_98) {
              return 0;
            }
            if (DAT_8104062c != local_a0) {
              return 0;
            }
            pcVar4 = &DAT_81040681;
            pcVar5 = &cStack_87;
            iVar9 = 0;
            while( true ) {
              pcVar5 = pcVar5 + 1;
              iVar9 = iVar9 + 1;
              pcVar4 = pcVar4 + 1;
              if (*pcVar5 != *pcVar4) {
                return 0;
              }
              if (*pcVar5 == '\0') break;
              if (iVar9 == 10) {
                return 0;
              }
            }
            iVar9 = FUN_81000000(DAT_81003a1c,auStack_7c);
            if (iVar9 == 0) {
              return 0;
            }
            if (DAT_81040698 != local_70) {
              return 0;
            }
            if (DAT_8104069c != local_6c) {
              return 0;
            }
            if (DAT_810406a0 == local_68) {
              thunk_FUN_81007c70(&DAT_81040498,&DAT_81040300,0x70);
              DAT_81040508 = param_3;
              DAT_8104050c = param_4;
              DAT_81040510 = 0;
              DAT_81040518 = 0;
              DAT_81040520 = param_1;
              DAT_81040524 = 0;
              DAT_81040528 = 0;
              _DAT_81040530 = 0x100000001;
              DAT_81040538 = 0;
              return iVar9;
            }
            return 0;
          }
        }
        else {
LAB_81003938:
          pbVar6 = DAT_81003a18;
        }
LAB_8100393a:
        pbVar3 = &DAT_8100819c;
        pbVar2 = DAT_81003a20;
        do {
          bVar1 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          pbVar2 = pbVar2 + 1;
          if (bVar1 != *pbVar2) break;
          if (bVar1 == 0) goto LAB_81003876;
        } while (pbVar6 != pbVar3);
        pbVar2 = &DAT_810081a8;
        pbVar6 = DAT_81003a20;
        do {
          bVar1 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          pbVar6 = pbVar6 + 1;
          if (bVar1 != *pbVar6) {
            return 0;
          }
          if (bVar1 == 0) goto LAB_81003876;
        } while (pbVar2 != &DAT_810081b2);
      }
    }
  }
  return 0;
}



// ---- FUN_81003a28 @ 81003a28 ----

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_81003a28(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  byte bStack_71;
  undefined8 local_70;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [10];
  short local_36;
  undefined4 local_34;
  uint local_30;
  
  if (DAT_810403a0 != 0) {
    FUN_81001640();
  }
  if (DAT_81040044 == 0) {
    if (DAT_810403b0 == 0) {
      if (param_3 == 0 || param_4 == 0) {
        return;
      }
      if (DAT_81040628 != param_4) {
        return;
      }
      if ((DAT_810403a0 != 0 || DAT_810405f4 != 0) || (DAT_81040634 != 0 || param_5 != 0)) {
        return;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (DAT_810406b0 == 0) {
        FUN_8100004c();
      }
      goto LAB_81003ab4;
    }
  }
  else {
LAB_81003ab4:
    if (DAT_810403b0 == 0) {
      return;
    }
  }
  if (DAT_810403ac == 0) {
    if (DAT_81040634 == 1) {
      pcVar10 = &DAT_81040681;
      pbVar2 = &DAT_81040681;
      do {
        pbVar2 = pbVar2 + 1;
        uVar12 = *pbVar2 - 0x41;
        uVar7 = *pbVar2 - 0x30;
        bVar14 = 0x18 < uVar12;
        bVar13 = uVar12 == 0x19;
        if (0x19 < uVar12) {
          bVar14 = 8 < uVar7;
          bVar13 = uVar7 == 9;
        }
        if (bVar14 && !bVar13) goto LAB_81004064;
      } while (pbVar2 != (byte *)0x8104068a);
      if (DAT_8104068b != '\0') {
LAB_81004064:
        pcVar11 = PTR_DAT_810041b8;
LAB_81004068:
        pcVar8 = &DAT_81040681;
        pcVar9 = "PSPEMUCFW";
        do {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar8 = pcVar8 + 1;
          if (cVar1 != *pcVar8) break;
          if (cVar1 == '\0') goto LAB_81003d42;
        } while (pcVar11 != pcVar9);
        pcVar11 = "LUMAPSP01";
        do {
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar10 = pcVar10 + 1;
          if (cVar1 != *pcVar10) break;
          if (cVar1 == '\0') goto LAB_81003d42;
        } while (pcVar11 != "");
        goto joined_r0x810040b2;
      }
      pcVar11 = &DAT_81040681;
      pcVar8 = "LUMAXMB01";
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar11 = pcVar11 + 1;
        if (cVar1 != *pcVar11) break;
        if (cVar1 == '\0') goto LAB_81004064;
      } while (pcVar8 != "");
      pcVar8 = &DAT_81040681;
      pcVar9 = "PSPEMUCFW";
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
        pcVar11 = "";
        if (cVar1 != *pcVar8) break;
        if (cVar1 == '\0') goto LAB_81004068;
      } while (pcVar9 != "");
      if ((_DAT_81040682 == 0x504e) && (DAT_81040684 == 0x5358)) goto LAB_81004068;
LAB_81003d42:
      if (DAT_810402b0 != 0) goto LAB_81003d48;
      iVar6 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/cover-request.bin",1);
      if (-1 < iVar6) {
        iVar4 = FUN_81007be0(iVar6,&local_70,0x48);
        iVar3 = FUN_81007be0(iVar6,&bStack_71,1);
        FUN_81007bd0(iVar6);
        iVar6 = local_64;
        if ((((iVar4 == 0x48 && iVar3 == 0) && ((int)local_70 == 0x3156434c)) &&
            (local_70._4_4_ == 1)) && (local_68 == 0x48)) {
          pbVar2 = &bStack_71;
          uVar7 = 0xffffffff;
          do {
            pbVar2 = pbVar2 + 1;
            uVar7 = uVar7 ^ *pbVar2;
            iVar4 = 8;
            do {
              iVar4 = iVar4 + -1;
              uVar7 = (int)(uVar7 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar7 >> 1;
            } while (iVar4 != 0);
          } while (pbVar2 != (byte *)((int)&local_34 + 3));
          if ((((((local_30 == ~uVar7) && (local_64 - 1U < 4)) &&
                ((local_60 != 0 || iStack_5c != 0 &&
                 ((local_58 != 0 || local_54 != 0 && (local_48 != 0)))))) && (local_44 != 0)) &&
              ((((uStack_4c < param_2 || param_2 - uStack_4c < (uint)(local_50 <= param_1) &&
                 (iVar4 = (param_2 - uStack_4c) - (uint)(param_1 < local_50),
                 bVar13 = param_1 - local_50 < 0x1e8481, (uint)-iVar4 < (uint)bVar13)) &&
                (iVar4 = FUN_81000020(auStack_40,-(uint)!bVar13 - iVar4), iVar4 != 0)) &&
               ((local_36 == 0 && (iVar6 == 1)))))) &&
             (((iStack_5c == DAT_81040654 && local_60 == DAT_81040650 &&
               ((local_54 == DAT_8104065c && local_58 == DAT_81040658 && (local_48 == DAT_81040668))
               )) && ((local_44 == DAT_81040670 &&
                      (iVar4 = FUN_81000000(auStack_40,PTR_DAT_81004540), iVar4 != 0)))))) {
            thunk_FUN_81007c70(&DAT_81040300,PTR_DAT_81004544,0x70);
            thunk_FUN_81007c70(&DAT_810402b8,&local_70,0x48);
            DAT_810403ac = iVar6;
            DAT_810402b0 = iVar6;
            FUN_81000aa0(param_1,param_2);
            FUN_81007ce0("ur0:/data/lumaXMB/bridge/cover-request.bin");
          }
        }
      }
      if (DAT_810402b0 != 0) goto LAB_81003d48;
LAB_81003d64:
      if (DAT_810403ac != 0) goto LAB_81003ada;
    }
    else {
joined_r0x810040b2:
      if (DAT_810402b0 != 0) {
LAB_81003d48:
        iVar6 = DAT_8104028c;
        uVar5 = DAT_81040288;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if ((DAT_8104028c - 2U & 0xfffffffd) != 0) goto LAB_81003d64;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        thunk_FUN_81007c70(&local_70,&DAT_810402b8,0x48);
        pbVar2 = &bStack_71;
        local_64 = iVar6;
        local_50 = param_1;
        uStack_4c = param_2;
        local_30 = 0xffffffff;
        local_34 = uVar5;
        local_68 = 0x48;
        local_70 = DAT_810041a8;
        do {
          pbVar2 = pbVar2 + 1;
          iVar6 = 8;
          local_30 = local_30 ^ *pbVar2;
          do {
            iVar6 = iVar6 + -1;
            local_30 = (int)(local_30 << 0x1f) >> 0x1f & 0xedb88320U ^ local_30 >> 1;
          } while (iVar6 != 0);
        } while (pbVar2 != (byte *)((int)&local_34 + 3));
        local_30 = ~local_30;
        FUN_81007ce0("ur0:/data/lumaXMB/bridge/cover-ack.tmp");
        iVar6 = FUN_81007cd0("ur0:/data/lumaXMB/bridge/cover-ack.tmp",0x602,0x1b6);
        if (iVar6 < 0) {
LAB_810041bc:
          DataMemoryBarrier(0x1b);
          DAT_81040290 = 0;
          DataMemoryBarrier(0x1b);
        }
        else {
          iVar4 = FUN_81007bf0(iVar6,&local_70,0x48);
          iVar6 = FUN_81007bd0(iVar6);
          if (iVar4 != 0x48 || iVar6 < 0) goto LAB_810041bc;
          FUN_81007ce0("ur0:/data/lumaXMB/bridge/cover-ack.bin");
          iVar6 = FUN_81007cf0("ur0:/data/lumaXMB/bridge/cover-ack.tmp",
                               "ur0:/data/lumaXMB/bridge/cover-ack.bin");
          if (iVar6 < 0) goto LAB_810041bc;
        }
        DAT_810402b0 = 0;
        goto LAB_81003d64;
      }
    }
    if (DAT_810403a8 == 0) goto LAB_81003b34;
LAB_81003bbe:
    if (DAT_81040530 == 0) {
      if (param_4 == 0 && param_3 != 0) {
        if (((DAT_81040380 == param_5) && (DAT_81040634 == 2)) &&
           (iVar6 = FUN_81003704(param_5,0,param_1,param_2), iVar6 != 0)) {
          FUN_81000f88(1,0,param_1,param_2);
        }
        uVar7 = DAT_81040298._4_4_ + -1 + (uint)((int)DAT_81040298 != 0);
        if (uVar7 <= param_2 && (uint)(param_1 <= (int)DAT_81040298 - 1U) <= uVar7 - param_2)
        goto LAB_81003b6c;
      }
      goto LAB_81003c10;
    }
    uVar7 = DAT_81040298._4_4_ + -1 + (uint)((int)DAT_81040298 != 0);
    if (uVar7 <= param_2 && (uint)(param_1 <= (int)DAT_81040298 - 1U) <= uVar7 - param_2)
    goto LAB_81003b50;
  }
  else {
    if (DAT_810402b0 != 0) goto LAB_81003d48;
LAB_81003ada:
    if (DAT_810403a8 != 0) goto LAB_81003bbe;
    if ((param_3 == 0 || param_5 == 0) || (DAT_81040634 != 2)) {
      DAT_810402a0 = 0;
      if (DAT_81040634 == 0) {
        DataMemoryBarrier(0x1b);
        DAT_81040290 = DAT_81040634;
        DataMemoryBarrier(0x1b);
        DAT_810402b0 = DAT_81040634;
        DAT_810403b0 = DAT_81040634;
      }
    }
    else {
      pcVar10 = &DAT_81040681;
      pcVar11 = PTR_DAT_8100453c;
      do {
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
        if (*pcVar11 != *pcVar10) break;
        if (*pcVar11 == '\0') {
          if (DAT_81040380 != param_5) {
            DAT_81040380 = param_5;
            DAT_810402a0 = 1;
            goto LAB_81003b34;
          }
          DAT_810402a0 = DAT_810402a0 + 1;
          if (DAT_810402a0 < 2) goto LAB_81003b34;
          DAT_810403a8 = 1;
          DAT_81040298 = CONCAT44(param_2 + (0xfff85edf < param_1),param_1 + 500000);
          goto LAB_81003bbe;
        }
      } while (pcVar10 != &DAT_8104068b);
      DAT_810402a0 = 0;
    }
LAB_81003b34:
    uVar7 = DAT_81040298._4_4_ + -1 + (uint)((int)DAT_81040298 != 0);
    if (param_2 < uVar7 || uVar7 - param_2 < (uint)(param_1 <= (int)DAT_81040298 - 1U)) {
      return;
    }
LAB_81003b50:
    if (param_4 == 0 && param_3 != 0) {
LAB_81003b6c:
      if (DAT_81040380 == param_5) {
        DataMemoryBarrier(0x1b);
        DAT_81040290 = 0;
        DataMemoryBarrier(0x1b);
        DAT_810402b0 = 0;
        DAT_81040298 = 0;
      }
    }
LAB_81003c10:
    if (DAT_810403a8 == 0) {
      return;
    }
  }
  if (DAT_81040534 == 0) goto LAB_81003c2c;
  uVar7 = DAT_810405f4;
  if (param_5 != 0) {
    uVar7 = DAT_810405f4 - 1;
  }
  uVar12 = uVar7 & ~((int)uVar7 >> 0x1f);
  if (DAT_81040538 == 0) {
    if ((param_3 != 0) && ((param_4 == 0 && param_5 == 0) && uVar12 == 0)) {
      if (DAT_810402ac == 0) {
        DAT_81040298 = 0;
        DAT_810402ac = 1;
        FUN_81000aa0(param_1,param_2);
        if (DAT_81040534 == 0) goto LAB_81003c2c;
      }
      goto LAB_81003e0a;
    }
    if ((DAT_810402ac == 0) || (DAT_810402a8 != 0)) goto LAB_81003e0a;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DAT_81040290 = 0;
    DAT_810402ac = DAT_81040290;
    DAT_810402b0 = DAT_81040290;
    if (DAT_81040534 != 0) goto LAB_81003e0a;
  }
  else {
LAB_81003e0a:
    iVar4 = DAT_81040634;
    iVar6 = DAT_81040520;
    if ((DAT_8104052c == 0) ||
       (param_2 <= DAT_8104050c && (uint)(DAT_81040508 <= param_1) <= param_2 - DAT_8104050c))
    goto LAB_810040c6;
    DAT_81040508 = param_1;
    DAT_8104050c = param_2;
    if (DAT_81040538 == 0) {
      if ((((((DAT_8104060c != DAT_810404ac || _DAT_81040608 != DAT_810404a8) ||
             (DAT_81040614 != DAT_810404b4 || _DAT_81040610 != DAT_810404b0)) ||
            (DAT_81040628 != DAT_810404c8)) ||
           ((DAT_8104062c != DAT_810404c0 || (_DAT_81040630 != DAT_81040520)))) ||
          ((1 < DAT_81040634 - 2U ||
           ((iVar3 = FUN_81000000(&DAT_81040682,PTR_DAT_810041b0), iVar3 == 0 ||
            (iVar3 = FUN_81000000(&DAT_8104068c,PTR_DAT_810041b4), iVar3 == 0)))))) ||
         ((DAT_81040698 != DAT_810404f0 ||
          ((DAT_8104069c != DAT_810404f4 || (DAT_810406a0 != DAT_810404f8)))))) goto LAB_810040c6;
      uVar12 = (DAT_81040518._4_4_ - 1) + (uint)((uint)DAT_81040518 != 0);
      if (uVar12 <= param_2 && (uint)(param_1 <= (uint)DAT_81040518 - 1) <= uVar12 - param_2)
      goto LAB_810042ba;
      if (param_3 == 0) {
        DAT_81040510 = 0;
        DAT_81040524 = 0;
        return;
      }
      if (param_4 == 0) {
        if (param_5 == 0) {
          if ((int)uVar7 < 1) {
            if (DAT_81040524 == 0) {
              DAT_81040510 = CONCAT44(param_2,param_1);
LAB_81004482:
              DAT_81040524 = DAT_81040524 + 1;
            }
            else if (DAT_81040524 == 1) goto LAB_81004482;
            if (iVar4 != 3) {
              return;
            }
            if (DAT_81040518._4_4_ == 0 && (uint)DAT_81040518 == 0) {
              DAT_81040518._0_4_ = param_1 + 8000000;
              DAT_81040518._4_4_ = param_2 + (0xff85edff < param_1);
            }
            if (DAT_81040524 < 2) {
              return;
            }
            if (-((param_2 - DAT_81040510._4_4_) - (uint)(param_1 < (uint)DAT_81040510)) <
                (uint)(param_1 - (uint)DAT_81040510 < 400000)) {
              return;
            }
            DAT_81040528 = 0;
            DAT_81040518._0_4_ = param_1 + 8000000;
            DAT_81040538 = 1;
            DAT_81040518._4_4_ = param_2 + (0xff85edff < param_1);
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (DAT_810406b0 == 0) {
              iVar6 = FUN_81007bb0(0x20000,"psgm:play?titleid=LUMAXMB01");
              FUN_81000f88(2,iVar6,param_1,param_2);
              if (-1 < iVar6) goto LAB_81004058;
            }
            else {
              FUN_81000f88(2,0x8001007d,param_1,param_2);
            }
            DAT_81040534 = 0;
            DataMemoryBarrier(0x1b);
            DAT_81040290 = 0;
            DataMemoryBarrier(0x1b);
            DAT_810402b0 = 0;
            DAT_810403b0 = 0;
            goto LAB_81004058;
          }
        }
        else if ((param_5 == iVar6) && (iVar4 == 2)) {
          DAT_81040510 = 0;
          DAT_81040524 = 0;
          return;
        }
      }
LAB_810040c6:
      uVar5 = 3;
    }
    else {
      if (param_2 <= DAT_81040518._4_4_ &&
          (uint)((uint)DAT_81040518 <= param_1) <= param_2 - DAT_81040518._4_4_) {
        if (param_3 == 0) {
          DAT_81040528 = 0;
        }
        else if (param_4 == 0) {
          DAT_81040528 = 0;
          if (param_5 != 0 || uVar12 != 0) goto LAB_810040c6;
        }
        else {
          DAT_81040528 = DAT_81040528 + 1;
          if (1 < DAT_81040528) {
            DAT_81040534 = 0;
            FUN_81000f88(5,0,param_1,param_2);
          }
        }
        goto LAB_81004058;
      }
LAB_810042ba:
      uVar5 = 4;
    }
    DAT_81040534 = 0;
    FUN_81000f88(uVar5,0x80010010,param_1,param_2);
    DAT_810402a8 = 0;
    DataMemoryBarrier(0x1b);
    DAT_81040290 = 0;
    DataMemoryBarrier(0x1b);
    DAT_810402b0 = 0;
    DAT_810403b0 = 0;
  }
LAB_81004058:
  if (DAT_810403a8 == 0) {
    return;
  }
LAB_81003c2c:
  if ((DAT_81040634 != 0) || (DAT_81040628 == DAT_81040330)) {
    return;
  }
  DAT_810402a8 = DAT_81040634;
  DataMemoryBarrier(0x1b);
  DAT_81040290 = DAT_81040634;
  DataMemoryBarrier(0x1b);
  DAT_810402b0 = DAT_81040634;
  DAT_810403b0 = DAT_81040634;
  DAT_810403a4 = DAT_810403a4 + 1;
  if (DAT_810403a4 <= DAT_81040044 - 1U) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (DAT_810406b0 == 0) {
      DAT_8104039c = DAT_810406b0;
      DAT_81040398 = DAT_81040628;
      DAT_81040388._0_4_ = param_1 + 8000000;
      DAT_81040390._0_4_ = _DAT_81040610;
      DAT_81040390._4_4_ = DAT_81040614;
      DAT_81040388._4_4_ = param_2 + (0xff85edff < param_1);
      DAT_810403a0 = 1;
      FUN_81001590(1,0,param_1,param_2);
      if (DAT_810403a0 == 0) {
        return;
      }
      FUN_81001640(param_1,param_2,param_3,param_4);
      return;
    }
  }
  FUN_81001590(3,0,param_1,param_2);
  return;
}



// ---- FUN_81004578 @ 81004578 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_81004578(uint param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined2 local_38;
  undefined8 local_36;
  undefined2 local_2e;
  
  pcVar11 = DAT_810048f4;
  pcVar10 = &DAT_810400e1;
  pbVar3 = &DAT_810400e1;
  do {
    pbVar3 = pbVar3 + 1;
    uVar8 = *pbVar3 - 0x41;
    uVar5 = *pbVar3 - 0x30;
    bVar13 = 0x18 < uVar8;
    bVar12 = uVar8 == 0x19;
    if (0x19 < uVar8) {
      bVar13 = 8 < uVar5;
      bVar12 = uVar5 == 9;
    }
    if (bVar13 && !bVar12) goto LAB_810045b0;
  } while (pbVar3 != &DAT_810400ea);
  if (DAT_810400eb == '\0') {
    pcVar9 = &DAT_810400e1;
    pcVar7 = "LUMAXMB01";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
      if (cVar1 != *pcVar9) break;
      if (cVar1 == '\0') goto LAB_810045b0;
    } while (pcVar7 != "");
    pcVar9 = &DAT_810400e1;
    pcVar6 = "PSPEMUCFW";
    pcVar7 = "";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
      if (cVar1 != *pcVar9) break;
      if (cVar1 == '\0') goto LAB_810045b4;
    } while (pcVar6 != "");
    if ((_DAT_810400e2 != 0x504e) || (DAT_810400e4 != 0x5358)) {
LAB_8100465e:
      pcVar9 = &DAT_810400e1;
      pcVar7 = "VLNK00001";
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
        if (cVar1 != *pcVar9) break;
        if (cVar1 == '\0') goto LAB_810045f6;
      } while (pcVar7 != "");
      pcVar9 = &DAT_810400e1;
      pcVar7 = "VACU00001";
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
        if (cVar1 != *pcVar9) break;
        if (cVar1 == '\0') goto LAB_810045f6;
      } while (pcVar7 != "");
      pcVar9 = &DAT_810400e1;
      pcVar7 = "LUMAHOME1";
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
        if (cVar1 != *pcVar9) break;
        if (cVar1 == '\0') goto LAB_810045f6;
      } while (pcVar7 != "");
      local_38 = 0x3d64;
      local_48 = DAT_810048e0;
      local_40 = DAT_810048e8;
      local_36 = *DAT_810048f0;
      local_2e = _DAT_810400ea;
      if ((((DAT_81040634 == 1) && (DAT_8104060c == DAT_810400b4 && _DAT_81040608 == DAT_810400b0))
          && (DAT_81040614 == DAT_810400bc && _DAT_81040610 == DAT_810400b8)) &&
         ((DAT_81040628 == DAT_810400d0 && (DAT_8104062c == DAT_810400c8)))) {
        pcVar9 = &DAT_81040681;
        pcVar7 = &DAT_810400e1;
        do {
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar7 + 1;
          if (*pcVar7 != *pcVar9) break;
          if (*pcVar7 == '\0') {
            pcVar9 = &DAT_8104068b;
            pcVar7 = DAT_810048f4;
            goto LAB_81004792;
          }
        } while (pcVar9 != &DAT_8104068b);
      }
      goto LAB_810045f6;
    }
  }
  else {
LAB_810045b0:
    pcVar7 = DAT_810048fc;
  }
LAB_810045b4:
  pcVar9 = &DAT_810400e1;
  pcVar6 = "PSPEMUCFW";
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
    if (cVar1 != *pcVar9) break;
    if (cVar1 == '\0') goto LAB_8100465e;
  } while (pcVar7 != pcVar6);
  pcVar9 = &DAT_810400e1;
  pcVar7 = "LUMAPSP01";
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
    if (cVar1 != *pcVar9) break;
    if (cVar1 == '\0') goto LAB_8100465e;
  } while (pcVar7 != "");
  goto LAB_810045f6;
LAB_810048a2:
  pcVar10 = pcVar10 + 1;
  pcVar11 = pcVar11 + 1;
  lVar2 = CONCAT44(DAT_81040624,DAT_81040620);
  if (*pcVar11 != *pcVar10) goto LAB_8100485e;
  if (*pcVar11 == '\0') {
    lVar2 = CONCAT44(DAT_81040624,DAT_81040620);
    if (DAT_8104061c < uVar8 || uVar8 - DAT_8104061c < (uint)(DAT_81040618 <= uVar5)) {
      lVar2 = lVar14 + 60000000;
    }
    goto LAB_8100485e;
  }
  if (DAT_810048f8 == pcVar10) goto LAB_8100485e;
  goto LAB_810048a2;
  while( true ) {
    if (*pcVar10 == '\0') {
      pcVar10 = &DAT_8104068b;
      goto LAB_810048a2;
    }
    if (pcVar9 == &DAT_8104068b) break;
LAB_8100484a:
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
    lVar2 = CONCAT44(DAT_81040624,DAT_81040620);
    if (*pcVar10 != *pcVar9) break;
  }
LAB_8100485e:
  DAT_81040624 = (int)((ulonglong)lVar2 >> 0x20);
  DAT_81040620 = (int)lVar2;
  DAT_81040090 = 1;
  FUN_810010e8(1,iVar4,uVar5,uVar8);
  return;
  while( true ) {
    if (*pcVar7 == '\0') {
      if (DAT_8104061c < param_2 || param_2 - DAT_8104061c < (uint)(DAT_81040618 <= param_1)) {
        DAT_81040620 = param_1 + 60000000;
        DAT_81040624 = param_2 + (0xfc6c78ff < param_1);
        iVar4 = FUN_810010e8(7);
        if (iVar4 == 0) {
          FUN_81003010(2,0x80010005,param_1,param_2);
          return;
        }
        iVar4 = FUN_81007bb0(0x20000,&local_48);
        lVar14 = FUN_81007c30();
        uVar8 = (uint)((ulonglong)lVar14 >> 0x20);
        uVar5 = (uint)lVar14;
        if (iVar4 < 0) {
          FUN_81003010(2,iVar4,uVar5,uVar8);
          return;
        }
        lVar2 = CONCAT44(DAT_81040624,DAT_81040620);
        if (((DAT_81040634 != 1) ||
            (lVar2 = CONCAT44(DAT_81040624,DAT_81040620),
            DAT_8104060c != DAT_810400b4 || _DAT_81040608 != DAT_810400b0)) ||
           ((lVar2 = CONCAT44(DAT_81040624,DAT_81040620),
            DAT_81040614 != DAT_810400bc || _DAT_81040610 != DAT_810400b8 ||
            ((lVar2 = CONCAT44(DAT_81040624,DAT_81040620), DAT_81040628 != DAT_810400d0 ||
             (lVar2 = CONCAT44(DAT_81040624,DAT_81040620), DAT_8104062c != DAT_810400c8))))))
        goto LAB_8100485e;
        pcVar9 = &DAT_81040681;
        goto LAB_8100484a;
      }
      break;
    }
    if (pcVar9 == DAT_810048f8) break;
LAB_81004792:
    pcVar9 = pcVar9 + 1;
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 != *pcVar9) break;
  }
LAB_810045f6:
  FUN_81003010(2,0x80010010);
  return;
}



// ---- thunk_FUN_81007c70 @ 810072dc ----

void thunk_FUN_81007c70(void)

{
  thunk_FUN_81007c70();
  return;
}



// ---- thunk_FUN_81007c80 @ 810072e0 ----

void thunk_FUN_81007c80(void)

{
  thunk_FUN_81007c80();
  return;
}



// ---- thunk_FUN_81007c70 @ 81007ac8 ----

void thunk_FUN_81007c70(void)

{
  thunk_FUN_81007c70();
  return;
}



// ---- thunk_FUN_81007c70 @ 81007acc ----

void thunk_FUN_81007c70(void)

{
  (*(code *)(DAT_81007ad4 + -0x7eff8528))();
  return;
}



// ---- thunk_FUN_81007c80 @ 81007ae8 ----

void thunk_FUN_81007c80(void)

{
  thunk_FUN_81007c80();
  return;
}



// ---- thunk_FUN_81007c80 @ 81007aec ----

void thunk_FUN_81007c80(void)

{
  (*(code *)(&UNK_81007af8 + DAT_81007af4))();
  return;
}



// ---- FUN_81007b00 @ 81007b00 ----

undefined4 FUN_81007b00(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b10 @ 81007b10 ----

undefined4 FUN_81007b10(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b20 @ 81007b20 ----

undefined4 FUN_81007b20(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b30 @ 81007b30 ----

undefined4 FUN_81007b30(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b40 @ 81007b40 ----

undefined4 FUN_81007b40(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b50 @ 81007b50 ----

undefined4 FUN_81007b50(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b60 @ 81007b60 ----

undefined4 FUN_81007b60(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b70 @ 81007b70 ----

undefined4 FUN_81007b70(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b80 @ 81007b80 ----

undefined4 FUN_81007b80(void)

{
  return 0xffffffff;
}



// ---- FUN_81007b90 @ 81007b90 ----

undefined4 FUN_81007b90(void)

{
  return 0xffffffff;
}



// ---- FUN_81007ba0 @ 81007ba0 ----

undefined4 FUN_81007ba0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007bb0 @ 81007bb0 ----

undefined4 FUN_81007bb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007bc0 @ 81007bc0 ----

undefined4 FUN_81007bc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007bd0 @ 81007bd0 ----

undefined4 FUN_81007bd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007be0 @ 81007be0 ----

undefined4 FUN_81007be0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007bf0 @ 81007bf0 ----

undefined4 FUN_81007bf0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c00 @ 81007c00 ----

undefined4 FUN_81007c00(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c10 @ 81007c10 ----

undefined4 FUN_81007c10(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c20 @ 81007c20 ----

undefined4 FUN_81007c20(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c30 @ 81007c30 ----

undefined4 FUN_81007c30(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c40 @ 81007c40 ----

undefined4 FUN_81007c40(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c50 @ 81007c50 ----

undefined4 FUN_81007c50(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c60 @ 81007c60 ----

undefined4 FUN_81007c60(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c70 @ 81007c70 ----

undefined4 FUN_81007c70(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c80 @ 81007c80 ----

undefined4 FUN_81007c80(void)

{
  return 0xffffffff;
}



// ---- FUN_81007c90 @ 81007c90 ----

undefined4 FUN_81007c90(void)

{
  return 0xffffffff;
}



// ---- FUN_81007ca0 @ 81007ca0 ----

undefined4 FUN_81007ca0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007cb0 @ 81007cb0 ----

undefined4 FUN_81007cb0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007cc0 @ 81007cc0 ----

undefined4 FUN_81007cc0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007cd0 @ 81007cd0 ----

undefined4 FUN_81007cd0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007ce0 @ 81007ce0 ----

undefined4 FUN_81007ce0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007cf0 @ 81007cf0 ----

undefined4 FUN_81007cf0(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d00 @ 81007d00 ----

undefined4 FUN_81007d00(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d10 @ 81007d10 ----

undefined4 FUN_81007d10(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d20 @ 81007d20 ----

undefined4 FUN_81007d20(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d30 @ 81007d30 ----

undefined4 FUN_81007d30(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d40 @ 81007d40 ----

undefined4 FUN_81007d40(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d50 @ 81007d50 ----

undefined4 FUN_81007d50(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d60 @ 81007d60 ----

undefined4 FUN_81007d60(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d70 @ 81007d70 ----

undefined4 FUN_81007d70(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d80 @ 81007d80 ----

undefined4 FUN_81007d80(void)

{
  return 0xffffffff;
}



// ---- FUN_81007d90 @ 81007d90 ----

undefined4 FUN_81007d90(void)

{
  return 0xffffffff;
}


