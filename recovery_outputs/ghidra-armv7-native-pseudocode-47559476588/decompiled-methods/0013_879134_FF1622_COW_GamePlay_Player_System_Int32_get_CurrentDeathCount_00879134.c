/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x879134
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Int32 get_CurrentDeathCount()
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Int32_get_CurrentDeathCount_00879134
 * Function entry: 00879134
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_GamePlay_Player_System_Int32_get_CurrentDeathCount_00879134(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r11;
  
  iVar1 = func_0x011df704();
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
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00879714 + 0x87920c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x50,uVar2,0);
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
    iVar3 = func_0x00bcdf38(iVar1,0,0);
    if (iVar3 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = _UNK_00879724;
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 != 0) {
        *(undefined4 *)(unaff_r11 + -0x14) = 0;
        iVar1 = func_0x00bce6ac(iVar1,**(undefined4 **)(iVar3 + 0x8794f8),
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
            uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00879734 + 0x8795d4),0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            piVar5 = (int *)0x0;
            uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_00879738 + 0x879604),uVar2,0);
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
              piVar5 = (int *)0x0;
              if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar4 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) !=
                    iVar1) {
                  piVar4 = (int *)0x0;
                }
                piVar5 = piVar4;
              }
            }
            func_0x00933bc8(piVar5,uVar2,0x40a00000,0);
          }
        }
      }
    }
  }
  return;
}


