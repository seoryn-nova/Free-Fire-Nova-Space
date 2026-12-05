/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87F558
 * Type: Player
 * IL2CPP signature: protected virtual void bMDvTek(ulong l]jgxbG, ulong TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_bMDvTek_0087F558
 * Function entry: 0087f558
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_virtual_void_bMDvTek_0087F558(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *unaff_r6;
  
  iVar1 = func_0x007add8c();
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r6[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r6[5] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


