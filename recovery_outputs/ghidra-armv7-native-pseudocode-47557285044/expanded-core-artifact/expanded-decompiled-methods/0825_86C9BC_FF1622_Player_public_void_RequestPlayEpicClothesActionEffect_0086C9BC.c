/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C9BC
 * Type: Player
 * IL2CPP signature: public void RequestPlayEpicClothesActionEffect() { }
 * Ghidra function: FF1622_Player_public_void_RequestPlayEpicClothesActionEffect_0086C9BC
 * Function entry: 0086c9bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_RequestPlayEpicClothesActionEffect_0086C9BC(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (*(uint *)(unaff_r7 + 0xc) < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r10;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


