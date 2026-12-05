/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC44C94
 * Type: PlayerNetwork
 * IL2CPP signature: public override bool RequestPlayCustomAnimation() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_bool_RequestPlayCustomAnimation_00C44C94
 * Function entry: 00c44c94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c44cf4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44d2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44db4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44e10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44e48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44e94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44ed4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44f14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44f44: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x00c44db8) */
/* WARNING: Removing unreachable block (ram,0x00c454b0) */
/* WARNING: Removing unreachable block (ram,0x00c45680) */
/* WARNING: Removing unreachable block (ram,0x00c45358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_bool_RequestPlayCustomAnimation_00C44C94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *unaff_r9;
  undefined4 *puVar13;
  int unaff_r10;
  uint in_fpscr;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int in_stack_0000001c;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  
  uStack00000004 = *(undefined4 *)(unaff_r5 + 0x68);
  uStack00000008 = 0x3d4ccccd;
  func_0x00c4573c(&uStack0000002c);
  func_0x01f6d974();
  iVar9 = unaff_r9[0x1d4];
  func_0x01f6d938(&uStack00000074);
  if (iVar9 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar9 + 0x10) = uStack00000074;
  *(undefined4 *)(iVar9 + 0x14) = in_stack_00000078;
  *(undefined4 *)(iVar9 + 0x18) = in_stack_0000007c;
  iVar9 = unaff_r9[0x1d4];
  func_0x01f6d938(&uStack00000068);
  uVar2 = in_stack_0000008c;
  uVar1 = in_stack_00000088;
  uVar11 = in_stack_00000084;
  uVar3 = in_stack_00000080;
  if (iVar9 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar9 + 0x1c) = uStack00000068;
  *(undefined4 *)(iVar9 + 0x20) = in_stack_0000006c;
  *(undefined4 *)(iVar9 + 0x24) = in_stack_00000070;
  iVar9 = unaff_r9[0x1d4];
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar9 + 0x28) = uVar3;
  *(undefined4 *)(iVar9 + 0x2c) = uVar11;
  *(undefined4 *)(iVar9 + 0x30) = uVar1;
  *(undefined4 *)(iVar9 + 0x34) = uVar2;
  iVar9 = unaff_r9[0x1d4];
  if (iVar9 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar9 + 0x38) = in_stack_00000080;
  *(undefined4 *)(iVar9 + 0x3c) = in_stack_00000084;
  *(undefined4 *)(iVar9 + 0x40) = in_stack_00000088;
  *(undefined4 *)(iVar9 + 0x44) = in_stack_0000008c;
  iVar9 = unaff_r9[0x1d4];
  uVar14 = *(undefined8 *)(unaff_r9 + 0x62);
  uVar15 = *(undefined8 *)(unaff_r9 + 100);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar9 + 0x58) = uVar14;
  *(undefined8 *)(iVar9 + 0x60) = uVar15;
  uVar14 = *(undefined8 *)(unaff_r9 + 100);
  iVar9 = unaff_r9[0x1d4];
  if (iVar9 == 0) {
    halt_baddata();
  }
  *(undefined8 *)(iVar9 + 0x48) = *(undefined8 *)(unaff_r9 + 0x62);
  *(undefined8 *)(iVar9 + 0x50) = uVar14;
  iVar9 = unaff_r9[0x1d4];
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar9 + 0x70) = 0;
  iVar9 = _UNK_00c456fc;
  if (unaff_r9[0x1d4] == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r9[0x1d4] + 0x74) = 0;
  iVar10 = unaff_r9[0x1d4];
  if (((*(byte *)(**(int **)(iVar9 + 0xc44e60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar9 + 0xc44e60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack0000005c,0);
  if (iVar10 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar10 + 0x78) = uStack0000005c;
  *(undefined4 *)(iVar10 + 0x7c) = in_stack_00000060;
  *(undefined4 *)(iVar10 + 0x80) = in_stack_00000064;
  iVar9 = unaff_r9[0x1d4];
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar9 + 8) = 0;
  if (unaff_r9[0x1d4] == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r9[0x1d4] + 0xc) = 0;
  iVar9 = *(int *)(unaff_r10 + 0xc);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r9[0x3c] = *(int *)(iVar9 + 0x54);
  func_0x00c45cec();
  if (unaff_r9[0x81] == 0) {
    halt_baddata();
  }
  func_0x00c6c1bc(unaff_r9[0x81],0,1,1);
  if (unaff_r9[0x81] == 0) {
    halt_baddata();
  }
  func_0x00c75f90(unaff_r9[0x81],0,4,0);
  if (unaff_r9[0x81] == 0) {
    halt_baddata();
  }
  func_0x00c6b314(unaff_r9[0x81],4,0);
  if (((*(byte *)(**(int **)(_UNK_00c45700 + 0xc44f8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45700 + 0xc44f8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c45704 + 0xc44fc4),0);
  if (iVar9 == 0) {
    halt_baddata();
  }
  func_0x01f6eac0(iVar9,0x2b7,uVar3,0);
  iVar9 = *(int *)(unaff_r10 + 0xc);
  iVar10 = unaff_r9[0x81];
  if (iVar9 == 0) {
    halt_baddata();
  }
  uVar11 = *(undefined4 *)(iVar9 + 0x34);
  uVar3 = *(undefined4 *)(iVar9 + 0x2c);
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6b354(iVar10,uVar3,uVar11,0);
  iVar9 = unaff_r9[0x84];
  uVar3 = func_0x00d394a8(*(undefined4 *)(unaff_r10 + 0x14),0);
  if (iVar9 == 0) {
    halt_baddata();
  }
  func_0x00ffb838(iVar9,uVar3,in_stack_00000028,0);
  if (unaff_r9[0x15c] != 0) {
    if (*(int *)(unaff_r10 + 0x14) == 0) {
      halt_baddata();
    }
    func_0x00d56470(unaff_r9[0x15c],*(undefined4 *)(*(int *)(unaff_r10 + 0x14) + 0xc),0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c45708 + 0xc450bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45708 + 0xc450bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011e085c(0);
  if (iVar9 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x01d154c8(**(undefined4 **)(_UNK_00c45710 + 0xc4511c));
    if (iVar9 == 0) {
      halt_baddata();
    }
    iVar9 = func_0x01f27538(iVar9,**(undefined4 **)(_UNK_00c45714 + 0xc45140));
    if (iVar9 == 0) {
      halt_baddata();
    }
    iVar9 = func_0x01ce065c(iVar9,0);
    if (iVar9 != 0) goto LAB_00c452c8;
  }
  if (((*(byte *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011dc700(0);
  if (iVar9 == 0) {
    halt_baddata();
  }
  if (*(char *)(iVar9 + 0x55) == '\0') {
    iVar9 = *(int *)(unaff_r10 + 0x14);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar10 = 0;
    iVar9 = *(int *)(iVar9 + 0x18);
    puVar13 = *(undefined4 **)(_UNK_00c4571c + 0xc451ec);
    puVar12 = *(undefined4 **)(_UNK_00c45720 + 0xc451f4);
    puVar4 = *(undefined4 **)(_UNK_00c45724 + 0xc451fc);
    piVar5 = *(int **)(_UNK_00c45728 + 0xc45208);
    while( true ) {
      if (iVar9 == 0) {
        halt_baddata();
      }
      iVar7 = func_0x00fc04c8(iVar9,*puVar13);
      if (iVar7 <= iVar10) break;
      if (iVar9 == 0) {
        halt_baddata();
      }
      func_0x00fc04d4(iVar9,iVar10,*puVar12);
      piVar6 = (int *)func_0x01424f74();
      if (piVar6 != (int *)0x0) {
        if (unaff_r9[0xd1] == 0) {
          halt_baddata();
        }
        func_0x00fc03b4(unaff_r9[0xd1],piVar6,*puVar4);
        uVar8 = (uint)*(byte *)(*piVar5 + 0xb8);
        if ((uVar8 <= *(byte *)(*piVar6 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar6 + 100) + uVar8 * 4 + -4) == *piVar5)) {
          unaff_r9[0xd3] = (int)piVar6;
        }
      }
      iVar10 = iVar10 + 1;
    }
  }
LAB_00c452c8:
  iVar9 = func_0x00809b00();
  if (iVar9 == 1) {
    if (in_stack_0000001c != 0) {
      halt_baddata();
    }
    VectorSignedToFloat(*(undefined4 *)(unaff_r10 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(unaff_r10 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    func_0x00897174();
    if (*(int *)(unaff_r10 + 0xc) == 0) {
      func_0x0079f71c(0);
    }
    func_0x00c47308();
  }
  if (unaff_r9[0x84] != 0) {
    if (*(int *)(unaff_r9[0x84] + 0x98) != 0) {
      iVar9 = unaff_r9[0x84];
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      iVar9 = *(int *)(iVar9 + 0x98);
      if (iVar9 == 0) {
        halt_baddata();
      }
      iVar9 = func_0x01b92d84(iVar9,0);
      if (iVar9 != 0) {
        if (unaff_r9[0x84] == 0) {
          halt_baddata();
        }
        iVar9 = *(int *)(unaff_r9[0x84] + 0x98);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01b92d84(iVar9,0);
        func_0x01424f74();
      }
    }
    if (in_stack_0000001c != 1) {
      iVar9 = *(int *)(unaff_r10 + 0xc);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      if (*(short *)(iVar9 + 0x50) != 0) {
        if (*(int *)(unaff_r10 + 0xc) == 0) {
          halt_baddata();
        }
        func_0x00c473b8();
      }
      if (*(int *)(unaff_r10 + 0xc) != 0) {
        if (*(char *)(*(int *)(unaff_r10 + 0xc) + 0x49) != '\0') {
          func_0x00ff1558();
        }
        if (unaff_r9[0x1d4] != 0) {
          (**(code **)(*unaff_r9 + 0x778))();
          iVar9 = _UNK_00c4572c;
          *(undefined1 *)(unaff_r9 + 0x93) = 0;
          iVar9 = **(int **)(iVar9 + 0xc454ec);
          if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
            func_0x00785150();
            iVar9 = **(int **)(_UNK_00c45730 + 0xc45514);
          }
          piVar5 = (int *)**(undefined4 **)(iVar9 + 0x5c);
          if (piVar5 != (int *)0x0) {
            iVar9 = (**(code **)(*piVar5 + 400))(piVar5,*(undefined4 *)(*piVar5 + 0x194));
            if (iVar9 == 1) {
              func_0x00809b00();
              (**(code **)(*unaff_r9 + 0x398))();
            }
            iVar9 = func_0x00809b00();
            if (iVar9 == 1) {
              func_0x00823ef4();
              func_0x0292dff0();
            }
            *(undefined1 *)(unaff_r9 + 200) = 1;
            if (*(int *)(unaff_r10 + 0xc) != 0) {
              if (*(char *)(*(int *)(unaff_r10 + 0xc) + 0x49) != '\0') {
                func_0x00879e34();
                iVar9 = **(int **)(_UNK_00c45734 + 0xc455e0);
                if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar9 = **(int **)(_UNK_00c45738 + 0xc45608);
                }
                if (*(char *)(*(int *)(iVar9 + 0x5c) + 0x7d7) != '\0') {
                  func_0x008213a8();
                }
              }
              if (*(int *)(unaff_r10 + 0xc) != 0) {
                if (*(short *)(*(int *)(unaff_r10 + 0xc) + 0x52) != 0) {
                  if (*(int *)(unaff_r10 + 0xc) == 0) {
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


