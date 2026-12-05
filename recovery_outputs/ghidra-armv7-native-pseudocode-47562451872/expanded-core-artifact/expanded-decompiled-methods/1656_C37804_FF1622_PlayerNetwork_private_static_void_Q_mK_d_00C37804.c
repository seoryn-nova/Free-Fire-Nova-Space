/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC37804
 * Type: PlayerNetwork
 * IL2CPP signature: private static void QmK[d[(Bwzk ^{ha~Ot, CdHWoq yfq{tix) { }
 * Ghidra function: FF1622_PlayerNetwork_private_static_void_Q_mK_d_00C37804
 * Function entry: 00c37804
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_PlayerNetwork_private_static_void_Q_mK_d_00C37804(int *param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  bool in_ZR;
  
  if ((((!in_ZR) &&
       (iVar1 = (**(code **)(*param_1 + 0xe0))(param_1,*(undefined4 *)(*param_1 + 0xe4)), iVar1 == 0
       )) && (*(int *)(unaff_r5 + 0xc) != 0)) &&
     (unaff_r4 = 0, *(int *)(*(int *)(unaff_r5 + 0xc) + 8) == 8)) {
    unaff_r4 = 1;
  }
  return unaff_r4;
}


