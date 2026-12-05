/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28CE8
 * Type: PlayerAnimComponent
 * IL2CPP signature: private void ZIA`AL() { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_void_ZIA_AL_00C28CE8
 * Function entry: 00c28ce8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_void_ZIA_AL_00C28CE8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  iVar3 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 0xc);
  if (((*(byte *)(**(int **)(iRam00c29038 + 0xc28d38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29038 + 0xc28d38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar4,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009fab20(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(iRam00c2903c + 0xc28db4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2903c + 0xc28db4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar1,0,0);
  iVar5 = 5;
  if (iVar3 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0082d2f4(iVar1,0);
    if (iVar3 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x008223a4(iVar1,0);
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x02920b48(uVar4);
      iVar5 = 5;
      if (iVar3 != 0) {
        iVar5 = 0;
      }
    }
  }
  if (unaff_r8 != 0) {
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580();
    }
    iVar3 = func_0x008216e4();
    if (iVar3 == 1) {
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00808cc0();
      if (iVar3 == 1) {
        if (unaff_r10 == 0) {
          func_0x0079f71c(0);
        }
        piVar2 = (int *)func_0x00825e30();
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  if (iVar5 == 0) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580(iVar1,1,0);
    }
    iVar3 = func_0x008216e4(iVar1,0);
    if (iVar3 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00808cc0(iVar1,0);
      if (iVar3 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        piVar2 = (int *)func_0x00825e30(iVar1,0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  return;
}


