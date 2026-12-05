/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87E3F8
 * Type: Player
 * IL2CPP signature: protected void [{bOTG(sbyte l]jgxbG, sbyte TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_void_bOTG_0087E3F8
 * Function entry: 0087e3f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_bOTG_0087E3F8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r8;
  undefined4 uStack00000000;
  int in_stack_00000024;
  
  uStack00000000 = param_1;
  uVar1 = func_0x01744cfc();
  iVar2 = _UNK_0087e9d0;
  *unaff_r8 = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x87e428) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x87e428) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar1,0,0);
  if (iVar2 == 1) {
    uVar1 = *unaff_r8;
    iVar2 = *(int *)(in_stack_00000024 + 0x544);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bced90(iVar2,uVar1);
  }
  return;
}


