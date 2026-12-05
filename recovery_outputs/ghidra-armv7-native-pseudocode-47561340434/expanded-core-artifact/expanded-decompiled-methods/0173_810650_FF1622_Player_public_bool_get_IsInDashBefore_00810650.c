/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810650
 * Type: Player
 * IL2CPP signature: public bool get_IsInDashBefore() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInDashBefore_00810650
 * Function entry: 00810650
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsInDashBefore_00810650(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  
  func_0x0079f71c();
  if ((unaff_r7 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(int *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = *(int *)(unaff_r8 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(&uStack00000010,iVar1,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  in_stack_00000028 = in_stack_00000018;
  puVar6 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  uStack00000020 = uStack00000010;
  puVar7 = *(undefined4 **)(_FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810720);
  puVar8 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  piVar3 = *(int **)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730);
  puVar4 = *(undefined4 **)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c);
  piVar5 = *(int **)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(&uStack00000020,*puVar6), iVar1 != 0) {
    uVar2 = func_0x00bce268(&uStack00000020,*puVar7);
    iVar1 = *(int *)(unaff_r8 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce274(iVar1,uVar2,*puVar8);
    if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027a5c5c(*puVar4,uVar2,0);
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar2,0);
  }
  func_0x00bce280(&uStack00000020,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


