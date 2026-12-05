/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3BE4
 * Type: NetworkPet
 * IL2CPP signature: protected void s{hVEvj(bool pkKhSxk) { }
 * Ghidra function: FF1622_NetworkPet_protected_void_s_hVEvj_012A3BE4
 * Function entry: 012a3be4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_s_hVEvj_012A3BE4(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool in_ZR;
  
  if (in_ZR) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01104588();
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4();
  *(undefined4 *)(unaff_r4 + 0x80) = uVar1;
  return;
}


