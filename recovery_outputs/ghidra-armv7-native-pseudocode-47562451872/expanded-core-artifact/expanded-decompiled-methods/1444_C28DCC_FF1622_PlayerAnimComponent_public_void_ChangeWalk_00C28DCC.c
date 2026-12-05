/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28DCC
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void ChangeWalk() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_ChangeWalk_00C28DCC
 * Function entry: 00c28dcc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_ChangeWalk_00C28DCC(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r6;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  
  func_0x00785150();
  iVar1 = func_0x029326a4();
  iVar4 = 5;
  if (iVar1 == 1) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0082d2f4();
    if (iVar1 == 1) {
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x008223a4();
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(uVar2);
      iVar4 = 5;
      if (iVar1 != 0) {
        iVar4 = 0;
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
  if (iVar4 == 0) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580();
    }
    iVar1 = func_0x008216e4();
    if (iVar1 == 1) {
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00808cc0();
      if (iVar1 == 1) {
        if (unaff_r6 == 0) {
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
  return;
}


