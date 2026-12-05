/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70AC0
 * Type: WeaponShield
 * IL2CPP signature: public void DisableCollider() { }
 * Ghidra function: FF1622_WeaponShield_public_void_DisableCollider_00E70AC0
 * Function entry: 00e70ac0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_void_DisableCollider_00E70AC0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  undefined8 *unaff_r10;
  int unaff_r11;
  float unaff_s22;
  undefined4 uStack00000000;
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
  undefined1 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  
  uStack0000005c = 0;
  _uStack00000058 = 0;
  uStack00000060 = 0;
  uStack00000000 = 0;
  func_0x02a03914(&uStack00000058,param_1,-unaff_s22);
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = uStack00000060;
  func_0x02a04514(&uStack0000004c);
  uVar6 = in_stack_00000054;
  uVar5 = in_stack_00000050;
  uVar4 = uStack0000004c;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = uVar6;
  func_0x02a04670(&uStack00000040);
  uVar7 = in_stack_00000048;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = uVar7;
  func_0x02a04514(&uStack00000030);
  uVar1 = in_stack_00000038;
  uVar8 = in_stack_00000034;
  uVar7 = uStack00000030;
  if (((*(byte *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = uVar7;
  func_0x02a03fc0(&uStack00000020,uVar4,uVar5,uVar6);
  piVar2 = *(int **)(_UNK_00e70d78 + 0xe70bf0);
  *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000028;
  *(undefined8 *)(unaff_r11 + -0x58) = uStack00000020;
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = uVar5;
  iVar3 = func_0x00cf29f8(uVar7,uVar8,uVar1,uVar4);
  if (iVar3 == 1) {
    iVar3 = *(int *)(in_stack_0000001c + 100);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    uVar7 = *(undefined4 *)(iVar3 + 0x18);
    uVar8 = *(undefined4 *)(iVar3 + 0x1c);
    if (((*(byte *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 +
                              0xe70c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 + 0xe70c90
                           ) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar5;
    uVar4 = func_0x02a08104(uVar6,uVar7,uVar8,uVar4);
    uVar7 = *(undefined4 *)unaff_r10;
    uVar5 = *(undefined4 *)((int)unaff_r10 + 4);
    uVar6 = *(undefined4 *)(unaff_r10 + 1);
    func_0x02a07bc0(&uStack00000058,unaff_r11 + -0x58,0);
    uStack00000000 = uVar4;
    func_0x02a074fc(&uStack0000004c,_uStack00000058,uStack0000005c,uStack00000060);
    uStack00000000 = 0x3f866666;
    func_0x02a074fc(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
    uStack00000000 = uStack00000040;
    func_0x02a03fc0(&uStack00000030,uVar7,uVar5,uVar6);
    *(undefined4 *)(unaff_r10 + 1) = in_stack_00000038;
    *unaff_r10 = CONCAT44(in_stack_00000034,uStack00000030);
  }
  return;
}


