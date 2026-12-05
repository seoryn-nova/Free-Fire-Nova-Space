/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC45870
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncAttachmentInfo(List<|sqawVc> S~VfzSb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncAttachmentInfo_00C45870
 * Function entry: 00c45870
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncAttachmentInfo_00C45870(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  float unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  float unaff_r9;
  int unaff_r11;
  float unaff_s16;
  float fVar6;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  int in_stack_00000034;
  
  if (((*(byte *)(**(int **)(_UNK_00c45cb4 + 0xc4587c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c45cb4 + 0xc4587c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00cf2b9c();
  if (iVar1 == 1) {
    if (*(int *)(unaff_r11 + 0xc) == 0) {
      if (in_stack_00000034 == 0) {
        func_0x0079f71c(0);
      }
      fVar6 = *(float *)(in_stack_00000034 + 0x18);
      if (((*(byte *)(**(int **)(_UNK_00c45ce0 + 0xc45938) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c45ce0 + 0xc45938) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (ABS(unaff_s16 - fVar6) < _UNK_00c45ce4) {
        fVar6 = *(float *)(unaff_r11 + 0x10);
        if (in_stack_00000034 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r9 = *(float *)(in_stack_00000034 + 0x18) + fVar6;
        goto LAB_00c45c68;
      }
    }
    if (in_stack_00000034 == 0) {
      func_0x0079f71c(0);
    }
    fVar6 = *(float *)(in_stack_00000034 + 0x18);
    if (((*(byte *)(**(int **)(_UNK_00c45ce8 + 0xc45c28) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c45ce8 + 0xc45c28) + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r9 = (float)func_0x02927944(unaff_r9,fVar6 - unaff_r6,0);
  }
  else {
    iVar1 = func_0x00809b00();
    if (iVar1 == 1) {
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c45cbc + 0xc459bc),4);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_00c45cc0 + 0xc459e8) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(_UNK_00c45cc0 + 0xc459e8),
                                  *(undefined4 *)(*piVar2 + 0x20)), iVar1 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      uVar3 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar1 = **(int **)(_UNK_00c45cc4 + 0xc45a28);
      if (piVar2[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar5 = _UNK_00c45cc8;
      piVar2[4] = iVar1;
      uStack00000028 = unaff_r7;
      iVar1 = func_0x007add8c(**(undefined4 **)(iVar5 + 0xc45a58),&uStack00000028);
      if ((iVar1 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar2[3] < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar5 = _UNK_00c45ccc;
      piVar2[5] = iVar1;
      if ((**(int **)(iVar5 + 0xc45ac4) != 0) &&
         (iVar1 = func_0x007ae0cc(**(int **)(iVar5 + 0xc45ac4),*(undefined4 *)(*piVar2 + 0x20)),
         iVar1 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      iVar1 = **(int **)(_UNK_00c45cd0 + 0xc45b00);
      if ((uint)piVar2[3] < 3) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar5 = _UNK_00c45cd4;
      piVar2[6] = iVar1;
      uStack00000024 = uVar3;
      iVar1 = func_0x007add8c(**(undefined4 **)(iVar5 + 0xc45b30),&uStack00000024);
      if ((iVar1 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if ((uint)piVar2[3] < 4) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = _UNK_00c45cd8;
      piVar2[7] = iVar1;
      if (((*(byte *)(**(int **)(iVar5 + 0xc45b94) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar5 + 0xc45b94) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x027b2fe0(piVar2,0);
      if (((*(byte *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c45cdc + 0xc45bcc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar3,0);
    }
  }
LAB_00c45c68:
  if (in_stack_00000034 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(in_stack_00000034,0);
  *unaff_r4 = unaff_r7;
  unaff_r4[1] = unaff_r9;
  unaff_r4[2] = unaff_r8;
  return;
}


