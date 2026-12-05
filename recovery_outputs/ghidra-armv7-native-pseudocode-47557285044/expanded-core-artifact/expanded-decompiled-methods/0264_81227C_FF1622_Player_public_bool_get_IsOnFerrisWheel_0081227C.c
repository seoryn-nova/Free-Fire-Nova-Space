/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81227C
 * Type: Player
 * IL2CPP signature: public bool get_IsOnFerrisWheel() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsOnFerrisWheel_0081227C
 * Function entry: 0081227c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsOnFerrisWheel_0081227C(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r8;
  bool in_ZR;
  
  if (in_ZR) {
    iVar1 = func_0x01c935e8();
    if (iVar1 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(unaff_r5 + 0x60);
    }
    else {
      iVar1 = func_0x01c935e8();
      if (iVar1 != 1) {
        return 1;
      }
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(unaff_r5 + 0x14);
    }
    *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  }
  return 1;
}


