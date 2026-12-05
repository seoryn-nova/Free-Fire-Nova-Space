/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BDB0
 * Type: PlayerAnimComponent
 * IL2CPP signature: private bool bkqAtvH(ResourceID K{cyv) { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_bool_bkqAtvH_00C2BDB0
 * Function entry: 00c2bdb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_bool_bkqAtvH_00C2BDB0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x027b2a90(**(undefined4 **)(param_1 + 0xc2bdbc),param_2,0);
  if (((*(byte *)(**(int **)(&UNK_00c2bdd0 + iRam00c2c280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00c2bdd0 + iRam00c2c280) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


