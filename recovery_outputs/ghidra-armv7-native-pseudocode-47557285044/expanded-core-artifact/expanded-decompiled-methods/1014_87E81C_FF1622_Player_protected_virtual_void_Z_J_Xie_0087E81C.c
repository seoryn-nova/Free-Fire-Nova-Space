/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87E81C
 * Type: Player
 * IL2CPP signature: protected virtual void Z^J{Xie(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_Z_J_Xie_0087E81C
 * Function entry: 0087e81c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_Z_J_Xie_0087E81C(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  int in_stack_00000024;
  
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01744ec0(iVar1,in_stack_0000001c,0,0);
  if (((*(byte *)(**(int **)(_UNK_0087e9b8 + 0x87e858) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087e9b8 + 0x87e858) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01744cfc(iVar1,*(undefined4 *)(unaff_r11 + 0xc));
  iVar1 = _UNK_0087e9c0;
  *unaff_r7 = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x87e8e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x87e8e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    uVar2 = *unaff_r7;
    iVar1 = *(int *)(in_stack_00000024 + 0x544);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bced90(iVar1,uVar2);
  }
  return;
}


