/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84B258
 * Type: Player
 * IL2CPP signature: public virtual void StopFire(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_StopFire_0084B258
 * Function entry: 0084b258
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0084b3f0: Changing call to branch */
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

void FF1622_Player_public_virtual_void_StopFire_0084B258(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  float unaff_r8;
  int *unaff_r10;
  bool in_ZR;
  undefined4 unaff_s20;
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
  
  if (in_ZR) {
    iVar5 = **(int **)(_UNK_0084bc6c + 0x84b278);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_0084bc70 + 0x84b2a0);
    }
    fVar1 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x734);
  }
  else {
    fVar1 = (float)func_0x01510ed8(param_1,0);
  }
  if (unaff_r10[0x17d] == 0) {
    iVar5 = **(int **)(_UNK_0084bc74 + 0x84b2d8);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_0084bc78 + 0x84b300);
    }
    fVar2 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x738);
  }
  else {
    fVar2 = (float)func_0x01510ee8(unaff_r10[0x17d],0);
  }
  if (unaff_r10[0x17d] == 0) {
    iVar5 = **(int **)(_UNK_0084bc7c + 0x84b340);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_0084bc80 + 0x84b368);
    }
    fVar3 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x73c);
  }
  else {
    fVar3 = (float)func_0x01510ef8(unaff_r10[0x17d],0);
  }
  if (unaff_r10[0x17d] == 0) {
    iVar5 = **(int **)(_UNK_0084bc84 + 0x84b3a4);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_0084bc88 + 0x84b3cc);
    }
    fVar4 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x728);
  }
  else {
    fVar4 = (float)func_0x01510eb8(unaff_r10[0x17d],0);
  }
  if (unaff_r10[0x19b] != 0) {
    iVar5 = func_0x00c377b0(unaff_r10[0x19b],0);
    if (iVar5 == 0x11) {
      fVar2 = fVar1;
    }
    if (((*(byte *)(**(int **)(_UNK_0084bc8c + 0x84b41c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bc8c + 0x84b41c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce364(&uStack00000038,0);
    func_0x00bcdfa4(&uStack0000002c,uStack00000038,in_stack_0000003c,in_stack_00000040);
    func_0x00bcdfb0(&uStack00000020);
    if (unaff_r10[0x3a] == 0) {
      halt_baddata();
    }
    func_0x00bce1b4(unaff_r10[0x3a],0);
    if (((*(byte *)(**(int **)(_UNK_0084bc90 + 0x84b4b8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bc90 + 0x84b4b8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00cf165c();
    if (iVar5 == 1) {
      func_0x01f6d938(&uStack00000038);
      fVar7 = in_stack_0000005c;
      fVar1 = in_stack_0000003c;
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      fVar6 = (float)func_0x00bce1b4(unaff_r10[0x3a],0);
      fVar1 = fVar1 - (fVar7 - fVar6);
    }
    else {
      fVar1 = _UNK_0084b864;
    }
    if (unaff_r10[0x17d] == 0) {
      halt_baddata();
    }
    fVar7 = (float)func_0x01510f08(unaff_r10[0x17d],0);
    iVar5 = unaff_r10[0x19b];
    if (fVar1 <= fVar7) {
      if (iVar5 == 0) {
        halt_baddata();
      }
      if (*(float *)(iVar5 + 0x28) <= fVar2) {
        if (iVar5 == 0) {
          halt_baddata();
        }
        *(float *)(iVar5 + 0x28) = fVar2;
      }
      else {
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        fVar7 = *(float *)(iVar5 + 0x28);
        if (unaff_r10[0x17d] == 0) {
          halt_baddata();
        }
        fVar6 = (float)func_0x01510f28(unaff_r10[0x17d],0);
        if (((*(byte *)(**(int **)(_UNK_0084bc98 + 0x84b6bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084bc98 + 0x84b6bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar8 = func_0x00bce3c4(fVar7 + fVar6 * unaff_r8,fVar2,0);
        *(undefined4 *)(iVar5 + 0x28) = uVar8;
      }
    }
    else {
      if (iVar5 == 0) {
        halt_baddata();
      }
      iVar11 = unaff_r10[0x17d];
      fVar2 = *(float *)(iVar5 + 0x28);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      fVar7 = (float)func_0x01510f28(iVar11,0);
      if (unaff_r10[0x17d] == 0) {
        halt_baddata();
      }
      uVar8 = func_0x01510f18(unaff_r10[0x17d],0);
      if (((*(byte *)(**(int **)(_UNK_0084bc9c + 0x84b610) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bc9c + 0x84b610) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar8 = func_0x00bce358(fVar2 - fVar7 * unaff_r8,uVar8,0);
      *(undefined4 *)(iVar5 + 0x28) = uVar8;
    }
    if (unaff_r10[0x19b] == 0) {
      halt_baddata();
    }
    *(undefined4 *)(unaff_r10[0x19b] + 0x2c) = unaff_s20;
    func_0x01f6d9c8(&uStack00000038);
    uVar12 = in_stack_00000040;
    fVar2 = in_stack_0000003c;
    uVar8 = uStack00000038;
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      halt_baddata();
    }
    in_stack_00000050 = *(undefined4 *)(iVar5 + 0x18);
    uStack00000048 = *(undefined8 *)(iVar5 + 0x10);
    uVar9 = func_0x00bce04c(&uStack00000048,0);
    if (((*(byte *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x019c86a4(uVar9,0x3727c5ac,0);
    if (iVar5 == 0) {
      uVar9 = (undefined4)uStack00000048;
      if (((*(byte *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar7 = (float)func_0x019c8510(uVar8,fVar2,uVar12,uVar9);
      if (((*(byte *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (fVar3 * unaff_r8 <= ABS(fVar7)) {
        if (((*(byte *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x019c9238(fVar7,0);
        func_0x019c8930(&uStack00000038,uVar8,fVar2,uVar12);
        uVar12 = in_stack_00000040;
        uVar8 = uStack00000038;
        fVar2 = in_stack_0000003c;
      }
      else {
        uVar12 = in_stack_00000050;
        uVar8 = (undefined4)uStack00000048;
        fVar2 = uStack00000048._4_4_;
      }
    }
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      halt_baddata();
    }
    if (((*(byte *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000038,uVar8,fVar2,uVar12);
    *(undefined4 *)(iVar5 + 0x30) = uStack00000038;
    *(float *)(iVar5 + 0x34) = in_stack_0000003c;
    *(undefined4 *)(iVar5 + 0x38) = in_stack_00000040;
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x28);
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce040(&uStack0000002c,iVar5 + 0x30,0);
    if (iVar5 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar5 + 0x10) = uStack0000002c;
    *(undefined4 *)(iVar5 + 0x14) = in_stack_00000030;
    *(undefined4 *)(iVar5 + 0x18) = in_stack_00000034;
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdfa4(&uStack00000020,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),
                    *(undefined4 *)(iVar5 + 0x38));
    uVar9 = in_stack_00000028;
    uVar12 = in_stack_00000024;
    uVar8 = uStack00000020;
    iVar5 = unaff_r10[0x3a];
    if (((*(byte *)(**(int **)(_UNK_0084bcb4 + 0x84ba00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb4 + 0x84ba00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar5,0,0);
    if (iVar5 == 1) {
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r10[0x3a],uVar8,uVar12,uVar9);
    }
    func_0x01f6da04();
    if (fVar4 < fVar1) {
      if (unaff_r10[0x3a] == 0) {
        halt_baddata();
      }
      iVar5 = func_0x00bcea9c(unaff_r10[0x3a],0);
      if (iVar5 != 1) {
        return;
      }
    }
    iVar5 = unaff_r10[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084bcb8 + 0x84bad8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb8 + 0x84bad8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000038,0);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x1c) = uStack00000038;
      *(float *)(iVar5 + 0x20) = in_stack_0000003c;
      *(undefined4 *)(iVar5 + 0x24) = in_stack_00000040;
      iVar5 = unaff_r10[0x19b];
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x24);
        iVar5 = unaff_r10[0x19b];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        if (unaff_r10[0x19b] != 0) {
          *(undefined4 *)(unaff_r10[0x19b] + 0x28) = 0;
          iVar5 = unaff_r10[0x19b];
          func_0x00bcdfec(&uStack0000002c,0);
          if (iVar5 != 0) {
            piVar10 = *(int **)(_UNK_0084bcbc + 0x84bbdc);
            *(undefined4 *)(iVar5 + 0x30) = uStack0000002c;
            *(undefined4 *)(iVar5 + 0x34) = in_stack_00000030;
            *(undefined4 *)(iVar5 + 0x38) = in_stack_00000034;
            if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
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


