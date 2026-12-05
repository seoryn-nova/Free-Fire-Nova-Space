/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810F10
 * Type: Player
 * IL2CPP signature: public bool get_WaitForForceSync() { }
 * Ghidra function: FF1622_Player_public_bool_get_WaitForForceSync_00810F10
 * Function entry: 00810f10
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_WaitForForceSync_00810F10(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  func_0x0079f670();
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r6;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(iRam0081106c + 0x810f64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0081106c + 0x810f64) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dd44c(0);
  if (iVar2 != 0) {
    if (((*(byte *)(**(int **)(iRam00811070 + 0x810f9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00811070 + 0x810f9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dd44c(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x014124e4(iVar2,0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam00811074 + 0x810ff4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00811074 + 0x810ff4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dd44c(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0141b770(iVar2,0);
    }
  }
  return;
}


