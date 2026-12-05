/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88E444
 * Type: Player
 * IL2CPP signature: public void OnServerTransferLeaderFail() { }
 * Ghidra function: FF1622_Player_public_void_OnServerTransferLeaderFail_0088E444
 * Function entry: 0088e444
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_OnServerTransferLeaderFail_0088E444(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  uint in_fpscr;
  undefined4 uVar1;
  
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  return;
}


