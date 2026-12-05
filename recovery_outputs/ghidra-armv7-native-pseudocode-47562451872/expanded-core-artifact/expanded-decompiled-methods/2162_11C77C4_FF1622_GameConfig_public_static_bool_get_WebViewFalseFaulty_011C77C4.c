/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C77C4
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewFalseFaulty() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewFalseFaulty_011C77C4
 * Function entry: 011c77c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_WebViewFalseFaulty_011C77C4
               (undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  
  if (param_2 == 0) {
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
  piVar2 = (int *)func_0x011c46dc();
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar3 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*piVar2 + (uint)*(ushort *)
                                              (**(int **)(iRam011c7b10 + 0x11c7850) + 0x28) * 8 +
                            0xc4));
  piVar2 = (int *)(*(code *)*puVar3)(piVar2);
  iVar1 = func_0x007ade20(**(undefined4 **)(iRam011c7b14 + 0x11c7880));
  func_0x01b00290(iVar1,0);
  iVar4 = **(int **)(iRam011c7b18 + 0x11c78a0);
  if ((*(uint *)(unaff_r9 + 8) & 0xfffffffe) == 2) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b28 + 0x11c78d8));
    uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b2c + 0x11c78f0),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(iRam011c7b30 + 0x11c7914);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b1c + 0x11c7938));
    uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b20 + 0x11c7950),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(iRam011c7b24 + 0x11c7974);
  }
  uVar5 = func_0x019b9834(iVar4,*puVar3,uVar5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = uVar5;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = uVar5;
  }
  iVar4 = iRam011c7b34;
  *(undefined4 *)(iVar1 + 0xc) = unaff_r8;
  if (((*(byte *)(**(int **)(iVar4 + 0x11c79bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x11c79bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011c7b38 + 0x11c79e4));
  uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam011c7b3c + 0x11c79fc),0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x019b9834(iVar4,**(undefined4 **)(iRam011c7b40 + 0x11c7a28),uVar5,0);
  iVar4 = iRam011c7b44;
  *(undefined4 *)(iVar1 + 0x10) = uVar5;
  *(undefined4 *)(iVar1 + 0x18) = 1;
  uVar5 = func_0x007ade20(**(undefined4 **)(iVar4 + 0x11c7a48));
  func_0x01399c2c(uVar5);
  *(undefined4 *)(iVar1 + 0x1c) = uVar5;
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01affb88 + 0x1aff80c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01affb8c + 0x1aff820),iVar1,0);
    *(undefined1 *)(_UNK_01affb90 + 0x1aff834) = 1;
  }
  iVar4 = piVar2[0x10];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar1 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar5,0);
  iVar4 = piVar2[0x10];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x54);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x025282ac(iVar4,0);
  iVar4 = piVar2[0x10];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x54);
  uVar5 = *(undefined4 *)(iVar1 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02528bb4(iVar4,uVar5,0);
  iVar4 = piVar2[0x10];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x4c);
  uVar5 = *(undefined4 *)(iVar1 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar5,0);
  iVar4 = piVar2[0x10];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x3c);
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar5,0);
  piVar2[0x11] = *(int *)(iVar1 + 0x18);
  *(undefined1 *)(piVar2 + 0x12) = *(undefined1 *)(iVar1 + 0x24);
  iVar4 = piVar2[0x10];
  piVar2[0x13] = *(int *)(iVar1 + 0x1c);
  piVar2[0x14] = *(int *)(iVar1 + 0x20);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x029326a4(uVar5,0,0);
  if (iVar4 == 1) {
    uVar5 = *(undefined4 *)(iVar1 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027af988(uVar5,0);
    if (iVar4 == 1) {
      iVar1 = piVar2[0x10];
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
      uVar5 = 0;
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_01affba0 + 0x1affaa4));
      iVar6 = piVar2[0x10];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar8 = *(undefined4 *)(iVar1 + 0x28);
      uVar7 = *(undefined4 *)(iVar6 + 0x58);
      uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_01affba4 + 0x1affadc),0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bd328(iVar4,uVar7,uVar8,uVar5,0);
      iVar1 = piVar2[0x10];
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
      uVar5 = 1;
    }
    FUN_02813134(iVar1,uVar5,0);
  }
  func_0x01aff098(piVar2);
                    /* WARNING: Could not recover jumptable at 0x01affb84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x168))(piVar2,*(undefined4 *)(*piVar2 + 0x16c));
  return;
}


