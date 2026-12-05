/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A12AC
 * Type: NetworkPet
 * IL2CPP signature: protected void ON`qbdq() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_ON_qbdq_012A12AC
 * Function entry: 012a12ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00898080) */
/* WARNING: Removing unreachable block (ram,0x00898088) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_ON_qbdq_012A12AC(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = func_0x029326a4(param_1,0,0);
  if (iVar2 == 1) {
    iVar2 = func_0x00fe6050();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00809b00(iVar2,0);
    if (iVar2 == 1) {
      iVar2 = func_0x00fe6050();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0082085c(iVar2,0);
      if (iVar2 != 1) {
        return;
      }
      piVar3 = (int *)func_0x00fe6050();
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (*(char *)(_UNK_008973b8 + 0x8972c0) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_008973bc + 0x8972d4));
        *(undefined1 *)(_UNK_008973c0 + 0x8972e8) = 1;
      }
      iVar2 = **(int **)(_UNK_008973c4 + 0x8972f0);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_00897318 + _UNK_008973c8);
      }
      if (*(char *)(*(int *)(iVar2 + 0x5c) + 0xa13) != '\0') {
        iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_008973cc + 0x897334));
        func_0x02426494(iVar2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = _UNK_008973d0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        if (((*(byte *)(**(int **)(iVar1 + 0x897364) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar1 + 0x897364) + 0x70) == 0)) {
          func_0x00785150();
        }
        uStack_8 = 0;
        func_0x011df0ac(0x1cf,iVar2,2,0);
        return;
      }
      iVar2 = piVar3[0x19b];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce040(&uStack_c,iVar2 + 0x30,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x1c) = uStack_c;
      *(undefined4 *)(iVar2 + 0x20) = uStack_8;
      *(undefined4 *)(iVar2 + 0x24) = uStack_4;
      (**(code **)(*piVar3 + 0x778))(piVar3,1,0,*(undefined4 *)(*piVar3 + 0x77c));
      return;
    }
  }
  return;
}


