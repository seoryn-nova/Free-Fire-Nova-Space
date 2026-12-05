/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x884A4C
 * Type: Player
 * IL2CPP signature: private void Gtwi{l[(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_Gtwi_l_00884A4C
 * Function entry: 00884a4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_Gtwi_l_00884A4C(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  if ((unaff_r6 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(int *)(unaff_r5 + 0x10) = unaff_r6;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


