/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87FACC
 * Type: Player
 * IL2CPP signature: private void x{|LkHp(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_x_LkHp_0087FACC
 * Function entry: 0087facc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_x_LkHp_0087FACC(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  do {
    iVar1 = func_0x0216deb4();
    if (iVar1 == 0) {
      func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0087fc40 + 0x87fbc0));
      return;
    }
    iVar1 = func_0x0216df8c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x011b5f5c(iVar1,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01b8de34(iVar2,0);
  } while (iVar2 != unaff_r7);
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0087fc4c + 0x87fb48));
  if ((iVar1 != 0) && (iVar2 = func_0x00821ba8(), iVar1 == iVar2)) {
    iVar1 = func_0x00821ba8();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d1e1f0(iVar1,in_stack_00000010,in_stack_00000014);
  }
  return;
}


