/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x887FD0
 * Type: Player
 * IL2CPP signature: private void fmddmMx() { }
 * Ghidra function: FF1622_Player_private_void_fmddmMx_00887FD0
 * Function entry: 00887fd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_fmddmMx_00887FD0(void)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r8;
  undefined4 uVar9;
  int unaff_r11;
  float unaff_s16;
  float fVar10;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_00000050;
  
  iVar5 = unaff_r4[0x3a];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  fVar3 = (float)func_0x00bce1b4(iVar5,0);
  iVar5 = func_0x0080fae8();
  if (iVar5 != 0) {
    return;
  }
  iVar5 = func_0x00fe7e8c();
  if (iVar5 != 0) {
    return;
  }
  iVar5 = func_0x0080f89c();
  uVar7 = in_stack_00000048;
  if (iVar5 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_008885b0 + 0x888040) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008885b0 + 0x888040) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce364(&uStack00000038,0);
  func_0x00bcdfa4(&uStack00000028,uStack00000038,in_stack_0000003c,in_stack_00000040);
  func_0x00bcdfb0(&uStack0000001c,uVar7);
  if (((*(byte *)(**(int **)(_UNK_008885b4 + 0x8880b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008885b4 + 0x8880b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00cf165c(uVar7);
  if (iVar5 == 1) {
    func_0x01f6d938(&uStack00000038);
    fVar10 = in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - fVar3);
  }
  else {
    fVar10 = _UNK_00888368;
  }
  iVar6 = unaff_r4[0x19b];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00c377b0(iVar6,0);
  if (iVar6 == 0xd) {
    iVar5 = *unaff_r4;
    goto LAB_00888180;
  }
  iVar6 = unaff_r4[0x19b];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00c377b0(iVar6,0);
  if (iVar6 == 0xf) {
    iVar6 = unaff_r4[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x00bcea9c(iVar6,0);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = unaff_r4[0x3a];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x00bcea9c(iVar6,0);
    if (iVar6 == 4) {
      return;
    }
    iVar6 = unaff_r4[0x19b];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    iVar6 = unaff_r4[0x19b];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_008885bc;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    iVar6 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(iVar2 + 0x88825c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x88825c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000038,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = true;
    *(undefined4 *)(iVar6 + 0x30) = uStack00000038;
    *(float *)(iVar6 + 0x34) = in_stack_0000003c;
    *(undefined4 *)(iVar6 + 0x38) = in_stack_00000040;
  }
  else {
    iVar6 = unaff_r4[0x19b];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = false;
    iVar6 = func_0x00c377b0(iVar6,0);
    if (iVar6 != 0x14) {
      bVar1 = true;
    }
  }
  if (unaff_r4[0x17c] != 0) {
    if (unaff_r4[0x17d] == 0) {
      iVar6 = **(int **)(_UNK_008885c0 + 0x88830c);
      if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
        iVar6 = **(int **)(_UNK_008885c4 + 0x888334);
      }
      fVar4 = *(float *)(*(int *)(iVar6 + 0x5c) + 0x724);
    }
    else {
      fVar4 = (float)func_0x01510ea8(unaff_r4[0x17d],0);
    }
    if (fVar4 < fVar10) {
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
  iVar6 = func_0x011e1c00(0);
  fVar4 = 1.0;
  if (iVar6 == 1) {
    iVar6 = unaff_r4[0x83];
    if (((*(byte *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = unaff_r4[0x83];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x00c3ece4(iVar6,2,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      fVar4 = (float)func_0x01ee69f0(iVar6,0,0);
    }
  }
  if (iVar5 == 1) {
    iVar5 = **(int **)(_UNK_008885d0 + 0x888454);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_008885d4 + 0x88847c);
    }
    if (fVar4 * *(float *)(*(int *)(iVar5 + 0x5c) + 0x34) < fVar10) goto LAB_00888494;
  }
  else {
LAB_00888494:
    iVar5 = (**(code **)(*unaff_r4 + 0x690))();
    if (iVar5 == 0) {
      iVar5 = unaff_r4[0x19b];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
        uVar9 = uRam00000038;
        uVar8 = uRam00000034;
        uVar7 = uRam00000030;
        func_0x0079f71c(0);
      }
      else {
        uVar7 = *(undefined4 *)(iVar5 + 0x30);
        uVar8 = *(undefined4 *)(iVar5 + 0x34);
        uVar9 = *(undefined4 *)(iVar5 + 0x38);
      }
      *(undefined4 *)(iVar5 + 0x1c) = uVar7;
      *(undefined4 *)(iVar5 + 0x20) = uVar8;
      *(undefined4 *)(iVar5 + 0x24) = uVar9;
      iVar5 = unaff_r4[0x19b];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00c377b0(iVar5,0);
      if (iVar5 == 0x13) {
        return;
      }
      iVar5 = *unaff_r4;
      goto LAB_00888180;
    }
  }
  func_0x01f6d938(&uStack00000038);
  if (in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - fVar3) <= unaff_s16) {
    return;
  }
  iVar5 = unaff_r4[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00c37a50(iVar5,0);
  if (iVar5 != 0 || unaff_r8 != 1) {
    return;
  }
  iVar5 = *unaff_r4;
LAB_00888180:
  (**(code **)(iVar5 + 0x778))();
  return;
}


