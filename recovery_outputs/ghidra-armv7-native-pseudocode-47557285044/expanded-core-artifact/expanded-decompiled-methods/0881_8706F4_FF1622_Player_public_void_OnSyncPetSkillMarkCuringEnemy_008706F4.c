/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8706F4
 * Type: Player
 * IL2CPP signature: public void OnSyncPetSkillMarkCuringEnemy(uint ajPVAwa, uint ^k]bGLZ, List<uint> jq~el) { }
 * Ghidra function: FF1622_Player_public_void_OnSyncPetSkillMarkCuringEnemy_008706F4
 * Function entry: 008706f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_OnSyncPetSkillMarkCuringEnemy_008706F4(void)

{
  float fVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    fVar1 = (float)func_0x00bce028(0);
    if ((*(float *)(unaff_r5 + 0x244) + 0.5 < fVar1) && (*(char *)(unaff_r5 + 0x321) == '\0')) {
      unaff_r4 = 0;
      iVar2 = func_0x00fe7e8c();
      if (iVar2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_0087080c + 0x87074c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0087080c + 0x87074c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011df704(0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x00d51da4(iVar2,0);
        unaff_r4 = 1;
        if (iVar2 != 6) {
          if (((*(byte *)(**(int **)(_UNK_00870810 + 0x8707a8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00870810 + 0x8707a8) + 0x70) == 0)) {
            func_0x00785150();
          }
          unaff_r4 = 0;
          iVar2 = func_0x011df704(0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x00d51da4(iVar2,0);
          if (iVar2 == 8) {
            unaff_r4 = 1;
          }
        }
      }
    }
  }
  return unaff_r4;
}


