/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE2388
 * Type: AutoFireWeapon
 * IL2CPP signature: private void N}xWn~~(Vector3 `SqB[Z) { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_N_xWn_00FE2388
 * Function entry: 00fe2388
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00fe23ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe23d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2400: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2424: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2488: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe24b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2528: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe259c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe26c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe26ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe272c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2784: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe27ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe25e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00fe25e4) */
/* WARNING: Removing unreachable block (ram,0x00fe27d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AutoFireWeapon_private_void_N_xWn_00FE2388(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  undefined4 uVar7;
  int unaff_r8;
  undefined8 *unaff_r9;
  int *unaff_r10;
  undefined1 uStack00000004;
  float in_stack_00000008;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 uStack00000028;
  
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00fe27f0 + 0xfe2394));
  if (*(int *)(unaff_r4 + 0x28) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x10);
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00fe27f4 + 0xfe23c4),0);
    if ((iVar1 != 0) && (func_0x019bd7ec(iVar1,uVar7,uVar2,0), unaff_r8 != 0)) {
      func_0x024f53d4();
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x54);
        if (((*(byte *)(**(int **)(_UNK_00fe27f8 + 0xfe2438) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00fe27f8 + 0xfe2438) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x027a4704(uVar2,**(undefined4 **)(_UNK_00fe27fc + 0xfe2464),0);
        if (iVar1 == 1) {
          if (*(int *)(unaff_r4 + 0x2c) == 0) {
            halt_baddata();
          }
          iVar3 = func_0x00a65f7c(*(int *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x28),0);
          if (*unaff_r10 == 0) {
            halt_baddata();
          }
          iVar1 = *(int *)(*unaff_r10 + 0x28);
          iVar4 = **(int **)(_UNK_00fe2808 + 0xfe24c8);
          if (iVar3 == 1) {
            if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00fe2818 + 0xfe24f8));
            piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00fe281c + 0xfe2510),1);
            if (*(int *)(unaff_r4 + 0x28) == 0) {
              halt_baddata();
            }
            iVar4 = *(int *)(*(int *)(unaff_r4 + 0x28) + 0x50);
            if (piVar5 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            if ((iVar4 != 0) &&
               (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
              uVar2 = func_0x007a0dd8();
              func_0x0079f670(uVar2,0,0);
            }
            if (piVar5[3] == 0) {
              uVar2 = func_0x007a068c();
              func_0x0079f670(uVar2,0,0);
            }
            piVar5[4] = iVar4;
            if (iVar3 == 0) {
              halt_baddata();
            }
            uVar2 = **(undefined4 **)(_UNK_00fe2820 + 0xfe25ac);
          }
          else {
            if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00fe280c + 0xfe2664));
            piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00fe2810 + 0xfe267c),0);
            if (iVar3 == 0) {
              halt_baddata();
            }
            uVar2 = **(undefined4 **)(_UNK_00fe2814 + 0xfe26a0);
          }
          uVar2 = func_0x019bd7ec(iVar3,uVar2,piVar5,0);
        }
        else {
          iVar1 = *unaff_r10;
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar3 = *(int *)(unaff_r4 + 0x28);
          iVar1 = *(int *)(iVar1 + 0x28);
          if (iVar3 == 0) {
            halt_baddata();
          }
          uVar2 = *(undefined4 *)(iVar3 + 0x54);
          uVar7 = *(undefined4 *)(iVar3 + 0x50);
          if (((*(byte *)(**(int **)(_UNK_00fe2800 + 0xfe2604) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00fe2800 + 0xfe2604) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar2 = func_0x027b1750(**(undefined4 **)(_UNK_00fe2804 + 0xfe2638),uVar7,uVar2,0);
        }
        if (iVar1 != 0) {
          func_0x024f53d4(iVar1,uVar2,0);
          func_0x00fe2824();
          if (*(int *)(unaff_r4 + 0x24) != 0) {
            piVar5 = *(int **)(*(int *)(unaff_r4 + 0x24) + 0x20);
            if (piVar5 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            (**(code **)(*piVar5 + 0x100))(piVar5,*(undefined4 *)(*piVar5 + 0x104));
            if (*unaff_r10 != 0) {
              iVar1 = *(int *)(*unaff_r10 + 0x20);
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              uVar2 = func_0x0280a17c(iVar1,0);
              func_0x024ca798(&uStack00000010,uVar2,0);
              *unaff_r9 = uStack00000010;
              unaff_r9[1] = in_stack_00000018;
              unaff_r9[2] = in_stack_00000020;
              if (*unaff_r10 != 0) {
                iVar1 = *(int *)(*unaff_r10 + 0x1c);
                func_0x0280577c(&uStack00000004,&uStack00000028,0);
                if (iVar1 != 0) {
                  func_0x0251fc40(iVar1,(int)in_stack_00000008,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


