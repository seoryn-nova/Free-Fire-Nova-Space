/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC19054
 * Type: Vehicle
 * IL2CPP signature: protected bool [oRJIAJ(xLqO{ j^EfuAq) { }
 * Ghidra function: FF1622_Vehicle_protected_bool_oRJIAJ_00C19054
 * Function entry: 00c19054
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_protected_bool_oRJIAJ_00C19054(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  uint uStack00000000;
  undefined4 uStack00000004;
  int in_stack_0000001c;
  
  if (unaff_r6 == 1) {
    uStack00000000 = (uint)*(byte *)(in_stack_0000001c + 0x10);
    if (uStack00000000 == 0) {
      uStack00000000 = 0xffffffff;
    }
    uStack00000004 = 0;
    func_0x00c1a4c0();
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580();
    }
    iVar1 = func_0x00820aac();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01002358(iVar1,0);
  }
  return;
}


