/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x866378
 * Type: Player
 * IL2CPP signature: public void LeadEmote(uint ^mytTwB) { }
 * Ghidra function: FF1622_Player_public_void_LeadEmote_00866378
 * Function entry: 00866378
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FF1622_Player_public_void_LeadEmote_00866378(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r5;
  int *piVar5;
  uint unaff_r8;
  bool in_ZR;
  
  if ((((in_ZR) && (iVar1 = func_0x00822484(), iVar1 == 0)) &&
      (iVar1 = func_0x008665a8(), iVar1 == 0)) && (iVar1 = func_0x00842ccc(), iVar1 == 0)) {
    if (*(int *)(unaff_r5 + 0x204) == 0) {
      return 1;
    }
    piVar2 = (int *)func_0x00c6811c(*(int *)(unaff_r5 + 0x204),0);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    iVar1 = *piVar2;
    uVar4 = (uint)*(byte *)(**(int **)(_UNK_00866588 + 0x86653c) + 0xb8);
    if (*(byte *)(iVar1 + 0xb8) < uVar4) {
      return 1;
    }
    if (*(int *)(*(int *)(iVar1 + 100) + uVar4 * 4 + -4) != **(int **)(_UNK_00866588 + 0x86653c)) {
      return 1;
    }
    uVar4 = (**(code **)(iVar1 + 0x3c8))(piVar2,*(undefined4 *)(iVar1 + 0x3cc));
    unaff_r8 = 0;
    if ((uVar4 ^ 1) != 0) {
      return uVar4 ^ 1;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086658c + 0x8663b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086658c + 0x8663b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar2 = (int *)func_0x011c46dc(0);
  if (((*(byte *)(**(int **)(_UNK_00866590 + 0x8663ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00866590 + 0x8663ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00866594 + 0x866414));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00866598 + 0x86642c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = (int *)0x0;
  uVar3 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_0086659c + 0x86645c),uVar3,0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar1 = **(int **)(_UNK_008665a0 + 0x866480);
    if (((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
      func_0x0079f71c(0);
      iVar1 = **(int **)(_UNK_008665a4 + 0x8664b8);
    }
    piVar5 = (int *)0x0;
    if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
        piVar2 = (int *)0x0;
      }
      piVar5 = piVar2;
    }
  }
  func_0x00933d08(piVar5,uVar3,0x40000000,0);
  return unaff_r8;
}


