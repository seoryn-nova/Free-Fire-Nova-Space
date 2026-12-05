/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886290
 * Type: Player
 * IL2CPP signature: public void OnPlayerTrainingTokenChanged(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerTrainingTokenChanged_00886290
 * Function entry: 00886290
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_void_OnPlayerTrainingTokenChanged_00886290
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r11;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  uStack00000004 = *param_3;
  uStack00000008 = param_3[1];
  uStack0000000c = param_3[2];
  func_0x00bce094(unaff_r11 + -0x5c);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x5c);
  uVar8 = *(undefined4 *)(unaff_r11 + -0x58);
  uVar12 = *(undefined4 *)(unaff_r11 + -0x54);
  iVar1 = func_0x0082099c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = 0;
  func_0x00bcdfa4(&uStack00000058,uVar10,uVar8,uVar12);
  uStack00000004 = in_stack_0000005c;
  uStack00000008 = in_stack_00000060;
  uStack0000000c = 0;
  func_0x00bcdfb0(&uStack0000004c,in_stack_00000038,in_stack_00000034,in_stack_0000002c);
  uVar11 = in_stack_00000054;
  uVar9 = in_stack_00000050;
  uVar8 = uStack0000004c;
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*unaff_r5 + 0x168))();
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar3 = (**(code **)(*unaff_r5 + 0x458))();
  piVar7 = (int *)(unaff_r4 + 0x64c);
  if (*piVar7 == 0) {
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_008869d4 + 0x8863a4));
    func_0x016a2688(iVar1,0);
    *piVar7 = iVar1;
  }
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_008869d8 + 0x8863e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008869d8 + 0x8863e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = uVar12;
  uStack00000008 = uVar2;
  uStack0000000c = uVar3;
  iVar1 = func_0x00cf3270(uVar8,uVar9,uVar11,uVar10);
  if (iVar1 == 1) {
    iVar1 = *piVar7;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_008869e4 + 0x886474));
    if (((*(byte *)(**(int **)(_UNK_008869e8 + 0x88648c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008869e8 + 0x88648c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdfc8(iVar1,0,0);
    if (iVar4 == 0) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00f1a8fc(iVar1,0);
      if (iVar4 == 0) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x00f1a8d4(iVar1,0);
        if (iVar4 == 0) {
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00f1a8c0(iVar1,0);
          if (iVar1 != 1) {
            if (((*(byte *)(**(int **)(_UNK_008869ec + 0x886950) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008869ec + 0x886950) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x011c1d94(0);
            puVar6 = *(undefined4 **)(_UNK_008869f0 + 0x886988);
            goto LAB_00886984;
          }
        }
      }
    }
    iVar1 = *piVar7;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = *(undefined4 *)(iVar1 + 0x14);
    uVar8 = *(undefined4 *)(iVar1 + 0x18);
    uVar10 = *(undefined4 *)(iVar1 + 0x1c);
    func_0x01f6d938(&uStack0000003c);
    if (((*(byte *)(**(int **)(_UNK_008869f4 + 0x88656c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008869f4 + 0x88656c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000004 = in_stack_00000040;
    uStack00000008 = in_stack_00000044;
    uStack0000000c = 0;
    func_0x00bce5a4(unaff_r11 + -0x50,uVar12,uVar8,uVar10);
    *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x48);
    *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
    fVar5 = (float)func_0x00bce3a0(unaff_r11 + -0x40,0);
    iVar1 = **(int **)(_UNK_008869f8 + 0x8865d8);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_008869fc + 0x886600);
    }
    if (fVar5 <= *(float *)(*(int *)(iVar1 + 0x5c) + 0x6c4)) {
      if (((*(byte *)(**(int **)(_UNK_00886a00 + 0x886884) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a00 + 0x886884) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      puVar6 = *(undefined4 **)(&LAB_008868bc + _UNK_00886a04);
    }
    else {
      func_0x00853db4(&uStack0000003c);
      uVar12 = in_stack_00000044;
      uVar10 = in_stack_00000040;
      uVar8 = uStack0000003c;
      iVar1 = *(int *)(unaff_r4 + 0x64c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar13 = *(undefined4 *)(iVar1 + 0x14);
      uVar11 = *(undefined4 *)(iVar1 + 0x18);
      uVar9 = *(undefined4 *)(iVar1 + 0x1c);
      if (((*(byte *)(**(int **)(_UNK_00886a08 + 0x886664) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a08 + 0x886664) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack00000004 = uVar10;
      uStack00000008 = uVar12;
      uStack0000000c = 0;
      func_0x00bce5a4(unaff_r11 + -0x50,uVar13,uVar11,uVar9);
      uVar9 = *(undefined4 *)(unaff_r11 + -0x50);
      uVar11 = *(undefined4 *)(unaff_r11 + -0x48);
      func_0x0280a20c();
      if (((*(byte *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack00000004 = uVar11;
      uStack00000008 = uVar2;
      uStack0000000c = uVar3;
      iVar1 = func_0x00cf3270(uVar8,uVar10,uVar12,uVar9);
      if (iVar1 == 1) {
        iVar1 = *piVar7;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        fVar5 = *(float *)(iVar1 + 0x48);
        iVar1 = **(int **)(_UNK_00886a18 + 0x886764);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_00886a1c + 0x88678c);
        }
        if (*(float *)(*(int *)(iVar1 + 0x5c) + 0x6c4) < fVar5) {
          func_0x00bce5e0(unaff_r11 + -0x50,in_stack_00000020,0);
          uVar8 = *(undefined4 *)(unaff_r11 + -0x4c);
          if (((*(byte *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bce5ec(&uStack0000003c,0,uVar8,0);
          uStack00000004 = 0;
          func_0x01f6dbb4();
          (**(code **)(*unaff_r5 + 0x4b8))();
          return 1;
        }
        if (((*(byte *)(**(int **)(_UNK_00886a20 + 0x88690c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00886a20 + 0x88690c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        puVar6 = *(undefined4 **)(&LAB_00886944 + _UNK_00886a24);
      }
      else {
        if (((*(byte *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        puVar6 = *(undefined4 **)(&LAB_00886900 + _UNK_00886a14);
      }
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_008869dc + 0x886840) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008869dc + 0x886840) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    puVar6 = *(undefined4 **)(&LAB_00886878 + _UNK_008869e0);
  }
LAB_00886984:
  uVar8 = func_0x007b3b9c(*puVar6,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x29a,uVar8,0);
  return 0;
}


