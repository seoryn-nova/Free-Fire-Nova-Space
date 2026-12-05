/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB56840
 * Type: PlayerWereWolves
 * IL2CPP signature: private void ^x]vzug(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_x_vzug_00B56840
 * Function entry: 00b56840
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_PlayerWereWolves_private_void_x_vzug_00B56840(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  
  func_0x02812ee8();
  puVar1 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*unaff_r4 +
                             (uint)*(ushort *)(**(int **)(_UNK_00b56b50 + 0xb56864) + 0x28) * 8 +
                            0xc4));
  iVar2 = (*(code *)*puVar1)();
  unaff_r4[0x18] = iVar2;
  return *unaff_r6;
}


