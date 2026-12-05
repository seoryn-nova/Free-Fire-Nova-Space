/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82DFC4
 * Type: Player
 * IL2CPP signature: public bool IsOnHook() { }
 * Ghidra function: FF1622_Player_public_bool_IsOnHook_0082DFC4
 * Function entry: 0082dfc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsOnHook_0082DFC4(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 uVar3;
  bool in_ZR;
  
  if (in_ZR) {
    if (((*(byte *)(**(int **)(_UNK_0082e100 + 0x82dfd8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082e100 + 0x82dfd8) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0169e494();
  }
  if (((*(byte *)(**(int **)(_UNK_0082e108 + 0x82e05c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082e108 + 0x82e05c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0082e10c + 0x82e084));
  uVar3 = *(undefined4 *)(unaff_r4 + 0x53c);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x540);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f943a8(iVar1,uVar3,uVar2,1);
  return;
}


