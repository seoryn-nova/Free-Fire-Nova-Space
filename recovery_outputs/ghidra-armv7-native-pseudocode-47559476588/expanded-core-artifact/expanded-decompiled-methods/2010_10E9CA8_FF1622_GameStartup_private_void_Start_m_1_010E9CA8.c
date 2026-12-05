/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E9CA8
 * Type: GameStartup
 * IL2CPP signature: private void <Start>m__1(Dictionary<PermissionUtility.Permission, bool> result) { }
 * Ghidra function: FF1622_GameStartup_private_void_Start_m_1_010E9CA8
 * Function entry: 010e9ca8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_private_void_Start_m_1_010E9CA8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(_UNK_010e9e98 + 0x10e9cf0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_010e9e9c + 0x10e9d04));
    *(undefined1 *)(_UNK_010e9ea0 + 0x10e9d18) = 1;
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01d08998(iVar2,**(undefined4 **)(_UNK_010e9ea4 + 0x10e9d50));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f79c98(&uStack_48,iVar2,**(undefined4 **)(_UNK_010e9ea8 + 0x10e9d80));
  puVar3 = *(undefined4 **)(_UNK_010e9eac + 0x10e9d94);
  puVar4 = *(undefined4 **)(_UNK_010e9eb4 + 0x10e9d9c);
  puVar5 = *(undefined4 **)(_UNK_010e9eb8 + 0x10e9da4);
  while (iVar2 = func_0x02117e70(&uStack_48,*puVar3), iVar2 != 0) {
    func_0x0211802c(&uStack_50,&uStack_48,*puVar4);
    uStack_2c = uStack_4c;
    uStack_30 = uStack_50;
    iVar2 = func_0x027e6f28(&uStack_30,*puVar5);
    if (param_2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00d930a8(param_2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x015f6b9c(iVar2,uVar1,0);
  }
  func_0x02118300(&uStack_48,**(undefined4 **)(_UNK_010e9eb0 + 0x10e9e30));
  return;
}


