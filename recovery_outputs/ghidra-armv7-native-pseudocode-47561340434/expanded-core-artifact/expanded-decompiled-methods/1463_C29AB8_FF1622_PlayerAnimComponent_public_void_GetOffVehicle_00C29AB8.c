/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29AB8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void GetOffVehicle() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_GetOffVehicle_00C29AB8
 * Function entry: 00c29ab8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_GetOffVehicle_00C29AB8(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x027b2a90(**(undefined4 **)(iRam00c29fac + 0xc29acc));
  if (((*(byte *)(**(int **)(iRam00c29fb0 + 0xc29ae0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29fb0 + 0xc29ae0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c600(uVar1,0);
  return;
}


