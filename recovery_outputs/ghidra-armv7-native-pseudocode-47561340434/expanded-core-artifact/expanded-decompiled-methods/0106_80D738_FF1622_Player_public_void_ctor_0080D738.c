/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80D738
 * Type: Player
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_Player_public_void_ctor_0080D738
 * Function entry: 0080d738
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ctor_0080D738(int param_1,int param_2)

{
  int *unaff_r4;
  int iVar1;
  
  if (*(char *)(param_1 + 0x80d744) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0080d8ec + 0x80d758));
    *(undefined1 *)(_UNK_0080d8f0 + 0x80d76c) = 1;
  }
  iVar1 = unaff_r4[0xc];
  if (((*(byte *)(**(int **)(_UNK_0080d8f4 + 0x80d778) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0080d8f4 + 0x80d778) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0xc];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bd04e8(iVar1,param_2 != 2,0);
  }
  iVar1 = unaff_r4[0xe];
  if (((*(byte *)(**(int **)(_UNK_0080d8f8 + 0x80d7e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0080d8f8 + 0x80d7e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0xe];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bd04e8(iVar1,param_2 == 1,0);
  }
  func_0x0080d900();
  iVar1 = unaff_r4[0xd];
  if (((*(byte *)(**(int **)(_UNK_0080d8fc + 0x80d86c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0080d8fc + 0x80d86c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0xd];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bd04e8(iVar1,param_2 == 2,0);
  }
  if (((char)unaff_r4[10] == '\0') && (param_2 == 2)) {
    (**(code **)(*unaff_r4 + 0x260))();
  }
  *(bool *)(unaff_r4 + 10) = param_2 == 2;
  return;
}


