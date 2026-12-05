/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09990
 * Type: Vehicle
 * IL2CPP signature: public override void OnPaused() { }
 * Ghidra function: FF1622_Vehicle_public_override_void_OnPaused_00C09990
 * Function entry: 00c09990
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_override_void_OnPaused_00C09990(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x00806654();
  if (iVar1 != 1) {
    return;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x008223a4();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  return;
}


