/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC44A40
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncReviveFromFootball() { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncReviveFromFootball_00C44A40
 * Function entry: 00c44a40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c44ba0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44bc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44c10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44c50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c44c90: Changing call to branch */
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

void FF1622_PlayerNetwork_public_void_SyncReviveFromFootball_00C44A40(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *unaff_r8;
  undefined4 *puVar13;
  int *unaff_r9;
  undefined4 *puVar14;
  int unaff_r10;
  uint in_fpscr;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_0000001c;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000048;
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
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e2218(0);
  if (iVar4 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c456e4 + 0xc44a78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c456e4 + 0xc44a78) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e2348(0);
    if (iVar4 != 0) goto LAB_00c44adc;
    if (((*(byte *)(**(int **)(_UNK_00c456e8 + 0xc44ab0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c456e8 + 0xc44ab0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e23e0(0);
    if (iVar4 == 1) goto LAB_00c44adc;
  }
  else {
LAB_00c44adc:
    uVar16 = unaff_r8[1];
    *(undefined8 *)(unaff_r9 + 0x62) = *unaff_r8;
    *(undefined8 *)(unaff_r9 + 100) = uVar16;
  }
  unaff_r9[0x1d3] = *(int *)(unaff_r10 + 0x10);
  iVar4 = (**(code **)(*unaff_r9 + 0x3c8))();
  iVar5 = **(int **)(_UNK_00c456ec + 0xc44b18);
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_00c456f4 + 0xc44b48);
    }
    iVar4 = *(int *)(iVar5 + 0x5c);
    iVar5 = 0x8d4;
  }
  else {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_00c456f0 + 0xc44b78);
    }
    iVar4 = *(int *)(iVar5 + 0x5c);
    iVar5 = 0x8d8;
  }
  iVar11 = unaff_r9[0x1d4];
  unaff_r9[0x95] = *(int *)(iVar4 + iVar5);
  if (*(int *)(unaff_r10 + 0xc) == 0) {
    halt_baddata();
  }
  uVar6 = func_0x02022384(*(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 0x29),0);
  iVar4 = _UNK_00c456f8;
  if (iVar11 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar11 + 0x68) = uVar6;
  if (((*(byte *)(**(int **)(iVar4 + 0xc44bd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0xc44bd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e0ccc(0);
  if (iVar4 == 1) {
    if (unaff_r9[0x1d4] == 0) {
      halt_baddata();
    }
    if (*(int *)(unaff_r9[0x1d4] + 0x68) == 3) {
      iVar4 = unaff_r9[0x1d4];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar4 + 0x68) = 0;
    }
  }
  iVar4 = unaff_r9[0x1d4];
  if (*(int *)(unaff_r10 + 0xc) == 0) {
    halt_baddata();
  }
  bVar1 = *(byte *)(*(int *)(unaff_r10 + 0xc) + 0x2a);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(uint *)(iVar4 + 0x6c) = (uint)bVar1;
  func_0x01f6d938(&uStack00000048);
  if (unaff_r9[0x1d4] == 0) {
    halt_baddata();
  }
  func_0x00c4573c(&uStack0000002c);
  func_0x01f6d974();
  iVar4 = unaff_r9[0x1d4];
  func_0x01f6d938(&uStack00000074);
  if (iVar4 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar4 + 0x10) = uStack00000074;
  *(undefined4 *)(iVar4 + 0x14) = in_stack_00000078;
  *(undefined4 *)(iVar4 + 0x18) = in_stack_0000007c;
  iVar4 = unaff_r9[0x1d4];
  func_0x01f6d938(&uStack00000068);
  uVar3 = in_stack_0000008c;
  uVar2 = in_stack_00000088;
  uVar12 = in_stack_00000084;
  uVar6 = in_stack_00000080;
  if (iVar4 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar4 + 0x1c) = uStack00000068;
  *(undefined4 *)(iVar4 + 0x20) = in_stack_0000006c;
  *(undefined4 *)(iVar4 + 0x24) = in_stack_00000070;
  iVar4 = unaff_r9[0x1d4];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x28) = uVar6;
  *(undefined4 *)(iVar4 + 0x2c) = uVar12;
  *(undefined4 *)(iVar4 + 0x30) = uVar2;
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  iVar4 = unaff_r9[0x1d4];
  if (iVar4 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar4 + 0x38) = in_stack_00000080;
  *(undefined4 *)(iVar4 + 0x3c) = in_stack_00000084;
  *(undefined4 *)(iVar4 + 0x40) = in_stack_00000088;
  *(undefined4 *)(iVar4 + 0x44) = in_stack_0000008c;
  iVar4 = unaff_r9[0x1d4];
  uVar16 = *(undefined8 *)(unaff_r9 + 0x62);
  uVar15 = *(undefined8 *)(unaff_r9 + 100);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar4 + 0x58) = uVar16;
  *(undefined8 *)(iVar4 + 0x60) = uVar15;
  uVar16 = *(undefined8 *)(unaff_r9 + 100);
  iVar4 = unaff_r9[0x1d4];
  if (iVar4 == 0) {
    halt_baddata();
  }
  *(undefined8 *)(iVar4 + 0x48) = *(undefined8 *)(unaff_r9 + 0x62);
  *(undefined8 *)(iVar4 + 0x50) = uVar16;
  iVar4 = unaff_r9[0x1d4];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x70) = 0;
  iVar4 = _UNK_00c456fc;
  if (unaff_r9[0x1d4] == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r9[0x1d4] + 0x74) = 0;
  iVar5 = unaff_r9[0x1d4];
  if (((*(byte *)(**(int **)(iVar4 + 0xc44e60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0xc44e60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack0000005c,0);
  if (iVar5 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar5 + 0x78) = uStack0000005c;
  *(undefined4 *)(iVar5 + 0x7c) = in_stack_00000060;
  *(undefined4 *)(iVar5 + 0x80) = in_stack_00000064;
  iVar4 = unaff_r9[0x1d4];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 8) = 0;
  if (unaff_r9[0x1d4] == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r9[0x1d4] + 0xc) = 0;
  iVar4 = *(int *)(unaff_r10 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r9[0x3c] = *(int *)(iVar4 + 0x54);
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
  iVar4 = func_0x011c1d94(0);
  uVar6 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c45704 + 0xc44fc4),0);
  if (iVar4 == 0) {
    halt_baddata();
  }
  func_0x01f6eac0(iVar4,0x2b7,uVar6,0);
  iVar4 = *(int *)(unaff_r10 + 0xc);
  iVar5 = unaff_r9[0x81];
  if (iVar4 == 0) {
    halt_baddata();
  }
  uVar12 = *(undefined4 *)(iVar4 + 0x34);
  uVar6 = *(undefined4 *)(iVar4 + 0x2c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6b354(iVar5,uVar6,uVar12,0);
  iVar4 = unaff_r9[0x84];
  uVar6 = func_0x00d394a8(*(undefined4 *)(unaff_r10 + 0x14),0);
  if (iVar4 == 0) {
    halt_baddata();
  }
  func_0x00ffb838(iVar4,uVar6,in_stack_00000028,0);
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
  iVar4 = func_0x011e085c(0);
  if (iVar4 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c4570c + 0xc450f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00c45710 + 0xc4511c));
    if (iVar4 == 0) {
      halt_baddata();
    }
    iVar4 = func_0x01f27538(iVar4,**(undefined4 **)(_UNK_00c45714 + 0xc45140));
    if (iVar4 == 0) {
      halt_baddata();
    }
    iVar4 = func_0x01ce065c(iVar4,0);
    if (iVar4 != 0) goto LAB_00c452c8;
  }
  if (((*(byte *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45718 + 0xc4517c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011dc700(0);
  if (iVar4 == 0) {
    halt_baddata();
  }
  if (*(char *)(iVar4 + 0x55) == '\0') {
    iVar4 = *(int *)(unaff_r10 + 0x14);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = 0;
    iVar4 = *(int *)(iVar4 + 0x18);
    puVar14 = *(undefined4 **)(_UNK_00c4571c + 0xc451ec);
    puVar13 = *(undefined4 **)(_UNK_00c45720 + 0xc451f4);
    puVar7 = *(undefined4 **)(_UNK_00c45724 + 0xc451fc);
    piVar8 = *(int **)(_UNK_00c45728 + 0xc45208);
    while( true ) {
      if (iVar4 == 0) {
        halt_baddata();
      }
      iVar11 = func_0x00fc04c8(iVar4,*puVar14);
      if (iVar11 <= iVar5) break;
      if (iVar4 == 0) {
        halt_baddata();
      }
      func_0x00fc04d4(iVar4,iVar5,*puVar13);
      piVar9 = (int *)func_0x01424f74();
      if (piVar9 != (int *)0x0) {
        if (unaff_r9[0xd1] == 0) {
          halt_baddata();
        }
        func_0x00fc03b4(unaff_r9[0xd1],piVar9,*puVar7);
        uVar10 = (uint)*(byte *)(*piVar8 + 0xb8);
        if ((uVar10 <= *(byte *)(*piVar9 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar9 + 100) + uVar10 * 4 + -4) == *piVar8)) {
          unaff_r9[0xd3] = (int)piVar9;
        }
      }
      iVar5 = iVar5 + 1;
    }
  }
LAB_00c452c8:
  iVar4 = func_0x00809b00();
  if (iVar4 == 1) {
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
      iVar4 = unaff_r9[0x84];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = *(int *)(iVar4 + 0x98);
      if (iVar4 == 0) {
        halt_baddata();
      }
      iVar4 = func_0x01b92d84(iVar4,0);
      if (iVar4 != 0) {
        if (unaff_r9[0x84] == 0) {
          halt_baddata();
        }
        iVar4 = *(int *)(unaff_r9[0x84] + 0x98);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01b92d84(iVar4,0);
        func_0x01424f74();
      }
    }
    if (in_stack_0000001c != 1) {
      iVar4 = *(int *)(unaff_r10 + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(short *)(iVar4 + 0x50) != 0) {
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
          iVar4 = _UNK_00c4572c;
          *(undefined1 *)(unaff_r9 + 0x93) = 0;
          iVar4 = **(int **)(iVar4 + 0xc454ec);
          if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
            func_0x00785150();
            iVar4 = **(int **)(_UNK_00c45730 + 0xc45514);
          }
          piVar8 = (int *)**(undefined4 **)(iVar4 + 0x5c);
          if (piVar8 != (int *)0x0) {
            iVar4 = (**(code **)(*piVar8 + 400))(piVar8,*(undefined4 *)(*piVar8 + 0x194));
            if (iVar4 == 1) {
              func_0x00809b00();
              (**(code **)(*unaff_r9 + 0x398))();
            }
            iVar4 = func_0x00809b00();
            if (iVar4 == 1) {
              func_0x00823ef4();
              func_0x0292dff0();
            }
            *(undefined1 *)(unaff_r9 + 200) = 1;
            if (*(int *)(unaff_r10 + 0xc) != 0) {
              if (*(char *)(*(int *)(unaff_r10 + 0xc) + 0x49) != '\0') {
                func_0x00879e34();
                iVar4 = **(int **)(_UNK_00c45734 + 0xc455e0);
                if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar4 = **(int **)(_UNK_00c45738 + 0xc45608);
                }
                if (*(char *)(*(int *)(iVar4 + 0x5c) + 0x7d7) != '\0') {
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


