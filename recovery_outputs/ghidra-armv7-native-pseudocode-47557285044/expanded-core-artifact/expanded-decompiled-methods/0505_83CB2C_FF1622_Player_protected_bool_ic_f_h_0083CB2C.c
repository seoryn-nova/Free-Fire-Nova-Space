/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83CB2C
 * Type: Player
 * IL2CPP signature: protected bool ic`fh(Vector3 FPwnAPU) { }
 * Ghidra function: FF1622_Player_protected_bool_ic_f_h_0083CB2C
 * Function entry: 0083cb2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_bool_ic_f_h_0083CB2C(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x650);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00d3f0ec(iVar1,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00d3f0ec();
  if (iVar1 == iVar2) {
    *(undefined4 *)(unaff_r4 + 0x650) = 0;
  }
  return;
}


