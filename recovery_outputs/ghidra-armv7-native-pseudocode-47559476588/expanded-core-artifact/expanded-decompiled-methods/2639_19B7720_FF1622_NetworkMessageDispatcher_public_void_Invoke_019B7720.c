/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B7720
 * Type: NetworkMessageDispatcher
 * IL2CPP signature: public void Invoke(uint cmd, object msg) { }
 * Ghidra function: FF1622_NetworkMessageDispatcher_public_void_Invoke_019B7720
 * Function entry: 019b7720
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0251df34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x019b7b7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x019b7ba0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x019b7b80) */
/* WARNING: Removing unreachable block (ram,0x0251df38) */
/* WARNING: Removing unreachable block (ram,0x019b7ba4) */
/* WARNING: Removing unreachable block (ram,0x019b7bac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkMessageDispatcher_public_void_Invoke_019B7720
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  int *piVar9;
  int *unaff_r11;
  int iVar10;
  
  iVar8 = unaff_r11[2];
  uVar1 = (uint)*(byte *)(_UNK_019b7bc4 + 0x19b7734);
  if (uVar1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_019b7bc8 + 0x19b7750));
    uVar1 = _UNK_019b7bcc;
    *(undefined1 *)(_UNK_019b7bcc + 0x19b7764) = 1;
  }
  if (param_4 == 0) {
    uVar2 = func_0x019bd414(uVar1,param_3,*(undefined4 *)(unaff_r7 + 0x18),iVar8);
    if (((*(byte *)(**(int **)(_UNK_019b7bd0 + 0x19b794c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7bd0 + 0x19b794c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7bd4 + 0x19b7974));
    uVar5 = **(undefined4 **)(_UNK_019b7bdc + 0x19b7990);
    if (((*(byte *)(**(int **)(_UNK_019b7bd8 + 0x19b798c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7bd8 + 0x19b798c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x0358a594(uVar5,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    param_5 = 0;
    uVar2 = func_0x01f973f0(iVar8,uVar5,uVar2,1);
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7be0 + 0x19b79fc));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    param_5 = 0;
    param_6 = 0;
    piVar3 = (int *)func_0x01f946d8(iVar8,uVar2,0,0);
    piVar9 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != **(int **)(_UNK_019b7be4 + 0x19b7a4c)) {
        piVar3 = (int *)0x0;
      }
      piVar9 = piVar3;
    }
    if (((*(byte *)(**(int **)(_UNK_019b7be8 + 0x19b7a64) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7be8 + 0x19b7a64) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = 0;
    iVar6 = func_0x029326a4(piVar9,0,0);
    if (iVar6 == 1) {
      if (piVar9 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x02090a88(piVar9,**(undefined4 **)(_UNK_019b7bec + 0x19b7ab8));
    }
    if (((*(byte *)(**(int **)(_UNK_019b7bf0 + 0x19b7ad0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7bf0 + 0x19b7ad0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7bf4 + 0x19b7af8));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x01f97230(iVar6,uVar2,1,0);
    if (((*(byte *)(**(int **)(_UNK_019b7bf8 + 0x19b7b34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7bf8 + 0x19b7b34) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(iVar8,0,0);
    if (iVar4 == 1) {
      iVar4 = iVar8;
      if (param_2 == 0) {
        func_0x0079f71c(0);
        param_2 = 0;
        iVar10 = 0x19b7ba4;
      }
      else {
        iVar10 = 0x19b7b80;
      }
SUB_0251dcc4:
      *(int *)((int)register0x00000054 + -4) = iVar10;
      *(int **)((int)register0x00000054 + -8) = unaff_r11;
      *(int **)((int)register0x00000054 + -0xc) = piVar9;
      *(int *)((int)register0x00000054 + -0x10) = iVar4;
      *(int *)((int)register0x00000054 + -0x14) = iVar7;
      *(int *)((int)register0x00000054 + -0x18) = iVar6;
      if (*(char *)(_UNK_0251df54 + 0x251dce0) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_0251df58 + 0x251dcf4),iVar8,0);
        *(undefined1 *)(_UNK_0251df5c + 0x251dd08) = 1;
      }
      iVar6 = *(int *)(param_2 + 0x19c);
      if (((*(byte *)(**(int **)(_UNK_0251df60 + 0x251dd14) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0251df60 + 0x251dd14) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x029326a4(iVar6,iVar8,0);
      if (iVar7 != 1) {
        return;
      }
      func_0x0251df80(param_2);
      iVar7 = _UNK_0251df64;
      *(undefined1 *)(param_2 + 0x1ac) = 0;
      *(int *)(param_2 + 0x19c) = iVar8;
      piVar9 = *(int **)(iVar7 + 0x251dd68);
      *(undefined4 *)(param_2 + 0x1a8) = 0;
      uVar2 = *(undefined4 *)(param_2 + 0x1a0);
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x027af988(uVar2,0);
      if (iVar8 == 1) {
        uVar2 = *(undefined4 *)(param_2 + 0x19c);
        if (((*(byte *)(**(int **)(_UNK_0251df68 + 0x251ddb0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0251df68 + 0x251ddb0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x029326a4(uVar2,0,0);
        if (iVar8 == 1) {
          iVar8 = *(int *)(param_2 + 0x19c);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x022ba9cc(iVar8,0);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x035105e0(iVar8,**(undefined4 **)(_UNK_0251df6c + 0x251de24));
          if (0 < iVar8) {
            iVar8 = *(int *)(param_2 + 0x19c);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x022ba9cc(iVar8,0);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            uVar2 = func_0x035105e8(iVar8,0,**(undefined4 **)(_UNK_0251df70 + 0x251de78));
            func_0x0251e048(param_2,uVar2);
            iVar8 = *(int *)(param_2 + 0x1a8);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            *(undefined4 *)(param_2 + 0x1a0) = *(undefined4 *)(iVar8 + 8);
          }
        }
      }
      uVar2 = *(undefined4 *)(param_2 + 0x1a0);
      if (((*(byte *)(**(int **)(_UNK_0251df74 + 0x251deb8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0251df74 + 0x251deb8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x027af988(uVar2,0);
      if (iVar8 != 0) {
        return;
      }
      iVar7 = *(int *)(param_2 + 0x1a0);
      iVar8 = **(int **)(_UNK_0251df78 + 0x251def8);
      if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
        func_0x00785150();
        iVar8 = **(int **)(_UNK_0251df7c + 0x251df20);
      }
      *(undefined4 *)(param_2 + 0x1a0) = **(undefined4 **)(iVar8 + 0x5c);
      *(int *)((int)register0x00000054 + -0x1c) = 0x251df38;
      *(int **)((int)register0x00000054 + -0x20) = (int *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x24) = 0;
      *(int *)((int)register0x00000054 + -0x28) = iVar6;
      *(int *)((int)register0x00000054 + -0x2c) = iVar7;
      *(int *)((int)register0x00000054 + -0x30) = param_2;
      if (*(char *)(_UNK_0251e284 + 0x251e138) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_0251e288 + 0x251e14c));
        *(undefined1 *)(_UNK_0251e28c + 0x251e160) = 1;
      }
      if (((*(byte *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x027af988(iVar7,0);
      uVar2 = *(undefined4 *)(param_2 + 0x1a0);
      iVar6 = **(int **)(_UNK_0251e294 + 0x251e1a8);
      if (iVar8 == 1) {
        if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x027af988(uVar2,0);
        if (iVar8 == 0) {
          iVar8 = **(int **)(_UNK_0251e298 + 0x251e1ec);
          if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
            func_0x00785150();
            iVar8 = **(int **)(_UNK_0251e29c + 0x251e214);
          }
          uVar2 = **(undefined4 **)(iVar8 + 0x5c);
          *(undefined4 *)(param_2 + 0x1a8) = 0;
          *(undefined4 *)(param_2 + 0x1a0) = uVar2;
          *(undefined1 *)(param_2 + 0x30) = 1;
          *(undefined1 *)(param_2 + 0x1ac) = 0;
          return;
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x027a2638(uVar2,iVar7,0);
        if (iVar8 != 1) {
          return;
        }
        *(undefined4 *)(param_2 + 0x1a8) = 0;
        *(int *)(param_2 + 0x1a0) = iVar7;
        *(undefined1 *)(param_2 + 0x30) = 1;
        *(undefined1 *)(param_2 + 0x1ac) = 0;
      }
      return;
    }
  }
  else if (param_4 == 1) {
    uVar2 = func_0x019bd414(uVar1,param_3,*(undefined4 *)(unaff_r7 + 0x18),iVar8);
    if (((*(byte *)(**(int **)(_UNK_019b7bfc + 0x19b7790) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7bfc + 0x19b7790) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7c00 + 0x19b77b8));
    uVar5 = **(undefined4 **)(_UNK_019b7c08 + 0x19b77d4);
    if (((*(byte *)(**(int **)(_UNK_019b7c04 + 0x19b77d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7c04 + 0x19b77d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x0358a594(uVar5,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    param_5 = 0;
    uVar2 = func_0x01f973f0(iVar8,uVar5,uVar2,1);
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7c0c + 0x19b7840));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    param_5 = 0;
    param_6 = 0;
    piVar3 = (int *)func_0x01f946d8(iVar8,uVar2,0,0);
    piVar9 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != **(int **)(_UNK_019b7c10 + 0x19b7890)) {
        piVar3 = (int *)0x0;
      }
      piVar9 = piVar3;
    }
    if (((*(byte *)(**(int **)(_UNK_019b7c14 + 0x19b78a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019b7c14 + 0x19b78a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x02920b48(piVar9,0,0);
    if (iVar8 == 0) {
      if (piVar9 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x02090a88(piVar9,**(undefined4 **)(_UNK_019b7c18 + 0x19b78f8));
      if (param_2 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = unaff_r11[-6];
      iVar7 = unaff_r11[-5];
      piVar9 = (int *)unaff_r11[-3];
      iVar10 = unaff_r11[1];
      register0x00000054 = (BADSPACEBASE *)(unaff_r11 + 2);
      iVar4 = unaff_r11[-4];
      unaff_r11 = (int *)*unaff_r11;
      goto SUB_0251dcc4;
    }
  }
  return;
}


