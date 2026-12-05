/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810678
 * Type: Player
 * IL2CPP signature: public void RequireFollowCameraRotationUpdateTracing() { }
 * Ghidra function: FF1622_Player_public_void_RequireFollowCameraRotationUpdateTracing_00810678
 * Function entry: 00810678
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_RequireFollowCameraRotationUpdateTracing_00810678(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  
  func_0x0079f670(param_1,0,0);
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar6 = *(int *)(unaff_r8 + 0x2c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(&uStack00000010,iVar6,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  in_stack_00000028 = in_stack_00000018;
  puVar5 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  uStack00000020 = uStack00000010;
  puVar7 = *(undefined4 **)(_FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810720);
  puVar8 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  piVar2 = *(int **)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730);
  puVar3 = *(undefined4 **)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c);
  piVar4 = *(int **)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar6 = func_0x00bce25c(&uStack00000020,*puVar5), iVar6 != 0) {
    uVar1 = func_0x00bce268(&uStack00000020,*puVar7);
    iVar6 = *(int *)(unaff_r8 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00bce274(iVar6,uVar1,*puVar8);
    if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x027a5c5c(*puVar3,uVar1,0);
    if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar1,0);
  }
  func_0x00bce280(&uStack00000020,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


