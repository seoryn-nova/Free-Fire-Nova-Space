/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87DDB0
 * Type: Player
 * IL2CPP signature: protected virtual void lKKldMs(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_lKKldMs_0087DDB0
 * Function entry: 0087ddb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_protected_virtual_void_lKKldMs_0087DDB0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = func_0x011dc700(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if ((*(char *)(iVar1 + 0x100) != '\0') &&
     ((iVar1 = func_0x008089e0(), iVar1 != 0 || (iVar1 = func_0x00808a1c(), iVar1 == 1)))) {
    iVar1 = func_0x0087de28();
    uVar2 = 0;
    if (0 < iVar1) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


