/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D27C
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Void set_CurHP(System.Int32 IyxY|Aa)
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Void_set_CurHP_0081D27C
 * Function entry: 0081d27c
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_GamePlay_Player_System_Void_set_CurHP_0081D27C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(iRam0081d2e8 + 0x81d28c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0081d2ec + 0x81d2a0));
    *(undefined1 *)(iRam0081d2f0 + 0x81d2b4) = 1;
  }
  iVar1 = func_0x0081d374(param_1,0);
  if (iVar1 == 1) {
    uVar2 = func_0x007ade20(**(undefined4 **)(_FF1622_T04694_M0542_IsInVehicle + 0x81d2d0));
    func_0x01072d40(uVar2,0);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    return;
  }
  return;
}


