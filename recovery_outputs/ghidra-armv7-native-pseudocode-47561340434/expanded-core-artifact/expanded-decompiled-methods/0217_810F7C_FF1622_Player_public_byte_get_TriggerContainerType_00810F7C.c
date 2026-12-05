/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810F7C
 * Type: Player
 * IL2CPP signature: public byte get_TriggerContainerType() { }
 * Ghidra function: FF1622_Player_public_byte_get_TriggerContainerType_00810F7C
 * Function entry: 00810f7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_byte_get_TriggerContainerType_00810F7C(void)

{
  int iVar1;
  
  func_0x00785150();
  iVar1 = func_0x011dd44c(0);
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


