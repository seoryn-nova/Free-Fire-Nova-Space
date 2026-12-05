/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x834FB8
 * Type: Player
 * IL2CPP signature: private void b~LYw(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_b_L_Yw_00834FB8
 * Function entry: 00834fb8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_b_L_Yw_00834FB8(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar6;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined1 uStack00000040;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce16c(&uStack0000004c,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce178();
  iVar4 = *(int *)(unaff_r10 + 0x610);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f1396c(iVar4,0,0);
  iVar4 = *unaff_r9;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x02812ee8(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000040,iVar4,0);
  func_0x008240e8();
  func_0x008258d4();
  func_0x00868d18();
  iVar4 = func_0x01f6d890();
  iVar5 = *(int *)(unaff_r10 + 0x610);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x0280a17c(iVar5,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar4,uVar1,0);
  iVar4 = func_0x01f6d890();
  func_0x00bcdfec(&uStack00000034,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar4,uStack00000034,in_stack_00000038,in_stack_0000003c);
  iVar4 = func_0x01f6d890();
  func_0x00bcdfbc(&uStack00000024,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar4,uStack00000024,in_stack_00000028,in_stack_0000002c);
  if (((*(byte *)(**(int **)(_UNK_0083571c + 0x835188) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083571c + 0x835188) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e1d88(0);
  if (iVar4 == 1) {
    uVar1 = *(undefined4 *)(unaff_r10 + 0x60c);
    if (((*(byte *)(**(int **)(FF1622_Player_private_void_qRe_K_D_008351C0 + _UNK_00835720 + 4) +
                   0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_private_void_qRe_K_D_008351C0 + _UNK_00835720 + 4) + 0x70)
        == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdfc8(uVar1,0,0);
    if (iVar4 == 1) {
      iVar4 = func_0x007ade20(**(undefined4 **)(_UNK_00835724 + 0x835204));
      func_0x02812938(iVar4,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar4,0);
      uVar1 = func_0x01f6d890();
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce544(iVar5,uVar1,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
        func_0x00bce70c(0,**(undefined4 **)(_UNK_0083572c + 0x8352ec),0);
        func_0x0079f71c(0);
      }
      else {
        func_0x00bce70c(iVar4,**(undefined4 **)(_UNK_00835728 + 0x83527c),0);
      }
      iVar5 = func_0x02812ee8(iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_00835730 + 0x835318) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00835730 + 0x835318) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000024,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcdff8(iVar5,uStack00000024,in_stack_00000028,in_stack_0000002c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_00835734 + 0x835394) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00835734 + 0x835394) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfbc(unaff_r11 + -0x58,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce004(iVar5,*(undefined4 *)(unaff_r11 + -0x58),*(undefined4 *)(unaff_r11 + -0x54),
                      *(undefined4 *)(unaff_r11 + -0x50));
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar4,0);
      func_0x00bce16c(&uStack00000064,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce178(iVar5,uStack00000064,in_stack_00000068,in_stack_0000006c);
      if (((*(byte *)(**(int **)(_UNK_00835738 + 0x835448) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00835738 + 0x835448) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x00da8e80(0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
        func_0x02813004(0,uVar1,0);
        func_0x0079f71c(0);
        uVar1 = func_0x020908fc(0,**(undefined4 **)(_UNK_00835740 + 0x835500));
        *(undefined4 *)(unaff_r10 + 0x60c) = uVar1;
        func_0x0079f71c(0);
      }
      else {
        func_0x02813004(iVar4,uVar1,0);
        uVar1 = func_0x020908fc(iVar4,**(undefined4 **)(_UNK_0083573c + 0x835494));
        *(undefined4 *)(unaff_r10 + 0x60c) = uVar1;
      }
      iVar4 = func_0x020908fc(iVar4,**(undefined4 **)(_UNK_00835744 + 0x835520));
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar4 + 0xc) = 2;
    }
    else {
      iVar4 = *(int *)(unaff_r10 + 0x60c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce724(iVar4,1,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00835748 + 0x835550) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00835748 + 0x835550) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e1eb8(0);
  if ((iVar4 == 1) && (iVar4 = func_0x00809b00(), iVar4 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_0083574c + 0x835598) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083574c + 0x835598) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00835750 + 0x8355d4),1);
    iVar4 = _UNK_00835754;
    *(undefined1 *)(unaff_r11 + -0x58) = 1;
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8355f0),unaff_r11 + -0x58);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar3 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if (piVar2[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar2[4] = iVar4;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x358,piVar2,0);
    uVar6 = func_0x011c46dc(0);
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar1,0x1000000,0);
  }
  return;
}


