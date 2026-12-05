/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856F78
 * Type: Player
 * IL2CPP signature: public virtual void RequestPray4EscortBoss(uint IbUpEoU) { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestPray4EscortBoss_00856F78
 * Function entry: 00856f78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_virtual_void_RequestPray4EscortBoss_00856F78(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 unaff_r8;
  int unaff_r11;
  undefined8 uVar9;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  undefined4 uStack000000a0;
  undefined1 uStack000000a7;
  undefined4 uStack000000a8;
  undefined1 uStack000000af;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  
  if (param_1 == 1) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(unaff_r4 + 0x570) != 0) {
      func_0x00d566c0(*(int *)(unaff_r4 + 0x570),1,0);
    }
    func_0x00857af8();
  }
  if (((*(byte *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfd4(in_stack_00000098,0);
  if (iVar1 == 1) {
    if (in_stack_00000098 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = *(undefined4 *)(in_stack_00000098 + 0x70);
    uVar5 = *(undefined4 *)(in_stack_00000098 + 0x74);
    uVar6 = *(undefined4 *)(in_stack_00000098 + 0x78);
    uVar7 = *(undefined4 *)(in_stack_00000098 + 0x7c);
    iVar1 = **(int **)(_UNK_008576d0 + 0x857038);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150(iVar1,uVar5);
    }
    iVar1 = func_0x008a5d40(uVar8,uVar5,uVar6,uVar7);
    unaff_r8 = in_stack_00000094;
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576d8 + 0x857108),1);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_008576dc + 0x857134) != 0) &&
         (iVar3 = func_0x007ae0cc(**(int **)(_UNK_008576dc + 0x857134),
                                  *(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = **(int **)(_UNK_008576e0 + 0x857170);
      if (piVar2[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar2[4] = iVar3;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x49e,piVar2,0);
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576e4 + 0x8571cc),9);
      uVar5 = **(undefined4 **)(_UNK_008576e8 + 0x8571e8);
      *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
      *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
      *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
      iVar3 = func_0x007add8c(uVar5);
      uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if (piVar2[3] == 0) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_008576ec;
      piVar2[4] = iVar3;
      in_stack_000000b0 = *(undefined8 *)(in_stack_0000009c + 0x70);
      in_stack_000000b8 = *(undefined8 *)(in_stack_0000009c + 0x78);
      in_stack_000000c0 = *(undefined8 *)(in_stack_0000009c + 0x80);
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857280));
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 2) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_008576f0;
      piVar2[5] = iVar3;
      *(undefined4 *)(unaff_r11 + -0x8c) = in_stack_00000094;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8572fc),unaff_r11 + -0x8c);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 3) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_008576f4;
      piVar2[6] = iVar3;
      *(undefined4 *)(unaff_r11 + -0x90) = in_stack_0000008c;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857368),unaff_r11 + -0x90);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 4) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_008576f8;
      piVar2[7] = iVar3;
      *(undefined4 *)(unaff_r11 + -0x94) = uVar5;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8573d4),unaff_r11 + -0x94);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 5) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_008576fc;
      piVar2[8] = iVar3;
      uStack000000af = 0;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857444),&uStack000000af);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 6) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_00857700;
      piVar2[9] = iVar3;
      uStack000000a8 = *(undefined4 *)(unaff_r11 + -0x3c);
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8574ac),&uStack000000a8);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 7) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_00857704;
      piVar2[10] = iVar3;
      uStack000000a7 = 0;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857524),&uStack000000a7);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 8) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar4 = _UNK_00857708;
      piVar2[0xb] = iVar3;
      uStack000000a0 = 0;
      iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857594),&uStack000000a0);
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar2[3] < 9) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      piVar2[0xc] = iVar3;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x10b,piVar2,0);
      iVar1 = func_0x011e0e68(0);
      if (iVar1 == 1) {
        func_0x00857828(in_stack_0000009c,uVar5);
      }
      if (((*(byte *)(**(int **)(_UNK_0085770c + 0x857638) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085770c + 0x857638) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar9 = func_0x0106b4b8(0);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar6 = *(undefined4 *)(in_stack_0000009c + 0x68);
      uVar7 = *(undefined4 *)(in_stack_0000009c + 0x6c);
      if ((int)uVar9 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1;
      }
      func_0x0106d254((int)uVar9,uVar5,uVar6,uVar7);
    }
  }
  return unaff_r8;
}


