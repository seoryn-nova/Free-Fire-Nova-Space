/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC11B84
 * Type: Vehicle
 * IL2CPP signature: protected override void OnUpdateVisibleStateByStreamer(Vector3 oiLpo|, Vector3 ONDVztx) { }
 * Ghidra function: FF1622_Vehicle_protected_override_void_OnUpdateVisibleStateByStreamer_00C11B84
 * Function entry: 00c11b84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_override_void_OnUpdateVisibleStateByStreamer_00C11B84(void)

{
  int *unaff_r6;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r11;
  bool in_ZR;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  (**(code **)(*unaff_r6 + 0x218))(unaff_r11 + -0x28);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x28);
  uVar2 = *(undefined4 *)(unaff_r11 + -0x24);
  uVar1 = *(undefined4 *)(unaff_r11 + -0x20);
  func_0x00d9ed88(unaff_r11 + -0x28);
  if (((*(byte *)(**(int **)(_UNK_00c11ebc + 0xc11e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c11ebc + 0xc11e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000034,uVar3,uVar2,uVar1);
  func_0x02a02a98(&uStack00000028,0);
  if (((*(byte *)(**(int **)(_UNK_00c11ec0 + 0xc11e5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c11ec0 + 0xc11e5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9840();
  return;
}


