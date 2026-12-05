/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815B90
 * Type: Player
 * IL2CPP signature: public void RefreshVehicleAnim() { }
 * Ghidra function: FF1622_Player_public_void_RefreshVehicleAnim_00815B90
 * Function entry: 00815b90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RefreshVehicleAnim_00815B90(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  func_0x00785150();
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 0) {
    if (unaff_r6 == 0) {
      iVar1 = 0;
      func_0x0079f71c(0);
      uRam00000015 = 1;
      func_0x0079f71c(0);
      func_0x01e74bb4(0);
      func_0x0079f71c(0);
    }
    else {
      *(undefined1 *)(unaff_r6 + 0x15) = 1;
      func_0x01e74bb4();
      iVar1 = unaff_r6;
    }
    func_0x01e74bc4(iVar1);
    if (((*(byte *)(**(int **)(_UNK_00815e2c + 0x815cd4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00815e2c + 0x815cd4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8();
    if (iVar1 == 1) {
      unaff_r8 = func_0x0280a17c();
    }
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a17c();
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack0000001c,unaff_r8,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce01c(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a17c();
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce43c(&uStack0000000c,unaff_r8,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce448(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00eb6684();
  }
  else {
    uVar2 = func_0x007add8c(**(undefined4 **)
                              (_FF1622_Player_public_ytMNhlw_GetActiveWeapon_00815E30 + 0x815bc0),
                            &uStack0000000c);
    if (((*(byte *)(**(int **)(FF1622_Player_public_ytMNhlw_GetActiveWeapon_00815E30 + 0x815bd4) +
                   0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_public_ytMNhlw_GetActiveWeapon_00815E30 + 0x815bd4) + 0x70
                ) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027b2a90(**(undefined4 **)(iRam00815e38 + 0x815c04),uVar2,0);
    if (((*(byte *)(**(int **)(iRam00815e3c + 0x815c18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00815e3c + 0x815c18) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013621f8(uVar2,0);
    (**(code **)(*unaff_r5 + 0x108))();
  }
  return;
}


