/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09D4C
 * Type: Vehicle
 * IL2CPP signature: public virtual void LockSpeed() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_LockSpeed_00C09D4C
 * Function entry: 00c09d4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_virtual_void_LockSpeed_00C09D4C(int param_1)

{
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x011df0ac(0x1c6);
  return;
}


