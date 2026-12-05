/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70A5C
 * Type: WeaponShield
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_WeaponShield_public_void_ctor_00E70A5C
 * Function entry: 00e70a5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_void_ctor_00E70A5C(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r8;
  undefined4 uVar9;
  int unaff_r9;
  undefined8 *unaff_r10;
  int unaff_r11;
  float fVar10;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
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
  
  iVar3 = func_0x00d50968();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  fVar4 = (float)func_0x02806c9c(iVar3,0);
  fVar10 = unaff_s22 * fVar4;
  if (unaff_s20 < 0.0) {
    fVar10 = -(unaff_s22 * fVar4);
  }
  if (unaff_s18 <= 0.0) {
    if (unaff_s16 < 0.0) {
      unaff_s22 = -unaff_s22;
    }
  }
  else if (0.0 < unaff_s16) {
    unaff_s22 = -unaff_s22;
  }
  in_stack_0000005c = 0;
  uStack00000058 = 0;
  in_stack_00000060 = 0;
  func_0x02a03914(&uStack00000058,fVar10,unaff_s22);
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04514(&uStack0000004c);
  uVar8 = in_stack_00000054;
  uVar7 = in_stack_00000050;
  uVar6 = uStack0000004c;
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
  uVar9 = uStack00000030;
  if (((*(byte *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000020,uVar6,uVar7,uVar8);
  piVar5 = *(int **)(_UNK_00e70d78 + 0xe70bf0);
  *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000028;
  *(undefined8 *)(unaff_r11 + -0x58) = uStack00000020;
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00cf29f8(uVar9,uVar1,uVar2,uVar6);
  if (iVar3 == 1) {
    iVar3 = *(int *)(in_stack_0000001c + 100);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar3 + 0x14);
    uVar8 = *(undefined4 *)(iVar3 + 0x18);
    uVar9 = *(undefined4 *)(iVar3 + 0x1c);
    if (((*(byte *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 +
                              0xe70c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 + 0xe70c90
                           ) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a08104(uVar7,uVar8,uVar9,uVar6);
    uVar8 = *(undefined4 *)unaff_r10;
    uVar6 = *(undefined4 *)((int)unaff_r10 + 4);
    uVar7 = *(undefined4 *)(unaff_r10 + 1);
    func_0x02a07bc0(&uStack00000058,unaff_r11 + -0x58,0);
    func_0x02a074fc(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
    func_0x02a074fc(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
    func_0x02a03fc0(&uStack00000030,uVar8,uVar6,uVar7);
    *(undefined4 *)(unaff_r10 + 1) = in_stack_00000038;
    *unaff_r10 = CONCAT44(in_stack_00000034,uStack00000030);
  }
  return;
}


