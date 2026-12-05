/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88814C
 * Type: Player
 * IL2CPP signature: protected void iLFi^() { }
 * Ghidra function: FF1622_Player_protected_void_i_LFi_0088814C
 * Function entry: 0088814c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_i_LFi_0088814C(void)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r6;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 uVar7;
  int unaff_r11;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  iVar4 = unaff_r4[0x19b];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00c377b0(iVar4,0);
  if (iVar4 == 0xd) {
    iVar4 = *unaff_r4;
    goto LAB_00888180;
  }
  iVar4 = unaff_r4[0x19b];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00c377b0(iVar4,0);
  if (iVar4 == 0xf) {
    iVar4 = unaff_r4[0x3a];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00bcea9c(iVar4,0);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = unaff_r4[0x3a];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00bcea9c(iVar4,0);
    if (iVar4 == 4) {
      return;
    }
    iVar4 = unaff_r4[0x19b];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    iVar4 = unaff_r4[0x19b];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_008885bc;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar4 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(iVar2 + 0x88825c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x88825c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000038,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = true;
    *(undefined4 *)(iVar4 + 0x30) = uStack00000038;
    *(float *)(iVar4 + 0x34) = in_stack_0000003c;
    *(undefined4 *)(iVar4 + 0x38) = in_stack_00000040;
  }
  else {
    iVar4 = unaff_r4[0x19b];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = false;
    iVar4 = func_0x00c377b0(iVar4,0);
    if (iVar4 != 0x14) {
      bVar1 = true;
    }
  }
  if (unaff_r4[0x17c] != 0) {
    if (unaff_r4[0x17d] == 0) {
      iVar4 = **(int **)(_UNK_008885c0 + 0x88830c);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(_UNK_008885c4 + 0x888334);
      }
      fVar3 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x724);
    }
    else {
      fVar3 = (float)func_0x01510ea8(unaff_r4[0x17d],0);
    }
    if (fVar3 < unaff_s20) {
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
  iVar4 = func_0x011e1c00(0);
  fVar3 = 1.0;
  if (iVar4 == 1) {
    iVar4 = unaff_r4[0x83];
    if (((*(byte *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008885cc + 0x8883c0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(iVar4,0,0);
    if (iVar4 == 1) {
      iVar4 = unaff_r4[0x83];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00c3ece4(iVar4,2,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      fVar3 = (float)func_0x01ee69f0(iVar4,0,0);
    }
  }
  if (unaff_r6 == 1) {
    iVar4 = **(int **)(_UNK_008885d0 + 0x888454);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_008885d4 + 0x88847c);
    }
    if (fVar3 * *(float *)(*(int *)(iVar4 + 0x5c) + 0x34) < unaff_s20) goto LAB_00888494;
  }
  else {
LAB_00888494:
    iVar4 = (**(code **)(*unaff_r4 + 0x690))();
    if (iVar4 == 0) {
      iVar4 = unaff_r4[0x19b];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
        uVar7 = uRam00000038;
        uVar6 = uRam00000034;
        uVar5 = uRam00000030;
        func_0x0079f71c(0);
      }
      else {
        uVar5 = *(undefined4 *)(iVar4 + 0x30);
        uVar6 = *(undefined4 *)(iVar4 + 0x34);
        uVar7 = *(undefined4 *)(iVar4 + 0x38);
      }
      *(undefined4 *)(iVar4 + 0x1c) = uVar5;
      *(undefined4 *)(iVar4 + 0x20) = uVar6;
      *(undefined4 *)(iVar4 + 0x24) = uVar7;
      iVar4 = unaff_r4[0x19b];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00c377b0(iVar4,0);
      if (iVar4 == 0x13) {
        return;
      }
      iVar4 = *unaff_r4;
      goto LAB_00888180;
    }
  }
  func_0x01f6d938(&uStack00000038);
  if (in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - unaff_s18) <= unaff_s16) {
    return;
  }
  iVar4 = unaff_r4[0x19b];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00c37a50(iVar4,0);
  if (iVar4 != 0 || unaff_r8 != 1) {
    return;
  }
  iVar4 = *unaff_r4;
LAB_00888180:
  (**(code **)(iVar4 + 0x778))();
  return;
}


