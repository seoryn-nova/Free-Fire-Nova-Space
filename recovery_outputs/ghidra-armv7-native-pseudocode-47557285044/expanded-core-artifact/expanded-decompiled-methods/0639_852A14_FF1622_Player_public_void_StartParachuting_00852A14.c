/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x852A14
 * Type: Player
 * IL2CPP signature: public void StartParachuting() { }
 * Ghidra function: FF1622_Player_public_void_StartParachuting_00852A14
 * Function entry: 00852a14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


uint FF1622_Player_public_void_StartParachuting_00852A14(int param_1)

{
  int iVar1;
  int *unaff_r4;
  uint uVar2;
  
  uVar2 = 0;
  if (((**(int **)(param_1 + 0x5c) != 0) && (iVar1 = func_0x00808cc0(), iVar1 == 0)) &&
     (iVar1 = (**(code **)(*unaff_r4 + 0x480))(), iVar1 == 0)) {
    if (unaff_r4[0x19b] == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = func_0x00c37c88(unaff_r4[0x19b],0);
      uVar2 = uVar2 ^ 1;
    }
  }
  return uVar2;
}


