/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D690
 * Type: Player
 * IL2CPP signature: public bool HasHook() { }
 * Ghidra function: FF1622_Player_public_bool_HasHook_0081D690
 * Function entry: 0081d690
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_HasHook_0081D690(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((param_1 != 0) &&
     (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[4] = param_1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


