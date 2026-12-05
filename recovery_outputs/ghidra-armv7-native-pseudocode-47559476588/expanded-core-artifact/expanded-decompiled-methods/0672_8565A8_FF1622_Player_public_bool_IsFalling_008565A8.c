/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8565A8
 * Type: Player
 * IL2CPP signature: public bool IsFalling() { }
 * Ghidra function: FF1622_Player_public_bool_IsFalling_008565A8
 * Function entry: 008565a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_bool_IsFalling_008565A8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined2 unaff_r4;
  undefined4 uVar9;
  int unaff_r6;
  undefined4 uVar10;
  int unaff_r8;
  int unaff_r10;
  undefined4 uVar11;
  int unaff_r11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  undefined4 uStack000000a0;
  undefined1 uStack000000a7;
  undefined4 uStack000000a8;
  undefined1 uStack000000af;
  undefined8 uStack000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  func_0x00bcebbc(unaff_r6 - unaff_r8,0);
  func_0x0082d27c();
  if (((*(byte *)(**(int **)(_UNK_00856d54 + 0x8565f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00856d54 + 0x8565f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00856d58 + 0x856628),4);
  iVar4 = _UNK_00856d5c;
  *(undefined1 *)(unaff_r11 + -0x90) = 0;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x856644),unaff_r11 + -0x90);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar10 = *(undefined4 *)(unaff_r11 + 0x1c);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar3[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar5 = _UNK_008576a8;
  piVar3[4] = iVar4;
  uVar12 = *(undefined8 *)(unaff_r10 + 0x78);
  puVar7 = *(undefined4 **)(iVar5 + 0x8566c8);
  uVar13 = *(undefined8 *)(unaff_r10 + 0x80);
  *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r10 + 0x70);
  *(undefined8 *)(unaff_r11 + -0x80) = uVar12;
  uVar6 = *puVar7;
  *(undefined8 *)(unaff_r11 + -0x78) = uVar13;
  iVar4 = func_0x007add8c(uVar6);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar5 = _UNK_008576ac;
  piVar3[5] = iVar4;
  uStack000000b0 = CONCAT62(uStack000000b0._2_6_,unaff_r4);
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x856744),&uStack000000b0);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[6] = iVar4;
  uVar1 = func_0x00857738();
  iVar4 = _UNK_008576b0;
  *(undefined2 *)(unaff_r11 + -0x8c) = uVar1;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8567b4),unaff_r11 + -0x8c);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 4) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[7] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x15,piVar3,0);
  iVar4 = func_0x00809b00();
  iVar2 = **(int **)(_UNK_008576b4 + 0x85685c);
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00857710 + 0x8568a0),1);
    iVar4 = _UNK_00857714;
    *(undefined4 *)(unaff_r11 + -0x8c) = uVar10;
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8568bc),unaff_r11 + -0x8c);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if (piVar3[3] == 0) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    piVar3[4] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x10f,piVar3,0);
    iVar4 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_Player_public_virtual_void_StopPlayEmotion_00856960 +
                                      _UNK_00857718 + 4),5);
    uVar6 = **(undefined4 **)(_UNK_0085771c + 0x856980);
    *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
    *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
    *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
    iVar2 = func_0x007add8c(uVar6);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if (piVar3[3] == 0) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    iVar5 = _UNK_00857720;
    piVar3[4] = iVar2;
    *(int *)(unaff_r11 + -0x90) = unaff_r8;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x856a10),unaff_r11 + -0x90);
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 2) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    iVar5 = _UNK_00857724;
    piVar3[5] = iVar2;
    *(undefined4 *)(unaff_r11 + -0x94) = uVar10;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x856a7c),unaff_r11 + -0x94);
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar3[3] < 3) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar3[6] = iVar2;
    if (in_stack_00000098 == 0) {
      func_0x0079f71c(0);
    }
    uStack000000b0 = *(undefined8 *)(in_stack_00000098 + 0x70);
    in_stack_000000b8 = *(undefined8 *)(in_stack_00000098 + 0x78);
    in_stack_000000c0 = *(undefined8 *)(in_stack_00000098 + 0x80);
    iVar2 = func_0x007add8c(**(undefined4 **)
                              (FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00 +
                              _UNK_00857728));
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar3[3] < 4) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    iVar5 = *(int *)(unaff_r11 + 0x18);
    piVar3[7] = iVar2;
    iVar2 = _UNK_0085772c;
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)*(byte *)(iVar5 + 0x54);
    }
    *(uint *)(unaff_r11 + -0x88) = uVar8;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x856b8c),unaff_r11 + -0x88);
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar3[3] < 5) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar3[8] = iVar2;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x10e,piVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00857730 + 0x856c18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00857730 + 0x856c18) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e0e68(0);
    if (iVar4 == 1) {
      func_0x00857828();
    }
    if (((*(byte *)(**(int **)(_UNK_00857734 + 0x856c64) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00857734 + 0x856c64) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x0106b4b8(0);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x38);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x34);
    func_0x00857738();
    uVar10 = extraout_r1;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uVar10 = extraout_r1_00;
    }
    func_0x0106d3e0(iVar4,uVar10,uVar6,uVar11);
    unaff_r8 = in_stack_00000094;
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(&LAB_00856d80 + _UNK_008576b8);
    }
    piVar3 = (int *)**(undefined4 **)(iVar2 + 0x5c);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = (**(code **)(*piVar3 + 400))(piVar3,*(undefined4 *)(*piVar3 + 0x194));
    if (iVar4 != 1) {
      uVar13 = *(undefined8 *)(unaff_r10 + 0x80);
      uVar12 = *(undefined8 *)(unaff_r10 + 0x78);
      *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r10 + 0x70);
      *(undefined8 *)(unaff_r11 + -0x50) = uVar12;
      *(undefined8 *)(unaff_r11 + -0x48) = uVar13;
      iVar4 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x58),0);
      iVar2 = func_0x008a5f40(unaff_r11 + -0x38,0);
      if (iVar4 != iVar2) {
        if (((*(byte *)(**(int **)(_UNK_008576bc + 0x856dfc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008576bc + 0x856dfc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x00bcdfd4(in_stack_00000098,0);
        if (iVar4 == 1) {
          if (in_stack_00000098 == 0) {
            func_0x0079f71c(0);
          }
          uVar13 = *(undefined8 *)(in_stack_00000098 + 0x80);
          uVar12 = *(undefined8 *)(in_stack_00000098 + 0x78);
          *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(in_stack_00000098 + 0x70);
          *(undefined8 *)(unaff_r11 + -0x68) = uVar12;
          *(undefined8 *)(unaff_r11 + -0x60) = uVar13;
          iVar4 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x70),0);
          iVar2 = func_0x008a5f40(unaff_r11 + -0x38,0);
          if (iVar4 == iVar2) {
            if (((*(byte *)(**(int **)(_UNK_008576c0 + 0x856e84) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008576c0 + 0x856e84) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x011dcbb0(0);
            if (iVar4 != 0) {
              if (((*(byte *)(**(int **)(_UNK_008576c4 + 0x856ec0) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008576c4 + 0x856ec0) + 0x70) == 0)) {
                func_0x00785150();
              }
              uVar12 = func_0x011dcbb0(0);
              uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
              uVar6 = *(undefined4 *)(unaff_r11 + -0x38);
              uVar11 = *(undefined4 *)(unaff_r11 + -0x34);
              if ((int)uVar12 == 0) {
                func_0x0079f71c(0);
                uVar10 = extraout_r1_01;
              }
              iVar4 = func_0x009fab20((int)uVar12,uVar10,uVar6,uVar11);
              if (((*(byte *)(**(int **)(_UNK_008576c8 + 0x856f48) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008576c8 + 0x856f48) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar2 = func_0x00bcdf38(iVar4,0,0);
              unaff_r8 = in_stack_00000094;
              if (iVar2 == 1) {
                if (iVar4 == 0) {
                  func_0x0079f71c(0);
                }
                if (*(int *)(iVar4 + 0x570) != 0) {
                  func_0x00d566c0(*(int *)(iVar4 + 0x570),1,0);
                }
                func_0x00857af8(iVar4,1);
              }
            }
          }
        }
      }
    }
    if (((*(byte *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdfd4(in_stack_00000098,0);
    if (iVar4 == 1) {
      if (in_stack_00000098 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(in_stack_00000098 + 0x70);
      uVar10 = *(undefined4 *)(in_stack_00000098 + 0x74);
      uVar6 = *(undefined4 *)(in_stack_00000098 + 0x78);
      uVar11 = *(undefined4 *)(in_stack_00000098 + 0x7c);
      iVar4 = **(int **)(_UNK_008576d0 + 0x857038);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150(iVar4,uVar10);
      }
      iVar4 = func_0x008a5d40(uVar9,uVar10,uVar6,uVar11);
      if (iVar4 == 1) {
        if (((*(byte *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x011c1d94(0);
        piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576d8 + 0x857108),1);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((**(int **)(_UNK_008576dc + 0x857134) != 0) &&
           (iVar2 = func_0x007ae0cc(**(int **)(_UNK_008576dc + 0x857134),
                                    *(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        iVar2 = **(int **)(_UNK_008576e0 + 0x857170);
        if (piVar3[3] == 0) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        piVar3[4] = iVar2;
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar4,0x49e,piVar3,0);
        iVar4 = func_0x011c1d94(0);
        piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576e4 + 0x8571cc),9);
        uVar10 = **(undefined4 **)(_UNK_008576e8 + 0x8571e8);
        *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
        *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
        *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
        iVar2 = func_0x007add8c(uVar10);
        uVar10 = *(undefined4 *)(unaff_r11 + 0x1c);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if (piVar3[3] == 0) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_008576ec;
        piVar3[4] = iVar2;
        uStack000000b0 = *(undefined8 *)(in_stack_0000009c + 0x70);
        in_stack_000000b8 = *(undefined8 *)(in_stack_0000009c + 0x78);
        in_stack_000000c0 = *(undefined8 *)(in_stack_0000009c + 0x80);
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x857280));
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 2) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_008576f0;
        piVar3[5] = iVar2;
        *(int *)(unaff_r11 + -0x8c) = in_stack_00000094;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x8572fc),unaff_r11 + -0x8c);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 3) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_008576f4;
        piVar3[6] = iVar2;
        *(undefined4 *)(unaff_r11 + -0x90) = in_stack_0000008c;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x857368),unaff_r11 + -0x90);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 4) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_008576f8;
        piVar3[7] = iVar2;
        *(undefined4 *)(unaff_r11 + -0x94) = uVar10;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x8573d4),unaff_r11 + -0x94);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 5) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_008576fc;
        piVar3[8] = iVar2;
        uStack000000af = 0;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x857444),&uStack000000af);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 6) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_00857700;
        piVar3[9] = iVar2;
        uStack000000a8 = *(undefined4 *)(unaff_r11 + -0x3c);
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x8574ac),&uStack000000a8);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 7) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_00857704;
        piVar3[10] = iVar2;
        uStack000000a7 = 0;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x857524),&uStack000000a7);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 8) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        iVar5 = _UNK_00857708;
        piVar3[0xb] = iVar2;
        uStack000000a0 = 0;
        iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x857594),&uStack000000a0);
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar6 = func_0x007a0dd8();
          func_0x0079f670(uVar6,0,0);
        }
        if ((uint)piVar3[3] < 9) {
          uVar6 = func_0x007a068c();
          func_0x0079f670(uVar6,0,0);
        }
        piVar3[0xc] = iVar2;
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar4,0x10b,piVar3,0);
        iVar4 = func_0x011e0e68(0);
        if (iVar4 == 1) {
          func_0x00857828(in_stack_0000009c,uVar10);
        }
        if (((*(byte *)(**(int **)(_UNK_0085770c + 0x857638) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0085770c + 0x857638) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x0106b4b8(0);
        uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar6 = *(undefined4 *)(in_stack_0000009c + 0x68);
        uVar11 = *(undefined4 *)(in_stack_0000009c + 0x6c);
        if ((int)uVar12 == 0) {
          func_0x0079f71c(0);
          uVar10 = extraout_r1_02;
        }
        func_0x0106d254((int)uVar12,uVar10,uVar6,uVar11);
        unaff_r8 = in_stack_00000094;
      }
      else {
        unaff_r8 = in_stack_00000094;
      }
    }
  }
  return unaff_r8;
}


