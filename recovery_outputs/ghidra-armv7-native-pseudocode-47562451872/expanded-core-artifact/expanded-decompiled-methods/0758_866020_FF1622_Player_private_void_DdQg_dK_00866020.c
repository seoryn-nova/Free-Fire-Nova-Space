/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x866020
 * Type: Player
 * IL2CPP signature: private void DdQgdK() { }
 * Ghidra function: FF1622_Player_private_void_DdQg_dK_00866020
 * Function entry: 00866020
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_private_void_DdQg_dK_00866020(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  uVar1 = func_0x019b9834();
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar2 = **(int **)(_UNK_008661c8 + 0x86605c);
    if (((uint)*(byte *)(*unaff_r5 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
       (*(int *)(*(int *)(*unaff_r5 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      func_0x0079f71c(0);
      iVar2 = **(int **)(_UNK_008661cc + 0x866094);
    }
    piVar3 = (int *)0x0;
    if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*unaff_r5 + 0xb8)) {
      if (*(int *)(*(int *)(*unaff_r5 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
        unaff_r5 = (int *)0x0;
      }
      piVar3 = unaff_r5;
    }
  }
  func_0x00933d08(piVar3,uVar1,0x40000000,0);
  if (((*(byte *)(**(int **)(_UNK_008661d0 + 0x8660f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008661d0 + 0x8660f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x011df334(0);
  return 0;
}


