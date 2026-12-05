/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7FB20
 * Type: UDPSession
 * IL2CPP signature: private void OnSendDataThread() { }
 * Ghidra function: FF1622_T14284_M0025_OnSendDataThread
 * Function entry: 01e7fb20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_T14284_M0025_OnSendDataThread
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  int unaff_r8;
  int iVar6;
  int *unaff_r10;
  int unaff_r11;
  
  if (param_4 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(param_3);
    return uVar1;
  }
  piVar4 = (int *)func_0x0058f04c();
  iVar6 = *piVar4;
  func_0x0058f058();
  if (unaff_r10 != (int *)0x0) {
    iVar2 = *unaff_r10;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8) ==
            **(int **)(_UNK_01e7fba8 + 0x1e7fa40)) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_01e7fa94;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec();
LAB_01e7fa94:
    (*(code *)*puVar3)();
  }
  if (unaff_r8 == -1) {
    if (iVar6 == 0) {
      return 0;
    }
  }
  else {
    if (iVar6 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(unaff_r11 + -0x24) + unaff_r8 * 4) == 0x4a) {
      return 0;
    }
  }
  func_0x0079f670(iVar6,0,0);
  return 0;
}


