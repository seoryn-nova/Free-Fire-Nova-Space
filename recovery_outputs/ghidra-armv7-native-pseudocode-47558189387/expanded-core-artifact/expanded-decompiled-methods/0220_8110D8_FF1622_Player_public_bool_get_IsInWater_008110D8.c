/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8110D8
 * Type: Player
 * IL2CPP signature: public bool get_IsInWater() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInWater_008110D8
 * Function entry: 008110d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_bool_get_IsInWater_008110D8(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x20c);
    if (((*(byte *)(**(int **)(_UNK_00811194 + 0x811110) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00811194 + 0x811110) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x20c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bcdfe0(iVar1,0);
      uVar2 = func_0x0081119c(uVar2,uVar2,**(undefined4 **)(_UNK_00811198 + 0x811170));
      *(undefined4 *)(unaff_r4 + 0x2b8) = uVar2;
    }
  }
  return *(undefined4 *)(unaff_r4 + 0x2b8);
}


