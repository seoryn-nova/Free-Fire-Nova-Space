/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84B8AC
 * Type: Player
 * IL2CPP signature: public void OnAnimEvent(X j^EfuAq, object[] ruRrDpa) { }
 * Ghidra function: FF1622_Player_public_void_OnAnimEvent_0084B8AC
 * Function entry: 0084b8ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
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

void FF1622_Player_public_void_OnAnimEvent_0084B8AC(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *unaff_r10;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined4 uVar6;
  float fStack00000000;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  fStack00000000 = unaff_s20 * param_1;
  func_0x019c8930();
  uVar3 = in_stack_00000040;
  uVar2 = in_stack_0000003c;
  uVar1 = uStack00000038;
  iVar5 = unaff_r10[0x19b];
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)(iVar5 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084bcb0 + 0x84b8f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = (float)uVar6;
    func_0x00bcdfa4(&uStack00000038,uVar1,uVar2,uVar3);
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
    uVar3 = in_stack_00000028;
    uVar2 = in_stack_00000024;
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
      fStack00000000 = 0.0;
      func_0x00bce9dc(unaff_r10[0x3a],uVar1,uVar2,uVar3);
    }
    fStack00000000 = 0.0;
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


