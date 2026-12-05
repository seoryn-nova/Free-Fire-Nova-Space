/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC292B4
 * Type: PlayerAnimComponent
 * IL2CPP signature: private IEnumerator msBIbXS(float NyGOWUU) { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_IEnumerator_msBIbXS_00C292B4
 * Function entry: 00c292b4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_private_IEnumerator_msBIbXS_00C292B4
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  func_0x013621f8(**(undefined4 **)(iRam00c29304 + 0xc292d0),0);
  if (*(char *)(iRam00c1bc74 + 0xc1bb9c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c1bc78 + 0xc1bbb0));
    *(undefined1 *)(iRam00c1bc7c + 0xc1bbc4) = 1;
  }
  if ((*(int *)(unaff_r4 + 0x21c) != 0) && (iVar1 = func_0x00c14ebc(), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(iRam00c1bc80 + 0xc1bbe8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1bc80 + 0xc1bbe8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011c46dc(0);
    if (piVar2 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(**(int **)(iRam00c1bc84 + 0xc1bc28) + 0xb8);
      if (uVar5 <= *(byte *)(*piVar2 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar2 + 100) + uVar5 * 4 + -4) !=
            **(int **)(iRam00c1bc84 + 0xc1bc28)) {
          return;
        }
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uStack_8 = param_5;
        uStack_4 = param_6;
        if (*(char *)(_UNK_0092fec4 + 0x92fde4) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_0092fec8 + 0x92fdf8),0);
          *(undefined1 *)(_UNK_0092fecc + 0x92fe0c) = 1;
        }
        if (*(char *)((int)piVar2 + 0x1c7) == '\0') {
          iVar1 = piVar2[0x5f];
          *(undefined1 *)((int)piVar2 + 0x1c7) = 1;
          uStack_14 = 0;
          uStack_18 = 0;
          uStack_10 = 0;
          func_0x00bce010(&uStack_18,0xc3990000,0x40400000,0,0);
          iVar1 = func_0x01f21c88(piVar2,iVar1,uStack_18,uStack_14,uStack_10,6,
                                  **(undefined4 **)(_UNK_0092fed0 + 0x92fe68));
          uVar6 = func_0x01e96f88(piVar2,0);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar4 = uVar3;
          if (iVar1 == 0) {
            func_0x0079f71c(0);
            uVar4 = extraout_r1;
          }
          func_0x01e91dbc(iVar1,uVar4,(int)uVar6,uVar3,0);
        }
        return;
      }
    }
  }
  return;
}


