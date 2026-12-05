/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BEC38
 * Type: GameConfig
 * IL2CPP signature: public static string get_GarenaPushAppKey() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38
 * Function entry: 011bec38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x011bf250: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  undefined4 uVar11;
  bool in_ZR;
  bool in_CY;
  
  if (in_ZR) {
    register0x00000054 = (BADSPACEBASE *)(0xc00000 - (unaff_r9 + (uint)!in_CY));
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  piVar9 = (int *)((int)register0x00000054 + -8);
  puVar10 = (undefined1 *)((int)register0x00000054 + -0x48);
  if (*(char *)(_UNK_011bf25c + 0x11bec94) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011bf260 + 0x11beca8));
    *(undefined1 *)(_UNK_011bf264 + 0x11becbc) = 1;
  }
  func_0x00e77150(param_1,param_2,0);
  if (param_2 == 4) {
    iVar1 = func_0x00e7662c(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x012a3328(iVar1,1,0);
    iVar1 = func_0x00e7662c(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined1 *)(iVar1 + 0x125) = 0;
    return;
  }
  if (param_2 == 3) {
    if (*(char *)(param_1 + 0x60) != '\0') {
      iVar1 = func_0x00e7662c(param_1,0);
      if (((*(byte *)(**(int **)(_UNK_011bf268 + 0x11bedb4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf268 + 0x11bedb4) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0((undefined1 *)((int)register0x00000054 + -0x40),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
      func_0x012a4610(iVar1,*(undefined4 *)((int)register0x00000054 + -0x40),
                      *(undefined4 *)((int)register0x00000054 + -0x3c),
                      *(undefined4 *)((int)register0x00000054 + -0x38));
      unaff_r8 = (int *)func_0x00e7662c(param_1,0);
      iVar1 = func_0x00e7662c(param_1,0);
      unaff_r7 = *(int *)(param_1 + 0x34);
      unaff_r10 = *(undefined4 *)(param_1 + 0x38);
      uVar8 = *(undefined4 *)(param_1 + 0x3c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)((int)register0x00000054 + -0x48) = uVar8;
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
      func_0x012a6964((undefined1 *)((int)register0x00000054 + -0x30),iVar1,unaff_r7,unaff_r10);
      if (unaff_r8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
      func_0x01f6d974(unaff_r8,*(undefined4 *)((int)register0x00000054 + -0x30),
                      *(undefined4 *)((int)register0x00000054 + -0x2c),
                      *(undefined4 *)((int)register0x00000054 + -0x28));
    }
    if (((*(byte *)(**(int **)(_UNK_011bf26c + 0x11bee8c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf26c + 0x11bee8c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f20194(iVar1,0,**(undefined4 **)(_UNK_011bf270 + 0x11beed4));
    if (((*(byte *)(**(int **)(_UNK_011bf274 + 0x11beeec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf274 + 0x11beeec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(iVar1,0,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02804fc8(iVar1,0);
      if (iVar2 == 1) {
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
        func_0x029f4708((undefined1 *)((int)register0x00000054 + -0x40),0x3d75c28f,0x3e99999a,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
        func_0x00d50b6c(iVar1,0x3ecccccd,*(undefined4 *)((int)register0x00000054 + -0x40),
                        *(undefined4 *)((int)register0x00000054 + -0x3c));
      }
    }
    func_0x011bd1f8(param_1);
    iVar1 = func_0x00e7662c(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x012a2b88(iVar1,0);
    uVar8 = func_0x011bc6bc(uVar8,4);
    iVar1 = **(int **)(_UNK_011bf278 + 0x11befe8);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_011bf27c + 0x11bf010);
    }
    iVar1 = func_0x01f91f84(uVar8,**(undefined4 **)(iVar1 + 0x5c),0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0x70) == 0)) {
        func_0x00785150();
      }
      unaff_r7 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bf284 + 0x11bf060));
      iVar1 = func_0x00e7662c(param_1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x01f6d890(iVar1,0);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      piVar3 = (int *)func_0x01f9431c(unaff_r7,uVar8,uVar6,0);
      unaff_r8 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 !=
            **(int **)(FF1622_GameConfig_public_static_string_get_GarenaConnectFacebookUrl_011BF0D8
                      + _UNK_011bf288)) {
          piVar3 = (int *)0x0;
        }
        unaff_r8 = piVar3;
      }
      if (((*(byte *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(unaff_r8,0,0);
      if (iVar1 == 1) {
        if (unaff_r8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x02812ee8(unaff_r8,0);
        if (((*(byte *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x029f82d0((undefined1 *)((int)register0x00000054 + -0x30),0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
        func_0x02a022bc(iVar1,*(undefined4 *)((int)register0x00000054 + -0x30),
                        *(undefined4 *)((int)register0x00000054 + -0x2c),
                        *(undefined4 *)((int)register0x00000054 + -0x28));
        if (unaff_r8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x02812ee8(unaff_r8,0);
        if (((*(byte *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar8 = 0;
        func_0x0293a258((undefined1 *)((int)register0x00000054 + -0x40),0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
        func_0x02a02678(iVar1,*(undefined4 *)((int)register0x00000054 + -0x40),
                        *(undefined4 *)((int)register0x00000054 + -0x3c),
                        *(undefined4 *)((int)register0x00000054 + -0x38));
      }
    }
    iVar1 = func_0x00e7662c(param_1,0);
    uVar6 = *(undefined4 *)(param_1 + 0x50);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = 0x11bf254;
    uVar7 = uVar6;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    func_0x011bce28(param_1);
    iVar1 = func_0x00e7662c(param_1,0);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)((int)register0x00000054 + -0x20);
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x18);
    unaff_r8 = *(int **)((int)register0x00000054 + -0x14);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xc);
    piVar9 = (int *)*piVar9;
    uVar11 = *(undefined4 *)((int)register0x00000054 + -4);
    uVar7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    puVar10 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar10 + -4) = uVar11;
  *(int **)(puVar10 + -8) = piVar9;
  *(int *)(puVar10 + -0xc) = iVar1;
  *(undefined4 *)(puVar10 + -0x10) = uVar7;
  if (*(char *)(_UNK_012a93d4 + 0x12a9314) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a93d8 + 0x12a9328),uVar6,0);
    *(undefined1 *)(_UNK_012a93dc + 0x12a933c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_012a93e0 + 0x12a9344) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a93e0 + 0x12a9344) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar6,0,0);
  if (iVar1 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_012a93e4 + 0x12a9384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a93e4 + 0x12a9384) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = *(undefined4 *)(puVar10 + -0x10);
  uVar11 = *(undefined4 *)(puVar10 + -0xc);
  *(undefined4 *)(puVar10 + -4) = *(undefined4 *)(puVar10 + -4);
  *(undefined4 *)(puVar10 + -8) = *(undefined4 *)(puVar10 + -8);
  *(undefined4 *)(puVar10 + -0xc) = unaff_r10;
  *(int **)(puVar10 + -0x10) = unaff_r8;
  *(int *)(puVar10 + -0x14) = unaff_r7;
  *(undefined4 *)(puVar10 + -0x18) = uVar8;
  *(undefined4 *)(puVar10 + -0x1c) = uVar11;
  *(undefined4 *)(puVar10 + -0x20) = uVar7;
  if (*(char *)(_UNK_01744f90 + 0x1744edc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01744f94 + 0x1744ef0),uVar6,0,0);
    *(undefined1 *)(_UNK_01744f98 + 0x1744f04) = 1;
  }
  piVar9 = (int *)func_0x01744130();
  if (piVar9 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar9;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
          **(int **)(_UNK_01744f9c + 0x1744f20)) {
        puVar4 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x148);
        goto LAB_01744f78;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar9,**(int **)(_UNK_01744f9c + 0x1744f20),0x11);
LAB_01744f78:
                    /* WARNING: Could not recover jumptable at 0x01744f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar9,uVar6,puVar4[1]);
  return;
}


