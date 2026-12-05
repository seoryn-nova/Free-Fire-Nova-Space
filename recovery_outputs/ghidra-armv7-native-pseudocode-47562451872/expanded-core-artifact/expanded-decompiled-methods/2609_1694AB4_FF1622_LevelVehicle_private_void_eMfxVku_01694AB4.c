/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694AB4
 * Type: LevelVehicle
 * IL2CPP signature: private void eMfxVku(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_LevelVehicle_private_void_eMfxVku_01694AB4
 * Function entry: 01694ab4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_private_void_eMfxVku_01694AB4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_r4;
  int unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r5 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x029f2e18(iVar1,0);
  if ((uVar2 ^ unaff_r4) != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r5 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029f2f0c + 0x29f2ec0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029f2f10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_029f2f10);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_FF1622_T01924_M0071_set_rotation_Injected + 0x29f2f00) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x029f2f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1);
  return;
}


