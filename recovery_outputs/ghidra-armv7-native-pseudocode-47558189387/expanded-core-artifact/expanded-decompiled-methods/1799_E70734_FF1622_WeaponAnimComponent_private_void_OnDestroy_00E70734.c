/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70734
 * Type: WeaponAnimComponent
 * IL2CPP signature: private void OnDestroy() { }
 * Ghidra function: FF1622_WeaponAnimComponent_private_void_OnDestroy_00E70734
 * Function entry: 00e70734
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_WeaponAnimComponent_private_void_OnDestroy_00E70734(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r10;
  
  uVar3 = *(undefined4 *)(unaff_r10 + 0x14);
  uVar4 = *(undefined4 *)(unaff_r10 + 0x18);
  uVar5 = *(undefined4 *)(unaff_r10 + 0x1c);
  uVar2 = *(undefined4 *)(unaff_r10 + 0x20);
  if (((*(byte *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                            param_1 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_WeaponAnimComponent_public_void_PlayReloadAnimation_00E7073C +
                         param_1 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = (float)func_0x0293a7f0(uVar3,uVar4,uVar5,uVar2);
  return fVar1 < 0.5;
}


