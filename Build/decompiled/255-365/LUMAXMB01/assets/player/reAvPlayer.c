// Decompiled by Ghidra headless from: reAvPlayer.elf
// Reconstruction aid only - not the original C source.

// ---- FUN_00008000 @ 00008000 ----

undefined4
FUN_00008000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = 0x14;
  local_c = param_5;
  local_18 = param_2;
  local_14 = param_3;
  local_10 = param_4;
  uVar1 = FUN_00008410(param_1,&local_1c);
  return uVar1;
}



// ---- FUN_00008038 @ 00008038 ----

undefined4
FUN_00008038(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_24 = 0x1c;
  local_c = param_5;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_10 = param_4;
  uVar1 = FUN_00008440(&local_24);
  return uVar1;
}



// ---- FUN_00008072 @ 00008072 ----

undefined4 FUN_00008072(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_000084c0(&DAT_00001001,2);
  FUN_00008490(&DAT_00001001,0x80);
  FUN_000084e0("Ran sceVideodecQueryMemSize_patch\n");
  uVar1 = FUN_000084b0(param_1,param_2,param_3);
  return uVar1;
}



// ---- FUN_000080b2 @ 000080b2 ----

undefined4 FUN_000080b2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_000084e0("Ran sceAvcdecQueryDecoderMemSize_patch\n");
  uVar1 = FUN_00008480(param_1,param_2,param_3);
  return uVar1;
}



// ---- FUN_000080de @ 000080de ----

undefined4 FUN_000080de(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_000084e0("Ran _sceVideodecInitLibraryWithUnmapMem_patch\n");
  uVar1 = FUN_000084a0(param_1,param_2,param_3);
  return uVar1;
}



// ---- FUN_0000810a @ 0000810a ----

undefined4 FUN_0000810a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_000084e0("Ran sceAvcdecCreateDecoder_patch\n");
  uVar1 = FUN_00008450(param_1,param_2,param_3);
  return uVar1;
}



// ---- FUN_00008136 @ 00008136 ----

undefined4 FUN_00008136(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 auStack_18 [12];
  undefined4 local_c;
  
  FUN_000084e0("Ran sceAvcdecDecode_patch\n");
  FUN_000084e0("SceAvcdecCtrl frameBuf.size %d\n",*(undefined4 *)(param_1 + 8));
  local_c = FUN_00008460(param_1,param_2,0x20000);
  FUN_000084e0("sceAvcdecDecodeAuInternal() 0x%08x\n",local_c);
  local_c = FUN_00008470(param_1,param_3,auStack_18,0x20000);
  FUN_000084e0("sceAvcdecDecodeGetPictureWithWorkPictureInternal() 0x%08x\npicture array: numOfOutput %d\n numOfElm %d\n"
               ,local_c,*param_3,param_3[1]);
  return local_c;
}



// ---- FUN_000081b6 @ 000081b6 ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000081b6(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000084d0(0x4c);
  FUN_000084e0("## Start AV Player Module: %d\n",uVar1);
  _DAT_00020054 = FUN_00008000(0x20040,"SceAvcodecUser",0xa166c96e,0xaf9bdda7,0x8073);
  _DAT_00020058 = FUN_00008000(DAT_000083a4,"SceAvcodecUser",0xa166c96e,0xb47ebc1,0x80b3);
  _DAT_0002005c = FUN_00008000(DAT_000083a8,"SceAvcodecUser",0xa166c96e,0x3a8f0e2b,0x80df);
  _DAT_00020060 = FUN_00008000(DAT_000083ac,"SceAvcodecUser",0xa166c96e,0x95ef1a0c,0x810b);
  _DAT_00020064 = FUN_00008000(DAT_000083b0,"SceAvcodecUser",0xa166c96e,0xcdb74e5d,0x8137);
  FUN_000084e0("Hook 0: 0x%08x\n",_DAT_00020054);
  FUN_000084e0("Hook 1: 0x%08x\n",_DAT_00020058);
  FUN_000084e0("Hook 2: 0x%08x\n",_DAT_0002005c);
  FUN_000084e0("Hook 3: 0x%08x\n",_DAT_00020060);
  FUN_000084e0("Hook 4: 0x%08x\n",_DAT_00020064);
  _DAT_00020008 = 0x38;
  FUN_00008420("SceAvPlayer",&DAT_00020008);
  FUN_00008038(_DAT_0002000c,0,0xc2a6,&DAT_000086e4,4);
  return 0;
}



// ---- FUN_000083b4 @ 000083b4 ----

undefined4 FUN_000083b4(void)

{
  int local_c;
  
  FUN_000084e0("## MODULE STOP ##\n\n");
  for (local_c = 0; local_c < 5; local_c = local_c + 1) {
    FUN_00008430(*(undefined4 *)(&DAT_00020054 + local_c * 4),*(undefined4 *)(local_c * 4 + 0x20040)
                );
  }
  return 0;
}



// ---- FUN_00008410 @ 00008410 ----

undefined4 FUN_00008410(void)

{
  return 0xffffffff;
}



// ---- FUN_00008420 @ 00008420 ----

undefined4 FUN_00008420(void)

{
  return 0xffffffff;
}



// ---- FUN_00008430 @ 00008430 ----

undefined4 FUN_00008430(void)

{
  return 0xffffffff;
}



// ---- FUN_00008440 @ 00008440 ----

undefined4 FUN_00008440(void)

{
  return 0xffffffff;
}



// ---- FUN_00008450 @ 00008450 ----

undefined4 FUN_00008450(void)

{
  return 0xffffffff;
}



// ---- FUN_00008460 @ 00008460 ----

undefined4 FUN_00008460(void)

{
  return 0xffffffff;
}



// ---- FUN_00008470 @ 00008470 ----

undefined4 FUN_00008470(void)

{
  return 0xffffffff;
}



// ---- FUN_00008480 @ 00008480 ----

undefined4 FUN_00008480(void)

{
  return 0xffffffff;
}



// ---- FUN_00008490 @ 00008490 ----

undefined4 FUN_00008490(void)

{
  return 0xffffffff;
}



// ---- FUN_000084a0 @ 000084a0 ----

undefined4 FUN_000084a0(void)

{
  return 0xffffffff;
}



// ---- FUN_000084b0 @ 000084b0 ----

undefined4 FUN_000084b0(void)

{
  return 0xffffffff;
}



// ---- FUN_000084c0 @ 000084c0 ----

undefined4 FUN_000084c0(void)

{
  return 0xffffffff;
}



// ---- FUN_000084d0 @ 000084d0 ----

undefined4 FUN_000084d0(void)

{
  return 0xffffffff;
}



// ---- FUN_000084e0 @ 000084e0 ----

undefined4 FUN_000084e0(void)

{
  return 0xffffffff;
}


