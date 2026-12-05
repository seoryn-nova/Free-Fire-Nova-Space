/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693EFC
 * Type: LevelVehicle
 * IL2CPP signature: public void set_ParachuteState(byte IyxY|Aa) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_set_ParachuteState_01693EFC
 * Function entry: 01693efc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_set_ParachuteState_01693EFC(int param_1)

{
  int iVar1;
  int *unaff_r6;
  undefined4 in_stack_0000001c;
  
  if (param_1 == 1) {
    if (((*(byte *)(**(int **)(iRam01694004 + 0x1693f10) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694004 + 0x1693f10) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc554(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0119e118(iVar1,3,in_stack_0000001c,0);
    if (unaff_r6 == (int *)0x0) {
      func_0x0079f71c(0);
      func_0x029314f4();
      func_0x0079f71c(0);
      func_0x01694008();
      func_0x0079f71c(0);
    }
    else {
      func_0x029314f4();
      func_0x01694008();
    }
    (**(code **)(*unaff_r6 + 0x1a8))();
  }
  return;
}


