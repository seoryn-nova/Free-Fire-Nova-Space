/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE705D8
 * Type: WeaponAnimComponent
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_WeaponAnimComponent_public_void_ctor_00E705D8
 * Function entry: 00e705d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_WeaponAnimComponent_public_void_ctor_00E705D8(void)

{
  int *piVar1;
  float fVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r10;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  func_0x0079f71c();
  uVar4 = *(undefined4 *)(unaff_r10 + 8);
  uVar3 = *(undefined4 *)(unaff_r10 + 0xc);
  uVar6 = *(undefined4 *)(unaff_r10 + 0x10);
  if (((*(byte *)(**(int **)(_UNK_00e707d4 + 0xe705f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e707d4 + 0xe705f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = 0;
  func_0x02a07294(&uStack0000004c,uVar4,uVar3,uVar6);
  uVar4 = *(undefined4 *)(unaff_r10 + 0x14);
  piVar1 = *(int **)(FF1622_WeaponAnimComponent_public_Animator_GetAnimator_00E70670 +
                    _UNK_00e707d8 + 4);
  *(undefined4 *)(unaff_r10 + 0x10) = in_stack_00000054;
  *(undefined4 *)(unaff_r10 + 0xc) = in_stack_00000050;
  *(undefined4 *)(unaff_r10 + 8) = uStack0000004c;
  uVar6 = *(undefined4 *)(unaff_r10 + 0x18);
  uVar3 = *(undefined4 *)(unaff_r10 + 0x1c);
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293ae54(&uStack00000030,uVar4,uVar6,uVar3);
  *(undefined8 *)(unaff_r10 + 0x14) = uStack00000030;
  *(undefined8 *)(unaff_r10 + 0x1c) = in_stack_00000038;
  fVar2 = (float)func_0x02a08104(*(undefined4 *)(unaff_r10 + 8),*(undefined4 *)(unaff_r10 + 0xc),
                                 *(undefined4 *)(unaff_r10 + 0x10),unaff_r4);
  if (fVar2 <= _UNK_00e707dc) {
    uVar4 = *(undefined4 *)(unaff_r10 + 0x14);
    uVar6 = *(undefined4 *)(unaff_r10 + 0x18);
    uVar7 = *(undefined4 *)(unaff_r10 + 0x1c);
    uVar3 = *(undefined4 *)(unaff_r10 + 0x20);
    if (((*(byte *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                              _UNK_00e707e0 + 4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                           _UNK_00e707e0 + 4) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = 0;
    fVar2 = (float)func_0x0293a7f0(uVar4,uVar6,uVar7,uVar3);
    if (fVar2 < 0.5) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


