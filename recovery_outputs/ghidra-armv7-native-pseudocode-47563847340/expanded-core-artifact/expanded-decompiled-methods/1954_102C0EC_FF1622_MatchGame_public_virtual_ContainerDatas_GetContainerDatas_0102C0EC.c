/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C0EC
 * Type: MatchGame
 * IL2CPP signature: public virtual ContainerDatas GetContainerDatas() { }
 * Ghidra function: FF1622_MatchGame_public_virtual_ContainerDatas_GetContainerDatas_0102C0EC
 * Function entry: 0102c0ec
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0102c17c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c4a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c5f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c62c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c670: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c5a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c460: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0102c5a4) */
/* WARNING: Removing unreachable block (ram,0x0102c674) */
/* WARNING: Removing unreachable block (ram,0x0102c680) */
/* WARNING: Removing unreachable block (ram,0x0102c688) */
/* WARNING: Removing unreachable block (ram,0x0102c694) */
/* WARNING: Removing unreachable block (ram,0x0102c69c) */
/* WARNING: Removing unreachable block (ram,0x0102c630) */
/* WARNING: Removing unreachable block (ram,0x0102c63c) */
/* WARNING: Removing unreachable block (ram,0x0102c648) */
/* WARNING: Removing unreachable block (ram,0x0102c650) */
/* WARNING: Removing unreachable block (ram,0x0102c65c) */
/* WARNING: Removing unreachable block (ram,0x0102c664) */
/* WARNING: Removing unreachable block (ram,0x0102c638) */
/* WARNING: Removing unreachable block (ram,0x0102c5f8) */
/* WARNING: Removing unreachable block (ram,0x0102c604) */
/* WARNING: Removing unreachable block (ram,0x0102c60c) */
/* WARNING: Removing unreachable block (ram,0x0102c618) */
/* WARNING: Removing unreachable block (ram,0x0102c620) */
/* WARNING: Removing unreachable block (ram,0x0102c4a4) */
/* WARNING: Removing unreachable block (ram,0x0102c54c) */
/* WARNING: Removing unreachable block (ram,0x0102c558) */
/* WARNING: Removing unreachable block (ram,0x0102c560) */
/* WARNING: Removing unreachable block (ram,0x0102c56c) */
/* WARNING: Removing unreachable block (ram,0x0102c574) */
/* WARNING: Removing unreachable block (ram,0x0102c58c) */
/* WARNING: Removing unreachable block (ram,0x0102c594) */
/* WARNING: Removing unreachable block (ram,0x0102c4ac) */
/* WARNING: Removing unreachable block (ram,0x0102c5ac) */
/* WARNING: Removing unreachable block (ram,0x0102c5b4) */
/* WARNING: Removing unreachable block (ram,0x0102c5b8) */
/* WARNING: Removing unreachable block (ram,0x0102c5c0) */
/* WARNING: Removing unreachable block (ram,0x0102c5cc) */
/* WARNING: Removing unreachable block (ram,0x0102c5d4) */
/* WARNING: Removing unreachable block (ram,0x0102c5e0) */
/* WARNING: Removing unreachable block (ram,0x0102c5e8) */
/* WARNING: Removing unreachable block (ram,0x0102c5bc) */
/* WARNING: Removing unreachable block (ram,0x0102c180) */
/* WARNING: Removing unreachable block (ram,0x0102c18c) */
/* WARNING: Removing unreachable block (ram,0x0102c194) */
/* WARNING: Removing unreachable block (ram,0x0102c1a0) */
/* WARNING: Removing unreachable block (ram,0x0102c1a8) */
/* WARNING: Removing unreachable block (ram,0x0102c464) */
/* WARNING: Removing unreachable block (ram,0x0102c470) */
/* WARNING: Removing unreachable block (ram,0x0102c478) */
/* WARNING: Removing unreachable block (ram,0x0102c484) */
/* WARNING: Removing unreachable block (ram,0x0102c48c) */
/* WARNING: Removing unreachable block (ram,0x0102c494) */
/* WARNING: Removing unreachable block (ram,0x0102c498) */
/* WARNING: Removing unreachable block (ram,0x0102c49c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_virtual_ContainerDatas_GetContainerDatas_0102C0EC(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  bool bVar5;
  
  iVar2 = *(int *)(unaff_r4 + 0x3c);
  iVar4 = *param_1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(iRam0102c710 + 0x102c110));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (unaff_r6 == iVar4 && unaff_r7 == 0) {
    iVar2 = *(int *)(iVar3 + 0x88);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0280a20c(iVar2,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = true;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x8c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = iVar2 == 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,bVar5);
  return;
}


