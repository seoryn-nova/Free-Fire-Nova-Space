/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5691C
 * Type: PlayerWereWolves
 * IL2CPP signature: public void ChangeRoleByColorIndex() { }
 * Ghidra function: FF1622_PlayerWereWolves_public_void_ChangeRoleByColorIndex_00B5691C
 * Function entry: 00b5691c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_PlayerWereWolves_public_void_ChangeRoleByColorIndex_00B5691C(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  
  func_0x02812ee8();
  puVar1 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*unaff_r4 +
                             (uint)*(ushort *)(**(int **)(_UNK_00b56b48 + 0xb56938) + 0x28) * 8 +
                            0xc4));
  iVar2 = (*(code *)*puVar1)();
  unaff_r4[0x1b] = iVar2;
  return *unaff_r6;
}


