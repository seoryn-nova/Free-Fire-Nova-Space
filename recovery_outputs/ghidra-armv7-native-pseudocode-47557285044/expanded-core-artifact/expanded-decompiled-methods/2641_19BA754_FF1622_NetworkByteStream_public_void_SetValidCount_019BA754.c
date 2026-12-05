/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BA754
 * Type: NetworkByteStream
 * IL2CPP signature: public void SetValidCount(int n) { }
 * Ghidra function: FF1622_NetworkByteStream_public_void_SetValidCount_019BA754
 * Function entry: 019ba754
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkByteStream_public_void_SetValidCount_019BA754(void)

{
  undefined4 *puVar1;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  puVar1 = (undefined4 *)func_0x0076bdec();
  (*(code *)*puVar1)();
  if (unaff_r10 == -1) {
    if (unaff_r9 == 0) goto FF1622_NetworkByteStream_public_int_GetAvailableLength_019BA7AC;
  }
  else if ((unaff_r9 == 0) || (*(int *)(*(int *)(unaff_r11 + -0x2c) + unaff_r10 * 4) == 0x75))
  goto FF1622_NetworkByteStream_public_int_GetAvailableLength_019BA7AC;
  func_0x0079f670();
FF1622_NetworkByteStream_public_int_GetAvailableLength_019BA7AC:
  return *(undefined4 *)(unaff_r11 + -0x24);
}


