/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292734
 * Type: NetworkAIPawn
 * IL2CPP signature: public bool get_IsBoss() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_bool_get_IsBoss_01292734
 * Function entry: 01292734
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_NetworkAIPawn_public_bool_get_IsBoss_01292734(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *puVar6;
  int iVar7;
  
  func_0x00775e50(**(undefined4 **)
                    (FF1622_NetworkAIPawn_protected_virtual_void_MpVF_C_0129273C + iRam01292810 + 4)
                 );
  *(undefined1 *)(iRam01292814 + 0x1292754) = 1;
  func_0x01e9228c();
  iVar1 = func_0x01f24c68();
  *(int *)(unaff_r4 + 0x40) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x94);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam0129281c + 0x12927ac));
  func_0x024b6f2c(uVar2);
  if (((*(byte *)(**(int **)(iRam01292824 + 0x12927dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01292824 + 0x12927dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_024b66a0 + 0x24b6640) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024b66a4 + 0x24b6654),uVar2,0);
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
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_024b6834 + 0x24b67d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar4 = (int *)0x0;
    func_0x0280c834(**(undefined4 **)(_UNK_024b6838 + 0x24b6808),0);
  }
  else {
    iVar3 = func_0x035105e0(iVar1,**(undefined4 **)(_UNK_024b6824 + 0x24b670c));
    if (0 < iVar3) {
      iVar7 = 0;
      puVar6 = *(undefined4 **)(_UNK_024b6828 + 0x24b6730);
      do {
        piVar4 = (int *)func_0x035105e8(iVar1,iVar7,*puVar6);
        if ((piVar4 != (int *)0x0) &&
           (iVar5 = (**(code **)(*piVar4 + 0xc0))(piVar4,uVar2,*(undefined4 *)(*piVar4 + 0xc4)),
           iVar5 != 0)) {
          return piVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    piVar4 = (int *)func_0x007ade20(**(undefined4 **)(&FF1622_T02510_M0004_OnEnable + _UNK_024b682c)
                                   );
    func_0x0242fbd4(piVar4,0);
    func_0x024b3cac(piVar4,uVar2);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = _UNK_024b6830;
    *(undefined1 *)(piVar4 + 5) = 0;
    func_0x0350dab4(iVar1,piVar4,**(undefined4 **)(iVar3 + 0x24b67c0));
  }
  return piVar4;
}


