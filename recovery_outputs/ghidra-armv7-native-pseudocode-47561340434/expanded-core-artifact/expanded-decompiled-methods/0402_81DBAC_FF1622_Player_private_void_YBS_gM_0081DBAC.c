/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81DBAC
 * Type: Player
 * IL2CPP signature: private void ~YBSgM() { }
 * Ghidra function: FF1622_Player_private_void_YBS_gM_0081DBAC
 * Function entry: 0081dbac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_YBS_gM_0081DBAC(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined1 unaff_r6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 unaff_r9;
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
  
  uVar2 = func_0x007ade20(*param_1);
  func_0x00bce1d8(uVar2,**(undefined4 **)(iRam0081e204 + 0x81dbc4));
  iVar3 = iRam0081e208;
  *(undefined1 *)(unaff_r4 + 0x3c4) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x3b0) = uVar2;
  iVar1 = iRam0081e20c;
  piVar7 = *(int **)(iVar3 + 0x81dbe0);
  iVar3 = *piVar7;
  *(undefined4 *)(unaff_r4 + 0x3c8) = **(undefined4 **)(iVar3 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x3cc) = **(undefined4 **)(iVar3 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x3d0) = **(undefined4 **)(iVar3 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x438) = **(undefined4 **)(iVar3 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x440) = **(undefined4 **)(iVar3 + 0x5c);
  puVar5 = *(undefined4 **)(iVar1 + 0x81dc2c);
  *(undefined4 *)(unaff_r4 + 0x444) = **(undefined4 **)(iVar3 + 0x5c);
  iVar3 = func_0x007ade20(*puVar5);
  func_0x00bce664(iVar3,**(undefined4 **)(iRam0081e210 + 0x81dc48));
  uVar2 = **(undefined4 **)(*piVar7 + 0x5c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,0,uVar2,**(undefined4 **)(iRam0081e214 + 0x81dc80));
  uVar2 = **(undefined4 **)(**(int **)(iRam0081e218 + 0x81dc98) + 0x5c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,1,uVar2,**(undefined4 **)(iRam0081e21c + 0x81dcc0));
  uVar2 = **(undefined4 **)(**(int **)(iRam0081e220 + 0x81dcd8) + 0x5c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,2,uVar2,**(undefined4 **)(iRam0081e224 + 0x81dd00));
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e228 + 0x81dd1c) + 0x5c) + 0x2e5c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,3,uVar2,**(undefined4 **)(iRam0081e22c + 0x81dd44));
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e230 + 0x81dd60) + 0x5c) + 0x2e60);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,4,uVar2,**(undefined4 **)(iRam0081e234 + 0x81dd88));
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam0081e238 + 0x81dda4) + 0x5c) + 0x2e64);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce670(iVar3,5,uVar2,**(undefined4 **)(iRam0081e23c + 0x81ddcc));
  *(int *)(unaff_r4 + 0x448) = iVar3;
  func_0x00bcdfbc(&uStack00000080,0);
  iVar3 = iRam0081e240;
  *(undefined4 *)(unaff_r4 + 0x474) = 0x3dcccccd;
  *(undefined4 *)(unaff_r4 + 0x478) = 0x3e333333;
  piVar7 = *(int **)(iVar3 + 0x81de18);
  *(undefined8 *)(unaff_r4 + 0x460) = uStack00000080;
  *(undefined8 *)(unaff_r4 + 0x468) = in_stack_00000088;
  iVar3 = *piVar7;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam0081e244 + 0x81de44);
  }
  iVar1 = iRam0081e248;
  *(undefined4 *)(unaff_r4 + 0x47c) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0xaa4);
  puVar8 = *(undefined4 **)(iVar1 + 0x81de60);
  *(undefined4 *)(unaff_r4 + 0x480) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0xaa8);
  uVar2 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x488) = uVar2;
  uVar2 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar2,0);
  iVar3 = iRam0081e24c;
  *(undefined4 *)(unaff_r4 + 0x48c) = uVar2;
  piVar7 = *(int **)(iVar3 + 0x81dea4);
  iVar3 = *piVar7;
  *(undefined4 *)(unaff_r4 + 0x4c0) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x1c68);
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x1c6c);
  *(undefined4 *)(unaff_r4 + 0x4e4) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x4c8) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x4f8) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x1ce4);
  puVar5 = *(undefined4 **)(iRam0081e250 + 0x81dee4);
  *(undefined4 *)(unaff_r4 + 0x508) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x1d10);
  uVar2 = func_0x007ade20(*puVar5);
  func_0x00bce1d8(uVar2,**(undefined4 **)(iRam0081e254 + 0x81df04));
  *(undefined4 *)(unaff_r4 + 0x530) = uVar2;
  puVar5 = *(undefined4 **)(iRam0081e258 + 0x81df28);
  *(undefined4 *)(unaff_r4 + 0x53c) = *(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 0x1adc);
  uVar2 = func_0x007ade20(*puVar5);
  func_0x00bce574(uVar2,**(undefined4 **)(iRam0081e25c + 0x81df44));
  *(undefined4 *)(unaff_r4 + 0x544) = uVar2;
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
  uVar2 = func_0x007ade20(*puVar8);
  func_0x016a2688(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x5d0) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x5d8) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x5dc) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x614) = 0x3dcccccd;
  func_0x00bcdfec(&uStack00000034,0);
  *(undefined4 *)(unaff_r4 + 0x61c) = uStack00000034;
  *(undefined4 *)(unaff_r4 + 0x620) = in_stack_00000038;
  *(undefined4 *)(unaff_r4 + 0x624) = in_stack_0000003c;
  func_0x00bcdfec(&uStack00000028,0);
  piVar7 = *(int **)(iRam0081e260 + 0x81e04c);
  *(undefined4 *)(unaff_r4 + 0x63c) = in_stack_00000030;
  *(undefined4 *)(unaff_r4 + 0x638) = in_stack_0000002c;
  *(undefined4 *)(unaff_r4 + 0x634) = uStack00000028;
  *(undefined4 *)(unaff_r4 + 0x640) = **(undefined4 **)(*piVar7 + 0x5c);
  func_0x00bcdfec(&uStack0000001c,0);
  *(undefined4 *)(unaff_r4 + 0x654) = uStack0000001c;
  *(undefined4 *)(unaff_r4 + 0x658) = in_stack_00000020;
  *(undefined4 *)(unaff_r4 + 0x65c) = in_stack_00000024;
  func_0x00bcdfec(&uStack00000010,0);
  iVar3 = iRam0081e264;
  *(undefined1 *)(unaff_r4 + 0x674) = 0x7f;
  puVar5 = *(undefined4 **)(iVar3 + 0x81e0b4);
  *(undefined1 *)(unaff_r4 + 0x688) = 1;
  *(undefined4 *)(unaff_r4 + 0x680) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x684) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x660) = uStack00000010;
  *(undefined4 *)(unaff_r4 + 0x664) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x668) = in_stack_00000018;
  uVar2 = func_0x007ade20(*puVar5);
  func_0x00bce67c(uVar2,**(undefined4 **)(iRam0081e268 + 0x81e0dc));
  iVar3 = iRam0081e26c;
  *(undefined4 *)(unaff_r4 + 0x68c) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x6dc) = unaff_r9;
  piVar7 = *(int **)(iVar3 + 0x81e100);
  *(undefined4 *)(unaff_r4 + 0x6e0) = unaff_r9;
  puVar5 = *(undefined4 **)
            (FF1622_Player_public_void_ResetPlayerRescureReason_0081E110 + iRam0081e270);
  puVar4 = *(undefined8 **)(*piVar7 + 0x5c);
  uVar9 = puVar4[1];
  uVar2 = *(undefined4 *)(puVar4 + 2);
  uVar6 = *(undefined4 *)((int)puVar4 + 0x14);
  *(undefined8 *)(unaff_r4 + 0x6f8) = *puVar4;
  *(undefined8 *)(unaff_r4 + 0x700) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x708) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x70c) = uVar6;
  uVar2 = func_0x007ade20(*puVar5);
  func_0x00bce688(uVar2,**(undefined4 **)(iRam0081e274 + 0x81e13c));
  iVar3 = iRam0081e278;
  *(undefined4 *)(unaff_r4 + 0x744) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar3 + 0x81e154));
  func_0x00bce1d8(uVar2,**(undefined4 **)(iRam0081e27c + 0x81e168));
  *(undefined4 *)(unaff_r4 + 0x748) = uVar2;
  func_0x00feb7e0();
  *(undefined1 *)(unaff_r4 + 0x32d) = 0;
  return;
}


