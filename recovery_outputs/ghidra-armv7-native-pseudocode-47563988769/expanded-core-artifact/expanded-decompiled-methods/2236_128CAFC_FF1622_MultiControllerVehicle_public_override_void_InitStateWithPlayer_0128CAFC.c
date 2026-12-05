/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CAFC
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void InitStateWithPlayer(bool LEhPRK[, byte CtbFWV, Player d{{ia], bool nRV|]Ha = False, int ]KfaOn = -1) { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_InitStateWithPlayer_0128CAFC
 * Function entry: 0128cafc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_MultiControllerVehicle_public_override_void_InitStateWithPlayer_0128CAFC
                (int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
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
  if (param_1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)0x0;
    func_0x0280c834(**(undefined4 **)(_UNK_024b6838 + 0x24b6808),0);
  }
  else {
    iVar1 = func_0x035105e0(param_1,**(undefined4 **)(_UNK_024b6824 + 0x24b670c));
    if (0 < iVar1) {
      iVar5 = 0;
      puVar4 = *(undefined4 **)(_UNK_024b6828 + 0x24b6730);
      do {
        piVar2 = (int *)func_0x035105e8(param_1,iVar5,*puVar4);
        if ((piVar2 != (int *)0x0) &&
           (iVar3 = (**(code **)(*piVar2 + 0xc0))(piVar2,param_2,*(undefined4 *)(*piVar2 + 0xc4)),
           iVar3 != 0)) {
          return piVar2;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    piVar2 = (int *)func_0x007ade20(**(undefined4 **)(&FF1622_T02510_M0004_OnEnable + _UNK_024b682c)
                                   );
    func_0x0242fbd4(piVar2,0);
    func_0x024b3cac(piVar2,param_2);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = _UNK_024b6830;
    *(undefined1 *)(piVar2 + 5) = 0;
    func_0x0350dab4(param_1,piVar2,**(undefined4 **)(iVar1 + 0x24b67c0));
  }
  return piVar2;
}


