/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694F4C
 * Type: LevelVehicle
 * IL2CPP signature: public void EnableShield() { }
 * Ghidra function: FF1622_LevelVehicle_public_void_EnableShield_01694F4C
 * Function entry: 01694f4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_void_EnableShield_01694F4C(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  piVar1 = (int *)func_0x011c46dc(0);
  if (((*(byte *)(**(int **)(_UNK_016950d0 + 0x1694f6c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_016950d0 + 0x1694f6c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_016950d4 + 0x1694f94));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_016950d8 + 0x1694fac),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)0x0;
  uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_016950dc + 0x1694fdc),uVar3,0);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar2 = **(int **)(_UNK_016950e0 + 0x1695000);
    if (((uint)*(byte *)(*piVar1 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      func_0x0079f71c(0);
      iVar2 = **(int **)(_UNK_016950e4 + 0x1695038);
    }
    piVar4 = (int *)0x0;
    if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar1 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
        piVar1 = (int *)0x0;
      }
      piVar4 = piVar1;
    }
  }
  func_0x00933d08(piVar4,uVar3,0x40000000,0);
  return;
}


