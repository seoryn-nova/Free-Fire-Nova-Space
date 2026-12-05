/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810F84
 * Type: Player
 * IL2CPP signature: public bool get_IsInRoom() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInRoom_00810F84
 * Function entry: 00810f84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsInRoom_00810F84(void)

{
  int iVar1;
  
  iVar1 = func_0x011dd44c();
  if (iVar1 != 0) {
    if (((*(byte *)(**(int **)(iRam00811070 + 0x810f9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00811070 + 0x810f9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dd44c(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x014124e4(iVar1,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam00811074 + 0x810ff4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00811074 + 0x810ff4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dd44c(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0141b770(iVar1,0);
    }
  }
  return;
}


