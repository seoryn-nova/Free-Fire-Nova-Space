/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x847738
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Int32 get_CurHP()
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Int32_get_CurHP_00847738
 * Function entry: 00847738
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00847754: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008477a4: Changing call to branch */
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

void FF1622_COW_GamePlay_Player_System_Int32_get_CurHP_00847738(void)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r9;
  float fVar11;
  float unaff_s20;
  float unaff_s22;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x00bce058(&uStack00000034,0);
  if (unaff_r4[0x19b] == 0) {
    halt_baddata();
  }
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394();
  if (unaff_r4[0x19b] == 0) {
    halt_baddata();
  }
  fVar11 = *(float *)(unaff_r4[0x19b] + 0x2c);
  if (((*(byte *)(**(int **)(_UNK_008482ac + 0x8477b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482ac + 0x8477b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar11 = (float)func_0x00bcea54((fVar11 - unaff_s22) / (unaff_s20 - unaff_s22),0);
  iVar3 = (**(code **)(*unaff_r4 + 0x3a8))();
  if (iVar3 == 1) {
    iVar3 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b0 + 0x847820) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b0 + 0x847820) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar3,0,0);
    if (iVar3 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0ea44(unaff_r4[0xf9],fVar11,0);
    }
  }
  if (unaff_r4[0x19b] == 0) {
    halt_baddata();
  }
  iVar3 = func_0x00c37bd0(unaff_r4[0x19b],0);
  if (unaff_r4[0x82] == 0) {
    halt_baddata();
  }
  if (iVar3 == 1) {
    func_0x012ba880();
    iVar3 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b8 + 0x8478d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b8 + 0x8478d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar3,0,0);
    if (iVar3 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0efe8(unaff_r4[0xf9],fVar11,0);
    }
    iVar3 = func_0x00809b00();
    if (iVar3 == 1) {
      func_0x00862804();
    }
  }
  else {
    func_0x012ba784(unaff_r4[0x82],fVar11,0);
    iVar3 = unaff_r4[0xf9];
    if (((*(byte *)(**(int **)(_UNK_008482b4 + 0x847964) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482b4 + 0x847964) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar3,0,0);
    if (iVar3 == 1) {
      if (unaff_r4[0xf9] == 0) {
        halt_baddata();
      }
      func_0x00f0ef1c(unaff_r4[0xf9],fVar11,0);
    }
  }
  iVar3 = unaff_r4[0xff];
  if (((*(byte *)(**(int **)(_UNK_008482bc + 0x8479cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482bc + 0x8479cc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(iVar3,0,0);
  fVar2 = _UNK_00847dd4;
  if (iVar3 == 1) {
    if (unaff_r4[0xff] == 0) {
      halt_baddata();
    }
    bVar1 = _UNK_00847dd4 < fVar11;
    uVar4 = func_0x028131d8(unaff_r4[0xff],0);
    if (bVar1 != uVar4) {
      if (unaff_r4[0xff] == 0) {
        halt_baddata();
      }
      func_0x02813134(unaff_r4[0xff],fVar2 < fVar11,0);
    }
  }
  iVar3 = unaff_r4[0x19b];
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
  if (iVar3 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar3 + 0x30) = uStack00000028;
  *(float *)(iVar3 + 0x34) = in_stack_0000002c;
  *(undefined4 *)(iVar3 + 0x38) = in_stack_00000030;
  iVar8 = unaff_r4[0x19b];
  iVar3 = iVar8;
  if (iVar8 == 0) {
    func_0x0079f71c(0);
    iVar3 = unaff_r4[0x19b];
    if (iVar3 == 0) {
      halt_baddata();
    }
  }
  fVar2 = _UNK_00847dd8;
  *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar3 + 0x28);
  if (fVar11 <= fVar2) {
    if (unaff_r4[0x19b] == 0) {
      halt_baddata();
    }
    iVar3 = func_0x00c37bd0(unaff_r4[0x19b],0);
    if (iVar3 != 0) {
      iVar3 = unaff_r4[0x102];
      if (((*(byte *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482c4 + 0x847b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00f2b05c(iVar3,0,0);
      iVar3 = unaff_r4[0x103];
      uVar7 = 0;
      goto LAB_00847bfc;
    }
  }
  iVar3 = unaff_r4[0x102];
  if (((*(byte *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482c8 + 0x847bc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00f2b05c(iVar3,1,0);
  iVar3 = unaff_r4[0x103];
  uVar7 = 1;
LAB_00847bfc:
  func_0x00f2b05c(iVar3,uVar7,0);
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = *(undefined4 *)(iVar3 + 0x30);
  uVar9 = *(undefined4 *)(iVar3 + 0x34);
  uVar10 = *(undefined4 *)(iVar3 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_008482cc + 0x847c30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482cc + 0x847c30) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000034,uVar7,uVar9,uVar10);
  fVar11 = in_stack_00000038;
  if (unaff_r9 == 0) {
    halt_baddata();
  }
  func_0x00bce0ac(&uStack00000028,unaff_r9,0);
  uVar9 = in_stack_00000030;
  fVar2 = in_stack_0000002c;
  uVar7 = uStack00000028;
  func_0x00886d44();
  if (((*(byte *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00888874(fVar11,uVar7,fVar2,uVar9);
  if (iVar3 == 0) {
    func_0x00886d44();
    if (((*(byte *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00888874(fVar11,uVar7,fVar2,uVar9);
    if (((*(byte *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(&uStack00000034,uVar7,fVar2,uVar9);
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce01c(unaff_r9,uStack00000034,in_stack_00000038,in_stack_0000003c);
    func_0x008889d0();
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000028,unaff_r9,0);
    fVar11 = in_stack_0000002c;
    iVar3 = **(int **)(_UNK_008482e4 + 0x847f18);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(&LAB_00847f40 + _UNK_008482e8);
    }
    if (fVar11 < *(float *)(*(int *)(iVar3 + 0x5c) + 0xa0)) {
      if (unaff_r4[0x19b] == 0) {
        halt_baddata();
      }
      iVar3 = func_0x00c37bd0(unaff_r4[0x19b],0);
      if (iVar3 == 1) {
        (**(code **)(*unaff_r4 + 0x780))();
      }
      if (((*(byte *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      uVar7 = func_0x007b3b9c(**(undefined4 **)(_UNK_008482f0 + 0x847fd8),0);
      if (iVar3 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar3,0x36,uVar7,0);
    }
    if (((*(byte *)(**(int **)(_UNK_008482f4 + 0x848010) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482f4 + 0x848010) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dc700(0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    fVar11 = *(float *)(iVar3 + 0x20);
    iVar3 = func_0x00889090();
    if (iVar3 == 1) {
      iVar3 = **(int **)(_UNK_008482f8 + 0x848068);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(&LAB_00848090 + _UNK_008482fc);
      }
      fVar11 = fVar11 - *(float *)(*(int *)(iVar3 + 0x5c) + 0x598);
    }
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000034,unaff_r9,0);
    if (fVar11 <= in_stack_00000038) {
      iVar3 = func_0x00809b00();
      if (iVar3 != 1) {
        return;
      }
      iVar3 = func_0x00888f60();
      if (iVar3 != 1) {
        return;
      }
      if (((*(byte *)(**(int **)(_UNK_00848300 + 0x84812c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00848300 + 0x84812c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00848304 + 0x848164),1);
      uStack00000034 = 4;
      iVar8 = func_0x007add8c(**(undefined4 **)(_UNK_00848308 + 0x848184),&uStack00000034);
      if (piVar5 == (int *)0x0) {
        halt_baddata();
      }
      if ((iVar8 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
        uVar7 = func_0x007a0dd8();
        func_0x0079f670(uVar7,0,0);
      }
      if (piVar5[3] == 0) {
        uVar7 = func_0x007a068c();
        func_0x0079f670(uVar7,0,0);
      }
      piVar5[4] = iVar8;
      if (iVar3 == 0) {
        halt_baddata();
      }
      func_0x01f6eac0(iVar3,0x33,piVar5,0);
      return;
    }
    iVar3 = *unaff_r4;
  }
  else {
    iVar3 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084830c + 0x847d48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084830c + 0x847d48) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000034,0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar3 + 0x30) = uStack00000034;
    *(float *)(iVar3 + 0x34) = in_stack_00000038;
    *(undefined4 *)(iVar3 + 0x38) = in_stack_0000003c;
    iVar3 = unaff_r4[0x19b];
    if (iVar3 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x38);
    iVar3 = *unaff_r4;
  }
  (**(code **)(iVar3 + 0x778))();
  return;
}


