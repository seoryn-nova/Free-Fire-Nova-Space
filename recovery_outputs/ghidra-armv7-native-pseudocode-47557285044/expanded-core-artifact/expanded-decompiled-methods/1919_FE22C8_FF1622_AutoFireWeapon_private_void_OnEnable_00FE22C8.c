/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE22C8
 * Type: AutoFireWeapon
 * IL2CPP signature: private void OnEnable() { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_OnEnable_00FE22C8
 * Function entry: 00fe22c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_AutoFireWeapon_private_void_OnEnable_00FE22C8(void)

{
  float fVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined8 *unaff_r9;
  undefined1 uStack00000004;
  float in_stack_00000008;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 uStack00000028;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134();
  iVar3 = *unaff_r4;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0280a17c(iVar3,0);
  func_0x024ca798(&uStack00000010,uVar2,0);
  *unaff_r9 = uStack00000010;
  unaff_r9[1] = in_stack_00000018;
  unaff_r9[2] = in_stack_00000020;
  iVar3 = *unaff_r4;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x1c);
  func_0x0280577c(&uStack00000004,&uStack00000028,0);
  fVar1 = in_stack_00000008;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0251fc40(iVar3,(int)fVar1,0);
  return;
}


