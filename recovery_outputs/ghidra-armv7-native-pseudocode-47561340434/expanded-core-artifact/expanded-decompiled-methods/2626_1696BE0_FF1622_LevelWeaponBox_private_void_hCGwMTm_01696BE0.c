/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696BE0
 * Type: LevelWeaponBox
 * IL2CPP signature: private void hCGwMTm() { }
 * Ghidra function: FF1622_LevelWeaponBox_private_void_hCGwMTm_01696BE0
 * Function entry: 01696be0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_private_void_hCGwMTm_01696BE0(void)

{
  char cVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134();
  uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
  if (((*(byte *)(**(int **)(_UNK_01696ccc + 0x1696c24) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01696ccc + 0x1696c24) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar6 = 0;
  uVar7 = func_0x029326a4(uVar3,0,0);
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 1) {
    return;
  }
  iVar4 = *(int *)(unaff_r4 + 0x50);
  bVar5 = *(char *)(unaff_r4 + 0x58) != '\0';
  cVar1 = '\0';
  if (bVar5) {
    cVar1 = *(char *)(unaff_r4 + 0x59);
  }
  if (bVar5 && cVar1 != '\0') {
    bVar6 = *(byte *)(unaff_r4 + 0x5b) != 0;
    if ((bool)bVar6) {
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x5a);
    }
    if (!(bool)bVar6 || uVar2 == 0) {
      bVar6 = *(byte *)(unaff_r4 + 0x5b) ^ 1;
    }
  }
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,bVar6 != 0);
  return;
}


