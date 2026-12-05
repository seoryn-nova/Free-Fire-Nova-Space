/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x880324
 * Type: Player
 * IL2CPP signature: private void c^rSFLR(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_c_rSFLR_00880324
 * Function entry: 00880324
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_c_rSFLR_00880324(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  func_0x00775e50(**(undefined4 **)(param_1 + 0x88032c));
  *(undefined1 *)(iRam008803bc + 0x880340) = 1;
  iVar7 = unaff_r4[0x157];
  if (((*(byte *)(**(int **)(iRam008803c0 + 0x88034c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam008803c0 + 0x88034c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdfc8(iVar7,0,0);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = unaff_r4[0x157];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar7,0,0);
  if (*(char *)(iRam008802d4 + 0x8800ec) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam008802d8 + 0x880100));
    *(undefined1 *)(iRam008802dc + 0x880114) = 1;
  }
  (**(code **)(*unaff_r4 + 0x398))();
  iVar7 = **(int **)(iRam008802e0 + 0x88013c);
  if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
    func_0x00785150();
    iVar7 = **(int **)(iRam008802e4 + 0x880164);
  }
  iVar7 = **(int **)(iVar7 + 0x5c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00bce730(iVar7,0,**(undefined4 **)(iRam008802e8 + 0x88018c));
  piVar6 = *(int **)(iRam008802ec + 0x8801a4);
  puVar1 = *(undefined4 **)(iRam008802f8 + 0x8801ac);
  puVar8 = *(undefined4 **)(iRam008802fc + 0x8801b8);
  puVar9 = *(undefined4 **)(iRam008802f4 + 0x8801c0);
  piVar2 = *(int **)(iRam008802f0 + 0x8801c8);
  while( true ) {
    iVar4 = *piVar6;
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = *piVar2;
    }
    iVar4 = **(int **)(iVar4 + 0x5c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      iVar5 = func_0x00bce73c(0,*puVar1);
      func_0x0079f71c(0);
    }
    else {
      iVar5 = func_0x00bce73c(iVar4,*puVar9);
    }
    iVar4 = func_0x00bce730(iVar4,iVar5 + -1,*puVar8);
    iVar5 = unaff_r4[0x81];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar4 < iVar7) break;
    piVar3 = (int *)func_0x00c68c60(iVar5,iVar7,0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x160))(piVar3,0,*(undefined4 *)(*piVar3 + 0x164));
    }
    iVar7 = iVar7 + 1;
  }
  piVar2 = (int *)func_0x00c68c60(iVar5,0xc,0);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008802c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x160))(piVar2,0,*(undefined4 *)(*piVar2 + 0x164));
  return;
}


