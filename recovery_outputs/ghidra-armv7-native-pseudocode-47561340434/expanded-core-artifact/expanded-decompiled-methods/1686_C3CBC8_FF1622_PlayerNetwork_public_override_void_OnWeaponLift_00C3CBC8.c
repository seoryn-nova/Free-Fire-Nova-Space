/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3CBC8
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnWeaponLift(bool VzdyUz^ = False) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnWeaponLift_00C3CBC8
 * Function entry: 00c3cbc8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnWeaponLift_00C3CBC8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint uVar6;
  undefined1 uStack00000007;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x0173c0bc(0,0);
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  }
  else {
    uVar1 = func_0x0173c0bc(param_1,0);
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
    iVar2 = func_0x0173c0c4(param_1,0);
    if (iVar2 != 0) {
      iVar2 = func_0x0173c0c4(param_1,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(iVar2 + 8);
    }
  }
  uVar6 = *(uint *)(unaff_r4 + 0x10);
  if ((uVar6 < 7) && ((1 << (uVar6 & 0xff) & 0x4cU) != 0)) {
    iVar5 = *(int *)(unaff_r4 + 0x18);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c3cd34 + 0xc3cc6c),1);
    uStack00000007 = 1;
    iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c3cd38 + 0xc3cc88),&uStack00000007);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if (piVar3[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar3[4] = iVar2;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085b8ac(iVar5,uVar6,piVar3,0);
  }
  return;
}


