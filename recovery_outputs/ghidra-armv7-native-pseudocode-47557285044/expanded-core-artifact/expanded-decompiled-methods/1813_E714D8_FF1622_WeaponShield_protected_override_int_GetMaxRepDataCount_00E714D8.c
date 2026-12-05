/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE714D8
 * Type: WeaponShield
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_WeaponShield_protected_override_int_GetMaxRepDataCount_00E714D8
 * Function entry: 00e714d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_protected_override_int_GetMaxRepDataCount_00E714D8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int iVar4;
  int *unaff_r8;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  func_0x0293a390();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0434c(&uStack0000003c);
  uVar3 = in_stack_00000044;
  uVar2 = in_stack_00000040;
  uVar1 = uStack0000003c;
  iVar4 = *unaff_r8;
  if (((*(byte *)(**(int **)(_UNK_00e715ac + 0xe71524) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e715ac + 0xe71524) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000020,uVar1,uVar2,uVar3);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar4 + 0x14) = uStack00000020;
  *(undefined8 *)(iVar4 + 0x1c) = in_stack_00000028;
  return;
}


