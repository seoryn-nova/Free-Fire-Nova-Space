/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2F54
 * Type: GameConfig
 * IL2CPP signature: public static int get_TestIAPBundleStoreID() { }
 * Ghidra function: FF1622_GameConfig_public_static_int_get_TestIAPBundleStoreID_011C2F54
 * Function entry: 011c2f54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_int_get_TestIAPBundleStoreID_011C2F54(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (in_ZR) {
    param_2 = 0x12000 - (in_r12 + (uint)!in_CY);
  }
  if (*(char *)(_UNK_011c313c + 0x11c2f84) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c3140 + 0x11c2f98));
    *(undefined1 *)(_UNK_011c3144 + 0x11c2fac) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_2 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar5 = *(int **)(iVar4 + 0x10);
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    uVar2 = (uint)*(byte *)(**(int **)(_UNK_011c3148 + 0x11c3004) + 0xb8);
    if ((uVar2 <= *(byte *)(iVar4 + 0xb8)) &&
       (*(int *)(*(int *)(iVar4 + 100) + uVar2 * 4 + -4) == **(int **)(_UNK_011c3148 + 0x11c3004)))
    goto LAB_011c305c;
    func_0x007d5514(&uStack_14,*(undefined4 *)(iVar4 + 0x20));
    uVar1 = func_0x007a0650(uStack_14);
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack_14);
  }
  func_0x0079f71c(0);
LAB_011c305c:
  iVar4 = *piVar5;
  uVar2 = (uint)*(byte *)(**(int **)(_UNK_011c314c + 0x11c3068) + 0xb8);
  if ((*(byte *)(iVar4 + 0xb8) < uVar2) ||
     (*(int *)(*(int *)(iVar4 + 100) + uVar2 * 4 + -4) != **(int **)(_UNK_011c314c + 0x11c3068))) {
    func_0x007d5514(&uStack_18,*(undefined4 *)(iVar4 + 0x20));
    uVar3 = func_0x007a0650(uStack_18);
    func_0x0079f670(uVar3,0,0);
    uVar3 = func_0x007dba24(&uStack_18);
    func_0x007dba24(&uStack_18);
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar3);
    return;
  }
  iVar4 = piVar5[2];
  if (((*(byte *)(**(int **)(_UNK_011c3150 + 0x11c30a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c3150 + 0x11c30a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027a4704(uVar3,iVar4,0);
  return;
}


