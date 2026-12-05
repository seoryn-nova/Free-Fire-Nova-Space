/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC47190
 * Type: PlayerNetwork
 * IL2CPP signature: public bool OnDebugSetSkinID(uint [BsCO~, uint LIdhQ) { }
 * Ghidra function: FF1622_PlayerNetwork_public_bool_OnDebugSetSkinID_00C47190
 * Function entry: 00c47190
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_bool_OnDebugSetSkinID_00C47190(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r10;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988();
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c472d8 + 0xc471bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x014ffb98();
  }
  iVar2 = *(int *)(unaff_r10 + 0x758);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(unaff_r5 + 0x14);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined1 *)(iVar3 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar2 + 0x9c) = uVar1;
  return;
}


