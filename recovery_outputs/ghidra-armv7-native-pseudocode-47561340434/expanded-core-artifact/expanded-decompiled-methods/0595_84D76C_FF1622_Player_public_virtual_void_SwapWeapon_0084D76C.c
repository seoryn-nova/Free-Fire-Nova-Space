/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84D76C
 * Type: Player
 * IL2CPP signature: public virtual void SwapWeapon(ByGSUuj |sYOyQA, bool yKoX]Y = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_SwapWeapon_0084D76C
 * Function entry: 0084d76c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_SwapWeapon_0084D76C(void)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r9;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  func_0x00bcdfb0();
  piVar3 = *(int **)(_UNK_0084da48 + 0x84d788);
  *(undefined4 *)(unaff_r9 + 0x2c0) = in_stack_00000044;
  *(undefined4 *)(unaff_r9 + 0x2c4) = in_stack_00000048;
  *(undefined4 *)(unaff_r9 + 0x2c8) = in_stack_0000004c;
  iVar4 = *piVar3;
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_0084da4c + 0x84d7b4);
  }
  if (*(char *)(*(int *)(iVar4 + 0x5c) + 0x745) == '\0') {
    piVar3 = (int *)func_0x00825d84();
    if (piVar3 != (int *)0x0) {
      iVar4 = func_0x0082b374();
      if ((iVar4 == 0) && (iVar4 = func_0x008216e4(), iVar4 != 1)) {
        (**(code **)(*piVar3 + 0x1a8))
                  (piVar3,*(char *)(unaff_r9 + 0x3c5) == '\0',*(undefined4 *)(*piVar3 + 0x1ac));
        func_0x00821e2c();
        iVar4 = *(int *)(unaff_r9 + 0x204);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c5811c(iVar4,0);
      }
      else {
        cVar1 = *(char *)(unaff_r9 + 0x3c5);
        uVar5 = func_0x008216e4();
        (**(code **)(*piVar3 + 0x1b0))(piVar3,cVar1 == '\0',uVar5,*(undefined4 *)(*piVar3 + 0x1b4));
        cVar1 = *(char *)(unaff_r9 + 0x3c5);
        uVar5 = func_0x008216e4();
        (**(code **)(*piVar3 + 0x1b8))(piVar3,cVar1 == '\0',uVar5,*(undefined4 *)(*piVar3 + 0x1bc));
        func_0x00821e2c();
        iVar4 = *(int *)(unaff_r9 + 0x204);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c5811c(iVar4,0);
      }
      func_0x0084e8f4();
    }
  }
  else {
    if (*(char *)(unaff_r9 + 0x45c) != '\0') {
      uVar8 = *(undefined4 *)(unaff_r9 + 0x460);
      uVar6 = *(undefined4 *)(unaff_r9 + 0x464);
      uVar7 = *(undefined4 *)(unaff_r9 + 0x468);
      uVar5 = *(undefined4 *)(unaff_r9 + 0x46c);
      iVar4 = func_0x00821e2c();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce52c(&uStack00000020,iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_0084da50 + 0x84d81c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084da50 + 0x84d81c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x00bceab4(uVar8,uVar6,uVar7,uVar5);
      unaff_r6 = &uStack00000020;
      if (iVar4 != 1) {
        return;
      }
    }
    func_0x00821e2c();
    uVar2 = func_0x0084e39c();
    *(undefined1 *)(unaff_r9 + 0x45c) = uVar2;
    iVar4 = func_0x00821e2c();
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce52c(unaff_r6,iVar4,0);
    uVar9 = unaff_r6[1];
    *(undefined8 *)(unaff_r9 + 0x460) = *unaff_r6;
    *(undefined8 *)(unaff_r9 + 0x468) = uVar9;
  }
  return;
}


