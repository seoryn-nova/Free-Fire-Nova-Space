/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D76C
 * Type: Player
 * IL2CPP signature: protected void pqfmlW() { }
 * Ghidra function: FF1622_Player_protected_void_p_qfmlW_0081D76C
 * Function entry: 0081d76c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_p_qfmlW_0081D76C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack00000040;
  undefined8 in_stack_00000048;
  undefined8 uStack00000050;
  undefined8 in_stack_00000058;
  undefined8 uStack00000060;
  undefined8 in_stack_00000068;
  undefined8 uStack00000070;
  undefined8 in_stack_00000078;
  undefined8 uStack00000080;
  undefined8 in_stack_00000088;
  undefined4 uStack00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 uStack000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined8 uStack000000b0;
  undefined8 in_stack_000000b8;
  undefined8 uStack000000c0;
  undefined8 in_stack_000000c8;
  undefined4 uStack000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_0081e194 + 0x81d780) = 1;
  iVar2 = **(int **)(_UNK_0081e198 + 0x81d788);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0081e19c + 0x81d7b0);
  }
  iVar1 = _UNK_0081e1a0;
  *(undefined4 *)(unaff_r4 + 0x3c) = **(undefined4 **)(iVar2 + 0x5c);
  puVar5 = *(undefined4 **)(iVar1 + 0x81d7cc);
  *(undefined4 *)(unaff_r4 + 0x44) = **(undefined4 **)(iVar2 + 0x5c);
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce634(uVar3,**(undefined4 **)(_UNK_0081e1a4 + 0x81d7e8));
  iVar2 = _UNK_0081e1a8;
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar3;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x81d800));
  func_0x00bce640(uVar3,**(undefined4 **)(_UNK_0081e1ac + 0x81d814));
  iVar2 = _UNK_0081e1b0;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar3;
  iVar2 = **(int **)(iVar2 + 0x81d82c);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0081e1b4 + 0x81d854);
  }
  puVar4 = *(undefined8 **)(iVar2 + 0x5c);
  uVar9 = puVar4[1];
  piVar6 = *(int **)(_UNK_0081e1b8 + 0x81d86c);
  uVar3 = *(undefined4 *)(puVar4 + 2);
  uVar7 = *(undefined4 *)((int)puVar4 + 0x14);
  *(undefined8 *)(unaff_r4 + 0x70) = *puVar4;
  *(undefined8 *)(unaff_r4 + 0x78) = uVar9;
  *(undefined1 *)(unaff_r4 + 0xec) = 1;
  *(undefined4 *)(unaff_r4 + 0x80) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x84) = uVar7;
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack000000d0,0);
  piVar6 = *(int **)(_FF1622_Player_public_void_ClearPacemaker_0081E1BC + 0x81d8c8);
  *(undefined4 *)(unaff_r4 + 0x10c) = uStack000000d0;
  *(undefined4 *)(unaff_r4 + 0x110) = in_stack_000000d4;
  *(undefined4 *)(unaff_r4 + 0x114) = in_stack_000000d8;
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack000000c0,0);
  puVar5 = *(undefined4 **)(FF1622_Player_public_void_ClearPacemaker_0081E1BC + 0x81d90c);
  *(undefined8 *)(unaff_r4 + 0x130) = uStack000000c0;
  *(undefined8 *)(unaff_r4 + 0x138) = in_stack_000000c8;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce64c(uVar3,**(undefined4 **)(iRam0081e1c4 + 0x81d924));
  iVar2 = iRam0081e1c8;
  *(undefined4 *)(unaff_r4 + 0x1ac) = 0x43a50000;
  puVar5 = *(undefined4 **)(iVar2 + 0x81d944);
  *(undefined4 *)(unaff_r4 + 0x148) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00d54f14(uVar3,0);
  iVar2 = iRam0081e1cc;
  *(undefined4 *)(unaff_r4 + 0x1bc) = uVar3;
  puVar5 = *(undefined4 **)(iVar2 + 0x81d974);
  *(undefined4 *)(unaff_r4 + 0x244) = 0xbf800000;
  *(undefined4 *)(unaff_r4 + 0x248) = 0xbf800000;
  *(undefined1 *)(unaff_r4 + 0x274) = 0x14;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e1d0 + 0x81d994));
  iVar2 = iRam0081e1d4;
  *(undefined4 *)(unaff_r4 + 0x278) = uVar3;
  puVar5 = *(undefined4 **)(iVar2 + 0x81d9ac);
  uVar3 = func_0x007ade20(*puVar5);
  puVar8 = *(undefined4 **)(iRam0081e1d8 + 0x81d9c0);
  func_0x00bce658(uVar3,*puVar8);
  *(undefined4 *)(unaff_r4 + 0x29c) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce658(uVar3,*puVar8);
  *(undefined4 *)(unaff_r4 + 0x2a0) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce658(uVar3,*puVar8);
  iVar2 = iRam0081e1dc;
  *(undefined4 *)(unaff_r4 + 0x2a4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x2a8) = 0x3f800000;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x81da10));
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e1e0 + 0x81da24));
  iVar2 = iRam0081e1e4;
  *(undefined4 *)(unaff_r4 + 0x2b0) = uVar3;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x81da3c));
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e1e8 + 0x81da50));
  *(undefined4 *)(unaff_r4 + 0x2b8) = uVar3;
  func_0x00bcdfbc(&uStack000000b0,0);
  *(undefined4 *)(unaff_r4 + 0x30c) = 0x40000000;
  *(undefined8 *)(unaff_r4 + 0x2e4) = uStack000000b0;
  *(undefined8 *)(unaff_r4 + 0x2ec) = in_stack_000000b8;
  func_0x00bcdfec(&uStack000000a4,0);
  puVar5 = *(undefined4 **)(iRam0081e1ec + 0x81daa0);
  *(undefined4 *)(unaff_r4 + 0x310) = uStack000000a4;
  *(undefined4 *)(unaff_r4 + 0x314) = in_stack_000000a8;
  *(undefined4 *)(unaff_r4 + 0x318) = in_stack_000000ac;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x01f59fec(uVar3,1,0,0);
  *(undefined4 *)(unaff_r4 + 0x334) = uVar3;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x01f59fec(uVar3,1,0,0);
  iVar2 = iRam0081e1f0;
  *(undefined4 *)(unaff_r4 + 0x338) = uVar3;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x81daf4));
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e1f4 + 0x81db08));
  *(undefined1 *)(unaff_r4 + 0x348) = 1;
  *(undefined4 *)(unaff_r4 + 0x344) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x35c) = 0x3f666666;
  *(undefined4 *)(unaff_r4 + 0x360) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x368) = 1;
  *(undefined4 *)(unaff_r4 + 0x378) = 0x3fc00000;
  in_stack_0000009c = 0;
  uStack00000098 = 0;
  in_stack_000000a0 = 0;
  func_0x00bce010(&uStack00000098,0,0x3f99999a,0);
  puVar5 = *(undefined4 **)(iRam0081e1f8 + 0x81db74);
  *(undefined4 *)(unaff_r4 + 0x37c) = uStack00000098;
  *(undefined4 *)(unaff_r4 + 0x380) = in_stack_0000009c;
  *(undefined4 *)(unaff_r4 + 900) = in_stack_000000a0;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e1fc + 0x81db8c));
  iVar2 = iRam0081e200;
  *(undefined1 *)(unaff_r4 + 0x3a4) = 1;
  *(undefined4 *)(unaff_r4 + 0x390) = uVar3;
  puVar5 = *(undefined4 **)(FF1622_Player_private_void_YBS_gM_0081DBAC + iVar2);
  *(undefined4 *)(unaff_r4 + 0x3a8) = 0xffffffff;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e204 + 0x81dbc4));
  iVar2 = iRam0081e208;
  *(undefined1 *)(unaff_r4 + 0x3c4) = 1;
  *(undefined4 *)(unaff_r4 + 0x3b0) = uVar3;
  iVar1 = iRam0081e20c;
  piVar6 = *(int **)(iVar2 + 0x81dbe0);
  iVar2 = *piVar6;
  *(undefined4 *)(unaff_r4 + 0x3c8) = **(undefined4 **)(iVar2 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x3cc) = **(undefined4 **)(iVar2 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x3d0) = **(undefined4 **)(iVar2 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x438) = **(undefined4 **)(iVar2 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x440) = **(undefined4 **)(iVar2 + 0x5c);
  puVar5 = *(undefined4 **)(iVar1 + 0x81dc2c);
  *(undefined4 *)(unaff_r4 + 0x444) = **(undefined4 **)(iVar2 + 0x5c);
  iVar2 = func_0x007ade20(*puVar5);
  func_0x00bce664(iVar2,**(undefined4 **)(iRam0081e210 + 0x81dc48));
  uVar3 = **(undefined4 **)(*piVar6 + 0x5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,0,uVar3,**(undefined4 **)(iRam0081e214 + 0x81dc80));
  uVar3 = **(undefined4 **)(**(int **)(iRam0081e218 + 0x81dc98) + 0x5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,1,uVar3,**(undefined4 **)(iRam0081e21c + 0x81dcc0));
  uVar3 = **(undefined4 **)(**(int **)(iRam0081e220 + 0x81dcd8) + 0x5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,2,uVar3,**(undefined4 **)(iRam0081e224 + 0x81dd00));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e228 + 0x81dd1c) + 0x5c) + 0x2e5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,3,uVar3,**(undefined4 **)(iRam0081e22c + 0x81dd44));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e230 + 0x81dd60) + 0x5c) + 0x2e60);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,4,uVar3,**(undefined4 **)(iRam0081e234 + 0x81dd88));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e238 + 0x81dda4) + 0x5c) + 0x2e64);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar2,5,uVar3,**(undefined4 **)(iRam0081e23c + 0x81ddcc));
  *(int *)(unaff_r4 + 0x448) = iVar2;
  func_0x00bcdfbc(&uStack00000080,0);
  iVar2 = iRam0081e240;
  *(undefined4 *)(unaff_r4 + 0x474) = 0x3dcccccd;
  *(undefined4 *)(unaff_r4 + 0x478) = 0x3e333333;
  piVar6 = *(int **)(iVar2 + 0x81de18);
  *(undefined8 *)(unaff_r4 + 0x460) = uStack00000080;
  *(undefined8 *)(unaff_r4 + 0x468) = in_stack_00000088;
  iVar2 = *piVar6;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam0081e244 + 0x81de44);
  }
  iVar1 = iRam0081e248;
  *(undefined4 *)(unaff_r4 + 0x47c) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xaa4);
  puVar8 = *(undefined4 **)(iVar1 + 0x81de60);
  *(undefined4 *)(unaff_r4 + 0x480) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xaa8);
  uVar3 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x488) = uVar3;
  uVar3 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar3,0);
  iVar2 = iRam0081e24c;
  *(undefined4 *)(unaff_r4 + 0x48c) = uVar3;
  piVar6 = *(int **)(iVar2 + 0x81dea4);
  iVar2 = *piVar6;
  *(undefined4 *)(unaff_r4 + 0x4c0) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x1c68);
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x1c6c);
  *(undefined4 *)(unaff_r4 + 0x4e4) = 0xbf800000;
  *(undefined4 *)(unaff_r4 + 0x4c8) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x4f8) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x1ce4);
  puVar5 = *(undefined4 **)(iRam0081e250 + 0x81dee4);
  *(undefined4 *)(unaff_r4 + 0x508) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x1d10);
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e254 + 0x81df04));
  *(undefined4 *)(unaff_r4 + 0x530) = uVar3;
  puVar5 = *(undefined4 **)(iRam0081e258 + 0x81df28);
  *(undefined4 *)(unaff_r4 + 0x53c) = *(undefined4 *)(*(int *)(*piVar6 + 0x5c) + 0x1adc);
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce574(uVar3,**(undefined4 **)(iRam0081e25c + 0x81df44));
  *(undefined4 *)(unaff_r4 + 0x544) = uVar3;
  func_0x00bcdfbc(&uStack00000070,0);
  *(undefined8 *)(unaff_r4 + 0x584) = uStack00000070;
  *(undefined8 *)(unaff_r4 + 0x58c) = in_stack_00000078;
  func_0x00bcdfbc(&uStack00000060,0);
  *(undefined8 *)(unaff_r4 + 0x594) = uStack00000060;
  *(undefined8 *)(unaff_r4 + 0x59c) = in_stack_00000068;
  func_0x00bcdfbc(&uStack00000050,0);
  *(undefined8 *)(unaff_r4 + 0x5a4) = uStack00000050;
  *(undefined8 *)(unaff_r4 + 0x5ac) = in_stack_00000058;
  func_0x00bcdfbc(&uStack00000040,0);
  *(undefined4 *)(unaff_r4 + 0x5c8) = 0xc0000000;
  *(undefined4 *)(unaff_r4 + 0x5cc) = 0x41700000;
  *(undefined8 *)(unaff_r4 + 0x5b4) = uStack00000040;
  *(undefined8 *)(unaff_r4 + 0x5bc) = in_stack_00000048;
  uVar3 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x5d0) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x5d8) = 0xbf800000;
  *(undefined4 *)(unaff_r4 + 0x5dc) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x614) = 0x3dcccccd;
  func_0x00bcdfec(&uStack00000034,0);
  *(undefined4 *)(unaff_r4 + 0x61c) = uStack00000034;
  *(undefined4 *)(unaff_r4 + 0x620) = in_stack_00000038;
  *(undefined4 *)(unaff_r4 + 0x624) = in_stack_0000003c;
  func_0x00bcdfec(&uStack00000028,0);
  piVar6 = *(int **)(iRam0081e260 + 0x81e04c);
  *(undefined4 *)(unaff_r4 + 0x63c) = in_stack_00000030;
  *(undefined4 *)(unaff_r4 + 0x638) = in_stack_0000002c;
  *(undefined4 *)(unaff_r4 + 0x634) = uStack00000028;
  *(undefined4 *)(unaff_r4 + 0x640) = **(undefined4 **)(*piVar6 + 0x5c);
  func_0x00bcdfec(&uStack0000001c,0);
  *(undefined4 *)(unaff_r4 + 0x654) = uStack0000001c;
  *(undefined4 *)(unaff_r4 + 0x658) = in_stack_00000020;
  *(undefined4 *)(unaff_r4 + 0x65c) = in_stack_00000024;
  func_0x00bcdfec(&uStack00000010,0);
  iVar2 = iRam0081e264;
  *(undefined1 *)(unaff_r4 + 0x674) = 0x7f;
  puVar5 = *(undefined4 **)(iVar2 + 0x81e0b4);
  *(undefined1 *)(unaff_r4 + 0x688) = 1;
  *(undefined4 *)(unaff_r4 + 0x680) = 0xbf800000;
  *(undefined4 *)(unaff_r4 + 0x684) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x660) = uStack00000010;
  *(undefined4 *)(unaff_r4 + 0x664) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x668) = in_stack_00000018;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce67c(uVar3,**(undefined4 **)(iRam0081e268 + 0x81e0dc));
  iVar2 = iRam0081e26c;
  *(undefined4 *)(unaff_r4 + 0x68c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x6dc) = 0xbf800000;
  piVar6 = *(int **)(iVar2 + 0x81e100);
  *(undefined4 *)(unaff_r4 + 0x6e0) = 0xbf800000;
  puVar5 = *(undefined4 **)
            (FF1622_Player_public_void_ResetPlayerRescureReason_0081E110 + iRam0081e270);
  puVar4 = *(undefined8 **)(*piVar6 + 0x5c);
  uVar9 = puVar4[1];
  uVar3 = *(undefined4 *)(puVar4 + 2);
  uVar7 = *(undefined4 *)((int)puVar4 + 0x14);
  *(undefined8 *)(unaff_r4 + 0x6f8) = *puVar4;
  *(undefined8 *)(unaff_r4 + 0x700) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x708) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x70c) = uVar7;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x00bce688(uVar3,**(undefined4 **)(iRam0081e274 + 0x81e13c));
  iVar2 = iRam0081e278;
  *(undefined4 *)(unaff_r4 + 0x744) = uVar3;
  uVar3 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x81e154));
  func_0x00bce1d8(uVar3,**(undefined4 **)(iRam0081e27c + 0x81e168));
  *(undefined4 *)(unaff_r4 + 0x748) = uVar3;
  func_0x00feb7e0();
  *(undefined1 *)(unaff_r4 + 0x32d) = 0;
  return;
}


