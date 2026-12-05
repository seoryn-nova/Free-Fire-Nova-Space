/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC06B68
 * Type: Vehicle
 * IL2CPP signature: public bool get_IsBoosting() { }
 * Ghidra function: FF1622_Vehicle_public_bool_get_IsBoosting_00C06B68
 * Function entry: 00c06b68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_bool_get_IsBoosting_00C06B68(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined1 uStack00000013;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (((*(byte *)(**(int **)(FF1622_Vehicle_public_static_Vector3_ConvertAxisToGasBreak_00C06B70 +
                            _UNK_00c06cd0 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Vehicle_public_static_Vector3_ConvertAxisToGasBreak_00C06B70 +
                         _UNK_00c06cd0 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000014 =
       func_0x008a5ce4(in_stack_00000018,in_stack_0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00c06cd4 + 0xc06bb0),&uStack00000014);
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_00c06cd8;
  unaff_r5[4] = iVar1;
  uStack00000013 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xc06c38),&uStack00000013);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[5] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


