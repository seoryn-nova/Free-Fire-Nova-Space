/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694854
 * Type: LevelVehicle
 * IL2CPP signature: protected virtual void ^}somrQ(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_LevelVehicle_protected_virtual_void_somrQ_01694854
 * Function entry: 01694854
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_LevelVehicle_protected_virtual_void_somrQ_01694854(char *param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uStack00000004;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01694a2c + 0x169486c));
    *(undefined1 *)(_UNK_01694a30 + 0x1694880) = 1;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
  if (((*(byte *)(**(int **)(_UNK_01694a34 + 0x169488c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01694a34 + 0x169488c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar2,0,0);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x4c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02a0322c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_01694a38 + 0x1694920));
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
  }
  if (((*(byte *)(**(int **)(_FF1622_LevelVehicle_private_void_BtTFSg_01694A3C + 0x1694944) + 0xbf)
       & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_LevelVehicle_private_void_BtTFSg_01694A3C + 0x1694944) + 0x70) ==
      0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar2,0,0);
  if (iVar1 == 1) {
    uStack00000004 = func_0x01f57b1c();
    uVar2 = func_0x007add8c(**(undefined4 **)
                              (FF1622_LevelVehicle_private_void_BtTFSg_01694A3C + 0x1694994),
                            &uStack00000004);
    if (((*(byte *)(**(int **)(iRam01694a44 + 0x16949b0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694a44 + 0x16949b0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027b2a90(**(undefined4 **)(iRam01694a48 + 0x16949e0),uVar2,0);
    if (((*(byte *)(**(int **)(iRam01694a4c + 0x16949f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694a4c + 0x16949f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x01362b34(uVar2,0);
  }
  return *(undefined4 *)(unaff_r4 + 0x5c);
}


