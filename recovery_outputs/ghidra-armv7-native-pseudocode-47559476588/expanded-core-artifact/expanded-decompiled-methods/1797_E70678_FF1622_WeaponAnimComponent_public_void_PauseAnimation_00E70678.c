/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70678
 * Type: WeaponAnimComponent
 * IL2CPP signature: public void PauseAnimation() { }
 * Ghidra function: FF1622_WeaponAnimComponent_public_void_PauseAnimation_00E70678
 * Function entry: 00e70678
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_WeaponAnimComponent_public_void_PauseAnimation_00E70678(int *param_1)

{
  float fVar1;
  undefined8 *unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 uVar5;
  int unaff_r10;
  undefined4 in_stack_0000002c;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293ae54(&uStack00000030);
  *unaff_r4 = uStack00000030;
  unaff_r4[1] = in_stack_00000038;
  fVar1 = (float)func_0x02a08104(*(undefined4 *)(unaff_r10 + 8),*(undefined4 *)(unaff_r10 + 0xc),
                                 *(undefined4 *)(unaff_r10 + 0x10),in_stack_0000002c);
  if (fVar1 <= _UNK_00e707dc) {
    uVar3 = *(undefined4 *)(unaff_r10 + 0x14);
    uVar4 = *(undefined4 *)(unaff_r10 + 0x18);
    uVar5 = *(undefined4 *)(unaff_r10 + 0x1c);
    uVar2 = *(undefined4 *)(unaff_r10 + 0x20);
    if (((*(byte *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                              _UNK_00e707e0 + 4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                           _UNK_00e707e0 + 4) + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r7 = 0;
    fVar1 = (float)func_0x0293a7f0(uVar3,uVar4,uVar5,uVar2);
    if (fVar1 < 0.5) {
      unaff_r7 = 1;
    }
  }
  return unaff_r7;
}


