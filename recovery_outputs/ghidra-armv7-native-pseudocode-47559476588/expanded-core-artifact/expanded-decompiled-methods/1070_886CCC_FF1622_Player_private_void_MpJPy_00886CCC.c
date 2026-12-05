/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886CCC
 * Type: Player
 * IL2CPP signature: private void MpJPy|(bool l]jgxbG, bool TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_MpJPy_00886CCC
 * Function entry: 00886ccc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_MpJPy_00886CCC(undefined4 param_1)

{
  float fVar1;
  float unaff_s16;
  
  fVar1 = (float)func_0x00bce1b4(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_00886d40 + 0x886cf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00886d40 + 0x886cf8) + 0x70) == 0)) {
    func_0x00785150();
  }
                    /* WARNING: Could not recover jumptable at 0x00bce35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bce364 + _UNK_00bce360))(unaff_s16 * 0.5 + fVar1,0x40000000,0);
  return;
}


