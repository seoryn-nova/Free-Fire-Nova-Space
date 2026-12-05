/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x855368
 * Type: Player
 * IL2CPP signature: public virtual bool RequestRescureTarget({QAb~u VT`lIxO) { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestRescureTarget_00855368
 * Function entry: 00855368
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestRescureTarget_00855368(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  bool in_ZR;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  in_stack_00000068 = *(undefined4 *)(unaff_r6 + 0x1c);
  uStack00000060 = *(undefined8 *)(unaff_r6 + 0x14);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r7[5] = iVar1;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x0082099c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


