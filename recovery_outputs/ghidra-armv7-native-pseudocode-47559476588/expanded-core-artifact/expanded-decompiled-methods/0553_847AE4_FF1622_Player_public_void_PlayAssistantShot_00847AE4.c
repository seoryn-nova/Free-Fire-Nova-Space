/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x847AE4
 * Type: Player
 * IL2CPP signature: public void PlayAssistantShot(JjGdwja BY|mJy) { }
 * Ghidra function: FF1622_Player_public_void_PlayAssistantShot_00847AE4
 * Function entry: 00847ae4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00847af8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847b58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847c14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847c94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847d7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084821c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847ebc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847f64: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847fec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00848044: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008480b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00848198: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008481f8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00848220) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayAssistantShot_00847AE4(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r9;
  float fVar9;
  float unaff_s18;
  undefined4 uStack00000000;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x00bcdfa4();
  if (unaff_r5 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r5 + 0x30) = uStack00000028;
  *(float *)(unaff_r5 + 0x34) = in_stack_0000002c;
  *(undefined4 *)(unaff_r5 + 0x38) = in_stack_00000030;
  iVar6 = unaff_r4[0x19b];
  iVar2 = iVar6;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
    iVar2 = unaff_r4[0x19b];
    if (iVar2 == 0) {
      halt_baddata();
    }
  }
  fVar9 = _UNK_00847dd8;
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar2 + 0x28);
  if (unaff_s18 <= fVar9) {
    if (unaff_r4[0x19b] == 0) {
      halt_baddata();
    }
    iVar2 = func_0x00c37bd0(unaff_r4[0x19b],0);
    if (iVar2 != 0) {
      iVar2 = unaff_r4[0x102];
      if (((*(byte *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00f2b05c(iVar2,0,0);
      iVar2 = unaff_r4[0x103];
      uVar5 = 0;
      goto FUN_00847bfc;
    }
  }
  iVar2 = unaff_r4[0x102];
  if (((*(byte *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00f2b05c(iVar2,1,0);
  iVar2 = unaff_r4[0x103];
  uVar5 = 1;
FUN_00847bfc:
  func_0x00f2b05c(iVar2,uVar5,0);
  iVar2 = unaff_r4[0x19b];
  if (iVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = *(undefined4 *)(iVar2 + 0x30);
  uVar7 = *(undefined4 *)(iVar2 + 0x34);
  uVar8 = *(undefined4 *)(iVar2 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_008482cc + 0x847c30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482cc + 0x847c30) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000034,uVar5,uVar7,uVar8);
  fVar9 = in_stack_00000038;
  uVar5 = uStack00000034;
  if (unaff_r9 == 0) {
    halt_baddata();
  }
  func_0x00bce0ac(&uStack00000028,unaff_r9,0);
  uVar8 = in_stack_00000030;
  fVar1 = in_stack_0000002c;
  uVar7 = uStack00000028;
  func_0x00886d44();
  if (((*(byte *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = 0;
  iVar2 = func_0x00888874(fVar9,uVar7,fVar1,uVar8);
  if (iVar2 == 0) {
    func_0x00886d44();
    if (((*(byte *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar5;
    iVar2 = func_0x00888874(fVar9,uVar7,fVar1,uVar8);
    if (iVar2 != 0) {
      uVar5 = 0;
    }
    if (((*(byte *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar5;
    func_0x00bcdfb0(&uStack00000034,uVar7,fVar1,uVar8);
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    uStack00000000 = 0;
    func_0x00bce01c(unaff_r9,uStack00000034,in_stack_00000038,in_stack_0000003c);
    func_0x008889d0();
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000028,unaff_r9,0);
    fVar9 = in_stack_0000002c;
    iVar2 = **(int **)(_UNK_008482e4 + 0x847f18);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_008482e8 + 0x847f40);
    }
    if (fVar9 < *(float *)(*(int *)(iVar2 + 0x5c) + 0xa0)) {
      if (unaff_r4[0x19b] == 0) {
        halt_baddata();
      }
      iVar2 = func_0x00c37bd0(unaff_r4[0x19b],0);
      if (iVar2 == 1) {
        (**(code **)(*unaff_r4 + 0x780))();
      }
      if (((*(byte *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_008482f0 + 0x847fd8),0);
      if (iVar2 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar2,0x36,uVar5,0);
    }
    if (((*(byte *)(**(int **)(_UNK_008482f4 + 0x848010) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482f4 + 0x848010) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dc700(0);
    if (iVar2 == 0) {
      halt_baddata();
    }
    fVar9 = *(float *)(iVar2 + 0x20);
    iVar2 = func_0x00889090();
    if (iVar2 == 1) {
      iVar2 = **(int **)(_UNK_008482f8 + 0x848068);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_008482fc + 0x848090);
      }
      fVar9 = fVar9 - *(float *)(*(int *)(iVar2 + 0x5c) + 0x598);
    }
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000034,unaff_r9,0);
    if (fVar9 <= in_stack_00000038) {
      iVar2 = func_0x00809b00();
      if (iVar2 != 1) {
        return;
      }
      iVar2 = func_0x00888f60();
      if (iVar2 != 1) {
        return;
      }
      if (((*(byte *)(**(int **)(_UNK_00848300 + 0x84812c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00848300 + 0x84812c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00848304 + 0x848164),1);
      uStack00000034 = 4;
      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00848308 + 0x848184),&uStack00000034);
      if (piVar3 == (int *)0x0) {
        halt_baddata();
      }
      if ((iVar6 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar3[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar3[4] = iVar6;
      if (iVar2 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar2,0x33,piVar3,0);
      return;
    }
    iVar2 = *unaff_r4;
  }
  else {
    iVar2 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084830c + 0x847d48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084830c + 0x847d48) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000034,0);
    if (iVar2 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar2 + 0x30) = uStack00000034;
    *(float *)(iVar2 + 0x34) = in_stack_00000038;
    *(undefined4 *)(iVar2 + 0x38) = in_stack_0000003c;
    iVar2 = unaff_r4[0x19b];
    if (iVar2 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x38);
    iVar2 = *unaff_r4;
  }
  (**(code **)(iVar2 + 0x778))();
  return;
}


