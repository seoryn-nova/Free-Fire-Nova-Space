/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB57684
 * Type: PlayerWereWolves
 * IL2CPP signature: private void DO}Fz{(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_DO_Fz_00B57684
 * Function entry: 00b57684
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_PlayerWereWolves_private_void_DO_Fz_00B57684(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(unaff_r5 + 0x94);
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00b576e8 + 0xb57694));
  func_0x024b6f2c(uVar1);
  if (*(char *)(_UNK_024b66a0 + 0x24b6640) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024b66a4 + 0x24b6654),uVar1,0);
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
  if (iVar6 == 0) {
    if (((*(byte *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar3 = (int *)0x0;
    func_0x0280c834(**(undefined4 **)(_UNK_024b6838 + 0x24b6808),0);
  }
  else {
    iVar2 = func_0x035105e0(iVar6,**(undefined4 **)(_UNK_024b6824 + 0x24b670c));
    if (0 < iVar2) {
      iVar7 = 0;
      puVar5 = *(undefined4 **)(_UNK_024b6828 + 0x24b6730);
      do {
        piVar3 = (int *)func_0x035105e8(iVar6,iVar7,*puVar5);
        if ((piVar3 != (int *)0x0) &&
           (iVar4 = (**(code **)(*piVar3 + 0xc0))(piVar3,uVar1,*(undefined4 *)(*piVar3 + 0xc4)),
           iVar4 != 0)) {
          return piVar3;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    piVar3 = (int *)func_0x007ade20(**(undefined4 **)(&FF1622_T02510_M0004_OnEnable + _UNK_024b682c)
                                   );
    func_0x0242fbd4(piVar3,0);
    func_0x024b3cac(piVar3,uVar1);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_024b6830;
    *(undefined1 *)(piVar3 + 5) = 0;
    func_0x0350dab4(iVar6,piVar3,**(undefined4 **)(iVar2 + 0x24b67c0));
  }
  return piVar3;
}


