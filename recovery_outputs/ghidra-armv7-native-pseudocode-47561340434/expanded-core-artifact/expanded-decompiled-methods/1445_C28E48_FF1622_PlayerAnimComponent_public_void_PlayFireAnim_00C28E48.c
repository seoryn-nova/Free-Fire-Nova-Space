/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28E48
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void PlayFireAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_PlayFireAnim_00C28E48
 * Function entry: 00c28e48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_PlayFireAnim_00C28E48(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  int iVar3;
  int unaff_r8;
  int unaff_r10;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  iVar3 = 5;
  if (iVar1 != 0) {
    iVar3 = 0;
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
        piVar2 = (int *)func_0x00825e30();
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  if (iVar3 == 0) {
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
        piVar2 = (int *)func_0x00825e30();
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  return;
}


