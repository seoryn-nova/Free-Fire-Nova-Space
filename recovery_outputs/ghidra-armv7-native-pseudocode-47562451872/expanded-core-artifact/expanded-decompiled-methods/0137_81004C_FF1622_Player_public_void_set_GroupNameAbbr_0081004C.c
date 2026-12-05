/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81004C
 * Type: Player
 * IL2CPP signature: public void set_GroupNameAbbr(string IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_GroupNameAbbr_0081004C
 * Function entry: 0081004c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_GroupNameAbbr_0081004C(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r11;
  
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
  uVar8 = 0;
  iVar1 = func_0x00bce214(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce220(iVar1,0);
  puVar2 = *(undefined4 **)(_UNK_00810310 + 0x8101b4);
  puVar3 = *(undefined4 **)(_UNK_00810314 + 0x8101c0);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar8) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar8) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar5 = *(int *)(iVar1 + 0x10 + uVar8 * 4);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00bce22c(iVar5,0);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x027af968(iVar7,uVar4,0);
    if (iVar7 == 1) {
      iVar7 = *(int *)(param_1 + 0x24);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x00bce22c(iVar5,0);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar7,uVar4,*puVar2);
      iVar7 = *(int *)(param_1 + 0x28);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x00bce244(iVar5,0);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcdf98(iVar7,uVar4,*puVar3);
    }
    uVar8 = uVar8 + 1;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  unaff_r11[-5] = unaff_r11[-5];
  unaff_r11[-6] = unaff_r11[-6];
  unaff_r11[-7] = unaff_r11[-7];
  if (FF1622_Player_public_bool_get_UseActiveSkillState_00810404[_UNK_00810880] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_bool_get_IsGrenadeStart_00810414 + _UNK_00810884 + 4));
    *(undefined1 *)(_UNK_00810888 + 0x81042c) = 1;
  }
  unaff_r11[-9] = 0;
  unaff_r11[-10] = 0;
  unaff_r11[-8] = 0;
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
  uVar4 = func_0x011df704(0);
  if (((*(byte *)(**(int **)(_UNK_00810890 + 0x8104b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00810890 + 0x8104b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar4,0,0);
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
  uVar4 = func_0x011df704(0);
  if (((*(byte *)(**(int **)(FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x8105a0) +
                 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_bool_get_NeedLerpAuxAiming_00810898 + 0x8105a0) +
              0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar4,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 + 0x8105e4)
                   + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 + 0x8105e4) +
                0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94(0);
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 +
                                      0x810620),1);
    iVar1 = _FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8;
    *(undefined1 *)(unaff_r11 + -0xe) = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x81063c),unaff_r11 + -0xe);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar1 != 0) && (iVar7 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar6[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar6[4] = iVar1;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x355,piVar6,0);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(unaff_r11 + -0xe,iVar1,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  unaff_r11[-8] = unaff_r11[-0xc];
  iVar1 = _FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8;
  puVar2 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  *(undefined8 *)(unaff_r11 + -10) = *(undefined8 *)(unaff_r11 + -0xe);
  puVar3 = *(undefined4 **)(iVar1 + 0x810720);
  puVar9 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  unaff_r11[-0xf] = *(undefined4 *)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730)
  ;
  unaff_r11[-0x10] = *(undefined4 *)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c)
  ;
  unaff_r11[-0x11] =
       *(undefined4 *)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(unaff_r11 + -10,*puVar2), iVar1 != 0) {
    uVar4 = func_0x00bce268(unaff_r11 + -10,*puVar3);
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00bce274(iVar1,uVar4,*puVar9);
    if (((*(byte *)(*(int *)unaff_r11[-0xf] + 0xbf) & 2) != 0) &&
       (*(int *)(*(int *)unaff_r11[-0xf] + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027a5c5c(*(undefined4 *)unaff_r11[-0x10],uVar4,0);
    if (((*(byte *)(*(int *)unaff_r11[-0x11] + 0xbf) & 2) != 0) &&
       (*(int *)(*(int *)unaff_r11[-0x11] + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
  }
  func_0x00bce280(unaff_r11 + -10,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


