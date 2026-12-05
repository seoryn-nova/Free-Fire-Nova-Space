/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC43834
 * Type: PlayerNetwork
 * IL2CPP signature: public override bool RequestStopResure() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_bool_RequestStopResure_00C43834
 * Function entry: 00c43834
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_bool_RequestStopResure_00C43834(int *param_1)

{
  int unaff_r4;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(&uStack00000018,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0();
  return;
}


