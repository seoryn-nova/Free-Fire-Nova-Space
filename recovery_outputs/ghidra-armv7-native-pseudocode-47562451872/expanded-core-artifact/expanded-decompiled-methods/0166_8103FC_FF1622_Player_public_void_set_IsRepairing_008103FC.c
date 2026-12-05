/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8103FC
 * Type: Player
 * IL2CPP signature: public void set_IsRepairing(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_IsRepairing_008103FC
 * Function entry: 008103fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_IsRepairing_008103FC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int unaff_r7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  
  if (FF1622_Player_public_bool_get_UseActiveSkillState_00810404[param_1] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_bool_get_IsGrenadeStart_00810414 + _UNK_00810884 + 4));
    *(undefined1 *)(_UNK_00810888 + 0x81042c) = 1;
  }
  uStack00000020 = 0;
  in_stack_00000028 = 0;
  *(undefined1 *)(unaff_r7 + 0x10) = 1;
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bd04e8(iVar1,1,0);
  func_0x008108d0();
  if (((*(byte *)(**(int **)(_UNK_0081088c + 0x810484) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081088c + 0x810484) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x011df704(0);
  if (((*(byte *)(**(int **)(_UNK_00810890 + 0x8104b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00810890 + 0x8104b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00810894 + 0x8104f8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00810894 + 0x8104f8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00d50d58(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar1,0,0);
  }
  if (((*(byte *)(**(int **)(_FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x81056c) +
                 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x81056c) +
              0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x011df704(0);
  if (((*(byte *)(**(int **)(FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x8105a0) +
                 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x8105a0) +
              0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 + 0x8105e4)
                   + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 + 0x8105e4) +
                0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 +
                                      0x810620),1);
    uStack00000010._0_1_ = 0;
    iVar4 = func_0x007add8c(**(undefined4 **)
                              (_FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 +
                              0x81063c),&uStack00000010);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar3[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar3[4] = iVar4;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x355,piVar3,0);
  }
  iVar1 = *(int *)(unaff_r7 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(&uStack00000010,iVar1,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  in_stack_00000028 = in_stack_00000018;
  uStack00000020 = CONCAT71(uStack00000010._1_7_,(undefined1)uStack00000010);
  puVar8 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  puVar9 = *(undefined4 **)(_FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810720);
  puVar10 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  piVar3 = *(int **)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730);
  puVar6 = *(undefined4 **)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c);
  piVar7 = *(int **)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(&uStack00000020,*puVar8), iVar1 != 0) {
    uVar2 = func_0x00bce268(&uStack00000020,*puVar9);
    iVar1 = *(int *)(unaff_r7 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce274(iVar1,uVar2,*puVar10);
    if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027a5c5c(*puVar6,uVar2,0);
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar2,0);
  }
  func_0x00bce280(&uStack00000020,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


