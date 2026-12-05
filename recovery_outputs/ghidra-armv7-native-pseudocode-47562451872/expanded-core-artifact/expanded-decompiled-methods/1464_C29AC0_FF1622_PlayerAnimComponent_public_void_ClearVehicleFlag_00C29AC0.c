/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29AC0
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void ClearVehicleFlag() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_ClearVehicleFlag_00C29AC0
 * Function entry: 00c29ac0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_ClearVehicleFlag_00C29AC0
               (int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x027b2a90(**(undefined4 **)(param_1 + 0xc29acc),param_2,0);
  if (((*(byte *)(**(int **)(iRam00c29fb0 + 0xc29ae0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29fb0 + 0xc29ae0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c600(uVar1,0);
  return;
}


