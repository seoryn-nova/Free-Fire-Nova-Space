/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28C90
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void OnEndClimb() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_OnEndClimb_00C28C90
 * Function entry: 00c28c90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_OnEndClimb_00C28C90(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r9;
  int unaff_r10;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (((*(byte *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (((*(byte *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dcbb0(0);
  iVar4 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar4 + 0xc);
  if (((*(byte *)(**(int **)(iRam00c29038 + 0xc28d38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29038 + 0xc28d38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar5,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x009fab20(iVar2,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(iRam00c2903c + 0xc28db4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2903c + 0xc28db4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x029326a4(iVar2,0,0);
  iVar6 = 5;
  if (iVar4 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0082d2f4(iVar2,0);
    if (iVar4 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x008223a4(iVar2,0);
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(uVar5);
      iVar6 = 5;
      if (iVar4 != 0) {
        iVar6 = 0;
      }
    }
  }
  if (iVar1 != 0) {
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580();
    }
    iVar1 = func_0x008216e4();
    if (iVar1 == 1) {
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00808cc0();
      if (iVar1 == 1) {
        if (unaff_r10 == 0) {
          func_0x0079f71c(0);
        }
        piVar3 = (int *)func_0x00825e30();
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar3 + 0x3b8))(piVar3,*(undefined4 *)(*piVar3 + 0x3bc));
      }
    }
  }
  if (iVar6 == 0) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580(iVar2,1,0);
    }
    iVar1 = func_0x008216e4(iVar2,0);
    if (iVar1 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00808cc0(iVar2,0);
      if (iVar1 == 1) {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        piVar3 = (int *)func_0x00825e30(iVar2,0);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar3 + 0x3b8))(piVar3,*(undefined4 *)(*piVar3 + 0x3bc));
      }
    }
  }
  return;
}


