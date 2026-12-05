/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5669C
 * Type: PlayerWereWolves
 * IL2CPP signature: private void ujHjYfP() { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_ujHjYfP_00B5669C
 * Function entry: 00b5669c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_PlayerWereWolves_private_void_ujHjYfP_00B5669C(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  
  func_0x02812ee8(param_1,0);
  puVar1 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*unaff_r4 +
                             (uint)*(ushort *)(**(int **)(iRam00b56b60 + 0xb566bc) + 0x28) * 8 +
                            0xc4));
  iVar2 = (*(code *)*puVar1)();
  unaff_r4[0x19] = iVar2;
  return *unaff_r6;
}


