/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886F20
 * Type: Player
 * IL2CPP signature: public bool get_IsSkateboardJumping() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsSkateboardJumping_00886F20
 * Function entry: 00886f20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00886f44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008873d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088742c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887584: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008875bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887928: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887878: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088747c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008874ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887810: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887774: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008877e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0088787c) */
/* WARNING: Removing unreachable block (ram,0x00886f48) */
/* WARNING: Removing unreachable block (ram,0x00887778) */
/* WARNING: Removing unreachable block (ram,0x00887dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsSkateboardJumping_00886F20(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r9;
  int unaff_r10;
  bool bVar9;
  float fVar10;
  float unaff_s16;
  float fVar11;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000044,0);
  if (unaff_r4 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(unaff_r4 + 0x30) = uStack00000044;
  *(float *)(unaff_r4 + 0x34) = in_stack_00000048;
  *(undefined4 *)(unaff_r4 + 0x38) = in_stack_0000004c;
  cVar1 = (char)unaff_r9[0xcb];
  bVar9 = cVar1 == '\0';
  if (bVar9) {
    cVar1 = *(char *)((int)unaff_r9 + 0x32d);
  }
  if (bVar9 && cVar1 == '\0') {
    iVar3 = unaff_r9[0x19b];
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar4 = *(undefined4 *)(iVar3 + 0x30);
    uVar5 = *(undefined4 *)(iVar3 + 0x34);
    uVar6 = *(undefined4 *)(iVar3 + 0x38);
    if (((*(byte *)(**(int **)(_UNK_00887e24 + 0x887490) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e24 + 0x887490) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar4,uVar5,uVar6);
    uVar5 = in_stack_0000004c;
    fVar10 = in_stack_00000048;
    uVar4 = uStack00000044;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    iVar3 = func_0x00c37c88(unaff_r9[0x19b],0);
    if (iVar3 == 1) {
      func_0x01f6d938(&uStack00000044);
      if (((*(byte *)(**(int **)(_UNK_00887e38 + 0x887524) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887e38 + 0x887524) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfb0(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c);
      func_0x01f6d974();
    }
    else {
      if (unaff_r10 == 0) {
        iVar3 = unaff_r9[0x19b];
        if (iVar3 == 0) {
          halt_baddata();
        }
        fVar11 = *(float *)(iVar3 + 0x34);
        fVar10 = *(float *)(iVar3 + 0x34);
        iVar8 = **(int **)(_UNK_00887e28 + 0x887798);
        if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
          func_0x00785150();
          iVar8 = **(int **)(&LAB_008877c0 + _UNK_00887e2c);
        }
        *(float *)(iVar3 + 0x34) = fVar11 + **(float **)(iVar8 + 0x5c) * unaff_s16;
        if (unaff_r9[0x19b] == 0) {
          halt_baddata();
        }
        fVar10 = (fVar10 + *(float *)(unaff_r9[0x19b] + 0x34)) * unaff_s16 * 0.5;
      }
      else {
        iVar3 = **(int **)(_UNK_00887e30 + 0x887608);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(_UNK_00887e34 + 0x887630);
        }
        fVar10 = *(float *)(*(int *)(iVar3 + 0x5c) + 0x2c) + fVar10;
      }
      if (unaff_r9[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r9[0x3a],uVar4,fVar10,uVar5);
    }
  }
  iVar3 = unaff_r9[0x19b];
  iVar8 = unaff_r9[0x82];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x30);
  uVar6 = *(undefined4 *)(iVar3 + 0x34);
  uVar4 = *(undefined4 *)(iVar3 + 0x38);
  func_0x01f6d9c8(&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00887e3c + 0x887388) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00887e3c + 0x887388) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x00bce5f8(uVar5,uVar6,uVar4,uStack00000044);
  iVar3 = unaff_r9[0x19b];
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(iVar3 + 0x30);
    uVar7 = *(undefined4 *)(iVar3 + 0x34);
    uVar6 = *(undefined4 *)(iVar3 + 0x38);
    func_0x01f6da58(&uStack00000038);
    uVar5 = func_0x00bce5f8(uVar5,uVar7,uVar6,uStack00000038);
    if (iVar8 != 0) {
      func_0x012baa20(iVar8,uVar4,uVar5,0);
      cVar1 = (char)unaff_r9[0xcb];
      bVar9 = cVar1 == '\0';
      if (bVar9) {
        cVar1 = *(char *)((int)unaff_r9 + 0x32d);
      }
      if (bVar9 && cVar1 == '\0') {
        if (unaff_r9[0x3a] == 0) {
          halt_baddata();
        }
        iVar3 = func_0x00bce9e8(unaff_r9[0x3a],0);
        if (iVar3 != 0) {
          return;
        }
        iVar3 = func_0x0080fae8();
        if (iVar3 == 0) {
          if (unaff_r9[0x19b] == 0) {
            halt_baddata();
          }
          uVar2 = func_0x00c37898(unaff_r9[0x19b],0);
          iVar3 = unaff_r9[0x19b];
          *(undefined1 *)(unaff_r9 + 0x40) = uVar2;
          if (iVar3 == 0) {
            halt_baddata();
          }
          *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x38);
          (**(code **)(*unaff_r9 + 0x778))();
          func_0x00887e48();
        }
        if (((*(byte *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00887e44 + 0x887914),0);
        if (iVar3 == 0) {
          halt_baddata();
        }
        func_0x01f6eac0(iVar3,0x150,uVar4,0);
      }
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


