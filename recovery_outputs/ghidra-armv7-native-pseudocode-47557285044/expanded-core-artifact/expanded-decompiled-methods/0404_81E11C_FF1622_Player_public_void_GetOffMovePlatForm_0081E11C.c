/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81E11C
 * Type: Player
 * IL2CPP signature: public void GetOffMovePlatForm() { }
 * Ghidra function: FF1622_Player_public_void_GetOffMovePlatForm_0081E11C
 * Function entry: 0081e11c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_GetOffMovePlatForm_0081E11C
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x708) = param_1;
  *(undefined4 *)(unaff_r4 + 0x70c) = param_4;
  uVar2 = func_0x007ade20(*param_2);
  func_0x00bce688(uVar2,**(undefined4 **)(iRam0081e274 + 0x81e13c));
  iVar1 = iRam0081e278;
  *(undefined4 *)(unaff_r4 + 0x744) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x81e154));
  func_0x00bce1d8(uVar2,**(undefined4 **)(iRam0081e27c + 0x81e168));
  *(undefined4 *)(unaff_r4 + 0x748) = uVar2;
  func_0x00feb7e0();
  *(undefined1 *)(unaff_r4 + 0x32d) = unaff_r8;
  return;
}


