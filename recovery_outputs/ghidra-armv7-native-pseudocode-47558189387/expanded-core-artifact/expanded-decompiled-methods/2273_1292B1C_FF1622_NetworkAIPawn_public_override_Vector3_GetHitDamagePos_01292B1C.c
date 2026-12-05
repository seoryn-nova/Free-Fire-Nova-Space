/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292B1C
 * Type: NetworkAIPawn
 * IL2CPP signature: public override Vector3 GetHitDamagePos() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_Vector3_GetHitDamagePos_01292B1C
 * Function entry: 01292b1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkAIPawn_public_override_Vector3_GetHitDamagePos_01292B1C(int param_1)

{
  if (*(char *)(param_1 + 0x1292b24) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01292b70 + 0x1292b40));
    *(undefined1 *)(_UNK_01292b74 + 0x1292b54) = 1;
  }
  return *(undefined4 *)
          (*(int *)(**(int **)(_FF1622_NetworkAIPawn_public_int_get_TeamIndex_01292B78 + 0x1292b60)
                   + 0x5c) + 0xa54);
}


