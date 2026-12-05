/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8239AC
 * Type: Player
 * IL2CPP signature: private void DABfx^^(LevelTriggerFountain TwexUH) { }
 * Ghidra function: FF1622_Player_private_void_DABfx_008239AC
 * Function entry: 008239ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_DABfx_008239AC(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  bool in_ZR;
  
  if ((in_ZR) && (*(char *)(unaff_r4 + 0x52c) != '\0')) {
    iVar1 = **(int **)(_UNK_00823b70 + 0x8239c8);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00823b74 + 0x8239f0);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x70d) != '\0') {
      if (((*(byte *)(**(int **)(_UNK_00823b78 + 0x823a0c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00823b78 + 0x823a0c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00823b7c + 0x823a48) + 0x5c) + 0x2734);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01745acc(iVar1,uVar2,0,0);
      if (iVar1 == 0) {
        if (((*(byte *)(**(int **)(_UNK_00823b80 + 0x823a88) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00823b80 + 0x823a88) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x01731450(0);
        uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00823b84 + 0x823ac4) + 0x5c) + 0x2330);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01745acc(iVar1,uVar2,0,0);
        if (iVar1 != 1) {
          return;
        }
      }
      iVar1 = _UNK_00823b88;
      *(undefined1 *)(unaff_r4 + 0x52c) = 0;
      if (((*(byte *)(**(int **)(iVar1 + 0x823b04) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar1 + 0x823b04) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01745bac(iVar1,1,0,0x3e4ccccd);
    }
  }
  return;
}


