/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C08D0
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestInviteUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestInviteUrl_011C08D0
 * Function entry: 011c08d0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestInviteUrl_011C08D0(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uStack00000004;
  
  uVar2 = **(undefined4 **)(iRam011c0980 + 0x11c08e0);
  if (((*(byte *)(**(int **)(param_1 + 0x11c08dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x11c08dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x01399ac4(uVar2,0);
  uStack00000004 = *(undefined4 *)(unaff_r4 + 8);
  uVar1 = func_0x007add8c(**(undefined4 **)(iRam011c0984 + 0x11c0928),&uStack00000004);
  if (((*(byte *)(**(int **)(iRam011c0988 + 0x11c093c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c0988 + 0x11c093c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02992e24(uVar2,uVar1,0);
  return;
}


