/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C75EC
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewPromptFaulty() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewPromptFaulty_011C75EC
 * Function entry: 011c75ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_WebViewPromptFaulty_011C75EC(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r9;
  
  iVar1 = func_0x027d5e2c(*param_1);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c7ac0 + 0x11c7608),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1,**(undefined4 **)
                                  (&LAB_011c762c +
                                  _FF1622_GameConfig_public_static_string_get_WebViewJavaScriptEcho_011C7AC4
                                  ),uVar2,0);
  if (((*(byte *)(**(int **)(iRam011c7af8 + 0x11c772c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7af8 + 0x11c772c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c7afc + 0x11c7754));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam011c7b00 + 0x11c7778));
  uVar6 = *(undefined4 *)(unaff_r9 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01dcdd44(iVar1,uVar6,0);
  if (((*(byte *)(**(int **)(iRam011c7b04 + 0x11c77b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7b04 + 0x11c77b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c7b08 + 0x11c77dc));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x010630fc(iVar1,0);
  if (((*(byte *)(**(int **)(iRam011c7b0c + 0x11c780c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7b0c + 0x11c780c) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar3 = (int *)func_0x011c46dc();
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar4 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*piVar3 + (uint)*(ushort *)
                                              (**(int **)(iRam011c7b10 + 0x11c7850) + 0x28) * 8 +
                            0xc4));
  piVar3 = (int *)(*(code *)*puVar4)(piVar3);
  iVar1 = func_0x007ade20(**(undefined4 **)(iRam011c7b14 + 0x11c7880));
  func_0x01b00290(iVar1,0);
  iVar5 = **(int **)(iRam011c7b18 + 0x11c78a0);
  if ((*(uint *)(unaff_r9 + 8) & 0xfffffffe) == 2) {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b28 + 0x11c78d8));
    uVar6 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b2c + 0x11c78f0),0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    puVar4 = *(undefined4 **)(iRam011c7b30 + 0x11c7914);
  }
  else {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b1c + 0x11c7938));
    uVar6 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b20 + 0x11c7950),0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    puVar4 = *(undefined4 **)(iRam011c7b24 + 0x11c7974);
  }
  uVar6 = func_0x019b9834(iVar5,*puVar4,uVar6,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = uVar6;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = uVar6;
  }
  iVar5 = iRam011c7b34;
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  if (((*(byte *)(**(int **)(iVar5 + 0x11c79bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar5 + 0x11c79bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b38 + 0x11c79e4));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b3c + 0x11c79fc),0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(iRam011c7b40 + 0x11c7a28),uVar2,0);
  iVar5 = iRam011c7b44;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x18) = 1;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar5 + 0x11c7a48));
  func_0x01399c2c(uVar2);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01affb88 + 0x1aff80c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01affb8c + 0x1aff820),iVar1,0);
    *(undefined1 *)(_UNK_01affb90 + 0x1aff834) = 1;
  }
  iVar5 = piVar3[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar2,0);
  iVar5 = piVar3[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x54);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x025282ac(iVar5,0);
  iVar5 = piVar3[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x54);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02528bb4(iVar5,uVar2,0);
  iVar5 = piVar3[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x4c);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar2,0);
  iVar5 = piVar3[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x3c);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar2,0);
  piVar3[0x11] = *(int *)(iVar1 + 0x18);
  *(undefined1 *)(piVar3 + 0x12) = *(undefined1 *)(iVar1 + 0x24);
  iVar5 = piVar3[0x10];
  piVar3[0x13] = *(int *)(iVar1 + 0x1c);
  piVar3[0x14] = *(int *)(iVar1 + 0x20);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(uVar2,0,0);
  if (iVar5 == 1) {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027af988(uVar2,0);
    if (iVar5 == 1) {
      iVar1 = piVar3[0x10];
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
      iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_01affba0 + 0x1affaa4));
      iVar7 = piVar3[0x10];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      uVar8 = *(undefined4 *)(iVar1 + 0x28);
      uVar6 = *(undefined4 *)(iVar7 + 0x58);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_01affba4 + 0x1affadc),0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bd328(iVar5,uVar6,uVar8,uVar2,0);
      iVar1 = piVar3[0x10];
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
  func_0x01aff098(piVar3);
                    /* WARNING: Could not recover jumptable at 0x01affb84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
  return;
}


