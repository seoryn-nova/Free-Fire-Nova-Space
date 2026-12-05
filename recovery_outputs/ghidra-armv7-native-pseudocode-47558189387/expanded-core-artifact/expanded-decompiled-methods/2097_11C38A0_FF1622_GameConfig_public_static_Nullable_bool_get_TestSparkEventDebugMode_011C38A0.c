/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C38A0
 * Type: GameConfig
 * IL2CPP signature: public static Nullable<bool> get_TestSparkEventDebugMode() { }
 * Ghidra function: FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventDebugMode_011C38A0
 * Function entry: 011c38a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x011c391c: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FF1622_GameConfig_public_static_Nullable_bool_get_TestSparkEventDebugMode_011C38A0
          (undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_3 == 0) {
    func_0x00785150();
    param_2 = *(int *)(*(int *)(**(int **)(_UNK_011c3980 + 0x11c38b8) + 0x5c) + 0x74);
    if (param_2 == 0) {
      halt_baddata();
    }
  }
  iVar1 = **(int **)(_UNK_011c3984 + 0x11c38d8);
  if (*(char *)(param_2 + 0x28) == '\0') {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c398c + 0x11c3950);
    }
    puVar2 = (undefined1 *)(*(int *)(iVar1 + 0x5c) + 0x18);
  }
  else {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c3988 + 0x11c3908);
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x74);
    if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar2 = (undefined1 *)(iVar1 + 0x28);
  }
  return *puVar2;
}


