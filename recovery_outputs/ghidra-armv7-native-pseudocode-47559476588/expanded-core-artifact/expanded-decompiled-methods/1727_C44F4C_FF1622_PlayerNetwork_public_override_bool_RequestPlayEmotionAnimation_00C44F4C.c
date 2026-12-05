/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC44F4C
 * Type: PlayerNetwork
 * IL2CPP signature: public override bool RequestPlayEmotionAnimation(uint ItXfeh^ = 1, float zrquJ|t = 0) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_bool_RequestPlayEmotionAnimation_00C44F4C
 * Function entry: 00c44f4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c44f6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44fd8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45008: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45068: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c4509c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45130: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45158: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c451b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c452b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c452f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c4535c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45388: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c453bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c453e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45424: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45458: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45478: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c454ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45528: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c455b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45638: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45218: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45258: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c452f4) */
/* WARNING: Removing unreachable block (ram,0x00c4500c) */
/* WARNING: Removing unreachable block (ram,0x00c454b0) */
/* WARNING: Removing unreachable block (ram,0x00c45680) */
/* WARNING: Removing unreachable block (ram,0x00c45358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_bool_RequestPlayEmotionAnimation_00C44F4C
               (undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *unaff_r10;
  uint in_fpscr;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  func_0x00c75f90(param_1,0,4,0);
  if (unaff_r10[0x81] == 0) {
    halt_baddata();
  }
  func_0x00c6b314(unaff_r10[0x81],4,0);
  if (((*(byte *)(**(int **)(_UNK_00c45700 + 0xc44f8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45700 + 0xc44f8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c45704 + 0xc44fc4),0);
  if (iVar1 == 0) {
    halt_baddata();
  }
  func_0x01f6eac0(iVar1,0x2b7,uVar2,0);
  iVar1 = *(int *)(unaff_r8 + 0xc);
  iVar8 = unaff_r10[0x81];
  if (iVar1 == 0) {
    halt_baddata();
  }
  uVar9 = *(undefined4 *)(iVar1 + 0x34);
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6b354(iVar8,uVar2,uVar9,0);
  iVar1 = unaff_r10[0x84];
  uVar2 = func_0x00d394a8(*(undefined4 *)(unaff_r8 + 0x14),0);
  if (iVar1 == 0) {
    halt_baddata();
  }
  func_0x00ffb838(iVar1,uVar2,in_stack_00000028,0);
  if (unaff_r10[0x15c] != 0) {
    if (*(int *)(unaff_r8 + 0x14) == 0) {
      halt_baddata();
    }
    func_0x00d56470(unaff_r10[0x15c],*(undefined4 *)(*(int *)(unaff_r8 + 0x14) + 0xc),0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c45708 + 0xc450bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45708 + 0xc450bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e085c(0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c45710 + 0xc4511c));
    if (iVar1 == 0) {
      halt_baddata();
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_00c45714 + 0xc45140));
    if (iVar1 == 0) {
      halt_baddata();
    }
    iVar1 = func_0x01ce065c(iVar1,0);
    if (iVar1 != 0) goto LAB_00c452c8;
  }
  if (((*(byte *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc700(0);
  if (iVar1 == 0) {
    halt_baddata();
  }
  if (*(char *)(iVar1 + 0x55) == '\0') {
    iVar1 = *(int *)(in_stack_00000020 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = 0;
    iVar1 = *(int *)(iVar1 + 0x18);
    puVar11 = *(undefined4 **)(_UNK_00c4571c + 0xc451ec);
    puVar10 = *(undefined4 **)(_UNK_00c45720 + 0xc451f4);
    puVar3 = *(undefined4 **)(_UNK_00c45724 + 0xc451fc);
    piVar4 = *(int **)(_UNK_00c45728 + 0xc45208);
    while( true ) {
      if (iVar1 == 0) {
        halt_baddata();
      }
      iVar6 = func_0x00fc04c8(iVar1,*puVar11);
      if (iVar6 <= iVar8) break;
      if (iVar1 == 0) {
        halt_baddata();
      }
      func_0x00fc04d4(iVar1,iVar8,*puVar10);
      piVar5 = (int *)func_0x01424f74();
      if (piVar5 != (int *)0x0) {
        if (unaff_r10[0xd1] == 0) {
          halt_baddata();
        }
        func_0x00fc03b4(unaff_r10[0xd1],piVar5,*puVar3);
        uVar7 = (uint)*(byte *)(*piVar4 + 0xb8);
        if ((uVar7 <= *(byte *)(*piVar5 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar5 + 100) + uVar7 * 4 + -4) == *piVar4)) {
          unaff_r10[0xd3] = (int)piVar5;
        }
      }
      iVar8 = iVar8 + 1;
    }
  }
LAB_00c452c8:
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (in_stack_0000001c != 0) {
      halt_baddata();
    }
    VectorSignedToFloat(*(undefined4 *)(in_stack_00000020 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(in_stack_00000020 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    func_0x00897174();
    if (*(int *)(in_stack_00000020 + 0xc) == 0) {
      func_0x0079f71c(0);
    }
    func_0x00c47308();
  }
  if (unaff_r10[0x84] != 0) {
    if (*(int *)(unaff_r10[0x84] + 0x98) != 0) {
      iVar1 = unaff_r10[0x84];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x98);
      if (iVar1 == 0) {
        halt_baddata();
      }
      iVar1 = func_0x01b92d84(iVar1,0);
      if (iVar1 != 0) {
        if (unaff_r10[0x84] == 0) {
          halt_baddata();
        }
        iVar1 = *(int *)(unaff_r10[0x84] + 0x98);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01b92d84(iVar1,0);
        func_0x01424f74();
      }
    }
    if (in_stack_0000001c != 1) {
      iVar1 = *(int *)(in_stack_00000020 + 0xc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(short *)(iVar1 + 0x50) != 0) {
        if (*(int *)(in_stack_00000020 + 0xc) == 0) {
          halt_baddata();
        }
        func_0x00c473b8();
      }
      if (*(int *)(in_stack_00000020 + 0xc) != 0) {
        if (*(char *)(*(int *)(in_stack_00000020 + 0xc) + 0x49) != '\0') {
          func_0x00ff1558();
        }
        if (unaff_r10[0x1d4] != 0) {
          (**(code **)(*unaff_r10 + 0x778))();
          iVar1 = _UNK_00c4572c;
          *(undefined1 *)(unaff_r10 + 0x93) = 0;
          iVar1 = **(int **)(iVar1 + 0xc454ec);
          if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
            iVar1 = **(int **)(_UNK_00c45730 + 0xc45514);
          }
          piVar4 = (int *)**(undefined4 **)(iVar1 + 0x5c);
          if (piVar4 != (int *)0x0) {
            iVar1 = (**(code **)(*piVar4 + 400))(piVar4,*(undefined4 *)(*piVar4 + 0x194));
            if (iVar1 == 1) {
              func_0x00809b00();
              (**(code **)(*unaff_r10 + 0x398))();
            }
            iVar1 = func_0x00809b00();
            if (iVar1 == 1) {
              func_0x00823ef4();
              func_0x0292dff0();
            }
            *(undefined1 *)(unaff_r10 + 200) = 1;
            if (*(int *)(in_stack_00000020 + 0xc) != 0) {
              if (*(char *)(*(int *)(in_stack_00000020 + 0xc) + 0x49) != '\0') {
                func_0x00879e34();
                iVar1 = **(int **)(_UNK_00c45734 + 0xc455e0);
                if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar1 = **(int **)(_UNK_00c45738 + 0xc45608);
                }
                if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x7d7) != '\0') {
                  func_0x008213a8();
                }
              }
              if (*(int *)(in_stack_00000020 + 0xc) != 0) {
                if (*(short *)(*(int *)(in_stack_00000020 + 0xc) + 0x52) != 0) {
                  if (*(int *)(in_stack_00000020 + 0xc) == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x00c475f8();
                }
                return;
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


