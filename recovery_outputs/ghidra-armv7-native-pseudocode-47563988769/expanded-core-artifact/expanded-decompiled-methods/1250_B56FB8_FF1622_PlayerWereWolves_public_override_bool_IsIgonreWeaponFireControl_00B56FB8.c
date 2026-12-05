/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB56FB8
 * Type: PlayerWereWolves
 * IL2CPP signature: public override bool IsIgonreWeaponFireControl() { }
 * Ghidra function: FF1622_PlayerWereWolves_public_override_bool_IsIgonreWeaponFireControl_00B56FB8
 * Function entry: 00b56fb8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_PlayerWereWolves_public_override_bool_IsIgonreWeaponFireControl_00B56FB8
               (undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e915e0(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 100);
  if (((*(byte *)(**(int **)(iRam00b57230 + 0xb57014) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b57230 + 0xb57014) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e915e0(iVar1,0);
    *(undefined4 *)(unaff_r4 + 100) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
  if (((*(byte *)(**(int **)(iRam00b57234 + 0xb57080) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b57234 + 0xb57080) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x68);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e915e0(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x6c);
  if (((*(byte *)(**(int **)(iRam00b57238 + 0xb570ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b57238 + 0xb570ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x6c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e915e0(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x70);
  if (((*(byte *)(**(int **)(iRam00b5723c + 0xb57158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b5723c + 0xb57158) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x70);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e915e0(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  iVar1 = *(int *)(unaff_r4 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01b59cb0(iVar1,1,0);
  if (*(char *)(iRam00b56cc0 + 0xb56b88) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00b56cc4 + 0xb56b9c));
    *(undefined1 *)(iRam00b56cc8 + 0xb56bb0) = 1;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x74);
  if (((*(byte *)(**(int **)(_FF1622_PlayerWereWolves_public_void_RrefreshRoleVisible_00B56CCC +
                            0xb56bbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_PlayerWereWolves_public_void_RrefreshRoleVisible_00B56CCC +
                         0xb56bbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    piVar3 = *(int **)(unaff_r4 + 0x74);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x170))(piVar3,*(undefined4 *)(*piVar3 + 0x174));
  }
  uVar2 = func_0x00b564cc();
  iVar1 = FF1622_PlayerWereWolves_public_void_RrefreshRoleVisible_00B56CCC;
  *(undefined4 *)(unaff_r4 + 0x74) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0xb56c38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xb56c38) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 != 1) {
    return;
  }
  piVar3 = *(int **)(unaff_r4 + 0x74);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
  piVar3 = *(int **)(unaff_r4 + 0x74);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00b56cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1b0))(piVar3,*(undefined4 *)(*piVar3 + 0x1b4));
  return;
}


