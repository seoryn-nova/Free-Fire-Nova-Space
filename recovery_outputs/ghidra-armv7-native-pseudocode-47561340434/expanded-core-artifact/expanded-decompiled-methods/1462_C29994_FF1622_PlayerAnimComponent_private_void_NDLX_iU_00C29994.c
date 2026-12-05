/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29994
 * Type: PlayerAnimComponent
 * IL2CPP signature: private void NDLXiU(float cC|iom) { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_void_NDLX_iU_00C29994
 * Function entry: 00c29994
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_void_NDLX_iU_00C29994(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  if (((*(byte *)(**(int **)(param_1 + 0xc2999c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0xc2999c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293210c();
  *(undefined4 *)(unaff_r4 + 0x224) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x228) = unaff_r6;
  return;
}


