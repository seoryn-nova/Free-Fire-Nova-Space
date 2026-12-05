/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B56C
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void EndChangeWeapon() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_EndChangeWeapon_00C2B56C
 * Function entry: 00c2b56c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_EndChangeWeapon_00C2B56C
               (undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_r4;
  float unaff_r5;
  float *pfVar7;
  ushort uVar8;
  int unaff_r7;
  int unaff_r11;
  float fVar9;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x00fc0ac8(param_1,*param_2);
  func_0x00fc0ac8();
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
    func_0x00fc0ac8();
    func_0x0079f71c(0);
  }
  else {
    func_0x00fc0ac8();
  }
  func_0x00fc0ac8();
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0ac8();
  iVar1 = **(int **)(_UNK_00c2c228 + 0xc2b698);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c2c22c + 0xc2b6c0);
  }
  *(int *)(*(int *)(iVar1 + 0x5c) + 0x14) = unaff_r7;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_FF1622_PlayerAnimComponent_public_void_SetAsDriver_00C2C230 + 0xc2b6f0);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00fc0ad4(iVar1);
  if (iVar1 != 1) {
    return;
  }
  switch(*(undefined4 *)(unaff_r11 + -0x34)) {
  case 0:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x65],0);
    iVar3 = func_0x01bff788(unaff_r5 / _UNK_00c2bb04 + fVar9,0);
    iVar1 = iRam00c2c2b4;
    unaff_r4[0x65] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2b7ac + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2b7ac + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(iRam00c2c2b8 + 0xc2b7dc),iVar3,0);
    if (((*(byte *)(**(int **)(iRam00c2c2bc + 0xc2b7f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c2c2bc + 0xc2b7f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    func_0x00c12624(&uStack00000028);
    if (((*(byte *)(**(int **)(iRam00c2c2c0 + 0xc2b830) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c2c2c0 + 0xc2b830) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d58(uStack00000028,in_stack_0000002c,in_stack_00000030,in_stack_00000034);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam00c2c2c8 + 0xc2b8c8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c2c2c8 + 0xc2b8c8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dcbb0(0);
      func_0x00c12624(&uStack00000028);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x009fab20(iVar1,in_stack_00000034,uStack00000028,in_stack_0000002c);
      if (((*(byte *)(**(int **)(iRam00c2c2cc + 0xc2b94c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c2c2cc + 0xc2b94c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(iVar1,0,0);
      if (iVar3 != 1) {
        return;
      }
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00808b8c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c3eec4(iVar1,0);
      func_0x01bf6c78(unaff_r4[0x65],0);
    }
    else {
      func_0x01bf6c78(unaff_r4[0x65],0);
    }
    (**(code **)(*unaff_r4 + 800))();
    return;
  case 1:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x66],0);
    iVar3 = func_0x01bff788(unaff_r5 / _UNK_00c2bb04 + fVar9,0);
    iVar1 = iRam00c2c2a4;
    unaff_r4[0x66] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2ba1c + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2ba1c + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)
                              (FF1622_PlayerAnimComponent_public_void_SetAnimationSpeed_00C2BA48 +
                              iRam00c2c2a8 + 4),iVar3,0);
    if (((*(byte *)(**(int **)(iRam00c2c2ac + 0xc2ba60) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c2c2ac + 0xc2ba60) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    piVar5 = (int *)func_0x00c123d4();
    uVar4 = func_0x01bf6c78(unaff_r4[0x66],0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    iVar3 = **(int **)(iRam00c2c2b0 + 0xc2bac4);
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) == iVar3) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0x1c8);
          goto LAB_00c2bf74;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
    }
    uVar6 = 0x21;
    break;
  case 2:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x67],0);
    iVar3 = func_0x01bff788(unaff_r5 / _UNK_00c2bb04 + fVar9,0);
    iVar1 = iRam00c2c294;
    unaff_r4[0x67] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2bb44 + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2bb44 + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(&UNK_00c2bb74 + iRam00c2c298),iVar3,0);
    if (((*(byte *)(**(int **)(&UNK_00c2bb88 + iRam00c2c29c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2bb88 + iRam00c2c29c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    piVar5 = (int *)func_0x00c123d4();
    uVar4 = func_0x01bf6c78(unaff_r4[0x67],0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    iVar3 = **(int **)(iRam00c2c2a0 + 0xc2bbec);
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) == iVar3) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0x1d0);
          goto LAB_00c2bf74;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
    }
    uVar6 = 0x22;
    break;
  case 3:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x68],0);
    iVar3 = func_0x01bff788(unaff_r5 / _UNK_00c2bb04 + fVar9,0);
    iVar1 = iRam00c2c284;
    unaff_r4[0x68] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2bc68 + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2bc68 + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(&UNK_00c2bc98 + iRam00c2c288),iVar3,0);
    if (((*(byte *)(**(int **)(&UNK_00c2bcac + iRam00c2c28c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2bcac + iRam00c2c28c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    piVar5 = (int *)func_0x00c123d4();
    uVar4 = func_0x01bf6c78(unaff_r4[0x68],0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    iVar3 = **(int **)(&UNK_00c2bd10 + iRam00c2c290);
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) == iVar3) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0x1d8);
          goto LAB_00c2bf74;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
    }
    uVar6 = 0x23;
    break;
  case 4:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x61],0);
    iVar3 = func_0x01bff788(unaff_r5 / _UNK_00c2bb04 + fVar9,0);
    iVar1 = iRam00c2c278;
    unaff_r4[0x61] = iVar3;
    if (((*(byte *)(**(int **)(iVar1 + 0xc2bd8c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0xc2bd8c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(iRam00c2c27c + 0xc2bdbc),iVar3,0);
    piVar5 = *(int **)(&UNK_00c2bdd0 + iRam00c2c280);
    goto LAB_00c2c114;
  case 5:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[0x62],0);
    iVar3 = func_0x01bff788(fVar9 + unaff_r5 / _UNK_00c2c1a0,0);
    iVar1 = iRam00c2c26c;
    unaff_r4[0x62] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2be0c + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2be0c + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(&UNK_00c2be3c + iRam00c2c270),iVar3,0);
    piVar5 = *(int **)(&UNK_00c2be50 + iRam00c2c274);
    goto LAB_00c2c114;
  case 6:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[99],0);
    iVar3 = func_0x01bff788(unaff_r5 / fRam00c2c258 + fVar9,0);
    iVar1 = iRam00c2c25c;
    unaff_r4[99] = iVar3;
    if (((*(byte *)(**(int **)(&UNK_00c2be8c + iVar1) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2be8c + iVar1) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(&UNK_00c2bebc + iRam00c2c260),iVar3,0);
    if (((*(byte *)(**(int **)(&UNK_00c2bed0 + iRam00c2c264) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2bed0 + iRam00c2c264) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    piVar5 = (int *)func_0x00c123d4();
    uVar4 = func_0x01bf6c78(unaff_r4[99],0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    iVar3 = **(int **)(&UNK_00c2bf34 + iRam00c2c268);
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) == iVar3) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0x1c0);
          goto LAB_00c2bf74;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
    }
    uVar6 = 0x20;
    break;
  case 7:
    fVar9 = (float)func_0x01bf6c78(unaff_r4[100],0);
    iVar3 = func_0x01bff788(fVar9 + unaff_r5 / fRam00c2c248,0);
    iVar1 = iRam00c2c24c;
    unaff_r4[100] = iVar3;
    if (((*(byte *)(**(int **)(iVar1 + 0xc2bfc8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0xc2bfc8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(iRam00c2c250 + 0xc2bff8),iVar3,0);
    piVar5 = *(int **)(&UNK_00c2c00c + iRam00c2c254);
    goto LAB_00c2c114;
  case 8:
    iVar1 = unaff_r4[0x59];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      fVar9 = fRam00000008;
      pfVar7 = (float *)0x8;
      func_0x0079f71c(0);
    }
    else {
      fVar9 = *(float *)(iVar1 + 8);
      pfVar7 = (float *)(iVar1 + 8);
    }
    *pfVar7 = fVar9 + unaff_r5;
    iVar1 = unaff_r4[0x59];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000028 = *(undefined4 *)(iVar1 + 8);
    uVar4 = func_0x007add8c(**(undefined4 **)(&UNK_00c2c0c0 + iRam00c2c238),&uStack00000028);
    if (((*(byte *)(**(int **)(&UNK_00c2c0d4 + iRam00c2c23c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_00c2c0d4 + iRam00c2c23c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b2a90(**(undefined4 **)(iRam00c2c240 + 0xc2c104),uVar4,0);
    piVar5 = *(int **)(iRam00c2c244 + 0xc2c118);
LAB_00c2c114:
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
  default:
    goto LAB_00c2c140;
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar5,iVar3,uVar6);
LAB_00c2bf74:
  (*(code *)*puVar2)(piVar5,uVar4,puVar2[1]);
LAB_00c2c140:
  return;
}


