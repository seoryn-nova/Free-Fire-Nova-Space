/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1297A40
 * Type: NetworkAIPawn
 * IL2CPP signature: public override void TakeDamage(woZmHkA JkgWmeJ, ohSG[ek {zLQM, List<float> `KEFVvE, uint iYO}d|F = 0) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_void_TakeDamage_01297A40
 * Function entry: 01297a40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_override_void_TakeDamage_01297A40(void)

{
  uint uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  iVar3 = *(int *)(unaff_r6 + 0x30);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar3,unaff_r4 == 3,0);
  iVar3 = *(int *)(unaff_r5 + 0x50);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x028131d8(iVar3,0);
  if ((unaff_r4 == 2) != uVar1) {
    iVar3 = *(int *)(unaff_r5 + 0x50);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar3,unaff_r4 == 2,0);
  }
  iVar3 = *(int *)(unaff_r5 + 0x50);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x028131d8(iVar3,0);
  if ((unaff_r4 == 1) == uVar1) {
    return;
  }
  iVar3 = *(int *)(unaff_r5 + 0x50);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar2,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,unaff_r4 == 1);
  return;
}


