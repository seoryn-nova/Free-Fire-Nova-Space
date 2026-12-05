/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB542BC
 * Type: PlayerReaper
 * IL2CPP signature: private void |CbRra(bool jeFp``a) { }
 * Ghidra function: FF1622_PlayerReaper_private_void_CbRra_00B542BC
 * Function entry: 00b542bc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00b5460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b54664: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00b54610) */
/* WARNING: Removing unreachable block (ram,0x00b5461c) */
/* WARNING: Removing unreachable block (ram,0x00b54624) */
/* WARNING: Removing unreachable block (ram,0x00b54668) */
/* WARNING: Removing unreachable block (ram,0x00b54674) */
/* WARNING: Removing unreachable block (ram,0x00b5467c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_PlayerReaper_private_void_CbRra_00B542BC(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(iRam00b546c8 + 0xb542d0));
    *(undefined1 *)(iRam00b546cc + 0xb542e4) = 1;
  }
  if (((*(byte *)(**(int **)(iRam00b546d0 + 0xb542ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b546d0 + 0xb542ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dffc4(0);
  iVar2 = func_0x011e0050(0);
  if (iVar2 == 0) {
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = 0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 1) {
        iVar1 = func_0x0280a20c();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02813134(iVar1,1,0);
        iVar1 = *(int *)(unaff_r4 + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x0280a20c(iVar1,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02813134(iVar1,0,0);
        uVar6 = *(undefined4 *)(unaff_r4 + 0x44);
        if (((*(byte *)(**(int **)(iRam00b546d4 + 0xb543b8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00b546d4 + 0xb543b8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x029326a4(uVar6,0,0);
        if (iVar1 == 1) {
          iVar1 = *(int *)(unaff_r4 + 0x44);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0251f95c(iVar1,0x10c,0);
        }
      }
      goto LAB_00b544b4;
    }
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,1,0);
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = 1;
  }
  func_0x02813134(iVar1,uVar6,0);
LAB_00b544b4:
  iVar1 = *(int *)(unaff_r4 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c(iVar1,0,0);
  if (((*(byte *)(**(int **)(iRam00b546d8 + 0xb5452c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b546d8 + 0xb5452c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e00d0(1,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x14);
  }
  else if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0xc);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c(iVar1,1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x28);
  uVar6 = func_0x007ade20(**(undefined4 **)(iRam00b546dc + 0xb545b4));
  func_0x024b6f2c(uVar6);
  if (((*(byte *)(**(int **)(iRam00b546e4 + 0xb545e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b546e4 + 0xb545e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_024b66a0 + 0x24b6640) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_024b66a4 + 0x24b6654),uVar6,0);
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
    piVar3 = (int *)0x0;
    func_0x0280c834(**(undefined4 **)(_UNK_024b6838 + 0x24b6808),0);
  }
  else {
    iVar2 = func_0x035105e0(iVar1,**(undefined4 **)(_UNK_024b6824 + 0x24b670c));
    if (0 < iVar2) {
      iVar7 = 0;
      puVar5 = *(undefined4 **)(_UNK_024b6828 + 0x24b6730);
      do {
        piVar3 = (int *)func_0x035105e8(iVar1,iVar7,*puVar5);
        if ((piVar3 != (int *)0x0) &&
           (iVar4 = (**(code **)(*piVar3 + 0xc0))(piVar3,uVar6,*(undefined4 *)(*piVar3 + 0xc4)),
           iVar4 != 0)) {
          return piVar3;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    piVar3 = (int *)func_0x007ade20(**(undefined4 **)(&FF1622_T02510_M0004_OnEnable + _UNK_024b682c)
                                   );
    func_0x0242fbd4(piVar3,0);
    func_0x024b3cac(piVar3,uVar6);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_024b6830;
    *(undefined1 *)(piVar3 + 5) = 0;
    func_0x0350dab4(iVar1,piVar3,**(undefined4 **)(iVar2 + 0x24b67c0));
  }
  return piVar3;
}


