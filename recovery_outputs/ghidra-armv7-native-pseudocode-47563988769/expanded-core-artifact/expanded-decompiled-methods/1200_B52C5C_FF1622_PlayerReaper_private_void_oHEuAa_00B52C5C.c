/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52C5C
 * Type: PlayerReaper
 * IL2CPP signature: private void oHEuAa(bool wZXDUN) { }
 * Ghidra function: FF1622_PlayerReaper_private_void_oHEuAa_00B52C5C
 * Function entry: 00b52c5c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_PlayerReaper_private_void_oHEuAa_00B52C5C(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  
  func_0x024b6f2c();
  if (((*(byte *)(**(int **)(iRam00b52ccc + 0xb52c84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b52ccc + 0xb52c84) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_024b66a0 + 0x24b6640) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024b66a4 + 0x24b6654));
    *(undefined1 *)(_UNK_024b66a8 + 0x24b6668) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_024b66ac + 0x24b6670) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_024b66ac + 0x24b6670) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_024b6818 + 0x24b66d4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024b681c + 0x24b66e8));
    *(undefined1 *)(_UNK_024b6820 + 0x24b66fc) = 1;
  }
  if (unaff_r5 == 0) {
    if (((*(byte *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)0x0;
    func_0x0280c834(**(undefined4 **)(_UNK_024b6838 + 0x24b6808),0);
  }
  else {
    iVar1 = func_0x035105e0();
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)func_0x035105e8();
        if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc0))(piVar2), iVar3 != 0)) {
          return piVar2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    piVar2 = (int *)func_0x007ade20(**(undefined4 **)(&FF1622_T02510_M0004_OnEnable + _UNK_024b682c)
                                   );
    func_0x0242fbd4(piVar2,0);
    func_0x024b3cac(piVar2);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    *(undefined1 *)(piVar2 + 5) = 0;
    func_0x0350dab4();
  }
  return piVar2;
}


