/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8864D8
 * Type: Player
 * IL2CPP signature: private void UDV`aAM(string nvOf`b) { }
 * Ghidra function: FF1622_Player_private_void_UDV_aAM_008864D8
 * Function entry: 008864d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_private_void_UDV_aAM_008864D8(void)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar4;
  int *unaff_r8;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r11;
  undefined4 in_stack_00000020;
  int *in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  iVar1 = func_0x00f1a8fc();
  if (iVar1 == 0) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00f1a8d4();
    if (iVar1 == 0) {
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00f1a8c0();
      if (iVar1 != 1) {
        if (((*(byte *)(**(int **)(_UNK_008869ec + 0x886950) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008869ec + 0x886950) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        puVar3 = *(undefined4 **)(_UNK_008869f0 + 0x886988);
        goto LAB_00886984;
      }
    }
  }
  iVar1 = *unaff_r8;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  uVar5 = *(undefined4 *)(iVar1 + 0x1c);
  func_0x01f6d938(&uStack0000003c);
  if (((*(byte *)(**(int **)(_UNK_008869f4 + 0x88656c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008869f4 + 0x88656c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(unaff_r11 + -0x50,uVar8,uVar4,uVar5);
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x48);
  *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
  fVar2 = (float)func_0x00bce3a0(unaff_r11 + -0x40,0);
  iVar1 = **(int **)(_UNK_008869f8 + 0x8865d8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_008869fc + 0x886600);
  }
  if (fVar2 <= *(float *)(*(int *)(iVar1 + 0x5c) + 0x6c4)) {
    if (((*(byte *)(**(int **)(_UNK_00886a00 + 0x886884) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00886a00 + 0x886884) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    puVar3 = *(undefined4 **)(&LAB_008868bc + _UNK_00886a04);
  }
  else {
    func_0x00853db4(&uStack0000003c);
    uVar8 = in_stack_00000044;
    uVar5 = in_stack_00000040;
    uVar4 = uStack0000003c;
    iVar1 = *(int *)(unaff_r4 + 0x64c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar9 = *(undefined4 *)(iVar1 + 0x14);
    uVar7 = *(undefined4 *)(iVar1 + 0x18);
    uVar6 = *(undefined4 *)(iVar1 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00886a08 + 0x886664) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00886a08 + 0x886664) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(unaff_r11 + -0x50,uVar9,uVar7,uVar6);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x50);
    func_0x0280a20c();
    if (((*(byte *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00cf3270(uVar4,uVar5,uVar8,uVar6);
    if (iVar1 == 1) {
      iVar1 = *in_stack_00000038;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      fVar2 = *(float *)(iVar1 + 0x48);
      iVar1 = **(int **)(_UNK_00886a18 + 0x886764);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00886a1c + 0x88678c);
      }
      if (*(float *)(*(int *)(iVar1 + 0x5c) + 0x6c4) < fVar2) {
        func_0x00bce5e0(unaff_r11 + -0x50,in_stack_00000020,0);
        uVar4 = *(undefined4 *)(unaff_r11 + -0x4c);
        if (((*(byte *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce5ec(&uStack0000003c,0,uVar4,0);
        func_0x01f6dbb4();
        (**(code **)(*unaff_r5 + 0x4b8))();
        return 1;
      }
      if (((*(byte *)(**(int **)(_UNK_00886a20 + 0x88690c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a20 + 0x88690c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      puVar3 = *(undefined4 **)(&LAB_00886944 + _UNK_00886a24);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      puVar3 = *(undefined4 **)(&LAB_00886900 + _UNK_00886a14);
    }
  }
LAB_00886984:
  uVar4 = func_0x007b3b9c(*puVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x29a,uVar4,0);
  return 0;
}


