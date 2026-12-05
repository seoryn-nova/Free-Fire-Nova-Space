/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694A3C
 * Type: LevelVehicle
 * IL2CPP signature: private void BtTFSg~(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_LevelVehicle_private_void_BtTFSg_01694A3C
 * Function entry: 01694a3c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_private_void_BtTFSg_01694A3C(int param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  undefined4 unaff_lr;
  bool in_ZR;
  bool bVar4;
  byte in_CY;
  
  if (in_ZR) {
    in_CY = 0;
  }
  bVar4 = in_ZR && in_r12 == 0;
  if (bVar4) {
    in_CY = 0xfffcafff < in_r12;
  }
  bVar4 = bVar4 && in_r12 == 0xfffcb000;
  if (bVar4) {
    in_CY = 0xfff0bfff < in_r12;
  }
  if (bVar4 && in_r12 == 0xfff0c000) {
    param_2 = &UNK_00680000 + (uint)in_CY + param_1;
  }
  if (*(char *)(FF1622_LevelVehicle_public_void_OnVehicleGearVFXReceived_01694B28 + 0x1694a6c) ==
      '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01694b30 + 0x1694a80));
    *(undefined1 *)(iRam01694b34 + 0x1694a94) = 1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  if (((*(byte *)(**(int **)(iRam01694b38 + 0x1694aa0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01694b38 + 0x1694aa0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar3,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x029f2e18(iVar1,0);
  if ((uVar2 ^ (uint)param_2) != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029f2f0c + 0x29f2ec0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029f2f10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_029f2f10);
      func_0x02aecb30(uVar3,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r6,unaff_r10,unaff_r11,unaff_lr)
      ;
    }
    *(code **)(_FF1622_T01924_M0071_set_rotation_Injected + 0x29f2f00) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x029f2f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,param_2);
  return;
}


