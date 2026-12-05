/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84D31C
 * Type: Player
 * IL2CPP signature: public virtual void SwapWeapon(int rxVzoE, bool yKoX]Y = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_SwapWeapon_0084D31C
 * Function entry: 0084d31c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_virtual_void_SwapWeapon_0084D31C(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_0173cc38 + 0x173cbac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0173cc3c + 0x173cbc0),0);
    *(undefined1 *)(_UNK_0173cc40 + 0x173cbd4) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0173cc44 + 0x173cbdc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0173cc44 + 0x173cbdc) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar1 = (int *)func_0x0173c9e0();
  if (piVar1 == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0173cc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0xe8))(piVar1,*(undefined4 *)(*piVar1 + 0xec));
  return uVar2;
}


