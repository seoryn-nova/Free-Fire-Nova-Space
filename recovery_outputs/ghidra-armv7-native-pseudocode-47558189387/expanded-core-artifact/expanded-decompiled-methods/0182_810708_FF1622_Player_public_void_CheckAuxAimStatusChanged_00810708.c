/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810708
 * Type: Player
 * IL2CPP signature: public void CheckAuxAimStatusChanged() { }
 * Ghidra function: FF1622_Player_public_void_CheckAuxAimStatusChanged_00810708
 * Function entry: 00810708
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_CheckAuxAimStatusChanged_00810708(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 *puVar3;
  int *piStack00000004;
  undefined4 *puStack00000008;
  int *piStack0000000c;
  undefined8 in_stack_00000010;
  undefined1 uStack00000020;
  
  _uStack00000020 = in_stack_00000010;
  puVar3 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  piStack0000000c = *(int **)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730);
  puStack00000008 = *(undefined4 **)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c)
  ;
  piStack00000004 = *(int **)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(), iVar1 != 0) {
    uVar2 = func_0x00bce268();
    iVar1 = *(int *)(unaff_r7 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce274(iVar1,uVar2,*puVar3);
    if (((*(byte *)(*piStack0000000c + 0xbf) & 2) != 0) && (*(int *)(*piStack0000000c + 0x70) == 0))
    {
      func_0x00785150();
    }
    uVar2 = func_0x027a5c5c(*puStack00000008,uVar2,0);
    if (((*(byte *)(*piStack00000004 + 0xbf) & 2) != 0) && (*(int *)(*piStack00000004 + 0x70) == 0))
    {
      func_0x00785150();
    }
    func_0x013530f4(uVar2,0);
  }
  func_0x00bce280(&uStack00000020,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


