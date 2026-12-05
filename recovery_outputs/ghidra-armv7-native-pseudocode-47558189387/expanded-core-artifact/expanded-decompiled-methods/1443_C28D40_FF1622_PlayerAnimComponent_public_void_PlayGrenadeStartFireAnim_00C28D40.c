/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28D40
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayGrenadeStartFireAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayGrenadeStartFireAnim_00C28D40
 * Function entry: 00c28d40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_PlayGrenadeStartFireAnim_00C28D40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r8;
  int unaff_r10;
  bool in_ZR;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009fab20();
  if (((*(byte *)(**(int **)(iRam00c2903c + 0xc28db4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2903c + 0xc28db4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  iVar5 = 5;
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0082d2f4(iVar1,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x008223a4(iVar1,0);
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x02920b48(uVar3);
      iVar5 = 5;
      if (iVar2 != 0) {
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
    iVar2 = func_0x008216e4();
    if (iVar2 == 1) {
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00808cc0();
      if (iVar2 == 1) {
        if (unaff_r10 == 0) {
          func_0x0079f71c(0);
        }
        piVar4 = (int *)func_0x00825e30();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar4 + 0x3b8))(piVar4,*(undefined4 *)(*piVar4 + 0x3bc));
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
    iVar2 = func_0x008216e4(iVar1,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00808cc0(iVar1,0);
      if (iVar2 == 1) {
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
  return;
}


