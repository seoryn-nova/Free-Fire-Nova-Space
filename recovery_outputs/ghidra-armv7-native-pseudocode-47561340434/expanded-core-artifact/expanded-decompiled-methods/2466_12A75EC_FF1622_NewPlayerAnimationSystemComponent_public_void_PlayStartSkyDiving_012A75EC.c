/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A75EC
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayStartSkyDiving(bool ifdI}XW) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartSkyDiving_012A75EC
 * Function entry: 012a75ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartSkyDiving_012A75EC(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000048,uStack00000058,in_stack_0000005c,in_stack_00000060);
  func_0x02a074d0(&uStack0000003c,uStack00000048,in_stack_0000004c,in_stack_00000050);
  unaff_r8[0x51] = uStack0000003c;
  unaff_r8[0x52] = in_stack_00000040;
  unaff_r8[0x53] = in_stack_00000044;
  iVar4 = unaff_r8[0x22];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 8);
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 5)) &&
     (fVar1 = (float)func_0x02a00d20(0), (float)unaff_r8[0x44] + _UNK_012a7988 <= fVar1)) {
    iVar4 = unaff_r8[0x1e];
    if (((*(byte *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x029326a4(iVar4,0,0);
    bVar8 = uVar2 == 1;
    if (bVar8) {
      uVar2 = (uint)*(byte *)((int)unaff_r8 + 0x115);
    }
    if ((bVar8 && uVar2 == 0) &&
       ((unaff_r10 != 1 || (iVar4 = (**(code **)(*unaff_r8 + 0x2f0))(), iVar4 == 1)))) {
      piVar5 = (int *)unaff_r8[0x1e];
      uVar10 = *(undefined8 *)(unaff_r8 + 0x51);
      *(int *)(unaff_r11 + -0x58) = unaff_r8[0x53];
      *(undefined8 *)(unaff_r11 + -0x60) = uVar10;
      uVar3 = func_0x02a07410(unaff_r11 + -0x60,0);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar5 + 0x118))(piVar5,uVar3,*(undefined4 *)(*piVar5 + 0x11c));
    }
  }
  uVar10 = *(undefined8 *)(unaff_r8 + 0x51);
  *(int *)(unaff_r11 + -0x68) = unaff_r8[0x53];
  *(undefined8 *)(unaff_r11 + -0x70) = uVar10;
  uVar3 = func_0x02a07410(unaff_r11 + -0x70,0);
  if (((*(byte *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x019c86a4(uVar3,0x3727c5ac,0);
  if (iVar4 == 0) {
    iVar7 = unaff_r8[0x47];
    iVar4 = unaff_r8[0x16];
    iVar6 = unaff_r8[0x17];
    uVar10 = *(undefined8 *)(unaff_r8 + 0x12);
    uVar9 = *(undefined8 *)(unaff_r8 + 0x14);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined8 *)(iVar7 + 8) = uVar10;
    *(undefined8 *)(iVar7 + 0x10) = uVar9;
    *(int *)(iVar7 + 0x18) = iVar4;
    *(int *)(iVar7 + 0x1c) = iVar6;
    iVar4 = unaff_r8[0x47];
    func_0x01f6d938(&uStack00000058);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x20) = uStack00000058;
    *(undefined4 *)(iVar4 + 0x24) = in_stack_0000005c;
    *(undefined4 *)(iVar4 + 0x28) = in_stack_00000060;
    iVar4 = unaff_r8[0x47];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined1 *)(iVar4 + 0x2c) = 0;
    iVar6 = unaff_r8[0x47];
    iVar4 = unaff_r8[0x19];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = *(int **)(&LAB_012a785c + _UNK_012a7994);
    *(int *)(iVar6 + 0x30) = iVar4;
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    iVar6 = unaff_r8[0x47];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6ef24(iVar4,0x2af,iVar6,0);
  }
  return;
}


