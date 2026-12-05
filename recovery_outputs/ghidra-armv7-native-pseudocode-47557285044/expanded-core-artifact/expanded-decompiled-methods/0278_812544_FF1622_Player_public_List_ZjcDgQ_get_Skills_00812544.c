/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812544
 * Type: Player
 * IL2CPP signature: public List<ZjcDgQ> get_Skills() { }
 * Ghidra function: FF1622_Player_public_List_ZjcDgQ_get_Skills_00812544
 * Function entry: 00812544
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_List_ZjcDgQ_get_Skills_00812544(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (FF1622_Player_public_void_set_IsBotAgentDebug_00812554[_UNK_008125e4 + 4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_008125e8 + 0x81256c));
    *(undefined1 *)(_UNK_008125ec + 0x812580) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4(iVar2,**(undefined4 **)(_UNK_008125f0 + 0x81259c));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar2 = func_0x0280a20c(param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_008125f4 + 0x8125d4));
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


