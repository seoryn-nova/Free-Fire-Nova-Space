/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE30A8
 * Type: AutoFireWeapon
 * IL2CPP signature: private void Reset() { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_Reset_00FE30A8
 * Function entry: 00fe30a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AutoFireWeapon_private_void_Reset_00FE30A8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r8;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  func_0x00785150();
  iVar1 = func_0x027d5e2c(**(undefined4 **)
                            (FF1622_AutoFireWeapon_public_AutoFireWeaponData_GetData_00FE30B8 +
                            _UNK_00fe31bc));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00fe31c0 + 0xfe30d0),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019b9834(iVar1,**(undefined4 **)(_UNK_00fe31c4 + 0xfe30fc),uVar2,0);
  iVar1 = *(int *)(unaff_r8 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack0000000c,iVar1,0);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0134bf5c();
  return;
}


