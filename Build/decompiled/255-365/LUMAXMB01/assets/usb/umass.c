// Decompiled by Ghidra headless from: umass.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_81000170 @ 81000170 ----

void FUN_81000170(int param_1)

{
  int iVar1;
  int iVar2;
  int local_30 [2];
  int local_28;
  ushort local_24;
  undefined2 local_22;
  int local_1c;
  
  local_28 = 0xff21;
  local_24 = (ushort)*(byte *)(*(int *)(param_1 + 0x188) + 2);
  local_22 = 0;
  local_1c = iRam00000000;
  FUN_8100184c(*(undefined4 *)(param_1 + 0x19c),&local_28,0,&LAB_81000000_1,param_1);
  iVar1 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,5,local_30,0);
  if (-0x7ffd7ffb < iVar1) {
    if (iVar1 < -0x7ffd7ff8) {
LAB_810002f4:
      iVar1 = -0x7fd5ffff;
      goto LAB_810002e6;
    }
    if (iVar1 == 0) {
      if (local_30[0] << 0x1e < 0) goto LAB_810002f4;
      iVar1 = *(int *)(param_1 + 0x1c8);
    }
  }
  if (iVar1 == -0x7fd5ffff) goto LAB_810002e6;
  local_28 = 0x102;
  local_22 = 0;
  local_24 = (ushort)*(byte *)(*(int *)(param_1 + 0x194) + 2);
  iVar2 = FUN_8100184c(*(undefined4 *)(param_1 + 0x19c),&local_28,0,&LAB_81000000_1,param_1);
  if (-1 < iVar2) {
    iVar2 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,5,&local_28,0);
    if (-0x7ffd7ffb < iVar2) {
      if (iVar2 < -0x7ffd7ff8) {
LAB_810002fc:
        iVar2 = -0x7fd5ffff;
      }
      else if (iVar2 == 0) {
        if (local_28 << 0x1e < 0) goto LAB_810002fc;
        iVar2 = *(int *)(param_1 + 0x1c8);
      }
    }
  }
  local_28 = 0x102;
  local_22 = 0;
  local_24 = (ushort)*(byte *)(*(int *)(param_1 + 0x18c) + 2);
  iVar1 = FUN_8100184c(*(undefined4 *)(param_1 + 0x19c),&local_28,0,&LAB_81000000_1,param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,5,&local_28,0);
    if (-0x7ffd7ffb < iVar1) {
      if (iVar1 < -0x7ffd7ff8) {
LAB_81000300:
        iVar1 = -0x7fd5ffff;
      }
      else if (iVar1 == 0) {
        if (local_28 << 0x1e < 0) goto LAB_81000300;
        iVar1 = *(int *)(param_1 + 0x1c8);
      }
    }
  }
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
LAB_810002e6:
  if (local_1c != iRam00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_810016ac(iVar1);
  }
  return;
}



// ---- FUN_8100030c @ 8100030c ----

void FUN_8100030c(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint local_40 [2];
  int local_38;
  ushort local_34;
  undefined2 local_32;
  int local_2c;
  
  cVar1 = *(char *)(param_2 + 0xc);
  local_2c = iRam00000000;
  iVar5 = 2;
  do {
    iVar2 = FUN_8100183c(*(undefined4 *)(param_1 + 400),param_2,0x1f,&LAB_81000000_1,param_1);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,3,&local_38,0), -0x7ffd7ffb < iVar2)
       ) {
      if (iVar2 < -0x7ffd7ff8) {
LAB_8100039c:
        iVar2 = -0x7fd5ffff;
      }
      else if (iVar2 == 0) {
        if (local_38 << 0x1e < 0) goto LAB_8100039c;
        iVar2 = *(int *)(param_1 + 0x1c8);
      }
    }
    if (iVar2 == -0x7fd5ffff) break;
    if (iVar2 == -0x7fdbfff9 || iVar2 == -0x7fdbfff6) {
      FUN_81000170(param_1);
      if (iVar5 == 0) {
        iVar2 = -0x7fd5fff6;
        goto LAB_810005ac;
      }
    }
    else if ((iVar5 == 0) || (iVar2 != -0x7fd5fff6)) goto LAB_810003c2;
    iVar5 = iVar5 + -1;
  } while( true );
LAB_81000592:
  iVar2 = -0x7fd5ffff;
  goto LAB_810004ca;
LAB_810003c2:
  if (iVar2 < 0) {
LAB_810005ac:
    uVar3 = FUN_8100170c();
    FUN_8100167c("[Umass]%08x:%s: CBW send failed %#x\n",uVar3,"_sceUsbMassDoCBW",iVar2);
  }
  else {
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    if (param_4 != 0) {
      do {
        uVar6 = param_4;
        if (iVar5 != 0 || 0x10000 < param_4) {
          uVar6 = 0x10000;
        }
        if (cVar1 < '\0') {
          iVar2 = FUN_8100183c(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x1b8),
                               uVar6,&LAB_81000014_1,param_1);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,3,local_40,0),
             -0x7ffd7ffb < iVar2)) {
            if (iVar2 < -0x7ffd7ff8) goto LAB_81000496;
            if (iVar2 == 0) {
              if ((local_40[0] & 2) != 0) goto LAB_81000496;
              iVar2 = *(int *)(param_1 + 0x1c8);
              if (iVar2 == -0x7fdbfff9 || iVar2 == -0x7fdbfff6) {
                iVar4 = *(int *)(param_1 + 0x194);
                goto LAB_8100053c;
              }
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x1b8) != param_3) {
            FUN_8100169c(*(int *)(param_1 + 0x1b8),param_3,uVar6);
          }
          DataMemoryBarrier(0x1f);
          DataSynchronizationBarrier(0xf);
          iVar2 = FUN_8100183c(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x1b8),uVar6
                               ,&LAB_81000014_1,param_1);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,3,local_40,0),
             -0x7ffd7ffb < iVar2)) {
            if (iVar2 < -0x7ffd7ff8) {
LAB_81000496:
              iVar2 = -0x7fd5ffff;
            }
            else if (iVar2 == 0) {
              if ((local_40[0] & 2) != 0) goto LAB_81000496;
              iVar2 = *(int *)(param_1 + 0x1c8);
              if (iVar2 == -0x7fdbfff9 || iVar2 == -0x7fdbfff6) {
                iVar4 = *(int *)(param_1 + 0x18c);
LAB_8100053c:
                local_32 = 0;
                local_38 = 0x102;
                local_34 = (ushort)*(byte *)(iVar4 + 2);
                iVar4 = FUN_8100184c(*(undefined4 *)(param_1 + 0x19c),&local_38,0,&LAB_81000000_1,
                                     param_1);
                if (-1 < iVar4) {
                  FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,5,&local_38,0);
                }
              }
            }
          }
        }
        if (iVar2 == -0x7fd5ffff) goto LAB_81000592;
        if (iVar2 < 0) {
          uVar3 = FUN_8100170c();
          FUN_8100167c("[Umass]%08x:%s: Data transfer failed ret=%#x usbd=%#x\n",uVar3,
                       "_sceUsbMassDoCBW",iVar2,*(undefined4 *)(param_1 + 0x1c8));
          break;
        }
        if ((cVar1 < '\0') && (*(int *)(param_1 + 0x1b8) != param_3)) {
          FUN_8100169c(param_3,*(int *)(param_1 + 0x1b8),uVar6);
        }
        bVar7 = param_4 < uVar6;
        param_4 = param_4 - uVar6;
        param_3 = param_3 + uVar6;
        iVar5 = iVar5 - (uint)bVar7;
      } while (param_4 != 0 || iVar5 != 0);
    }
  }
LAB_810004ca:
  if (local_2c != iRam00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_810016ac(iVar2);
  }
  return;
}



// ---- FUN_81000610 @ 81000610 ----

void FUN_81000610(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_38;
  ushort local_34;
  undefined2 local_32;
  int local_2c;
  
  local_2c = iRam00000000;
  iVar6 = 1;
  *(undefined1 *)param_3 = 0;
  *(undefined1 *)((int)param_3 + 1) = 0;
  *(undefined1 *)((int)param_3 + 2) = 0;
  *(undefined1 *)((int)param_3 + 3) = 0;
  *(undefined1 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)param_3 + 5) = 0;
  *(undefined1 *)((int)param_3 + 6) = 0;
  *(undefined1 *)((int)param_3 + 7) = 0;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined1 *)((int)param_3 + 9) = 0;
  *(undefined1 *)((int)param_3 + 10) = 0;
  *(undefined1 *)((int)param_3 + 0xb) = 0;
  *(undefined1 *)(param_3 + 3) = 0;
LAB_81000692:
  iVar1 = FUN_8100183c(*(undefined4 *)(param_1 + 0x198),param_3,0xd,&LAB_81000000_1,param_1);
  iVar7 = iVar1;
  if (-1 < iVar1) {
    iVar1 = FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,3,&local_38,0);
    iVar7 = iVar1;
    if (-0x7ffd7ffb < iVar1) {
      if (iVar1 < -0x7ffd7ff8) {
LAB_810006d8:
        iVar7 = -0x7fd5ffff;
      }
      else if (iVar1 == 0) {
        if (local_38 << 0x1e < 0) goto LAB_810006d8;
        iVar7 = *(int *)(param_1 + 0x1c8);
      }
    }
  }
  if (iVar7 == -0x7fd5ffff) goto LAB_81000738;
  if (iVar7 == -0x7fdbfff9 || iVar7 == -0x7fdbfff6) {
    if (iVar6 != 1) goto LAB_810006f4;
    local_38 = 0x102;
    local_32 = 0;
    local_34 = (ushort)*(byte *)(*(int *)(param_1 + 0x194) + 2);
    iVar6 = FUN_8100184c(*(undefined4 *)(param_1 + 0x19c),&local_38,0,&LAB_81000000_1,param_1);
    if (-1 < iVar6) {
      FUN_810016cc(*(undefined4 *)(param_1 + 0x1c4),3,5,&local_38,0);
    }
    iVar6 = 0;
    goto LAB_81000692;
  }
  if (iVar7 < 0) goto LAB_81000738;
  if (*(int *)(param_1 + 0x1cc) == 0xd) {
    if (*(int *)(param_2 + 4) == param_3[1]) {
      if (*param_3 == 0x53425355) goto LAB_81000708;
      uVar2 = FUN_8100170c();
      iVar7 = -0x7fd5fffc;
      FUN_8100167c("[Umass]%08x:%s: CSW signature wrong %#x\n",uVar2,"_sceUsbMassDoCSW",*param_3);
    }
    else {
      uVar2 = FUN_8100170c();
      iVar7 = -0x7fd5fffd;
      FUN_8100167c("[Umass]%08x:%s: CSW tag doesnot match %#x %#x\n",uVar2,"_sceUsbMassDoCSW",
                   *(undefined4 *)(param_2 + 4),param_3[1]);
    }
LAB_810006f4:
    iVar1 = FUN_81000170(param_1);
  }
  else {
    uVar2 = FUN_8100170c();
    FUN_8100167c("[Umass]%08x:%s: CSW length wrong %d\n",uVar2,"_sceUsbMassDoCSW",
                 *(undefined4 *)(param_1 + 0x1cc));
    iVar1 = FUN_81000170(param_1);
    iVar7 = -0x7fd5fffe;
  }
  if (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    goto LAB_81000692;
  }
  if (iVar7 < 0) {
    uVar2 = FUN_8100170c();
    FUN_8100167c("[Umass]%08x:%s: CSW receive failed %#x\n",uVar2,"_sceUsbMassDoCSW",iVar7);
    goto LAB_81000738;
  }
LAB_81000708:
  if ((1 < *(byte *)(param_1 + 0x4c)) || (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x48))) {
    uVar2 = FUN_8100170c();
    FUN_8100167c("[Umass]%08x:%s: CSW is not meainingful %#x\n",uVar2,"_sceUsbMassDoCSW",
                 (char)param_3[3]);
    FUN_81000170(param_1);
    iVar7 = -0x7fd5fffb;
    goto LAB_81000738;
  }
  cVar4 = (char)param_3[3];
  if (cVar4 == '\x02') {
    iVar1 = FUN_81000170(param_1);
    cVar4 = (char)param_3[3];
  }
  if (param_4 == 0) {
LAB_81000916:
    if (cVar4 == '\x01') {
      iVar7 = -0x7fd5fffa;
      goto LAB_81000738;
    }
  }
  else if (cVar4 == '\x01') {
    uVar2 = *(undefined4 *)(param_1 + 0x1c8);
    iVar7 = param_1 + 0x80;
    uVar8 = *(undefined4 *)(param_1 + 0x1cc);
    FUN_8100168c(param_1 + 0x100,0,0x12);
    FUN_8100168c(iVar7,0,0x1f);
    *(undefined1 *)(param_1 + 0x88) = 0x12;
    iVar6 = *(int *)(param_1 + 0x1bc) + 1;
    *(undefined1 *)(param_1 + 0x93) = 0x12;
    *(undefined1 *)(param_1 + 0x89) = 0;
    *(undefined1 *)(param_1 + 0x8a) = 0;
    *(undefined1 *)(param_1 + 0x8b) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0x55;
    *(undefined1 *)(param_1 + 0x82) = 0x42;
    *(int *)(param_1 + 0x1bc) = iVar6;
    *(int *)(param_1 + 0x84) = iVar6;
    *(undefined1 *)(param_1 + 0x81) = 0x53;
    *(undefined1 *)(param_1 + 0x8f) = 3;
    *(undefined1 *)(param_1 + 0x83) = 0x43;
    *(undefined1 *)(param_1 + 0x8c) = 0x80;
    *(undefined1 *)(param_1 + 0x8e) = 0xc;
    iVar1 = FUN_8100030c(param_1,iVar7,param_1 + 0x100,0x12);
    if (iVar1 != -0x7fd5ffff) {
      if (iVar1 < 0) {
        uVar3 = FUN_8100170c();
        FUN_8100167c("[Umass]%08x:%s: RequestSense CBW/Data failed %#x\n",uVar3,
                     "_sceUsbMassDoRequestSense",iVar1);
      }
      iVar1 = FUN_81000610(param_1,iVar7,param_1 + 0xc0,0);
      if ((iVar1 == 0) && ((bVar5 = *(byte *)(param_1 + 0x102) & 0xf, bVar5 == 2 || (bVar5 == 6))))
      {
        if (((*(byte *)(param_1 + 0x10c) & 0xfd) != 0x28) || (*(char *)(param_1 + 0x10d) != '\0')) {
          uVar3 = FUN_8100170c();
          iVar1 = FUN_8100167c("[Umass]%08x:%s: Unit Attention. Drive may not work %#x key=%#x asc=%#x ascq=%#x\n"
                               ,uVar3,"_sceUsbMassDoRequestSense",0,*(undefined1 *)(param_1 + 0x102)
                               ,*(undefined1 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x10d));
        }
        *(undefined4 *)(param_1 + 0x1a4) = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x1c8) = uVar2;
    *(undefined4 *)(param_1 + 0x1cc) = uVar8;
    cVar4 = (char)param_3[3];
    goto LAB_81000916;
  }
  if (cVar4 == '\0') {
    if (param_3[2] == 0) {
      iVar7 = param_3[2];
    }
    else if (param_3[2] == *(int *)(param_2 + 8) - *(int *)(param_1 + 0x1c0)) {
      iVar7 = 0;
    }
    else {
      uVar2 = FUN_8100170c(iVar1);
      FUN_8100167c("[Umass]%08x:%s: residue mismatch %#x %#x %#x\n",uVar2,"_sceUsbMassDoCSW",
                   param_3[2],*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x1c0));
      iVar7 = -0x7fd5fff7;
    }
  }
  else {
    iVar7 = -0x7fd5fff9;
    if (cVar4 != '\x02') {
      iVar7 = -0x7fd5fff8;
    }
  }
LAB_81000738:
  if (local_2c != iRam00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_810016ac(iVar7);
  }
  return;
}



// ---- FUN_81000a68 @ 81000a68 ----

int FUN_81000a68(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  puVar6 = *(uint **)(param_1 + 0x1b8);
  FUN_8100168c(param_1,0,0x1f);
  iVar5 = *(int *)(param_1 + 0x1bc);
  param_1[1] = 0x53;
  param_1[2] = 0x42;
  param_1[3] = 0x43;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0x55;
  param_1[0xc] = 0x80;
  param_1[0xf] = 0x25;
  param_1[0xe] = 10;
  *(int *)(param_1 + 0x1bc) = iVar5 + 1;
  *(int *)(param_1 + 4) = iVar5 + 1;
  param_1[8] = 8;
  iVar5 = FUN_8100030c(param_1,param_1,*(undefined4 *)(param_1 + 0x1b8),8);
  if ((iVar5 != -0x7fd5ffff) && (iVar5 = FUN_81000610(param_1,param_1,param_1 + 0x40,1), -1 < iVar5)
     ) {
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar2 = *puVar6;
      uVar4 = puVar6[1];
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      *puVar6 = uVar2;
      puVar6[1] = uVar4;
      if (uVar4 == 0x200) {
        iVar3 = uVar2 + 1;
        *(int *)(param_1 + 0x1a8) = iVar3;
        *(undefined4 *)(param_1 + 0x1ac) = 0x200;
        if (iVar3 * -0x80000000 < 0) {
          uVar1 = FUN_8100170c(iVar5);
          FUN_8100167c("[Umass]%08x:%s: Capacity is not even %#x\n",uVar1,
                       "_sceUsbMassDoReadCapacity",*(undefined4 *)(param_1 + 0x1a8));
        }
        *(undefined4 *)(param_1 + 0x1a0) = 1;
      }
      else {
        uVar1 = FUN_8100170c(iVar5);
        FUN_8100167c("[Umass]%08x:%s: Sector size is not %d (%d)\n",uVar1,
                     "_sceUsbMassDoReadCapacity",0x200,puVar6[1]);
        iVar5 = -0x7fd5fff5;
      }
    }
    else {
      uVar1 = FUN_8100170c(iVar5);
      FUN_8100167c("[Umass]%08x:%s: ReadCapacity failed\n",uVar1,"_sceUsbMassDoReadCapacity");
      iVar5 = -0x7fd5fff5;
    }
  }
  return iVar5;
}



// ---- FUN_81000b88 @ 81000b88 ----

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_81000b88(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int local_40 [2];
  undefined4 local_38;
  ushort local_34;
  undefined2 local_32;
  int local_2c;
  
  local_2c = iRam00000000;
  if (DAT_81003224 != (undefined4 *)0x0) {
    uVar3 = FUN_8100170c();
    FUN_8100167c("[Umass]%08x:%s: already attached \n",uVar3,"_sceUsbMassAttach");
    uVar3 = 0xffffffff;
    goto LAB_81000d3e;
  }
  iVar7 = -1;
  DAT_81003184 = param_1;
  DAT_81003188 = FUN_8100185c(param_1,0,4);
  iVar2 = FUN_8100185c(param_1,DAT_81003188,5);
  iVar6 = -1;
  for (; iVar2 != 0; iVar2 = FUN_8100185c(param_1,iVar2,5)) {
    iVar1 = iVar7;
    if (0 < iVar7) {
      iVar1 = iVar6;
    }
    if (0 < iVar1) break;
    bVar5 = *(byte *)(iVar2 + 2) & 0x80;
    do {
      if (bVar5 == 0) {
        DAT_8100318c = iVar2;
        iVar6 = FUN_8100181c(param_1,iVar2);
        if (iVar6 < 0) goto LAB_81000ce4;
        DAT_81003190 = iVar6;
        goto LAB_81000c10;
      }
    } while (bVar5 == 0);
    DAT_81003194 = iVar2;
    iVar7 = FUN_8100181c(param_1,iVar2);
    if (iVar7 < 0) goto LAB_81000ce4;
    DAT_81003198 = iVar7;
LAB_81000c10:
  }
  DAT_8100319c = FUN_8100181c(param_1,0);
  if (-1 < DAT_8100319c) {
    DAT_810031c4 = DAT_81003218;
    DAT_810031b8 = DAT_81003228;
    FUN_8100172c(DAT_81003218);
    DAT_81003180 = DAT_81003208;
    iVar7 = FUN_8100185c(param_1,0,2);
    local_34 = 0;
    local_32 = 0;
    local_38 = CONCAT22((ushort)*(byte *)(iVar7 + 5),0x900);
    iVar7 = FUN_8100184c(DAT_8100319c,&local_38,0,&LAB_81000000_1,&DAT_81003000);
    if (-1 < iVar7) {
      iVar7 = FUN_810016cc(DAT_810031c4,3,5,&local_38,0);
      if (-0x7ffd7ffb < iVar7) {
        if (iVar7 < -0x7ffd7ff8) goto LAB_81000ce4;
        if (iVar7 == 0) {
          if (local_38 << 0x1e < 0) goto LAB_81000ce4;
          iVar7 = DAT_810031c8;
        }
      }
      if (-1 < iVar7) {
        local_38 = 0xfea1;
        local_34 = (ushort)*(byte *)(DAT_81003188 + 2);
        local_32 = 1;
        FUN_8100184c(DAT_8100319c,&local_38,&DAT_81003140,&LAB_81000000_1,&DAT_81003000);
        iVar7 = FUN_810016cc(DAT_810031c4,3,5,local_40,0);
        if (iVar7 < -0x7ffd7ffa) {
LAB_81000df0:
          if (iVar7 < 0) goto LAB_81000fe8;
          uVar4 = (uint)DAT_81003140;
          if (uVar4 != 0) {
            uVar3 = FUN_8100170c();
            FUN_8100167c("[Umass]%08x:%s: Multiple LUN %d\n",uVar3,"_sceUsbMassAttach",uVar4);
            DAT_810031b4 = uVar4;
            goto LAB_81000ce4;
          }
          DAT_810031b4 = uVar4;
        }
        else {
          if (-0x7ffd7ff9 < iVar7) {
            if (iVar7 == 0) {
              if (local_40[0] << 0x1e < 0) goto LAB_81000fe8;
              iVar7 = DAT_810031c8;
            }
            goto LAB_81000df0;
          }
LAB_81000fe8:
          DAT_810031b4 = 0;
        }
        iVar7 = 0x32;
        do {
          DAT_81003004 = DAT_810031bc + 1;
          DAT_81003008 = 0;
          DAT_81003010 = 0;
          DAT_81003014 = 0;
          DAT_81003018 = 0;
          DAT_8100301c = 0;
          DAT_8100301e = 0;
          DAT_81003000 = 0x43425355;
          DAT_8100300c = 0x60080;
          DAT_810031bc = DAT_81003004;
          iVar6 = FUN_8100030c(&DAT_81003000,&DAT_81003000,0,0);
          if (iVar6 == -0x7fd5ffff) break;
          iVar6 = FUN_81000610(&DAT_81003000,&DAT_81003000,&DAT_81003040,1);
          if (iVar6 == 0) {
            DAT_810031a4 = iVar6;
            FUN_81000a68(&DAT_81003000);
            uVar3 = DAT_810031b8;
            DAT_810031a4 = iVar6;
            if ((DAT_810031a0 != 0) ||
               ((iVar7 = FUN_81000a68(&DAT_81003000), iVar7 == 0 && (DAT_810031a4 == 0)))) {
              DAT_81003004 = DAT_810031bc + 1;
              DAT_81003000 = 0x43425355;
              DAT_81003010 = 0;
              DAT_81003018 = 0;
              DAT_8100301c = 0;
              DAT_8100301e = 0;
              DAT_81003008 = 0x200;
              DAT_81003014 = 0x1000000;
              DAT_8100300c = 0x280a0080;
              DAT_810031bc = DAT_81003004;
              iVar7 = FUN_8100030c(&DAT_81003000,&DAT_81003000,uVar3,0x200);
              if (iVar7 < 0) {
                uVar3 = FUN_8100170c();
                FUN_8100167c("[Umass]%08x:%s: Read10 CBW/Data failed %#x\n",uVar3,
                             "_sceUsbMassReadSector",iVar7);
                if (iVar7 == -0x7fd5ffff) goto LAB_81000fa6;
              }
              FUN_81000610(&DAT_81003000,&DAT_81003000,&DAT_81003040,1);
            }
LAB_81000fa6:
            DAT_81003224 = &DAT_81003000;
            iVar7 = FUN_8100185c(param_1,0,1);
            uVar3 = FUN_8100170c();
            FUN_8100167c("[Umass]%08x:USB mass storage (%04x:%04x) attached\n",uVar3,
                         *(undefined2 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 10));
            FUN_810017dc(&DAT_81003200,1);
            FUN_810017bc(0xf,2,0);
            uVar3 = 0;
            goto LAB_81000d3e;
          }
          if (iVar6 != -0x7fd5fffa) break;
          FUN_8100171c(100000);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar3 = FUN_8100170c();
        FUN_8100167c("[Umass]%08x:%s: Device did not become ready\n",uVar3,"_sceUsbMassAttach");
      }
    }
LAB_81000ce4:
    if (-1 < DAT_8100319c) {
      FUN_8100186c();
      DAT_8100319c = -1;
    }
  }
  if (-1 < DAT_81003190) {
    FUN_8100186c();
    DAT_81003190 = -1;
  }
  if (DAT_81003198 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_8100186c(DAT_81003198);
    uVar3 = 0xffffffff;
    DAT_81003198 = -1;
  }
LAB_81000d3e:
  if (local_2c != iRam00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_810016ac(uVar3);
  }
  return;
}



// ---- FUN_81001534 @ 81001534 ----

void FUN_81001534(void)

{
  int iVar1;
  undefined4 local_74 [2];
  undefined4 local_6c;
  undefined4 local_60;
  int local_1c;
  
  local_1c = iRam00000000;
  iVar1 = FUN_8100166c();
  if ((iVar1 == 0) || (iVar1 = FUN_810017ac(), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_8100176c("SceUsbMassLock",0,0,0);
    if (-1 < iVar1) {
      DAT_81003208 = iVar1;
      iVar1 = FUN_810016fc("SceUsbMassUsbdSync",0x2000,0,0);
      if (-1 < iVar1) {
        DAT_81003218 = iVar1;
        FUN_8100168c(local_74,0,0x58);
        local_74[0] = 0x58;
        local_6c = 0x200004;
        local_60 = 0x1000;
        DAT_81003220 = FUN_8100179c("SceUsbMassIOBuf",0x10208006,0x10000,local_74);
        if (-1 < DAT_81003220) {
          iVar1 = FUN_8100178c(DAT_81003220,&DAT_81003228);
          if ((-1 < iVar1) && (iVar1 = FUN_8100188c(), -1 < iVar1)) {
            iVar1 = FUN_8100182c(&PTR_s_umass_81001d28);
            if (-1 < iVar1) {
              DAT_8100322c = 0;
              FUN_810017dc(&DAT_81003210,1);
              FUN_810017dc(&DAT_81003210,2);
              iVar1 = 0;
              goto LAB_81001554;
            }
            FUN_8100187c();
          }
          FUN_8100177c(DAT_81003220);
        }
        FUN_8100173c(DAT_81003218);
      }
      iVar1 = FUN_810016bc(DAT_81003208);
    }
  }
LAB_81001554:
  if (local_1c != iRam00000000) {
                    /* WARNING: Subroutine does not return */
    FUN_810016ac(iVar1);
  }
  return;
}



// ---- FUN_8100166c @ 8100166c ----

undefined4 FUN_8100166c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100167c @ 8100167c ----

undefined4 FUN_8100167c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100168c @ 8100168c ----

undefined4 FUN_8100168c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100169c @ 8100169c ----

undefined4 FUN_8100169c(void)

{
  return 0xffffffff;
}



// ---- FUN_810016ac @ 810016ac ----

undefined4 FUN_810016ac(void)

{
  return 0xffffffff;
}



// ---- FUN_810016bc @ 810016bc ----

undefined4 FUN_810016bc(void)

{
  return 0xffffffff;
}



// ---- FUN_810016cc @ 810016cc ----

undefined4 FUN_810016cc(void)

{
  return 0xffffffff;
}



// ---- FUN_810016dc @ 810016dc ----

undefined4 FUN_810016dc(void)

{
  return 0xffffffff;
}



// ---- FUN_810016ec @ 810016ec ----

undefined4 FUN_810016ec(void)

{
  return 0xffffffff;
}



// ---- FUN_810016fc @ 810016fc ----

undefined4 FUN_810016fc(void)

{
  return 0xffffffff;
}



// ---- FUN_8100170c @ 8100170c ----

undefined4 FUN_8100170c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100171c @ 8100171c ----

undefined4 FUN_8100171c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100172c @ 8100172c ----

undefined4 FUN_8100172c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100173c @ 8100173c ----

undefined4 FUN_8100173c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100174c @ 8100174c ----

undefined4 FUN_8100174c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100175c @ 8100175c ----

undefined4 FUN_8100175c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100176c @ 8100176c ----

undefined4 FUN_8100176c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100177c @ 8100177c ----

undefined4 FUN_8100177c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100178c @ 8100178c ----

undefined4 FUN_8100178c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100179c @ 8100179c ----

undefined4 FUN_8100179c(void)

{
  return 0xffffffff;
}



// ---- FUN_810017ac @ 810017ac ----

undefined4 FUN_810017ac(void)

{
  return 0xffffffff;
}



// ---- FUN_810017bc @ 810017bc ----

undefined4 FUN_810017bc(void)

{
  return 0xffffffff;
}



// ---- FUN_810017cc @ 810017cc ----

undefined4 FUN_810017cc(void)

{
  return 0xffffffff;
}



// ---- FUN_810017dc @ 810017dc ----

undefined4 FUN_810017dc(void)

{
  return 0xffffffff;
}



// ---- FUN_810017ec @ 810017ec ----

undefined4 FUN_810017ec(void)

{
  return 0xffffffff;
}



// ---- FUN_810017fc @ 810017fc ----

undefined4 FUN_810017fc(void)

{
  return 0xffffffff;
}



// ---- FUN_8100180c @ 8100180c ----

undefined4 FUN_8100180c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100181c @ 8100181c ----

undefined4 FUN_8100181c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100182c @ 8100182c ----

undefined4 FUN_8100182c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100183c @ 8100183c ----

undefined4 FUN_8100183c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100184c @ 8100184c ----

undefined4 FUN_8100184c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100185c @ 8100185c ----

undefined4 FUN_8100185c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100186c @ 8100186c ----

undefined4 FUN_8100186c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100187c @ 8100187c ----

undefined4 FUN_8100187c(void)

{
  return 0xffffffff;
}



// ---- FUN_8100188c @ 8100188c ----

undefined4 FUN_8100188c(void)

{
  return 0xffffffff;
}


