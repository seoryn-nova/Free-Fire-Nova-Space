/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8108A0
 * Type: Player
 * IL2CPP signature: public void set_NeedLerpAuxAiming(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0
 * Function entry: 008108a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_NeedLerpAuxAiming_008108A0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*(char *)(_UNK_00810a28 + 0x8108ec) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00810a2c + 0x810900));
    *(undefined1 *)(_UNK_00810a30 + 0x810914) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00bce28c(iVar3,**(undefined4 **)(_UNK_00810a34 + 0x810930));
  iVar3 = func_0x02778b28(uVar1,*(undefined4 *)(param_1 + 0xc),0);
  puVar7 = *(undefined4 **)(FF1622_Player_public_bool_get_IsRescureing_00810954 + _UNK_00810a38);
  puVar6 = *(undefined4 **)(_UNK_00810a3c + 0x81095c);
  puVar4 = *(undefined4 **)(_UNK_00810a40 + 0x810964);
  puVar2 = *(undefined4 **)(_UNK_00810a44 + 0x81096c);
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x2c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bce2b0(iVar5,*puVar7);
    if (iVar5 == iVar3) break;
    iVar5 = *(int *)(param_1 + 0x24);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00bce28c(iVar5,*puVar6);
    uVar1 = func_0x00bce07c(0,uVar1,0);
    iVar5 = *(int *)(param_1 + 0x2c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bce298(iVar5,uVar1,*puVar4);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x2c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce2a4(iVar5,uVar1,*puVar2);
    }
  }
  return;
}


