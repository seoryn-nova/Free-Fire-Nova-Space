/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2C2F4
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayChangeSeatAnim(bool {ek}Kt) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayChangeSeatAnim_00C2C2F4
 * Function entry: 00c2c2f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_PlayChangeSeatAnim_00C2C2F4(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  func_0x00775e50(**(undefined4 **)(param_1 + 0xc2c2fc));
  *(undefined1 *)(_UNK_00c2c3e0 + 0xc2c310) = 1;
  iVar2 = **(int **)(_UNK_00c2c3e4 + 0xc2c318);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c2c3e8 + 0xc2c340);
  }
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x02a03914(&uStack00000008,*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x49c),0,
                  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x4a0));
  fVar1 = _UNK_00c2c3f4;
  piVar3 = *(int **)(_UNK_00c2c3ec + 0xc2c380);
  piVar6 = *(int **)(_UNK_00c2c3f0 + 0xc2c384);
  puVar4 = *(undefined4 **)(*piVar3 + 0x5c);
  *puVar4 = uStack00000008;
  puVar4[1] = in_stack_0000000c;
  puVar4[2] = in_stack_00000010;
  iVar5 = *piVar6;
  iVar2 = *piVar3;
  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xc) = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x494);
  *(float *)(*(int *)(iVar2 + 0x5c) + 0x10) = fVar1 - *(float *)(*(int *)(iVar5 + 0x5c) + 0x498);
  return;
}


