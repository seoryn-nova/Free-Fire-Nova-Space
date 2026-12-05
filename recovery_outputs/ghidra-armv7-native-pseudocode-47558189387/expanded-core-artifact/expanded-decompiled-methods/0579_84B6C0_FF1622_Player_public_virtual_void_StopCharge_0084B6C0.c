/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84B6C0
 * Type: Player
 * IL2CPP signature: public virtual void StopCharge(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_StopCharge_0084B6C0
 * Function entry: 0084b6c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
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
/* WARNING: Removing unreachable block (ram,0x0084b958) */
/* WARNING: Removing unreachable block (ram,0x0084bc48) */
/* WARNING: Removing unreachable block (ram,0x0084bb44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_StopCharge_0084B6C0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  int *unaff_r10;
  float unaff_s16;
  float unaff_s18;
  undefined4 unaff_s20;
  float unaff_s22;
  float unaff_s24;
  float unaff_s28;
  float unaff_s30;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined8 uStack00000048;
  undefined4 in_stack_00000050;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x00bce3c4(unaff_s28 + unaff_s30 * unaff_s24);
  *(undefined4 *)(unaff_r6 + 0x28) = uVar1;
  if (unaff_r10[0x19b] != 0) {
    *(undefined4 *)(unaff_r10[0x19b] + 0x2c) = unaff_s20;
    func_0x01f6d9c8(&uStack00000038);
    uVar6 = in_stack_00000040;
    uVar7 = in_stack_0000003c;
    uVar1 = uStack00000038;
    iVar5 = unaff_r10[0x19b];
    if (iVar5 == 0) {
      halt_baddata();
    }
    in_stack_00000050 = *(undefined4 *)(iVar5 + 0x18);
    uStack00000048 = *(undefined8 *)(iVar5 + 0x10);
    uVar2 = func_0x00bce04c(&uStack00000048,0);
    if (((*(byte *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bca0 + 0x84b780) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x019c86a4(uVar2,0x3727c5ac,0);
    if (iVar5 == 0) {
      uVar2 = (undefined4)uStack00000048;
      if (((*(byte *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca4 + 0x84b7cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x019c8510(uVar1,uVar7,uVar6,uVar2);
      if (((*(byte *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084bca8 + 0x84b828) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (unaff_s22 * unaff_s24 <= ABS(fVar3)) {
        if (((*(byte *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084bcac + 0x84b874) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x019c9238(fVar3,0);
        func_0x019c8930(&uStack00000038,uVar1,uVar7,uVar6);
        uVar6 = in_stack_00000040;
        uVar1 = uStack00000038;
        uVar7 = in_stack_0000003c;
      }
      else {
        uVar6 = in_stack_00000050;
        uVar1 = (undefined4)uStack00000048;
        uVar7 = uStack00000048._4_4_;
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
    func_0x00bcdfa4(&uStack00000038,uVar1,uVar7,uVar6);
    *(undefined4 *)(iVar5 + 0x30) = uStack00000038;
    *(undefined4 *)(iVar5 + 0x34) = in_stack_0000003c;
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
    uVar6 = in_stack_00000028;
    uVar7 = in_stack_00000024;
    uVar1 = uStack00000020;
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
      func_0x00bce9dc(unaff_r10[0x3a],uVar1,uVar7,uVar6);
    }
    func_0x01f6da04();
    if (unaff_s16 < unaff_s18) {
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
      *(undefined4 *)(iVar5 + 0x20) = in_stack_0000003c;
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
            piVar4 = *(int **)(_UNK_0084bcbc + 0x84bbdc);
            *(undefined4 *)(iVar5 + 0x30) = uStack0000002c;
            *(undefined4 *)(iVar5 + 0x34) = in_stack_00000030;
            *(undefined4 *)(iVar5 + 0x38) = in_stack_00000034;
            if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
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


