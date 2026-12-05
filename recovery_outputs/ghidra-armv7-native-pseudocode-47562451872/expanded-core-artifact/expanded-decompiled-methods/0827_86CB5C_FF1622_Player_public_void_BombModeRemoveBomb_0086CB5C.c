/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86CB5C
 * Type: Player
 * IL2CPP signature: public void BombModeRemoveBomb() { }
 * Ghidra function: FF1622_Player_public_void_BombModeRemoveBomb_0086CB5C
 * Function entry: 0086cb5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FF1622_Player_public_void_BombModeRemoveBomb_0086CB5C(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r5;
  int *piVar5;
  uint unaff_r8;
  bool in_ZR;
  
  if (((in_ZR) && (iVar1 = func_0x0080fae8(), iVar1 == 0)) &&
     (iVar1 = func_0x0080f89c(), iVar1 == 0)) {
    if (*(int *)(unaff_r5 + 0x204) == 0) {
      return 1;
    }
    piVar2 = (int *)func_0x00c6811c(*(int *)(unaff_r5 + 0x204),0);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    iVar1 = *piVar2;
    uVar4 = (uint)*(byte *)(**(int **)(_UNK_0086cd5c + 0x86cd10) + 0xb8);
    if (*(byte *)(iVar1 + 0xb8) < uVar4) {
      return 1;
    }
    if (*(int *)(*(int *)(iVar1 + 100) + uVar4 * 4 + -4) != **(int **)(_UNK_0086cd5c + 0x86cd10)) {
      return 1;
    }
    uVar4 = (**(code **)(iVar1 + 0x3c8))(piVar2,*(undefined4 *)(iVar1 + 0x3cc));
    unaff_r8 = 0;
    if ((uVar4 ^ 1) != 0) {
      return uVar4 ^ 1;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086cd60 + 0x86cb8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cd60 + 0x86cb8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar2 = (int *)func_0x011c46dc(0);
  if (((*(byte *)(**(int **)(_UNK_0086cd64 + 0x86cbc0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cd64 + 0x86cbc0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0086cd68 + 0x86cbe8));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086cd6c + 0x86cc00),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = (int *)0x0;
  uVar3 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_0086cd70 + 0x86cc30),uVar3,0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar1 = **(int **)(_UNK_0086cd74 + 0x86cc54);
    if (((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
      func_0x0079f71c(0);
      iVar1 = **(int **)(_UNK_0086cd78 + 0x86cc8c);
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


