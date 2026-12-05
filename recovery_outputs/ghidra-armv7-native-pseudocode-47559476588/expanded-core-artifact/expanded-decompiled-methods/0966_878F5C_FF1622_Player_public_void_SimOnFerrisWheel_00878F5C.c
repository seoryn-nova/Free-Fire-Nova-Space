/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x878F5C
 * Type: Player
 * IL2CPP signature: public void SimOnFerrisWheel(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_void_SimOnFerrisWheel_00878F5C
 * Function entry: 00878f5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SimOnFerrisWheel_00878F5C(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_r11;
  undefined8 uVar7;
  
  iVar1 = func_0x01d154c8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_008796e0 + 0x878f80));
  uVar5 = *(undefined4 *)(unaff_r4 + 0x324);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = _UNK_008796e4;
  *(undefined4 *)(iVar1 + 0x88) = uVar5;
  if (((*(byte *)(**(int **)(iVar2 + 0x878fb0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x878fb0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar7 = func_0x011c46dc(0);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    func_0x0079f71c(0);
    uVar5 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar7,uVar5,1,0);
  func_0x00ff1558();
  if (((*(byte *)(**(int **)(_UNK_008796e8 + 0x87901c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008796e8 + 0x87901c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x009fb208(iVar1);
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = func_0x0082b2c0();
    if (iVar1 == 5) {
      *(undefined4 *)(unaff_r4 + 0x244) = 0;
    }
    if (((*(byte *)(**(int **)(FF1622_Player_public_bool_IsRevivingInRebornMode_00879090 +
                              _UNK_00879700 + 4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_public_bool_IsRevivingInRebornMode_00879090 +
                           _UNK_00879700 + 4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00879704 + 0x8790d4) + 0x5c) + 0x272c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,uVar5,0x3f800000,0);
    if (((*(byte *)(**(int **)(_UNK_00879708 + 0x879110) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00879708 + 0x879110) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,0,1);
    iVar1 = func_0x011e11a4(0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0087970c + 0x879184) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0087970c + 0x879184) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011df704(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d51554(iVar1,0);
    }
    if (((*(byte *)(**(int **)(_UNK_00879710 + 0x8791d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00879710 + 0x8791d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00879714 + 0x87920c),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = 0x50;
  }
  else {
    iVar1 = func_0x0082ad38();
    if (iVar1 != 1) goto LAB_00879414;
    if (((*(byte *)(**(int **)(_UNK_008796ec + 0x8792ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008796ec + 0x8792ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e2510(0);
    if (iVar1 != 1) goto LAB_00879414;
    if (((*(byte *)(**(int **)(_UNK_008796f0 + 0x8792e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008796f0 + 0x8792e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_008796f4 + 0x879324) + 0x5c) + 0x272c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,uVar5,0x3f800000,0);
    if (((*(byte *)(**(int **)(_UNK_008796f8 + 0x879360) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008796f8 + 0x879360) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_008796fc + 0x879398),1);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x007ae0cc();
    if (iVar3 == 0) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    *(int *)(iVar1 + 0x10) = unaff_r4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = 0x4f;
  }
  func_0x01f6eac0(iVar2,uVar5,iVar1,0);
LAB_00879414:
  if (((*(byte *)(**(int **)(_UNK_00879718 + 0x879420) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00879718 + 0x879420) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e11a4(0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0087971c + 0x879458) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087971c + 0x879458) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dd708(0);
    if (((*(byte *)(**(int **)(_UNK_00879720 + 0x87948c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00879720 + 0x87948c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(iVar1,0,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = _UNK_00879724;
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 != 0) {
        *(undefined4 *)(unaff_r11 + -0x14) = 0;
        iVar1 = func_0x00bce6ac(iVar1,**(undefined4 **)(iVar2 + 0x8794f8),
                                *(undefined4 *)(unaff_r4 + 0x70),*(undefined4 *)(unaff_r4 + 0x74));
        if (iVar1 == 1) {
          iVar1 = *(int *)(unaff_r11 + -0x14);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00c2d7bc(iVar1,0);
          if (iVar1 == 1) {
            if (((*(byte *)(**(int **)(_UNK_00879728 + 0x879560) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00879728 + 0x879560) + 0x70) == 0)) {
              func_0x00785150();
            }
            piVar4 = (int *)func_0x011c46dc(0);
            if (((*(byte *)(**(int **)(_UNK_0087972c + 0x879594) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0087972c + 0x879594) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00879730 + 0x8795bc));
            uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_00879734 + 0x8795d4),0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            piVar6 = (int *)0x0;
            uVar5 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_00879738 + 0x879604),uVar5,0);
            if (piVar4 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            else {
              iVar1 = **(int **)(_UNK_0087973c + 0x879628);
              if (((uint)*(byte *)(*piVar4 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
                 (*(int *)(*(int *)(*piVar4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) !=
                  iVar1)) {
                func_0x0079f71c(0);
                iVar1 = **(int **)(&LAB_00879660 + _UNK_00879740);
              }
              piVar6 = (int *)0x0;
              if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar4 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) !=
                    iVar1) {
                  piVar4 = (int *)0x0;
                }
                piVar6 = piVar4;
              }
            }
            func_0x00933bc8(piVar6,uVar5,0x40a00000,0);
          }
        }
      }
    }
  }
  return;
}


