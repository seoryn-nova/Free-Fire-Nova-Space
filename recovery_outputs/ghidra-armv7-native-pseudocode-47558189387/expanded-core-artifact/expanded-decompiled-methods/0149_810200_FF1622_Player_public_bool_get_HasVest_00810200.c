/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810200
 * Type: Player
 * IL2CPP signature: public bool get_HasVest() { }
 * Ghidra function: FF1622_Player_public_bool_get_HasVest_00810200
 * Function entry: 00810200
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_HasVest_00810200(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar7;
  int unaff_r10;
  undefined4 *puVar8;
  undefined4 *unaff_r11;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  while( true ) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x027af968(param_1,unaff_r7,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r8 + 0x24);
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce22c(unaff_r6,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar1,uVar2,*in_stack_00000008);
      iVar1 = *(int *)(unaff_r8 + 0x28);
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce244(unaff_r6,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcdf98(iVar1,uVar2,*in_stack_00000004);
    }
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(unaff_r9 + 0xc) <= (int)unaff_r5) break;
    if (*(uint *)(unaff_r9 + 0xc) <= unaff_r5) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    unaff_r6 = *(int *)(unaff_r10 + unaff_r5 * 4);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x00bce22c(unaff_r6,0);
    unaff_r7 = *(undefined4 *)(unaff_r8 + 0x1c);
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
  *(undefined1 *)(unaff_r8 + 0x10) = 1;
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
    iVar3 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0 +
                                      0x810620),1);
    iVar1 = _FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8;
    *(undefined1 *)(unaff_r11 + -0xe) = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x81063c),unaff_r11 + -0xe);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar1 != 0) && (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar1;
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar3,0x355,piVar4,0);
  }
  iVar1 = *(int *)(unaff_r8 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce250(unaff_r11 + -0xe,iVar1,
                  **(undefined4 **)
                    (FF1622_Player_public_bool_get_IsInBlockViewTrigger_008108A8 + 0x8106f0));
  unaff_r11[-8] = unaff_r11[-0xc];
  iVar1 = _FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8;
  puVar6 = *(undefined4 **)(_FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810714);
  *(undefined8 *)(unaff_r11 + -10) = *(undefined8 *)(unaff_r11 + -0xe);
  puVar7 = *(undefined4 **)(iVar1 + 0x810720);
  puVar8 = *(undefined4 **)(FF1622_Player_public_EAimAssist_get_EAimAssit_008108B8 + 0x810728);
  unaff_r11[-0xf] = *(undefined4 *)(_FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x810730)
  ;
  unaff_r11[-0x10] = *(undefined4 *)(FF1622_Player_public_void_SetEAimAssitMode_008108C0 + 0x81073c)
  ;
  unaff_r11[-0x11] =
       *(undefined4 *)(_FF1622_Player_public_V_GetAimAssistOnSighting_008108C8 + 0x810748);
  while (iVar1 = func_0x00bce25c(unaff_r11 + -10,*puVar6), iVar1 != 0) {
    uVar2 = func_0x00bce268(unaff_r11 + -10,*puVar7);
    iVar1 = *(int *)(unaff_r8 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce274(iVar1,uVar2,*puVar8);
    if (((*(byte *)(*(int *)unaff_r11[-0xf] + 0xbf) & 2) != 0) &&
       (*(int *)(*(int *)unaff_r11[-0xf] + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027a5c5c(*(undefined4 *)unaff_r11[-0x10],uVar2,0);
    if (((*(byte *)(*(int *)unaff_r11[-0x11] + 0xbf) & 2) != 0) &&
       (*(int *)(*(int *)unaff_r11[-0x11] + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar2,0);
  }
  func_0x00bce280(unaff_r11 + -10,
                  **(undefined4 **)(FF1622_Player_private_void_W_bFOeN_008108B0 + 0x810818));
  return;
}


