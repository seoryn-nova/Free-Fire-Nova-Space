/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C78B0
 * Type: GameConfig
 * IL2CPP signature: public static string get_WebViewJavaScriptName() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_WebViewJavaScriptName_011C78B0
 * Function entry: 011c78b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_WebViewJavaScriptName_011C78B0
               (int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 uVar6;
  bool in_ZR;
  
  if (in_ZR) {
    if ((param_2 != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b28 + 0x11c78d8));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b2c + 0x11c78f0),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(iRam011c7b30 + 0x11c7914);
  }
  else {
    if ((param_2 != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b1c + 0x11c7938));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b20 + 0x11c7950),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(iRam011c7b24 + 0x11c7974);
  }
  uVar2 = func_0x019b9834(iVar1,*puVar3,uVar2,0);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = uVar2;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
  }
  iVar1 = iRam011c7b34;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
  if (((*(byte *)(**(int **)(iVar1 + 0x11c79bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x11c79bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b38 + 0x11c79e4));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b3c + 0x11c79fc),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam011c7b40 + 0x11c7a28),uVar2,0);
  iVar1 = iRam011c7b44;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x18) = 1;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x11c7a48));
  func_0x01399c2c(uVar2);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  if (unaff_r6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01affb88 + 0x1aff80c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01affb8c + 0x1aff820));
    *(undefined1 *)(_UNK_01affb90 + 0x1aff834) = 1;
  }
  iVar1 = unaff_r6[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  iVar1 = unaff_r6[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x54);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x025282ac(iVar1,0);
  iVar1 = unaff_r6[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x54);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02528bb4(iVar1,uVar2,0);
  iVar1 = unaff_r6[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x4c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  iVar1 = unaff_r6[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x3c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  unaff_r6[0x11] = *(int *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r6 + 0x12) = *(undefined1 *)(unaff_r7 + 0x24);
  iVar1 = unaff_r6[0x10];
  unaff_r6[0x13] = *(int *)(unaff_r7 + 0x1c);
  unaff_r6[0x14] = *(int *)(unaff_r7 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027af988(uVar2,0);
    if (iVar1 == 1) {
      iVar1 = unaff_r6[0x10];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = 0;
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01affba0 + 0x1affaa4));
      iVar4 = unaff_r6[0x10];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      uVar5 = *(undefined4 *)(iVar4 + 0x58);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_01affba4 + 0x1affadc),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bd328(iVar1,uVar5,uVar6,uVar2,0);
      iVar1 = unaff_r6[0x10];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = 1;
    }
    FUN_02813134(iVar1,uVar2,0);
  }
  func_0x01aff098();
                    /* WARNING: Could not recover jumptable at 0x01affb84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r6 + 0x168))();
  return;
}


