/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x885850
 * Type: Player
 * IL2CPP signature: public bool ShowHandWeaponHitEffect() { }
 * Ghidra function: FF1622_Player_public_bool_ShowHandWeaponHitEffect_00885850
 * Function entry: 00885850
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_ShowHandWeaponHitEffect_00885850(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  uint unaff_r6;
  int unaff_r9;
  undefined4 *puVar8;
  undefined8 uStack00000008;
  undefined8 in_stack_00000010;
  undefined8 uStack00000018;
  undefined8 in_stack_00000020;
  
  iVar2 = func_0x01069274();
  uVar3 = func_0x008638f8();
  iVar5 = unaff_r6 - uVar3;
  iVar7 = (int)uVar3 >> 0x1f;
  if ((int)-(iVar7 + (uint)(unaff_r6 < uVar3)) < 0 ==
      (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(unaff_r6 < uVar3)))) {
    iVar7 = *(int *)(unaff_r9 + 0x210);
    if (iVar7 == 0) {
      func_0x0079f71c(0,iVar5);
    }
    func_0x00ff8e34(iVar7,0);
    iVar5 = extraout_r1;
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0,iVar5);
  }
  func_0x00bceb2c(&uStack00000008,iVar2,**(undefined4 **)(_UNK_008859cc + 0x8858b4));
  uStack00000018 = uStack00000008;
  in_stack_00000020 = in_stack_00000010;
  puVar6 = *(undefined4 **)(_UNK_008859d0 + 0x8858d8);
  puVar8 = *(undefined4 **)(_UNK_008859d8 + 0x8858e0);
  while (iVar7 = func_0x0216f258(&uStack00000018,*puVar6), iVar7 != 0) {
    uVar4 = func_0x0216f330(&uStack00000018,*puVar8);
    iVar7 = *(int *)(unaff_r9 + 0x210);
    cVar1 = *(char *)(unaff_r9 + 0x3c5);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ff9d08(iVar7,uVar4,cVar1 != '\0',0);
  }
  func_0x0216f0e4(&uStack00000018,**(undefined4 **)(_UNK_008859d4 + 0x885958));
  return;
}


