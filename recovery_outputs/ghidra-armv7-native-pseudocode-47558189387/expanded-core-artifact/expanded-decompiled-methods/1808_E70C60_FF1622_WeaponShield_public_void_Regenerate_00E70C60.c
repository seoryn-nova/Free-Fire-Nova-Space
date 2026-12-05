/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70C60
 * Type: WeaponShield
 * IL2CPP signature: public void Regenerate() { }
 * Ghidra function: FF1622_WeaponShield_public_void_Regenerate_00E70C60
 * Function entry: 00e70c60
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_void_Regenerate_00E70C60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_r9;
  int unaff_r11;
  undefined8 *in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined8 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  iVar1 = func_0x00cf29f8();
  if (iVar1 == 1) {
    iVar1 = *unaff_r9;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    if (((*(byte *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 +
                              0xe70c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 + 0xe70c90
                           ) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a08104(uVar2,uVar3,uVar4,in_stack_00000018);
    uVar4 = *(undefined4 *)in_stack_00000014;
    uVar2 = *(undefined4 *)((int)in_stack_00000014 + 4);
    uVar3 = *(undefined4 *)(in_stack_00000014 + 1);
    func_0x02a07bc0(&uStack00000058,unaff_r11 + -0x58,0);
    func_0x02a074fc(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
    func_0x02a074fc(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
    func_0x02a03fc0(&uStack00000030,uVar4,uVar2,uVar3);
    *(undefined4 *)(in_stack_00000014 + 1) = in_stack_00000038;
    *in_stack_00000014 = uStack00000030;
  }
  return;
}


