/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70990
 * Type: WeaponAnimComponent
 * IL2CPP signature: public void StopReloadAnimation() { }
 * Ghidra function: FF1622_WeaponAnimComponent_public_void_StopReloadAnimation_00E70990
 * Function entry: 00e70990
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponAnimComponent_public_void_StopReloadAnimation_00E70990(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r8;
  undefined4 uVar14;
  int unaff_r9;
  undefined8 *unaff_r10;
  int unaff_r11;
  float fVar15;
  int in_stack_0000001c;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  func_0x02a0434c(&uStack00000040);
  fVar5 = in_stack_00000048;
  fVar4 = in_stack_00000044;
  fVar3 = uStack00000040;
  iVar6 = func_0x00d50968();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  fVar7 = (float)func_0x02806318(iVar6,0);
  iVar6 = func_0x00d50968();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  fVar8 = (float)func_0x02806584(iVar6,0);
  if (((*(byte *)(**(int **)(_UNK_00e70d6c + 0xe70a18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e70d6c + 0xe70a18) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar8 = (float)func_0x0058f184(fVar8 * _UNK_00e70d70 * 0.5);
  fVar8 = fVar7 * fVar8;
  iVar6 = func_0x00d50968();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  fVar9 = (float)func_0x02806c9c(iVar6,0);
  fVar15 = fVar8 * fVar9;
  if (fVar5 < 0.0) {
    fVar15 = -(fVar8 * fVar9);
  }
  if (fVar3 <= 0.0) {
    if (fVar4 < 0.0) {
      fVar8 = -fVar8;
    }
  }
  else if (0.0 < fVar4) {
    fVar8 = -fVar8;
  }
  in_stack_0000005c = 0;
  uStack00000058 = 0;
  in_stack_00000060 = 0;
  func_0x02a03914(&uStack00000058,fVar15,fVar8,fVar7);
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04514(&uStack0000004c);
  uVar13 = in_stack_00000054;
  uVar12 = in_stack_00000050;
  uVar11 = uStack0000004c;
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
  uVar14 = uStack00000030;
  if (((*(byte *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e70d74 + 0xe70b98) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000020,uVar11,uVar12,uVar13);
  piVar10 = *(int **)(_UNK_00e70d78 + 0xe70bf0);
  *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000028;
  *(undefined8 *)(unaff_r11 + -0x58) = uStack00000020;
  if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00cf29f8(uVar14,uVar1,uVar2,uVar11);
  if (iVar6 == 1) {
    iVar6 = *(int *)(in_stack_0000001c + 100);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = *(undefined4 *)(iVar6 + 0x14);
    uVar13 = *(undefined4 *)(iVar6 + 0x18);
    uVar14 = *(undefined4 *)(iVar6 + 0x1c);
    if (((*(byte *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 +
                              0xe70c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_WeaponShield_public_override_void_TakeDamage_00E70D80 + 0xe70c90
                           ) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a08104(uVar12,uVar13,uVar14,uVar11);
    uVar13 = *(undefined4 *)unaff_r10;
    uVar11 = *(undefined4 *)((int)unaff_r10 + 4);
    uVar12 = *(undefined4 *)(unaff_r10 + 1);
    func_0x02a07bc0(&uStack00000058,unaff_r11 + -0x58,0);
    func_0x02a074fc(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
    func_0x02a074fc(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
    func_0x02a03fc0(&uStack00000030,uVar13,uVar11,uVar12);
    *(undefined4 *)(unaff_r10 + 1) = in_stack_00000038;
    *unaff_r10 = CONCAT44(in_stack_00000034,uStack00000030);
  }
  return;
}


