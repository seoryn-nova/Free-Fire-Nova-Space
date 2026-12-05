/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812554
 * Type: Player
 * IL2CPP signature: public void set_IsBotAgentDebug(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_IsBotAgentDebug_00812554
 * Function entry: 00812554
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_IsBotAgentDebug_00812554(char *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam008125e8 + 0x81256c));
    *(undefined1 *)(iRam008125ec + 0x812580) = 1;
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4(iVar2,**(undefined4 **)(iRam008125f0 + 0x81259c));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  iVar2 = func_0x0280a20c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x02090a88(iVar2,**(undefined4 **)(iRam008125f4 + 0x8125d4));
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  return;
}


