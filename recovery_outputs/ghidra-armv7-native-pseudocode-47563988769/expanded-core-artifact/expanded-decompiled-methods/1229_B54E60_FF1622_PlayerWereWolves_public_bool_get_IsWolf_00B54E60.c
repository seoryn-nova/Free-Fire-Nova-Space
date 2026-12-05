/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB54E60
 * Type: PlayerWereWolves
 * IL2CPP signature: public bool get_IsWolf() { }
 * Ghidra function: FF1622_PlayerWereWolves_public_bool_get_IsWolf_00B54E60
 * Function entry: 00b54e60
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00b54eb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b54f4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b54f88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b54ff0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55020: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55088: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b550b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55120: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55150: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b551b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b551e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55250: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55280: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b552e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55318: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55380: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b553ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b553e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55454: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55480: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b554b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b554dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55500: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55534: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55554: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b555b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b5564c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b556f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55760: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b5586c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b558a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b558c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b559a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b559c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55a34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55c1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55ce0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55d08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d470: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d4cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d558: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d5ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d630: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d674: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d6b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d6fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d7b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d838: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d8bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d954: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d9b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55b78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55bf4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b559fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b558e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55914: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b5573c: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_public_bool_get_IsWolf_00B54E60(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int unaff_r8;
  undefined4 *unaff_r11;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(iRam00b55d24 + 0xb54e74));
    *(undefined1 *)(iRam00b55d28 + 0xb54e88) = 1;
  }
  func_0x01e9228c();
  iVar3 = func_0x01f24c68();
  *(int *)(unaff_r8 + 0x40) = iVar3;
  if (iVar3 == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(iVar3 + 0x60);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar3 + 0x94);
  uVar4 = func_0x007ade20(**(undefined4 **)(iRam00b55d30 + 0xb54ee0));
  func_0x024b6f2c(uVar4);
  if (((*(byte *)(**(int **)(iRam00b55d38 + 0xb54f10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55d38 + 0xb54f10) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x024b6624(uVar8,uVar4,0);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x54);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x20);
  iVar5 = func_0x007ade20(**(undefined4 **)
                            (_FF1622_PlayerWereWolves_private_void_ttXhUdO_00B55D3C + 0xb54f9c));
  puVar7 = *(undefined4 **)(iRam00b55d44 + 0xb54fb8);
  puVar6 = (undefined4 *)
           **(undefined4 **)(FF1622_PlayerWereWolves_private_void_ttXhUdO_00B55D3C + 0xb54fb4);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,0,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55d48 + 0xb55004));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x24);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d4c + 0xb55034));
  puVar7 = *(undefined4 **)(iRam00b55d54 + 0xb55050);
  puVar6 = (undefined4 *)
           **(undefined4 **)
             (FF1622_PlayerWereWolves_public_Transform_get_BipBoneTransform_00B55048 +
             iRam00b55d50 + 4);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,1,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55d58 + 0xb5509c));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x28);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d5c + 0xb550cc));
  puVar7 = *(undefined4 **)(iRam00b55d64 + 0xb550e8);
  puVar6 = (undefined4 *)**(undefined4 **)(iRam00b55d60 + 0xb550e4);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,2,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55d68 + 0xb55134));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x38);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d6c + 0xb55164));
  puVar7 = *(undefined4 **)(iRam00b55d74 + 0xb55180);
  puVar6 = (undefined4 *)**(undefined4 **)(iRam00b55d70 + 0xb5517c);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,3,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,
                  **(undefined4 **)
                    (FF1622_PlayerWereWolves_private_void_KJ_U_X_00B551CC + iRam00b55d78));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x40);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d7c + 0xb551fc));
  puVar7 = *(undefined4 **)(iRam00b55d84 + 0xb55218);
  puVar6 = (undefined4 *)**(undefined4 **)(iRam00b55d80 + 0xb55214);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,4,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55d88 + 0xb55264));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x2c);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d8c + 0xb55294));
  puVar7 = *(undefined4 **)(iRam00b55d94 + 0xb552b0);
  puVar6 = (undefined4 *)**(undefined4 **)(iRam00b55d90 + 0xb552ac);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,5,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55d98 + 0xb552fc));
  iVar3 = *(int *)(unaff_r8 + 0x48);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r8 + 0x40) + 0x34);
  iVar5 = func_0x007ade20(**(undefined4 **)(iRam00b55d9c + 0xb5532c));
  puVar7 = *(undefined4 **)(iRam00b55da4 + 0xb55348);
  puVar6 = (undefined4 *)**(undefined4 **)(iRam00b55da0 + 0xb55344);
  *(undefined4 *)(iVar5 + 8) = *puVar6;
  *(int *)(iVar5 + 0x10) = unaff_r8;
  *(undefined4 **)(iVar5 + 0x14) = puVar6;
  uVar4 = func_0x007ade20(*puVar7);
  func_0x00b55e50(uVar4,uVar8,9,iVar5);
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x00bce238(iVar3,uVar4,**(undefined4 **)(iRam00b55da8 + 0xb55394));
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x44);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x4c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  if (((*(byte *)(**(int **)(iRam00b55dac + 0xb55418) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55dac + 0xb55418) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00b55db0 + 0xb55440));
  if (iVar3 == 0) {
    halt_baddata();
  }
  iVar3 = func_0x01f27538(iVar3,**(undefined4 **)(iRam00b55db4 + 0xb55464));
  *(int *)(unaff_r8 + 0x50) = iVar3;
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x01e92818(iVar3);
  iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00b55db8 + 0xb554a0));
  if (iVar3 == 0) {
    halt_baddata();
  }
  iVar3 = func_0x01f27538(iVar3,**(undefined4 **)(iRam00b55dbc + 0xb554c4));
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x01e92818(iVar3);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x2c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a17c(iVar3,0);
  if (iVar3 == 0) {
    halt_baddata();
  }
  iVar3 = func_0x02a0322c(iVar3,0);
  if (iVar3 == 0) {
    halt_baddata();
  }
  iVar3 = func_0x0280a20c(iVar3,0);
  iVar5 = **(int **)(iRam00b55dc0 + 0xb55574);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(iRam00b55dc4 + 0xb5559c);
  }
  if (iVar3 == 0) {
    halt_baddata();
  }
  func_0x02813134(iVar3,**(char **)(iVar5 + 0x5c) != '\0',0);
  func_0x00b55f48();
  if (((*(byte *)(**(int **)(iRam00b55dc8 + 0xb555e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55dc8 + 0xb555e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011dcbb0(0);
  if (iVar3 != 0) {
    if (((*(byte *)(**(int **)(iRam00b55dcc + 0xb55618) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55dcc + 0xb55618) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dcbb0(0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    iVar3 = func_0x009fa5b0(iVar3,0);
    if (iVar3 == 1) {
      if (((*(byte *)(**(int **)(iRam00b55dd0 + 0xb55670) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00b55dd0 + 0xb55670) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x010f1a70(1,0);
      if (iVar3 == 3) {
        iVar3 = **(int **)(iRam00b55dd4 + 0xb556ac);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(iRam00b55dd8 + 0xb556d4);
        }
        if (*(char *)(*(int *)(iVar3 + 0x5c) + 0x268) == '\0') goto LAB_00b55718;
        if (*(int *)(unaff_r8 + 0x40) == 0) {
          halt_baddata();
        }
        iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = 1;
      }
      else {
LAB_00b55718:
        iVar3 = *(int *)(unaff_r8 + 0x40);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          halt_baddata();
        }
        uVar4 = 0;
      }
      func_0x02813134(iVar3,uVar4,0);
    }
  }
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x68);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar3 + 0x94);
  uVar4 = func_0x007ade20(**(undefined4 **)(iRam00b55ddc + 0xb55788));
  func_0x024b6f2c(uVar4);
  if (((*(byte *)(**(int **)(iRam00b55de4 + 0xb557b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55de4 + 0xb557b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x024b6624(uVar8,uVar4,0);
  iVar3 = func_0x00a20cfc(0);
  if (iVar3 == 1) {
    if (((*(byte *)(**(int **)(iRam00b55de8 + 0xb55800) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55de8 + 0xb55800) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dc700(0);
    if (iVar3 == 0) goto LAB_00b558d0;
    if (((*(byte *)(**(int **)(iRam00b55dec + 0xb55838) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55dec + 0xb55838) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dc700(0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    if (*(char *)(iVar3 + 0x17) == '\0') goto LAB_00b558d0;
    iVar3 = *(int *)(unaff_r8 + 0x40);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x68);
    if (iVar3 == 0) {
      halt_baddata();
    }
    iVar3 = func_0x0280a20c(iVar3,0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar4 = 1;
  }
  else {
LAB_00b558d0:
    if (*(int *)(unaff_r8 + 0x40) == 0) {
      halt_baddata();
    }
    iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x68);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280a20c(iVar3,0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar4 = 0;
  }
  func_0x02813134(iVar3,uVar4,0);
  if (((*(byte *)(**(int **)(iRam00b55df0 + 0xb55934) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55df0 + 0xb55934) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011dcbb0(0);
  if (iVar3 != 0) {
    if (((*(byte *)(**(int **)(iRam00b55df4 + 0xb5596c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55df4 + 0xb5596c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dcbb0(0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    iVar3 = func_0x009fa5b0(iVar3,0);
    if (iVar3 == 1) {
      if (*(int *)(unaff_r8 + 0x40) == 0) {
        halt_baddata();
      }
      iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x6c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = 0;
      goto LAB_00b55a1c;
    }
  }
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x6c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = 1;
LAB_00b55a1c:
  func_0x02813134(iVar3,uVar4,0);
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar5 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x70);
  iVar3 = **(int **)(iRam00b55df8 + 0xb55a48);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam00b55dfc + 0xb55a70);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x34);
  if (((*(byte *)(**(int **)(iRam00b55e00 + 0xb55a80) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55e00 + 0xb55a80) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(uVar4,0);
  if (iVar3 == 1) {
    iVar3 = **(int **)(iRam00b55e20 + 0xb55ac0);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(iRam00b55e24 + 0xb55ae8);
    }
    uVar4 = **(undefined4 **)(iVar3 + 0x5c);
  }
  else {
    if (((*(byte *)(**(int **)(iRam00b55e04 + 0xb55b00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e04 + 0xb55b00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam00b55e08 + 0xb55b28));
    iVar2 = **(int **)(iRam00b55e0c + 0xb55b3c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam00b55e10 + 0xb55b64);
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x5c) + 0x34);
    if (iVar2 == 0) {
      halt_baddata();
    }
    uVar4 = func_0x027b13a0(iVar2,0);
    if (((*(byte *)(**(int **)(iRam00b55e14 + 0xb55b98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e14 + 0xb55b98) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027a5c5c(**(undefined4 **)(iRam00b55e18 + 0xb55bc8),uVar4,0);
    uVar8 = func_0x007b3b9c(**(undefined4 **)(iRam00b55e1c + 0xb55be0),0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar4 = func_0x019b9834(iVar3,uVar4,uVar8,0);
  }
  if (iVar5 != 0) {
    func_0x024f53d4(iVar5,uVar4,0);
    if (((*(byte *)(**(int **)(iRam00b55e28 + 0xb55c3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e28 + 0xb55c3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x010f3c14(0);
    if (((*(byte *)(**(int **)(iRam00b55e2c + 0xb55c70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e2c + 0xb55c70) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x01505688(uVar4,0);
    if (((*(byte *)(**(int **)(iRam00b55e30 + 0xb55ca4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e30 + 0xb55ca4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00b55e34 + 0xb55ccc));
    if ((iVar3 != 0) &&
       (iVar3 = func_0x01f27538(iVar3,**(undefined4 **)(iRam00b55e38 + 0xb55cf0)), iVar3 != 0)) {
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-5];
      unaff_r11[-2] = unaff_r11[-6];
      if (*(char *)(_UNK_00b2d9cc + 0xb2d26c) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_00b2d9d0 + 0xb2d280),0);
        *(undefined1 *)(_UNK_00b2d9d4 + 0xb2d294) = 1;
      }
      iVar3 = _UNK_00b2d9d8;
      unaff_r11[-3] = 0;
      unaff_r11[-4] = 0;
      piVar1 = *(int **)(iVar3 + 0xb2d2a8);
      unaff_r11[-5] = 0;
      unaff_r11[-6] = 0;
      iVar3 = *piVar1;
      unaff_r11[-7] = 0;
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x010f1a70(1,0);
      if (iVar3 == 1) {
        iVar3 = **(int **)(_UNK_00b2d9e8 + 0xb2d348);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d370 + _UNK_00b2d9ec);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar6 = *(undefined4 **)(&LAB_00b2d38c + _UNK_00b2d9f0);
      }
      else if (iVar3 == 3) {
        iVar3 = **(int **)(_UNK_00b2d9dc + 0xb2d2f8);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d320 + _UNK_00b2d9e0);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar6 = *(undefined4 **)(&LAB_00b2d33c + _UNK_00b2d9e4);
      }
      else {
        iVar3 = **(int **)(_UNK_00b2d9f4 + 0xb2d398);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d3c0 + _UNK_00b2d9f8);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar6 = *(undefined4 **)(_UNK_00b2d9fc + 0xb2d3dc);
      }
      iVar5 = _UNK_00b2da00;
      *(undefined4 *)(iVar3 + 0x48) = *puVar6;
      iVar3 = **(int **)(iVar5 + 0xb2d3ec);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(&LAB_00b2d414 + _UNK_00b2da04);
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
      if (((*(byte *)(**(int **)(_UNK_00b2da08 + 0xb2d424) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00b2da08 + 0xb2d424) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x01ef97a8(**(undefined4 **)(_UNK_00b2da0c + 0xb2d45c),0,0,0);
      iVar2 = _UNK_00b2da14;
      iVar5 = _UNK_00b2da10;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x50) = uVar4;
        iVar3 = *(int *)(*(int *)(**(int **)(iVar5 + 0xb2d488) + 0x5c) + 0x5c);
        if (((*(byte *)(**(int **)(iVar2 + 0xb2d48c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar2 + 0xb2d48c) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar4 = func_0x010f20d4(0);
        iVar5 = _UNK_00b2da18;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x58) = uVar4;
          iVar3 = **(int **)(iVar5 + 0xb2d4e0);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(&LAB_00b2d508 + _UNK_00b2da1c);
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
          if (((*(byte *)(**(int **)(_UNK_00b2da20 + 0xb2d518) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00b2da20 + 0xb2d518) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x010f493c(0);
          iVar5 = _UNK_00b2da24;
          if (iVar3 != 0) {
            *(uint *)(iVar3 + 0x60) = (uint)(iVar2 == 0);
            iVar3 = **(int **)(iVar5 + 0xb2d56c);
            if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
              func_0x00785150();
              iVar3 = **(int **)(&LAB_00b2d594 + _UNK_00b2da28);
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
            if (((*(byte *)(**(int **)(_UNK_00b2da2c + 0xb2d5a4) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00b2da2c + 0xb2d5a4) + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar4 = func_0x010eff20(0);
            unaff_r11[-3] = uVar4;
            uVar4 = func_0x027a9f78(unaff_r11 + -3,0);
            iVar5 = _UNK_00b2da30;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0x20) = uVar4;
              iVar5 = *(int *)(*(int *)(**(int **)(iVar5 + 0xb2d600) + 0x5c) + 0x5c);
              uVar4 = func_0x010f0878(0);
              unaff_r11[-4] = uVar4;
              uVar4 = func_0x027a9f78(unaff_r11 + -4,0);
              iVar3 = _UNK_00b2da34;
              if (iVar5 != 0) {
                *(undefined4 *)(iVar5 + 0x28) = uVar4;
                iVar5 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d644) + 0x5c) + 0x5c);
                uVar4 = func_0x010f0a7c(0);
                unaff_r11[-5] = uVar4;
                uVar4 = func_0x027a9f78(unaff_r11 + -5,0);
                iVar3 = _UNK_00b2da38;
                if (iVar5 != 0) {
                  *(undefined4 *)(iVar5 + 0x30) = uVar4;
                  iVar5 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d688) + 0x5c) + 0x5c);
                  uVar4 = func_0x010f146c(0);
                  unaff_r11[-6] = uVar4;
                  uVar4 = func_0x027a9f78(unaff_r11 + -6,0);
                  iVar3 = _UNK_00b2da3c;
                  if (iVar5 != 0) {
                    *(undefined4 *)(iVar5 + 0x38) = uVar4;
                    iVar5 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d6cc) + 0x5c) + 0x5c);
                    uVar4 = func_0x010f1598(0);
                    unaff_r11[-7] = uVar4;
                    uVar4 = func_0x027a9f78(unaff_r11 + -7,0);
                    iVar3 = _UNK_00b2da40;
                    if (iVar5 != 0) {
                      *(undefined4 *)(iVar5 + 0x40) = uVar4;
                      iVar5 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d710) + 0x5c) + 0x5c);
                      uVar4 = func_0x010f3b70(0);
                      iVar3 = _UNK_00b2da44;
                      if (iVar5 != 0) {
                        *(undefined4 *)(iVar5 + 0x68) = uVar4;
                        iVar3 = **(int **)(iVar3 + 0xb2d744);
                        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
                          func_0x00785150();
                          iVar3 = **(int **)(&LAB_00b2d76c + _UNK_00b2da48);
                        }
                        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                        if (((*(byte *)(**(int **)(_UNK_00b2da4c + 0xb2d77c) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(_UNK_00b2da4c + 0xb2d77c) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        uVar4 = func_0x010f5970(0);
                        iVar5 = _UNK_00b2da50;
                        if (iVar3 != 0) {
                          *(undefined4 *)(iVar3 + 0x70) = uVar4;
                          iVar3 = **(int **)(iVar5 + 0xb2d7c8);
                          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0))
                          {
                            func_0x00785150();
                            iVar3 = **(int **)(&LAB_00b2d7f0 + _UNK_00b2da54);
                          }
                          iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                          if (((*(byte *)(**(int **)(_UNK_00b2da58 + 0xb2d800) + 0xbf) & 2) != 0) &&
                             (*(int *)(**(int **)(_UNK_00b2da58 + 0xb2d800) + 0x70) == 0)) {
                            func_0x00785150();
                          }
                          uVar4 = func_0x010f4eb8(0);
                          iVar5 = _UNK_00b2da5c;
                          if (iVar3 != 0) {
                            *(undefined4 *)(iVar3 + 0x78) = uVar4;
                            iVar3 = **(int **)(iVar5 + 0xb2d84c);
                            if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) &&
                               (*(int *)(iVar3 + 0x70) == 0)) {
                              func_0x00785150();
                              iVar3 = **(int **)(&LAB_00b2d874 + _UNK_00b2da60);
                            }
                            iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                            if (((*(byte *)(**(int **)(_UNK_00b2da64 + 0xb2d884) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(_UNK_00b2da64 + 0xb2d884) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            uVar4 = func_0x010f53fc(0);
                            iVar5 = _UNK_00b2da68;
                            if (iVar3 != 0) {
                              *(undefined4 *)(iVar3 + 0x80) = uVar4;
                              iVar3 = **(int **)(iVar5 + 0xb2d8d0);
                              if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) &&
                                 (*(int *)(iVar3 + 0x70) == 0)) {
                                func_0x00785150();
                                iVar3 = **(int **)(&LAB_00b2d8f8 + _UNK_00b2da6c);
                              }
                              iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                              if (((*(byte *)(**(int **)(_UNK_00b2da70 + 0xb2d908) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_00b2da70 + 0xb2d908) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              uVar4 = func_0x01ef97a8(**(undefined4 **)(_UNK_00b2da74 + 0xb2d940),0,
                                                      0,0);
                              iVar2 = _UNK_00b2da7c;
                              iVar5 = _UNK_00b2da78;
                              if (iVar3 != 0) {
                                *(undefined4 *)(iVar3 + 0x88) = uVar4;
                                iVar3 = *(int *)(*(int *)(**(int **)(iVar5 + 0xb2d96c) + 0x5c) +
                                                0x5c);
                                if (((*(byte *)(**(int **)(iVar2 + 0xb2d970) + 0xbf) & 2) != 0) &&
                                   (*(int *)(**(int **)(iVar2 + 0xb2d970) + 0x70) == 0)) {
                                  func_0x00785150();
                                }
                                uVar4 = func_0x010f612c(0);
                                if (iVar3 != 0) {
                                  *(undefined4 *)(iVar3 + 0x90) = uVar4;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


