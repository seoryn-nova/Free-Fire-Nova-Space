/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE71288
 * Type: WeaponShield
 * IL2CPP signature: public void Hide() { }
 * Ghidra function: FF1622_WeaponShield_public_void_Hide_00E71288
 * Function entry: 00e71288
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_WeaponShield_public_void_Hide_00E71288(int param_1)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r6;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  iVar1 = func_0x007ade20(**(undefined4 **)(param_1 + 0xe71290));
  func_0x0242fbd4(iVar1,0);
  *unaff_r5 = iVar1;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack00000014);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 8) = uStack00000014;
  *(undefined4 *)(iVar1 + 0xc) = in_stack_00000018;
  *(undefined4 *)(iVar1 + 0x10) = in_stack_0000001c;
  iVar1 = *unaff_r5;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a023dc();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar1 + 0x14) = in_stack_00000000;
  *(undefined8 *)(iVar1 + 0x1c) = in_stack_00000008;
  if ((*unaff_r5 == 0) && (func_0x0079f71c(0), *unaff_r5 == 0)) {
    func_0x0079f71c(0);
  }
  func_0x00e70394();
  return;
}


