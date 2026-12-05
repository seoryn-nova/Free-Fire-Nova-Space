/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8875F4
 * Type: Player
 * IL2CPP signature: private void TmkvRP|() { }
 * Ghidra function: FF1622_Player_private_void_TmkvRP_008875F4
 * Function entry: 008875f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00887810: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008873d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088742c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887584: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008875bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887928: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887878: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887774: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008877e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0088787c) */
/* WARNING: Removing unreachable block (ram,0x00887778) */
/* WARNING: Removing unreachable block (ram,0x00887dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_TmkvRP_008875F4(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r9;
  bool in_ZR;
  bool bVar9;
  float unaff_s16;
  float fVar10;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (in_ZR) {
    iVar3 = unaff_r9[0x19b];
    if (iVar3 == 0) {
      halt_baddata();
    }
    fVar10 = *(float *)(iVar3 + 0x34);
    iVar8 = **(int **)(_UNK_00887e28 + 0x887798);
    if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
      iVar8 = **(int **)(&LAB_008877c0 + _UNK_00887e2c);
    }
    *(float *)(iVar3 + 0x34) = fVar10 + **(float **)(iVar8 + 0x5c) * unaff_s16;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
  }
  else if (((*(byte *)(**(int **)(_UNK_00887e30 + 0x887608) + 0xbf) & 2) != 0) &&
          (*(int *)(**(int **)(_UNK_00887e30 + 0x887608) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r9[0x3a] != 0) {
    func_0x00bce9dc(unaff_r9[0x3a]);
    iVar3 = unaff_r9[0x19b];
    iVar8 = unaff_r9[0x82];
    if (iVar3 != 0) {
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
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


