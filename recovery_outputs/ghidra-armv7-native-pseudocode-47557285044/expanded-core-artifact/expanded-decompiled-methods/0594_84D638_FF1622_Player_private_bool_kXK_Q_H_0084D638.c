/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84D638
 * Type: Player
 * IL2CPP signature: private bool kXKQ[H(ByGSUuj |sYOyQA, AHtazwI [ehnGd}) { }
 * Ghidra function: FF1622_Player_private_bool_kXK_Q_H_0084D638
 * Function entry: 0084d638
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_bool_kXK_Q_H_0084D638(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r9;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined1 uStack00000060;
  
  if (((*(byte *)(**(int **)(param_2 + 0x84d640) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_2 + 0x84d640) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000044,uStack00000050,in_stack_00000054,in_stack_00000058);
  func_0x00bcdfb0(&uStack00000038);
  uVar8 = in_stack_00000040;
  uVar7 = in_stack_0000003c;
  uVar6 = uStack00000038;
  uVar3 = func_0x00821e2c();
  if (((*(byte *)(**(int **)(_UNK_0084da40 + 0x84d6c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084da40 + 0x84d6c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(uVar3,0,0);
  if (iVar4 == 1) {
    func_0x00bce040(&uStack00000020,&uStack00000060,0);
    if (((*(byte *)(**(int **)(_UNK_0084da44 + 0x84d718) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084da44 + 0x84d718) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000050,uStack00000020,in_stack_00000024,in_stack_00000028);
    func_0x00bcdfb0(&uStack00000044,uVar6,uVar7,uVar8);
    piVar5 = *(int **)(_UNK_0084da48 + 0x84d788);
    *(undefined4 *)(unaff_r9 + 0x2c0) = uStack00000044;
    *(undefined4 *)(unaff_r9 + 0x2c4) = in_stack_00000048;
    *(undefined4 *)(unaff_r9 + 0x2c8) = in_stack_0000004c;
    iVar4 = *piVar5;
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_0084da4c + 0x84d7b4);
    }
    if (*(char *)(*(int *)(iVar4 + 0x5c) + 0x745) == '\0') {
      piVar5 = (int *)func_0x00825d84();
      if (piVar5 != (int *)0x0) {
        iVar4 = func_0x0082b374();
        if ((iVar4 == 0) && (iVar4 = func_0x008216e4(), iVar4 != 1)) {
          (**(code **)(*piVar5 + 0x1a8))
                    (piVar5,*(char *)(unaff_r9 + 0x3c5) == '\0',*(undefined4 *)(*piVar5 + 0x1ac));
          func_0x00821e2c();
          iVar4 = *(int *)(unaff_r9 + 0x204);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00c5811c(iVar4,0);
        }
        else {
          cVar1 = *(char *)(unaff_r9 + 0x3c5);
          uVar6 = func_0x008216e4();
          (**(code **)(*piVar5 + 0x1b0))
                    (piVar5,cVar1 == '\0',uVar6,*(undefined4 *)(*piVar5 + 0x1b4));
          cVar1 = *(char *)(unaff_r9 + 0x3c5);
          uVar6 = func_0x008216e4();
          (**(code **)(*piVar5 + 0x1b8))
                    (piVar5,cVar1 == '\0',uVar6,*(undefined4 *)(*piVar5 + 0x1bc));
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
        uVar3 = *(undefined4 *)(unaff_r9 + 0x460);
        uVar7 = *(undefined4 *)(unaff_r9 + 0x464);
        uVar8 = *(undefined4 *)(unaff_r9 + 0x468);
        uVar6 = *(undefined4 *)(unaff_r9 + 0x46c);
        iVar4 = func_0x00821e2c();
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce52c(&uStack00000020,iVar4,0);
        if (((*(byte *)(**(int **)(_UNK_0084da50 + 0x84d81c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084da50 + 0x84d81c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x00bceab4(uVar3,uVar7,uVar8,uVar6);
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
      func_0x00bce52c(&uStack00000020,iVar4,0);
      *(ulonglong *)(unaff_r9 + 0x460) = CONCAT44(in_stack_00000024,uStack00000020);
      *(ulonglong *)(unaff_r9 + 0x468) = CONCAT44(in_stack_0000002c,in_stack_00000028);
    }
  }
  return;
}


