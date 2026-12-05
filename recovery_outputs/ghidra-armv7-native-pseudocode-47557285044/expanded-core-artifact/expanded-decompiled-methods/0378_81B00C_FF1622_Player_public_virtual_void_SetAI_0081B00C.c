/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B00C
 * Type: Player
 * IL2CPP signature: public virtual void SetAI(bool K`OUvI) { }
 * Ghidra function: FF1622_Player_public_virtual_void_SetAI_0081B00C
 * Function entry: 0081b00c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_SetAI_0081B00C(int param_1,uint param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint unaff_r4;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool in_ZR;
  bool in_CY;
  float fVar13;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (in_ZR) {
    param_2 = unaff_r4 | 0x9c00000;
  }
  if (!in_CY) {
    software_interrupt(0x4ccccd);
  }
  if (in_ZR) {
    param_2 = unaff_r4 | 0x6c000000;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0,param_2);
  }
  if ((*(uint *)(iVar8 + 0x44) | 8) != 0xc) {
    return;
  }
  if (*(char *)(_UNK_0081b3cc + 0x81b084) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081b3d0 + 0x81b098));
    *(undefined1 *)(_UNK_0081b3d4 + 0x81b0ac) = 1;
  }
  iVar8 = func_0x01f6d890(param_1,0);
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01064f44(iVar6,0);
  iVar9 = *(int *)(param_1 + 0x28);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  if (iVar6 == 1) {
    uVar1 = *(undefined4 *)(iVar9 + 0x10);
    uVar2 = *(undefined4 *)(iVar9 + 0x14);
    uVar3 = *(undefined4 *)(iVar9 + 0x18);
    iVar9 = *(int *)(param_1 + 0x28);
    iVar6 = iVar9;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
      iVar6 = *(int *)(param_1 + 0x28);
    }
    uVar10 = *(undefined4 *)(iVar9 + 0x1c);
    uVar11 = *(undefined4 *)(iVar9 + 0x20);
    uVar12 = *(undefined4 *)(iVar9 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x0106511c(iVar6,0);
    if (((*(byte *)(**(int **)(_UNK_0081b3d8 + 0x81b16c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081b3d8 + 0x81b16c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5b0(&uStack_48,uVar1,uVar2,uVar3,uVar10,uVar11,uVar12,uVar4,0);
    uVar3 = uStack_40;
    uVar2 = uStack_44;
    uVar1 = uStack_48;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce01c(iVar8,uVar1,uVar2,uVar3,0);
    fVar13 = _UNK_0081b3dc;
    if (_UNK_0081b3e0 < *(float *)(param_1 + 0x30)) {
      func_0x01f6db78(&uStack_48,param_1,0);
      iVar8 = *(int *)(param_1 + 0x28);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar10 = *(undefined4 *)(iVar8 + 0x34);
      uVar1 = *(undefined4 *)(iVar8 + 0x38);
      uVar2 = *(undefined4 *)(iVar8 + 0x3c);
      uVar3 = *(undefined4 *)(iVar8 + 0x40);
      if (((*(byte *)(**(int **)(_UNK_0081b3e4 + 0x81b230) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0081b3e4 + 0x81b230) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar5 = (float)func_0x00bce5bc(uStack_48,uStack_44,uStack_40,uStack_3c,uVar10,uVar1,uVar2,
                                     uVar3,0);
      if (fVar5 < _UNK_0081b3e8) {
        return;
      }
      if ((fVar5 < *(float *)(param_1 + 0x30)) &&
         (fVar13 = *(float *)(param_1 + 0x34), fVar13 <= 0.0)) {
        return;
      }
    }
    func_0x01f6db78(&uStack_48,param_1,0);
    iVar8 = *(int *)(param_1 + 0x28);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(undefined4 *)(iVar8 + 0x34);
    uVar1 = *(undefined4 *)(iVar8 + 0x38);
    uVar2 = *(undefined4 *)(iVar8 + 0x3c);
    uVar3 = *(undefined4 *)(iVar8 + 0x40);
    if (((*(byte *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5c8(&uStack_58,uStack_48,uStack_44,uStack_40,uStack_3c,uVar10,uVar1,uVar2,uVar3,
                    fVar13 * param_3,0);
    func_0x01f6dbb4(param_1,uStack_58,uStack_54,uStack_50,uStack_4c,0);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x28);
    iVar8 = *(int *)(iVar9 + 0xc);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar8 == *(int *)(iVar6 + 8)) {
      if (*(int *)(param_1 + 0x28) == 0) {
        func_0x0079f71c(0);
        iVar8 = iRam0000000c;
        piVar7 = (int *)0xc;
        func_0x0079f71c(0);
      }
      else {
        piVar7 = (int *)(*(int *)(param_1 + 0x28) + 0xc);
        iVar8 = *piVar7;
      }
      *piVar7 = iVar8 + 1;
      iVar8 = *(int *)(param_1 + 0x28);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
        iVar6 = iRam00000008;
        func_0x0079f71c(0);
      }
      else {
        iVar6 = *(int *)(iVar8 + 8);
      }
      *(int *)(iVar8 + 0xc) = iVar6 + 1;
      iVar8 = *(int *)(param_1 + 0x28);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d974(param_1,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20),
                      *(undefined4 *)(iVar8 + 0x24));
      iVar8 = *(int *)(param_1 + 0x28);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6dbb4(param_1,*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),
                      *(undefined4 *)(iVar8 + 0x3c));
      return;
    }
  }
  return;
}


