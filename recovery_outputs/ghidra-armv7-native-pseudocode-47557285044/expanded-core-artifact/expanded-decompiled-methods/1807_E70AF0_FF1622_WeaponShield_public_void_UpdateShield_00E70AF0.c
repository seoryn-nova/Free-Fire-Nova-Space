/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70AF0
 * Type: WeaponShield
 * IL2CPP signature: public void UpdateShield(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_WeaponShield_public_void_UpdateShield_00E70AF0
 * Function entry: 00e70af0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_void_UpdateShield_00E70AF0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  int unaff_r11;
  undefined8 *in_stack_00000014;
  int in_stack_0000001c;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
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
  
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04514(&uStack0000004c);
  uVar7 = in_stack_00000054;
  uVar6 = in_stack_00000050;
  uVar5 = uStack0000004c;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04670(&uStack00000040);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04514(&uStack00000030);
  uVar2 = in_stack_00000038;
  uVar1 = in_stack_00000034;
  uVar8 = uStack00000030;
  if (((*(byte *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000020,uVar5,uVar6,uVar7);
  piVar3 = *(int **)(_UNK_00e70d78 + 0xe70bf0);
  *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000028;
  *(undefined8 *)(unaff_r11 + -0x58) = uStack00000020;
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(uVar8,uVar1,uVar2,uVar5);
  if (iVar4 == 1) {
    iVar4 = *(int *)(in_stack_0000001c + 100);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = *(undefined4 *)(iVar4 + 0x14);
    uVar7 = *(undefined4 *)(iVar4 + 0x18);
    uVar8 = *(undefined4 *)(iVar4 + 0x1c);
    if (((*(byte *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 +
                              0xe70c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 + 0xe70c90
                           ) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a08104(uVar6,uVar7,uVar8,uVar5);
    uVar7 = *(undefined4 *)in_stack_00000014;
    uVar5 = *(undefined4 *)((int)in_stack_00000014 + 4);
    uVar6 = *(undefined4 *)(in_stack_00000014 + 1);
    func_0x02a07bc0(&uStack00000058,unaff_r11 + -0x58,0);
    func_0x02a074fc(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
    func_0x02a074fc(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
    func_0x02a03fc0(&uStack00000030,uVar7,uVar5,uVar6);
    *(undefined4 *)(in_stack_00000014 + 1) = in_stack_00000038;
    *in_stack_00000014 = CONCAT44(in_stack_00000034,uStack00000030);
  }
  return;
}


