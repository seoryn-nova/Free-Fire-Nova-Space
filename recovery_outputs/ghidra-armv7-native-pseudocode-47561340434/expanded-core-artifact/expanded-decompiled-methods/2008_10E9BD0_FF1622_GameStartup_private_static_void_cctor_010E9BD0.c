/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E9BD0
 * Type: GameStartup
 * IL2CPP signature: private static void .cctor() { }
 * Ghidra function: FF1622_GameStartup_private_static_void_cctor_010E9BD0
 * Function entry: 010e9bd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameStartup_private_static_void_cctor_010E9BD0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011de924(0);
  if (iVar1 != 0) {
    iVar1 = func_0x008ae64c();
    if (((*(byte *)(**(int **)(iRam010e9cc4 + 0x10e9c10) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam010e9cc4 + 0x10e9c10) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(iVar1,0,0);
    if (iVar2 == 1) {
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d9325c();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d948dc(iVar1);
    }
  }
  return;
}


