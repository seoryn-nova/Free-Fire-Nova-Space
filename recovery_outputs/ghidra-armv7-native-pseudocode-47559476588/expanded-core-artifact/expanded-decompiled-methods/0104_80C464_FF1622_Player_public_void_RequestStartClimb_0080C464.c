/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80C464
 * Type: Player
 * IL2CPP signature: public void RequestStartClimb() { }
 * Ghidra function: FF1622_Player_public_void_RequestStartClimb_0080C464
 * Function entry: 0080c464
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0080c568: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080c66c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080c7ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080c718: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080c7c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080c5cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0080c670) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestStartClimb_0080C464
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uStack_1c;
  
  if (*(char *)(_UNK_0080c80c + 0x80c4f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0080c810 + 0x80c504));
    *(undefined1 *)(_UNK_0080c814 + 0x80c518) = 1;
  }
  iVar1 = **(int **)(_UNK_0080c818 + 0x80c524);
  if (param_4 == 0) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0080c820 + 0x80c5a0));
    param_4 = func_0x007b3b9c(**(undefined4 **)(_UNK_0080c824 + 0x80c5b8),0);
    if (iVar1 == 0) {
      halt_baddata();
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0080c81c + 0x80c554));
    if (iVar1 == 0) {
      halt_baddata();
    }
  }
  iVar1 = func_0x019b9834(iVar1,param_3,param_4,0);
  iVar2 = **(int **)(_UNK_0080c828 + 0x80c5f8);
  if (param_2 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar3 = (int *)func_0x011c46dc(0);
    if (piVar3 != (int *)0x0) {
      iVar2 = **(int **)(_UNK_0080c834 + 0x80c644);
      if (((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar3 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) == iVar2)) {
        piVar7 = (int *)0x0;
        if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar3 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
            piVar3 = (int *)0x0;
          }
          piVar7 = piVar3;
        }
        if (*(char *)(_UNK_00933e2c + 0x933d2c) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_00933e30 + 0x933d40),iVar1,0x40000000,0);
          *(undefined1 *)(_UNK_00933e34 + 0x933d54) = 1;
        }
        iVar2 = piVar7[0x15];
        if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x02920b48(iVar2,0,0);
        if (iVar2 == 0) {
          piVar3 = (int *)piVar7[0x15];
        }
        else {
          iVar2 = **(int **)(_UNK_00933e3c + 0x933da0);
          if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
            func_0x00785150();
            iVar2 = **(int **)(_UNK_00933e40 + 0x933dc8);
          }
          piVar3 = (int *)func_0x01f2583c(piVar7,**(undefined4 **)(iVar2 + 0x5c),0,0,
                                          **(undefined4 **)(_UNK_00933e44 + 0x933ddc));
          piVar7[0x15] = (int)piVar3;
        }
        if (piVar3 != (int *)0x0) {
          if (*(char *)(_UNK_014dcad8 + 0x14dc868) == '\0') {
            func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),iVar1,0x40000000,0);
            *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
          }
          if (piVar3[8] != 0) {
            iVar2 = *(int *)(piVar3[8] + 0x20);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x024f53d4(iVar2,iVar1,0);
            iVar1 = piVar3[8];
            if (iVar1 != 0) {
              iVar2 = *(int *)(iVar1 + 0x20);
              iVar1 = *(int *)(iVar1 + 0x24);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              uVar6 = func_0x024f53cc(iVar2,0);
              if (iVar1 != 0) {
                func_0x024f53d4(iVar1,uVar6,0);
                if (piVar3[8] != 0) {
                  iVar1 = *(int *)(piVar3[8] + 0x18);
                  if (iVar1 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x02512530(iVar1,0);
                  iVar1 = piVar3[10];
                  if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar1 = func_0x029326a4(iVar1,0,0);
                  if (iVar1 == 1) {
                    if (piVar3[10] == 0) {
                      halt_baddata();
                    }
                    func_0x0178ad60(piVar3[10],0);
                  }
                  (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
                  func_0x014dc778(piVar3);
                  iVar1 = **(int **)(_UNK_014dcae8 + 0x14dca30);
                  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                    func_0x00785150();
                    iVar1 = **(int **)(_UNK_014dcaec + 0x14dca58);
                  }
                  iVar1 = **(int **)(iVar1 + 0x5c);
                  uVar6 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
                  func_0x0178a928(uVar6,piVar3,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0);
                  if (iVar1 != 0) {
                    iVar1 = func_0x01f5942c(iVar1,0x40000000,uVar6,0,0);
                    piVar3[9] = iVar1;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0080c82c + 0x80c6e4),2);
    uStack_1c = 4;
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_0080c830 + 0x80c704),&uStack_1c);
    if (piVar3 != (int *)0x0) {
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if (piVar3[3] == 0) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      piVar3[4] = iVar4;
      if ((iVar1 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      piVar3[5] = iVar1;
      if (iVar2 != 0) {
        func_0x01f6eac0(iVar2,0x48d,piVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


