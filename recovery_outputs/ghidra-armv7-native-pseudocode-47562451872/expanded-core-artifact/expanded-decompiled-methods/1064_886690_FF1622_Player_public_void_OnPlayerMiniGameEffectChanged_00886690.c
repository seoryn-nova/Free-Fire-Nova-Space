/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886690
 * Type: Player
 * IL2CPP signature: public void OnPlayerMiniGameEffectChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerMiniGameEffectChanged_00886690
 * Function entry: 00886690
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_void_OnPlayerMiniGameEffectChanged_00886690
          (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r5;
  undefined4 unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r11;
  float fVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  int *in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  uStack00000008 = in_stack_0000002c;
  uStack00000004 = param_1;
  uStack0000000c = param_2;
  func_0x00bce5a4(unaff_r11 + -0x50);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x50);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x48);
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00886a0c + 0x8866e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack0000000c = in_stack_00000034;
  uStack00000004 = uVar4;
  iVar1 = func_0x00cf3270(unaff_r7,in_stack_00000030,in_stack_0000002c,uVar3);
  if (iVar1 == 1) {
    iVar1 = *in_stack_00000038;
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
      uVar3 = *(undefined4 *)(unaff_r11 + -0x4c);
      if (((*(byte *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00886a28 + 0x8867cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5ec(&uStack0000003c,0,uVar3,0);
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
    puVar2 = *(undefined4 **)(&LAB_00886944 + _UNK_00886a24);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00886a10 + 0x8868c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    puVar2 = *(undefined4 **)(&LAB_00886900 + _UNK_00886a14);
  }
  uVar3 = func_0x007b3b9c(*puVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x29a,uVar3,0);
  return 0;
}


