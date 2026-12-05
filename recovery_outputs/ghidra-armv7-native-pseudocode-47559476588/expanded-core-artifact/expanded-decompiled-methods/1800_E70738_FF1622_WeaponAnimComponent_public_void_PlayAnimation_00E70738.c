/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE70738
 * Type: WeaponAnimComponent
 * IL2CPP signature: public void PlayAnimation(string HphwID, bool onlUHH = False, bool GByU[zf = False) { }
 * Ghidra function: FF1622_WeaponAnimComponent_public_void_PlayAnimation_00E70738
 * Function entry: 00e70738
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_WeaponAnimComponent_public_void_PlayAnimation_00E70738(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  undefined4 uVar5;
  int unaff_r10;
  
  uVar3 = *unaff_r8;
  uVar4 = unaff_r8[1];
  uVar5 = unaff_r8[2];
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


