/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29E6C
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void EndCrouch() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_EndCrouch_00C29E6C
 * Function entry: 00c29e6c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_EndCrouch_00C29E6C(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_r6;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = func_0x007a068c();
  func_0x0079f670(uVar1,0,0);
  iVar3 = _UNK_00c29f98;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  if (((*(byte *)(**(int **)(iVar3 + 0xc29e8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xc29e8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00c29f9c + 0xc29ec4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c29f9c + 0xc29ec4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c834(uVar1,0);
  iVar3 = *(int *)(unaff_r8 + 0x1a8);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0858(iVar3);
  piVar2 = *(int **)(unaff_r8 + 0x21c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1b0))(piVar2,*(undefined4 *)(*piVar2 + 0x1b4));
  }
  func_0x00c29fb4();
  return;
}


