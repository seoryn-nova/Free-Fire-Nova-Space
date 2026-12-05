/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8E20
 * Type: GameConfig
 * IL2CPP signature: public static bool get_UMALogErrors() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_UMALogErrors_011C8E20
 * Function entry: 011c8e20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_UMALogErrors_011C8E20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_stack_00000000;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_01d154b8 + 0x1d15440) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01d154bc + 0x1d15454),
                    **(undefined4 **)(_UNK_011c8e68 + 0x11c8e4c));
    *(undefined1 *)(_UNK_01d154c0 + 0x1d15468) = 1;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0242fbd4();
  if (((*(byte *)(**(int **)(_UNK_01d154c4 + 0x1d1548c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01d154c4 + 0x1d1548c) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_01e78a44 + 0x1e789b8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e78a48 + 0x1e789cc),0);
    *(undefined1 *)(_UNK_01e78a4c + 0x1e789e0) = 1;
  }
  iVar1 = **(int **)(_UNK_01e78a50 + 0x1e789e8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e78a54 + 0x1e78a10);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = **(int **)(_UNK_01e78a58 + 0x1e78a38);
  iVar6 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(iVar1 + 0xc);
  if (iVar6 == 0) {
    func_0x03617a34(0);
  }
  if (iVar7 == *(int *)(iVar6 + 0xc)) {
    puVar4 = *(undefined4 **)(*(int *)(*(int *)(iVar3 + 0xc) + 0x60) + 0x44);
    pcVar5 = (code *)*puVar4;
    (*pcVar5)(iVar1,1,puVar4,pcVar5,in_stack_00000000,unaff_r5);
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar8 = *(uint *)(iVar1 + 0xc);
  *(uint *)(iVar1 + 0xc) = uVar8 + 1;
  if (iVar3 == 0) {
    func_0x03617a34(0);
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar8) {
    uVar2 = func_0x03617b18();
    func_0x03617a94(uVar2,0,0);
  }
  *(int *)(iVar3 + uVar8 * 4 + 0x10) = unaff_r4;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


