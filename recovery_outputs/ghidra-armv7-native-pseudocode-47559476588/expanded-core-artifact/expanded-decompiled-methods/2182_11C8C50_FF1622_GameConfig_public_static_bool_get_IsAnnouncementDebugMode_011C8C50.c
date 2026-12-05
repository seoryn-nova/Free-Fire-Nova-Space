/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8C50
 * Type: GameConfig
 * IL2CPP signature: public static bool get_IsAnnouncementDebugMode() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_IsAnnouncementDebugMode_011C8C50
 * Function entry: 011c8c50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_IsAnnouncementDebugMode_011C8C50(void)

{
  int iVar1;
  int unaff_r4;
  
  if (((*(byte *)(**(int **)(_UNK_011c8dbc + 0x11c8c5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8dbc + 0x11c8c5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c8dc0 + 0x11c8c84));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_011c8dc4 + 0x11c8ca8));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f61850(iVar1,1,1,0);
  iVar1 = **(int **)(_UNK_011c8dc8 + 0x11c8ce8);
  if (*(int *)(unaff_r4 + 8) == 2) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011c8dd4 + 0x11c8d1c);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(&LAB_011c8d64 + _UNK_011c8dcc);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x01e634e0(iVar1,0,0,0);
  return;
}


