/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C3D4
 * Type: COW.MatchGame
 * IL2CPP signature: GCommon.ReplicationEntity GetRepEntity(System.UInt32 id)
 * Ghidra function: FF1622_COW_MatchGame_GCommon_ReplicationEntity_GetRepEntity_0102C3D4
 * Function entry: 0102c3d4
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0102c540: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c5a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c5f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c62c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c670: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x0102c5a4) */
/* WARNING: Removing unreachable block (ram,0x0102c544) */
/* WARNING: Removing unreachable block (ram,0x0102c5ac) */
/* WARNING: Removing unreachable block (ram,0x0102c5b4) */
/* WARNING: Removing unreachable block (ram,0x0102c5b8) */
/* WARNING: Removing unreachable block (ram,0x0102c5c0) */
/* WARNING: Removing unreachable block (ram,0x0102c5cc) */
/* WARNING: Removing unreachable block (ram,0x0102c5d4) */
/* WARNING: Removing unreachable block (ram,0x0102c5e0) */
/* WARNING: Removing unreachable block (ram,0x0102c5e8) */
/* WARNING: Removing unreachable block (ram,0x0102c5bc) */
/* WARNING: Removing unreachable block (ram,0x0102c54c) */
/* WARNING: Removing unreachable block (ram,0x0102c558) */
/* WARNING: Removing unreachable block (ram,0x0102c560) */
/* WARNING: Removing unreachable block (ram,0x0102c56c) */
/* WARNING: Removing unreachable block (ram,0x0102c574) */
/* WARNING: Removing unreachable block (ram,0x0102c58c) */
/* WARNING: Removing unreachable block (ram,0x0102c594) */
/* WARNING: Removing unreachable block (ram,0x0102c674) */
/* WARNING: Removing unreachable block (ram,0x0102c680) */
/* WARNING: Removing unreachable block (ram,0x0102c688) */
/* WARNING: Removing unreachable block (ram,0x0102c694) */
/* WARNING: Removing unreachable block (ram,0x0102c69c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_MatchGame_GCommon_ReplicationEntity_GetRepEntity_0102C3D4(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  bool bVar3;
  
  uVar1 = func_0x01dd2c20();
  iVar2 = *(int *)(unaff_r4 + 0x30);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01dd4ac0(iVar2,uVar1,0,0);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
    bVar3 = iVar2 == 0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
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
  (*UNRECOVERED_JUMPTABLE)(iVar2,!bVar3);
  return;
}


