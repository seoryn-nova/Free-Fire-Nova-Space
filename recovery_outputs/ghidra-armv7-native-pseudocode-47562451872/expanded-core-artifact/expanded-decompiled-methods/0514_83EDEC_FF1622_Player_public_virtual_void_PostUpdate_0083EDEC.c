/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83EDEC
 * Type: Player
 * IL2CPP signature: public virtual void PostUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_virtual_void_PostUpdate_0083EDEC
 * Function entry: 0083edec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_PostUpdate_0083EDEC(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  bool in_ZR;
  
  if ((!in_ZR) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(uint *)(unaff_r5 + 0xc) < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r6;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


