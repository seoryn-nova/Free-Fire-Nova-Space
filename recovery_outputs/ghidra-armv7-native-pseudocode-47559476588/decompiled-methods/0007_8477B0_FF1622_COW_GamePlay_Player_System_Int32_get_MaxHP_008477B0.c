/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8477B0
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Int32 get_MaxHP()
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Int32_get_MaxHP_008477B0
 * Function entry: 008477b0
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00847864: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847888: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008478ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084791c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847a10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847a4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847a7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00847aa0: Changing call to branch */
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
/* WARNING: Possible PIC construction at 0x008479a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00848220) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_GamePlay_Player_System_Int32_get_MaxHP_008477B0(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r9;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  if (((*(byte *)(**(int **)(param_1 + 0x8477b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x8477b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x00bcea54((unaff_s18 - unaff_s22) / (unaff_s20 - unaff_s22),0);
  iVar4 = (**(code **)(*unaff_r4 + 0x3a8))();
  if (iVar4 == 1) {
    iVar4 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b0 + 0x847820) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b0 + 0x847820) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(iVar4,0,0);
    if (iVar4 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0ea44(unaff_r4[0xf9],fVar3,0);
    }
  }
  if (unaff_r4[0x19b] == 0) {
    halt_baddata();
  }
  iVar4 = func_0x00c37bd0(unaff_r4[0x19b],0);
  if (unaff_r4[0x82] == 0) {
    halt_baddata();
  }
  if (iVar4 == 1) {
    func_0x012ba880();
    iVar4 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b8 + 0x8478d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b8 + 0x8478d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(iVar4,0,0);
    if (iVar4 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0efe8(unaff_r4[0xf9],fVar3,0);
    }
    iVar4 = func_0x00809b00();
    if (iVar4 == 1) {
      func_0x00862804();
    }
  }
  else {
    func_0x012ba784(unaff_r4[0x82],fVar3,0);
    iVar4 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b4 + 0x847964) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b4 + 0x847964) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(iVar4,0,0);
    if (iVar4 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0ef1c(unaff_r4[0xf9],fVar3,0);
    }
  }
  iVar4 = unaff_r4[0xff];
  if (((*(byte *)(**(int **)(_UNK_008482bc + 0x8479cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482bc + 0x8479cc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(iVar4,0,0);
  fVar2 = _UNK_00847dd4;
  if (iVar4 == 1) {
    if (unaff_r4[0xff] == 0) {
      halt_baddata();
    }
    bVar1 = _UNK_00847dd4 < fVar3;
    uVar5 = func_0x028131d8(unaff_r4[0xff],0);
    if (bVar1 != uVar5) {
      if (unaff_r4[0xff] == 0) {
        halt_baddata();
      }
      func_0x02813134(unaff_r4[0xff],fVar2 < fVar3,0);
    }
  }
  iVar4 = unaff_r4[0x19b];
  if (unaff_r9 == 0) {
    halt_baddata();
  }
  func_0x00bce19c(&uStack00000034);
  if (unaff_r4[0x19b] == 0) {
    halt_baddata();
  }
  if (((*(byte *)(**(int **)(_UNK_008482c0 + 0x847ab4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482c0 + 0x847ab4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000028,uStack00000034,in_stack_00000038,in_stack_0000003c);
  if (iVar4 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar4 + 0x30) = uStack00000028;
  *(float *)(iVar4 + 0x34) = in_stack_0000002c;
  *(undefined4 *)(iVar4 + 0x38) = in_stack_00000030;
  iVar9 = unaff_r4[0x19b];
  iVar4 = iVar9;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
    iVar4 = unaff_r4[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
  }
  fVar2 = _UNK_00847dd8;
  *(undefined4 *)(iVar9 + 0x34) = *(undefined4 *)(iVar4 + 0x28);
  if (fVar3 <= fVar2) {
    if (unaff_r4[0x19b] == 0) {
      halt_baddata();
    }
    iVar4 = func_0x00c37bd0(unaff_r4[0x19b],0);
    if (iVar4 != 0) {
      iVar4 = unaff_r4[0x102];
      if (((*(byte *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00f2b05c(iVar4,0,0);
      iVar4 = unaff_r4[0x103];
      uVar8 = 0;
      goto LAB_00847bfc;
    }
  }
  iVar4 = unaff_r4[0x102];
  if (((*(byte *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00f2b05c(iVar4,1,0);
  iVar4 = unaff_r4[0x103];
  uVar8 = 1;
LAB_00847bfc:
  func_0x00f2b05c(iVar4,uVar8,0);
  iVar4 = unaff_r4[0x19b];
  if (iVar4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(iVar4 + 0x30);
  uVar10 = *(undefined4 *)(iVar4 + 0x34);
  uVar11 = *(undefined4 *)(iVar4 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_008482cc + 0x847c30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482cc + 0x847c30) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000034,uVar8,uVar10,uVar11);
  fVar3 = in_stack_00000038;
  if (unaff_r9 == 0) {
    halt_baddata();
  }
  func_0x00bce0ac(&uStack00000028,unaff_r9,0);
  uVar10 = in_stack_00000030;
  fVar2 = in_stack_0000002c;
  uVar8 = uStack00000028;
  func_0x00886d44();
  if (((*(byte *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00888874(fVar3,uVar8,fVar2,uVar10);
  if (iVar4 == 0) {
    func_0x00886d44();
    if (((*(byte *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00888874(fVar3,uVar8,fVar2,uVar10);
    if (((*(byte *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(&uStack00000034,uVar8,fVar2,uVar10);
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce01c(unaff_r9,uStack00000034,in_stack_00000038,in_stack_0000003c);
    func_0x008889d0();
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000028,unaff_r9,0);
    fVar3 = in_stack_0000002c;
    iVar4 = **(int **)(_UNK_008482e4 + 0x847f18);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_00847f40 + _UNK_008482e8);
    }
    if (fVar3 < *(float *)(*(int *)(iVar4 + 0x5c) + 0xa0)) {
      if (unaff_r4[0x19b] == 0) {
        halt_baddata();
      }
      iVar4 = func_0x00c37bd0(unaff_r4[0x19b],0);
      if (iVar4 == 1) {
        (**(code **)(*unaff_r4 + 0x780))();
      }
      if (((*(byte *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      uVar8 = func_0x007b3b9c(**(undefined4 **)(_UNK_008482f0 + 0x847fd8),0);
      if (iVar4 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar4,0x36,uVar8,0);
    }
    if (((*(byte *)(**(int **)(_UNK_008482f4 + 0x848010) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482f4 + 0x848010) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011dc700(0);
    if (iVar4 == 0) {
      halt_baddata();
    }
    fVar3 = *(float *)(iVar4 + 0x20);
    iVar4 = func_0x00889090();
    if (iVar4 == 1) {
      iVar4 = **(int **)(_UNK_008482f8 + 0x848068);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00848090 + _UNK_008482fc);
      }
      fVar3 = fVar3 - *(float *)(*(int *)(iVar4 + 0x5c) + 0x598);
    }
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000034,unaff_r9,0);
    if (fVar3 <= in_stack_00000038) {
      iVar4 = func_0x00809b00();
      if (iVar4 != 1) {
        return;
      }
      iVar4 = func_0x00888f60();
      if (iVar4 != 1) {
        return;
      }
      if (((*(byte *)(**(int **)(_UNK_00848300 + 0x84812c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00848300 + 0x84812c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00848304 + 0x848164),1);
      uStack00000034 = 4;
      iVar9 = func_0x007add8c(**(undefined4 **)(_UNK_00848308 + 0x848184),&uStack00000034);
      if (piVar6 == (int *)0x0) {
        halt_baddata();
      }
      if ((iVar9 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar8 = func_0x007a0dd8();
        func_0x0079f670(uVar8,0,0);
      }
      if (piVar6[3] == 0) {
        uVar8 = func_0x007a068c();
        func_0x0079f670(uVar8,0,0);
      }
      piVar6[4] = iVar9;
      if (iVar4 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar4,0x33,piVar6,0);
      return;
    }
    iVar4 = *unaff_r4;
  }
  else {
    iVar4 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084830c + 0x847d48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084830c + 0x847d48) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000034,0);
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x30) = uStack00000034;
    *(float *)(iVar4 + 0x34) = in_stack_00000038;
    *(undefined4 *)(iVar4 + 0x38) = in_stack_0000003c;
    iVar4 = unaff_r4[0x19b];
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x38);
    iVar4 = *unaff_r4;
  }
  (**(code **)(iVar4 + 0x778))();
  return;
}


