/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7710
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayStartFlightSkyDiving(bool ifdI}XW) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartFlightSkyDiving_012A7710
 * Function entry: 012a7710
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartFlightSkyDiving_012A7710
               (undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  piVar3 = *(int **)(unaff_r8 + 0x78);
  uVar6 = *(undefined8 *)(unaff_r8 + 0x144);
  *(undefined4 *)(unaff_r11 + -0x58) = param_1;
  *(undefined8 *)(unaff_r11 + -0x60) = uVar6;
  uVar1 = func_0x02a07410(unaff_r11 + -0x60,0);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar3 + 0x118))(piVar3,uVar1,*(undefined4 *)(*piVar3 + 0x11c));
  uVar6 = *(undefined8 *)(unaff_r8 + 0x144);
  *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r8 + 0x14c);
  *(undefined8 *)(unaff_r11 + -0x70) = uVar6;
  uVar1 = func_0x02a07410(unaff_r11 + -0x70,0);
  if (((*(byte *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x019c86a4(uVar1,0x3727c5ac,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r8 + 0x11c);
    uVar1 = *(undefined4 *)(unaff_r8 + 0x58);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x5c);
    uVar6 = *(undefined8 *)(unaff_r8 + 0x48);
    uVar5 = *(undefined8 *)(unaff_r8 + 0x50);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined8 *)(iVar2 + 8) = uVar6;
    *(undefined8 *)(iVar2 + 0x10) = uVar5;
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    iVar2 = *(int *)(unaff_r8 + 0x11c);
    func_0x01f6d938(&uStack00000058);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar2 + 0x20) = uStack00000058;
    *(undefined4 *)(iVar2 + 0x24) = in_stack_0000005c;
    *(undefined4 *)(iVar2 + 0x28) = in_stack_00000060;
    iVar2 = *(int *)(unaff_r8 + 0x11c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined1 *)(iVar2 + 0x2c) = 0;
    iVar2 = *(int *)(unaff_r8 + 0x11c);
    uVar1 = *(undefined4 *)(unaff_r8 + 100);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = *(int **)(&LAB_012a785c + _UNK_012a7994);
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
    if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    uVar1 = *(undefined4 *)(unaff_r8 + 0x11c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6ef24(iVar2,0x2af,uVar1,0);
  }
  return;
}


