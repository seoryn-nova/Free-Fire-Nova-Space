/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81002C
 * Type: Player
 * IL2CPP signature: public void set_CustomRoomIndex(uint IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_CustomRoomIndex_0081002C
 * Function entry: 0081002c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_CustomRoomIndex_0081002C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  
  if (FF1622_Player_public_void_set_GroupIcon_0081005C[_UNK_008102f4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_void_set_PartyGameCombo_0081006C + _UNK_008102f8 + 4));
    FF1622_Player_public_string_get_NickName_00810084[_UNK_008102fc] = (code)0x1;
  }
  iVar1 = func_0x0280a20c(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bd04e8(iVar1,0,0);
  iVar1 = func_0x00810318(param_1);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce1fc(iVar1,**(undefined4 **)(_UNK_00810300 + 0x8100ec));
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdf8c(iVar1,**(undefined4 **)(_UNK_00810304 + 0x810114));
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce208(iVar1,**(undefined4 **)(_UNK_00810308 + 0x81013c));
  iVar1 = func_0x020903f4(param_1,**(undefined4 **)(_UNK_0081030c + 0x810150));
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = 0;
  iVar1 = func_0x00bce214(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce220(iVar1,0);
  puStack_28 = *(undefined4 **)(_UNK_00810310 + 0x8101b4);
  uStack_30 = CONCAT44(*(undefined4 *)(_UNK_00810314 + 0x8101c0),(undefined4)uStack_30);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar9) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar9) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar4 = *(int *)(iVar1 + 0x10 + uVar9 * 4);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bce22c(iVar4,0);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x027af968(iVar5,uVar2,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(param_1 + 0x24);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce22c(iVar4,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar5,uVar2,*puStack_28);
      iVar5 = *(int *)(param_1 + 0x28);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce244(iVar4,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcdf98(iVar5,uVar2,*uStack_30._4_4_);
    }
    uVar9 = uVar9 + 1;
  }
  if (FF1622_Player_public_bool_get_UseActiveSkillState_00810404[_UNK_00810880] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_bool_get_IsGrenadeStart_00810414 + _UNK_00810884 + 4));
    *(undefined1 *)(_UNK_00810888 + 0x81042c) = 1;
  }
  uStack_30 = 0;
  puStack_28 = (undefined4 *)0x0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar1 = func_0x0280a20c(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bd04e8(iVar1,1,0);
  func_0x008108d0(param_1);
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
    uStack_40 = 0;
    iVar4 = func_0x007add8c(**(undefined4 **)
                              (_FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 +
                              0x81063c),&uStack_40);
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
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(&uStack_40,iVar1,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  puStack_28 = (undefined4 *)uStack_38;
  uStack_30 = CONCAT71(uStack_3f,uStack_40);
  puVar8 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  puVar10 = *(undefined4 **)(_FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810720);
  puVar11 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  piVar3 = *(int **)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730);
  puVar6 = *(undefined4 **)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c);
  piVar7 = *(int **)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(&uStack_30,*puVar8), iVar1 != 0) {
    uVar2 = func_0x00bce268(&uStack_30,*puVar10);
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce274(iVar1,uVar2,*puVar11);
    if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027a5c5c(*puVar6,uVar2,0);
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar2,0);
  }
  func_0x00bce280(&uStack_30,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


