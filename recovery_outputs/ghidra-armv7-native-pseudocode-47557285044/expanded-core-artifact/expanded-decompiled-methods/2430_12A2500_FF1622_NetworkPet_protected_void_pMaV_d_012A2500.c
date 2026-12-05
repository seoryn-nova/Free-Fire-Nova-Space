/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A2500
 * Type: NetworkPet
 * IL2CPP signature: protected void pMaV|d(float OsUltaA) { }
 * Ghidra function: FF1622_NetworkPet_protected_void_pMaV_d_012A2500
 * Function entry: 012a2500
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_pMaV_d_012A2500
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(_UNK_012a2714 + 0x12a2540) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a2718 + 0x12a2554));
    *(undefined1 *)(_UNK_012a271c + 0x12a2568) = 1;
  }
  *(undefined4 *)(param_1 + 0x118) = param_3;
  *(undefined1 *)(param_1 + 0x30) = 1;
  bVar7 = *(char *)(param_1 + 0x68) != '\0';
  cVar1 = '\0';
  if (bVar7) {
    cVar1 = *(char *)(param_1 + 0x31);
  }
  if (bVar7 && cVar1 != '\0') {
    if (((*(byte *)(**(int **)(_UNK_012a2720 + 0x12a2590) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a2720 + 0x12a2590) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012a2724 + 0x12a25c8),2);
    uStack_1c = param_3;
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_012a2728 + 0x12a25e4),&uStack_1c);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if (piVar3[3] == 0) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    piVar3[4] = iVar4;
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uStack_20 = func_0x01f24450(iVar4,1,**(undefined4 **)(_UNK_012a272c + 0x12a2670));
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_012a2730 + 0x12a2688),&uStack_20);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 2) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    piVar3[5] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x342,piVar3,0);
  }
  return;
}


