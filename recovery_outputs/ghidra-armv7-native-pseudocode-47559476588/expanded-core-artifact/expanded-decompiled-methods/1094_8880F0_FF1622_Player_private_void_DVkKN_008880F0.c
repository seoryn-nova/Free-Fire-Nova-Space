/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8880F0
 * Type: Player
 * IL2CPP signature: private void DVkKN}]() { }
 * Ghidra function: FF1622_Player_private_void_DVkKN_008880F0
 * Function entry: 008880f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_DVkKN_008880F0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *unaff_r4;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  float unaff_s16;
  float unaff_s18;
  float fVar9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  *in_r12 = *(undefined4 *)(param_1 + 0x40);
  in_r12[1] = unaff_r6;
  in_r12[2] = unaff_r10;
  uStack00000000 = in_stack_00000020;
  uStack00000004 = in_stack_00000024;
  iVar3 = func_0x00cf165c();
  if (iVar3 == 1) {
    func_0x01f6d938(&uStack00000038);
    fVar9 = in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - unaff_s18);
  }
  else {
    fVar9 = _UNK_00888368;
  }
  iVar5 = unaff_r4[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00c377b0(iVar5,0);
  if (iVar5 == 0xd) {
    iVar3 = *unaff_r4;
    goto LAB_00888180;
  }
  iVar5 = unaff_r4[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00c377b0(iVar5,0);
  if (iVar5 == 0xf) {
    iVar5 = unaff_r4[0x3a];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bcea9c(iVar5,0);
    if (iVar5 == 0) {
      return;
    }
    iVar5 = unaff_r4[0x3a];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bcea9c(iVar5,0);
    if (iVar5 == 4) {
      return;
    }
    iVar5 = unaff_r4[0x19b];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    iVar5 = unaff_r4[0x19b];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_008885bc;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    iVar5 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(iVar2 + 0x88825c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x88825c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000038,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = true;
    *(undefined4 *)(iVar5 + 0x30) = uStack00000038;
    *(float *)(iVar5 + 0x34) = in_stack_0000003c;
    *(undefined4 *)(iVar5 + 0x38) = in_stack_00000040;
  }
  else {
    iVar5 = unaff_r4[0x19b];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = false;
    iVar5 = func_0x00c377b0(iVar5,0);
    if (iVar5 != 0x14) {
      bVar1 = true;
    }
  }
  if (unaff_r4[0x17c] != 0) {
    if (unaff_r4[0x17d] == 0) {
      iVar5 = **(int **)(_UNK_008885c0 + 0x88830c);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = **(int **)(_UNK_008885c4 + 0x888334);
      }
      fVar4 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x724);
    }
    else {
      fVar4 = (float)func_0x01510ea8(unaff_r4[0x17d],0);
    }
    if (fVar4 < fVar9) {
      func_0x00883500();
    }
  }
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_008885c8 + 0x888380) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008885c8 + 0x888380) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1c00(0);
  fVar4 = 1.0;
  if (iVar5 == 1) {
    iVar5 = unaff_r4[0x83];
    if (((*(byte *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar5,0,0);
    if (iVar5 == 1) {
      iVar5 = unaff_r4[0x83];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00c3ece4(iVar5,2,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      fVar4 = (float)func_0x01ee69f0(iVar5,0,0);
    }
  }
  if (iVar3 == 1) {
    iVar3 = **(int **)(_UNK_008885d0 + 0x888454);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_008885d4 + 0x88847c);
    }
    if (fVar4 * *(float *)(*(int *)(iVar3 + 0x5c) + 0x34) < fVar9) goto LAB_00888494;
  }
  else {
LAB_00888494:
    iVar3 = (**(code **)(*unaff_r4 + 0x690))();
    if (iVar3 == 0) {
      iVar3 = unaff_r4[0x19b];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
        uVar8 = uRam00000038;
        uVar7 = uRam00000034;
        uVar6 = uRam00000030;
        func_0x0079f71c(0);
      }
      else {
        uVar6 = *(undefined4 *)(iVar3 + 0x30);
        uVar7 = *(undefined4 *)(iVar3 + 0x34);
        uVar8 = *(undefined4 *)(iVar3 + 0x38);
      }
      *(undefined4 *)(iVar3 + 0x1c) = uVar6;
      *(undefined4 *)(iVar3 + 0x20) = uVar7;
      *(undefined4 *)(iVar3 + 0x24) = uVar8;
      iVar3 = unaff_r4[0x19b];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00c377b0(iVar3,0);
      if (iVar3 == 0x13) {
        return;
      }
      iVar3 = *unaff_r4;
      goto LAB_00888180;
    }
  }
  func_0x01f6d938(&uStack00000038);
  if (in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - unaff_s18) <= unaff_s16) {
    return;
  }
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00c37a50(iVar3,0);
  if (iVar3 != 0 || unaff_r8 != 1) {
    return;
  }
  iVar3 = *unaff_r4;
LAB_00888180:
  (**(code **)(iVar3 + 0x778))();
  return;
}


