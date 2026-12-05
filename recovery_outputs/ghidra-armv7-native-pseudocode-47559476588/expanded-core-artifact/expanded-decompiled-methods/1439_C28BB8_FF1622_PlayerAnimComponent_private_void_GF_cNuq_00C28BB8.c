/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28BB8
 * Type: PlayerAnimComponent
 * IL2CPP signature: private void GFcNuq(int xDAfD[v, int fWhOR]C, int NgMB{V, int XlxpU}^) { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_void_GF_cNuq_00C28BB8
 * Function entry: 00c28bb8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_void_GF_cNuq_00C28BB8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int unaff_r9;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  func_0x008a5ce8(param_1,param_2,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009fab20();
  if (((*(byte *)(**(int **)(iRam00c2902c + 0xc28c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2902c + 0xc28c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = 0;
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = 0;
    iVar2 = func_0x0082d2f4(iVar1,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x008223a4(iVar1,0);
      if (((*(byte *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x02920b48(uVar3);
    }
  }
  if (((*(byte *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dcbb0(0);
  iVar5 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  if (((*(byte *)(**(int **)(iRam00c29038 + 0xc28d38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29038 + 0xc28d38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar3,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x009fab20(iVar2,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(iRam00c2903c + 0xc28db4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2903c + 0xc28db4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(iVar2,0,0);
  iVar6 = 5;
  if (iVar5 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0082d2f4(iVar2,0);
    if (iVar5 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x008223a4(iVar2,0);
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x02920b48(uVar3);
      iVar6 = 5;
      if (iVar5 != 0) {
        iVar6 = 0;
      }
    }
  }
  if (iVar7 != 0) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580(iVar1,1,0);
    }
    iVar7 = func_0x008216e4(iVar1,0);
    if (iVar7 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x00808cc0(iVar1,0);
      if (iVar7 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        piVar4 = (int *)func_0x00825e30(iVar1,0);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar4 + 0x3b8))(piVar4,*(undefined4 *)(*piVar4 + 0x3bc));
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
        piVar4 = (int *)func_0x00825e30(iVar2,0);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar4 + 0x3b8))(piVar4,*(undefined4 *)(*piVar4 + 0x3bc));
      }
    }
  }
  return;
}


