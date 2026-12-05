/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82E014
 * Type: Player
 * IL2CPP signature: private void bSJrMs[(LevelDoor JW{jS{q) { }
 * Ghidra function: FF1622_Player_private_void_bSJrMs_0082E014
 * Function entry: 0082e014
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_bSJrMs_0082E014(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool in_ZR;
  int in_stack_0000002c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x0169e494();
  if (((*(byte *)(**(int **)(iRam0082e108 + 0x82e05c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0082e108 + 0x82e05c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0082e10c + 0x82e084));
  uVar3 = *(undefined4 *)(in_stack_0000002c + 0x53c);
  uVar2 = *(undefined4 *)(in_stack_0000002c + 0x540);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f943a8(iVar1,uVar3,uVar2,1);
  return;
}


