/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129AB40
 * Type: NetworkAIPawn
 * IL2CPP signature: private void IWrEvr() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_IWr_Evr_0129AB40
 * Function entry: 0129ab40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_IWr_Evr_0129AB40(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  int unaff_r4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01399e30();
  if (iVar2 != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x240);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399e3c(iVar2,2,**(undefined4 **)(_UNK_0129ad24 + 0x129ab90));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = _UNK_0129ad2c;
    piVar3 = *(int **)(iVar2 + 0x14);
    piVar5 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(**(int **)(_FF1622_T04673_M0006_vOviNFS + 0x129abcc) + 0xb8);
      if (uVar7 <= *(byte *)(*piVar3 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar3 + 100) + uVar7 * 4 + -4) !=
            **(int **)(_FF1622_T04673_M0006_vOviNFS + 0x129abcc)) {
          piVar3 = (int *)0x0;
        }
        piVar5 = piVar3;
      }
    }
    *(int **)(unaff_r4 + 0x250) = piVar5;
    iVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x129ac08));
    func_0x00813dec(iVar2);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = _UNK_0129ad34;
    piVar5[6] = iVar2;
    iVar2 = *(int *)(unaff_r4 + 0x250);
    uVar4 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x129ac50));
    func_0x00813cf8(uVar4);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x250);
  if (((*(byte *)(**(int **)(_UNK_0129ad3c + 0x129aca0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129ad3c + 0x129aca0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar4,0,0);
  if (iVar2 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_FF1622_T04673_M0007_w__AyC + 0x129ace0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_T04673_M0007_w__AyC + 0x129ace0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = **(undefined4 **)(_UNK_0129ad44 + 0x129ad0c);
  if (*(char *)(_UNK_0280c6fc + 0x280c618) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280c700 + 0x280c62c),0);
    *(undefined1 *)(_UNK_0280c704 + 0x280c640) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280c708 + 0x280c648) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280c708 + 0x280c648) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar5 = (int *)func_0x0280bc94();
  if (piVar5 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar2 = *piVar5;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar8 * 8) ==
          **(int **)(_UNK_0280c70c + 0x280c68c)) {
        puVar6 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0xd0);
        goto LAB_0280c6e0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar6 = (undefined4 *)func_0x02aeca64(piVar5,**(int **)(_UNK_0280c70c + 0x280c68c),2);
LAB_0280c6e0:
                    /* WARNING: Could not recover jumptable at 0x0280c6f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(piVar5,0,uVar4,puVar6[1]);
  return;
}


