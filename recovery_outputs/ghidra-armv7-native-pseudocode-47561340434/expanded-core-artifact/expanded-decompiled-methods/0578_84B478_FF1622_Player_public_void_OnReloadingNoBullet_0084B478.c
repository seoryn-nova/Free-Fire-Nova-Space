/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84B478
 * Type: Player
 * IL2CPP signature: public void OnReloadingNoBullet(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_Player_public_void_OnReloadingNoBullet_0084B478
 * Function entry: 0084b478
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0084b490: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b57c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b5b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b5ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b71c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b750: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b8e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b954: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b9a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084ba58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084bab0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084bb0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084bb9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084bbc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084bb40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b65c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b698: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b704: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0084bb44) */
/* WARNING: Removing unreachable block (ram,0x0084b958) */
/* WARNING: Removing unreachable block (ram,0x0084bc48) */
/* WARNING: Removing unreachable block (ram,0x0084b660) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnReloadingNoBullet_0084B478(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float unaff_r8;
  int *unaff_r10;
  float unaff_s16;
  float fVar9;
  undefined4 unaff_s20;
  float unaff_s22;
  float unaff_s26;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined8 uStack00000048;
  undefined4 in_stack_00000050;
  float in_stack_0000005c;
  
  func_0x00bcdfb0();
  if (unaff_r10[0x3a] != 0) {
    func_0x00bce1b4(unaff_r10[0x3a],0);
    if (((*(byte *)(**(int **)(_UNK_0084bc90 + 0x84b4b8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bc90 + 0x84b4b8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00cf165c();
    if (iVar1 == 1) {
      func_0x01f6d938(&uStack00000038);
      fVar3 = in_stack_0000005c;
      fVar9 = in_stack_0000003c;
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      fVar2 = (float)func_0x00bce1b4(unaff_r10[0x3a],0);
      fVar9 = fVar9 - (fVar3 - fVar2);
    }
    else {
      fVar9 = _UNK_0084b864;
    }
    if (unaff_r10[0x17d] == 0) {
      halt_baddata();
    }
    fVar3 = (float)func_0x01510f08(unaff_r10[0x17d],0);
    iVar1 = unaff_r10[0x19b];
    if (fVar9 <= fVar3) {
      if (iVar1 == 0) {
        halt_baddata();
      }
      if (*(float *)(iVar1 + 0x28) <= unaff_s26) {
        if (iVar1 == 0) {
          halt_baddata();
        }
        *(float *)(iVar1 + 0x28) = unaff_s26;
      }
      else {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        fVar3 = *(float *)(iVar1 + 0x28);
        if (unaff_r10[0x17d] == 0) {
          halt_baddata();
        }
        fVar2 = (float)func_0x01510f28(unaff_r10[0x17d],0);
        if (((*(byte *)(**(int **)(_UNK_0084bc98 + 0x84b6bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084bc98 + 0x84b6bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar4 = func_0x00bce3c4(fVar3 + fVar2 * unaff_r8);
        *(undefined4 *)(iVar1 + 0x28) = uVar4;
      }
    }
    else {
      if (iVar1 == 0) {
        halt_baddata();
      }
      iVar7 = unaff_r10[0x17d];
      fVar3 = *(float *)(iVar1 + 0x28);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      fVar2 = (float)func_0x01510f28(iVar7,0);
      if (unaff_r10[0x17d] == 0) {
        halt_baddata();
      }
      uVar4 = func_0x01510f18(unaff_r10[0x17d],0);
      if (((*(byte *)(**(int **)(_UNK_0084bc9c + 0x84b610) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bc9c + 0x84b610) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x00bce358(fVar3 - fVar2 * unaff_r8,uVar4,0);
      *(undefined4 *)(iVar1 + 0x28) = uVar4;
    }
    if (unaff_r10[0x19b] == 0) {
      halt_baddata();
    }
    *(undefined4 *)(unaff_r10[0x19b] + 0x2c) = unaff_s20;
    func_0x01f6d9c8(&uStack00000038);
    uVar8 = in_stack_00000040;
    fVar3 = in_stack_0000003c;
    uVar4 = uStack00000038;
    iVar1 = unaff_r10[0x19b];
    if (iVar1 == 0) {
      halt_baddata();
    }
    in_stack_00000050 = *(undefined4 *)(iVar1 + 0x18);
    uStack00000048 = *(undefined8 *)(iVar1 + 0x10);
    uVar5 = func_0x00bce04c(&uStack00000048,0);
    if (((*(byte *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c86a4(uVar5,0x3727c5ac,0);
    if (iVar1 == 0) {
      uVar5 = (undefined4)uStack00000048;
      if (((*(byte *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar2 = (float)func_0x019c8510(uVar4,fVar3,uVar8,uVar5);
      if (((*(byte *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (unaff_s22 * unaff_r8 <= ABS(fVar2)) {
        if (((*(byte *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x019c9238(fVar2,0);
        func_0x019c8930(&uStack00000038,uVar4,fVar3,uVar8);
        uVar8 = in_stack_00000040;
        uVar4 = uStack00000038;
        fVar3 = in_stack_0000003c;
      }
      else {
        uVar8 = in_stack_00000050;
        uVar4 = (undefined4)uStack00000048;
        fVar3 = uStack00000048._4_4_;
      }
    }
    iVar1 = unaff_r10[0x19b];
    if (iVar1 == 0) {
      halt_baddata();
    }
    if (((*(byte *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000038,uVar4,fVar3,uVar8);
    *(undefined4 *)(iVar1 + 0x30) = uStack00000038;
    *(float *)(iVar1 + 0x34) = in_stack_0000003c;
    *(undefined4 *)(iVar1 + 0x38) = in_stack_00000040;
    iVar1 = unaff_r10[0x19b];
    if (iVar1 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x28);
    iVar1 = unaff_r10[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce040(&uStack0000002c,iVar1 + 0x30,0);
    if (iVar1 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar1 + 0x10) = uStack0000002c;
    *(undefined4 *)(iVar1 + 0x14) = in_stack_00000030;
    *(undefined4 *)(iVar1 + 0x18) = in_stack_00000034;
    iVar1 = unaff_r10[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdfa4(&uStack00000020,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34),
                    *(undefined4 *)(iVar1 + 0x38));
    uVar5 = in_stack_00000028;
    uVar8 = in_stack_00000024;
    uVar4 = uStack00000020;
    iVar1 = unaff_r10[0x3a];
    if (((*(byte *)(**(int **)(_UNK_0084bcb4 + 0x84ba00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb4 + 0x84ba00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(iVar1,0,0);
    if (iVar1 == 1) {
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r10[0x3a],uVar4,uVar8,uVar5);
    }
    func_0x01f6da04();
    if (unaff_s16 < fVar9) {
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      iVar1 = func_0x00bcea9c(unaff_r10[0x3a],0);
      if (iVar1 != 1) {
        return;
      }
    }
    iVar1 = unaff_r10[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084bcb8 + 0x84bad8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb8 + 0x84bad8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000038,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = uStack00000038;
      *(float *)(iVar1 + 0x20) = in_stack_0000003c;
      *(undefined4 *)(iVar1 + 0x24) = in_stack_00000040;
      iVar1 = unaff_r10[0x19b];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x20);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x24);
        iVar1 = unaff_r10[0x19b];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        if (unaff_r10[0x19b] != 0) {
          *(undefined4 *)(unaff_r10[0x19b] + 0x28) = 0;
          iVar1 = unaff_r10[0x19b];
          func_0x00bcdfec(&uStack0000002c,0);
          if (iVar1 != 0) {
            piVar6 = *(int **)(_UNK_0084bcbc + 0x84bbdc);
            *(undefined4 *)(iVar1 + 0x30) = uStack0000002c;
            *(undefined4 *)(iVar1 + 0x34) = in_stack_00000030;
            *(undefined4 *)(iVar1 + 0x38) = in_stack_00000034;
            if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
              func_0x00785150();
            }
            (**(code **)(*unaff_r10 + 0x778))();
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


