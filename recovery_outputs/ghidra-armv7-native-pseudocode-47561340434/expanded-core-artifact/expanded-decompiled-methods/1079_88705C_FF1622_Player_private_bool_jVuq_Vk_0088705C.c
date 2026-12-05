/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88705C
 * Type: Player
 * IL2CPP signature: private bool jVuqVk() { }
 * Ghidra function: FF1622_Player_private_bool_jVuq_Vk_0088705C
 * Function entry: 0088705c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00887080: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008870f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887220: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887358: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x00887084) */
/* WARNING: Removing unreachable block (ram,0x00887778) */
/* WARNING: Removing unreachable block (ram,0x00887dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_bool_jVuq_Vk_0088705C
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *unaff_r9;
  int unaff_r11;
  bool bVar10;
  float fVar11;
  float unaff_s16;
  int in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  *(undefined4 *)(unaff_r4 + 0x30) = *param_3;
  *(undefined4 *)(unaff_r4 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x38) = uVar5;
  iVar6 = unaff_r9[0x19b];
  if (iVar6 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x28);
  iVar6 = unaff_r9[0x19b];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  if (0.0 <= *(float *)(iVar6 + 0x34)) {
LAB_0088723c:
    iVar6 = FF1622_Player_public_void_OnPlayerCurHypeChanged_00881EE0();
    if (iVar6 != 0) goto LAB_00887330;
  }
  else {
    *(undefined4 *)(unaff_r11 + -0x3c) = 0;
    func_0x01f6d938(&uStack00000044);
    uVar5 = in_stack_0000004c;
    fVar11 = in_stack_00000048;
    uVar4 = uStack00000044;
    if (unaff_r9[0x3a] == 0) {
      halt_baddata();
    }
    fVar3 = (float)func_0x00bce1c0(unaff_r9[0x3a],0);
    fVar11 = fVar11 + fVar3 * 0.5;
    if (((*(byte *)(**(int **)(_UNK_00887dd8 + 0x887118) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887dd8 + 0x887118) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce364(&uStack00000038,0);
    func_0x00bcdfa4(&uStack0000002c,uStack00000038,in_stack_0000003c,in_stack_00000040);
    func_0x00bcdfb0(&uStack00000020,uVar4,fVar11,uVar5);
    if (((*(byte *)(**(int **)(_UNK_00887ddc + 0x887194) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887ddc + 0x887194) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00cf29f8(uVar4,fVar11,uVar5,uStack00000020);
    if (iVar6 != 1) goto LAB_0088723c;
    func_0x01f6d938(&uStack00000044);
    if (*(int *)(unaff_r11 + -0x3c) == 0) {
      halt_baddata();
    }
    if (_UNK_008875ec <= in_stack_00000048 - *(float *)(*(int *)(unaff_r11 + -0x3c) + 0x18))
    goto LAB_0088723c;
  }
  func_0x00881fac();
LAB_00887330:
  cVar1 = (char)unaff_r9[0xcb];
  bVar10 = cVar1 == '\0';
  if (bVar10) {
    cVar1 = *(char *)((int)unaff_r9 + 0x32d);
  }
  if (bVar10 && cVar1 == '\0') {
    iVar6 = unaff_r9[0x19b];
    if (iVar6 == 0) {
      halt_baddata();
    }
    uVar4 = *(undefined4 *)(iVar6 + 0x30);
    uVar5 = *(undefined4 *)(iVar6 + 0x34);
    uVar7 = *(undefined4 *)(iVar6 + 0x38);
    if (((*(byte *)(**(int **)(_UNK_00887e24 + 0x887490) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e24 + 0x887490) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar4,uVar5,uVar7);
    uVar5 = in_stack_0000004c;
    fVar11 = in_stack_00000048;
    uVar4 = uStack00000044;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    iVar6 = func_0x00c37c88(unaff_r9[0x19b],0);
    if (iVar6 == 1) {
      func_0x01f6d938(&uStack00000044);
      if (((*(byte *)(**(int **)(_UNK_00887e38 + 0x887524) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887e38 + 0x887524) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfb0(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c);
      func_0x01f6d974();
    }
    else {
      if (in_stack_0000001c == 0) {
        iVar6 = unaff_r9[0x19b];
        if (iVar6 == 0) {
          halt_baddata();
        }
        fVar3 = *(float *)(iVar6 + 0x34);
        fVar11 = *(float *)(iVar6 + 0x34);
        iVar9 = **(int **)(_UNK_00887e28 + 0x887798);
        if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
          func_0x00785150();
          iVar9 = **(int **)(&LAB_008877c0 + _UNK_00887e2c);
        }
        *(float *)(iVar6 + 0x34) = fVar3 + **(float **)(iVar9 + 0x5c) * unaff_s16;
        if (unaff_r9[0x19b] == 0) {
          halt_baddata();
        }
        fVar11 = (fVar11 + *(float *)(unaff_r9[0x19b] + 0x34)) * unaff_s16 * 0.5;
      }
      else {
        iVar6 = **(int **)(_UNK_00887e30 + 0x887608);
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
          iVar6 = **(int **)(_UNK_00887e34 + 0x887630);
        }
        fVar11 = *(float *)(*(int *)(iVar6 + 0x5c) + 0x2c) + fVar11;
      }
      if (unaff_r9[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r9[0x3a],uVar4,fVar11,uVar5);
    }
  }
  iVar6 = unaff_r9[0x19b];
  iVar9 = unaff_r9[0x82];
  if (iVar6 != 0) {
    uVar5 = *(undefined4 *)(iVar6 + 0x30);
    uVar7 = *(undefined4 *)(iVar6 + 0x34);
    uVar4 = *(undefined4 *)(iVar6 + 0x38);
    func_0x01f6d9c8(&uStack00000044);
    if (((*(byte *)(**(int **)(_UNK_00887e3c + 0x887388) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00887e3c + 0x887388) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00bce5f8(uVar5,uVar7,uVar4,uStack00000044);
    iVar6 = unaff_r9[0x19b];
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      uVar8 = *(undefined4 *)(iVar6 + 0x34);
      uVar7 = *(undefined4 *)(iVar6 + 0x38);
      func_0x01f6da58(&uStack00000038);
      uVar5 = func_0x00bce5f8(uVar5,uVar8,uVar7,uStack00000038);
      if (iVar9 != 0) {
        func_0x012baa20(iVar9,uVar4,uVar5,0);
        cVar1 = (char)unaff_r9[0xcb];
        bVar10 = cVar1 == '\0';
        if (bVar10) {
          cVar1 = *(char *)((int)unaff_r9 + 0x32d);
        }
        if (bVar10 && cVar1 == '\0') {
          if (unaff_r9[0x3a] == 0) {
            halt_baddata();
          }
          iVar6 = func_0x00bce9e8(unaff_r9[0x3a],0);
          if (iVar6 != 0) {
            return;
          }
          iVar6 = func_0x0080fae8();
          if (iVar6 == 0) {
            if (unaff_r9[0x19b] == 0) {
              halt_baddata();
            }
            uVar2 = func_0x00c37898(unaff_r9[0x19b],0);
            iVar6 = unaff_r9[0x19b];
            *(undefined1 *)(unaff_r9 + 0x40) = uVar2;
            if (iVar6 == 0) {
              halt_baddata();
            }
            *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x30);
            *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x34);
            *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar6 + 0x38);
            (**(code **)(*unaff_r9 + 0x778))();
            func_0x00887e48();
          }
          if (((*(byte *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x011c1d94(0);
          uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00887e44 + 0x887914),0);
          if (iVar6 == 0) {
            halt_baddata();
          }
          func_0x01f6eac0(iVar6,0x150,uVar4,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


