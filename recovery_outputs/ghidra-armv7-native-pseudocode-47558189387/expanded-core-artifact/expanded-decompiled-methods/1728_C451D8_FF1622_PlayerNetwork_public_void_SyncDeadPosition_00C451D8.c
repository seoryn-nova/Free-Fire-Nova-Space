/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC451D8
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncDeadPosition(Vector3 cC|iom) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncDeadPosition_00C451D8
 * Function entry: 00c451d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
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
/* WARNING: Removing unreachable block (ram,0x00c454b0) */
/* WARNING: Removing unreachable block (ram,0x00c45680) */
/* WARNING: Removing unreachable block (ram,0x00c45358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncDeadPosition_00C451D8(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_r10;
  uint in_fpscr;
  int in_stack_0000001c;
  int in_stack_00000020;
  int *piStack00000024;
  undefined4 *puStack00000028;
  
  iVar5 = 0;
  iVar4 = *(int *)(unaff_r4 + 0x18);
  puVar7 = *(undefined4 **)(_UNK_00c4571c + 0xc451ec);
  puVar6 = *(undefined4 **)(_UNK_00c45720 + 0xc451f4);
  puStack00000028 = *(undefined4 **)(_UNK_00c45724 + 0xc451fc);
  piStack00000024 = *(int **)(_UNK_00c45728 + 0xc45208);
  while( true ) {
    if (iVar4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = func_0x00fc04c8(iVar4,*puVar7);
    if (iVar1 <= iVar5) break;
    if (iVar4 == 0) {
      halt_baddata();
    }
    func_0x00fc04d4(iVar4,iVar5,*puVar6);
    piVar3 = (int *)func_0x01424f74();
    if (piVar3 != (int *)0x0) {
      if (unaff_r10[0xd1] == 0) {
        halt_baddata();
      }
      func_0x00fc03b4(unaff_r10[0xd1],piVar3,*puStack00000028);
      uVar2 = (uint)*(byte *)(*piStack00000024 + 0xb8);
      if ((uVar2 <= *(byte *)(*piVar3 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar3 + 100) + uVar2 * 4 + -4) == *piStack00000024)) {
        unaff_r10[0xd3] = (int)piVar3;
      }
    }
    iVar5 = iVar5 + 1;
  }
  iVar4 = func_0x00809b00();
  if (iVar4 == 1) {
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
  if (unaff_r10[0x84] == 0) {
    halt_baddata();
  }
  if (*(int *)(unaff_r10[0x84] + 0x98) != 0) {
    iVar4 = unaff_r10[0x84];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x98);
    if (iVar4 == 0) {
      halt_baddata();
    }
    iVar4 = func_0x01b92d84(iVar4,0);
    if (iVar4 != 0) {
      if (unaff_r10[0x84] == 0) {
        halt_baddata();
      }
      iVar4 = *(int *)(unaff_r10[0x84] + 0x98);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01b92d84(iVar4,0);
      func_0x01424f74();
    }
  }
  if (in_stack_0000001c == 1) {
    halt_baddata();
  }
  iVar4 = *(int *)(in_stack_00000020 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  if (*(short *)(iVar4 + 0x50) != 0) {
    if (*(int *)(in_stack_00000020 + 0xc) == 0) {
      halt_baddata();
    }
    func_0x00c473b8();
  }
  if (*(int *)(in_stack_00000020 + 0xc) == 0) {
    halt_baddata();
  }
  if (*(char *)(*(int *)(in_stack_00000020 + 0xc) + 0x49) != '\0') {
    func_0x00ff1558();
  }
  if (unaff_r10[0x1d4] == 0) {
    halt_baddata();
  }
  (**(code **)(*unaff_r10 + 0x778))();
  iVar4 = _UNK_00c4572c;
  *(undefined1 *)(unaff_r10 + 0x93) = 0;
  iVar4 = **(int **)(iVar4 + 0xc454ec);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00c45730 + 0xc45514);
  }
  piVar3 = (int *)**(undefined4 **)(iVar4 + 0x5c);
  if (piVar3 == (int *)0x0) {
    halt_baddata();
  }
  iVar4 = (**(code **)(*piVar3 + 400))(piVar3,*(undefined4 *)(*piVar3 + 0x194));
  if (iVar4 == 1) {
    func_0x00809b00();
    (**(code **)(*unaff_r10 + 0x398))();
  }
  iVar4 = func_0x00809b00();
  if (iVar4 == 1) {
    func_0x00823ef4();
    func_0x0292dff0();
  }
  *(undefined1 *)(unaff_r10 + 200) = 1;
  if (*(int *)(in_stack_00000020 + 0xc) == 0) {
    halt_baddata();
  }
  if (*(char *)(*(int *)(in_stack_00000020 + 0xc) + 0x49) != '\0') {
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
  if (*(int *)(in_stack_00000020 + 0xc) == 0) {
    halt_baddata();
  }
  if (*(short *)(*(int *)(in_stack_00000020 + 0xc) + 0x52) != 0) {
    if (*(int *)(in_stack_00000020 + 0xc) == 0) {
      func_0x0079f71c(0);
    }
    func_0x00c475f8();
  }
  return;
}


