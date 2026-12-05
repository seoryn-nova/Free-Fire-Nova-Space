/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2FB44
 * Type: PlayerAttributes
 * IL2CPP signature: public void RemvoeMarkState(PlayerAttributes.UGL^j s`zxRd|, uint {NRRyd) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_RemvoeMarkState_00C2FB44
 * Function entry: 00c2fb44
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_RemvoeMarkState_00C2FB44(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x01f20194();
  if (((*(byte *)(**(int **)(_UNK_00c2fbf0 + 0xc2fb68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2fbf0 + 0xc2fb68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0f128(iVar1,0);
  }
  return;
}


