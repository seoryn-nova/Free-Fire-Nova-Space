/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE71190
 * Type: WeaponShield
 * IL2CPP signature: private void jaSqME(float IyxY|Aa) { }
 * Ghidra function: FF1622_WeaponShield_private_void_jaSqME_00E71190
 * Function entry: 00e71190
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_WeaponShield_private_void_jaSqME_00E71190(undefined4 param_1,uint param_2)

{
  int unaff_r4;
  int *piVar1;
  
  func_0x02a03914(param_1,param_2 & 0xffff | 0x40200000,0,0);
  func_0x00e71390();
  piVar1 = *(int **)(unaff_r4 + 0x8c);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0x308))(piVar1,*(undefined4 *)(*piVar1 + 0x30c));
  func_0x00e715b0();
  return;
}


