/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E8324
 * Type: GameStartup
 * IL2CPP signature: private void CheckAndAdjustLanguage() { }
 * Ghidra function: FF1622_GameStartup_private_void_CheckAndAdjustLanguage_010E8324
 * Function entry: 010e8324
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00d3fcb8) */
/* WARNING: Removing unreachable block (ram,0x00d3fcc4) */
/* WARNING: Removing unreachable block (ram,0x00d3fccc) */
/* WARNING: Removing unreachable block (ram,0x00d3fce4) */
/* WARNING: Removing unreachable block (ram,0x00d3fcec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_private_void_CheckAndAdjustLanguage_010E8324(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (*(char *)(_UNK_00d3fd90 + 0xd3fbd4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d3fd94 + 0xd3fbe8),2,0);
    *(undefined1 *)(_UNK_00d3fd98 + 0xd3fbfc) = 1;
  }
  uStack00000004 = (int *)0x0;
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 8) != 2)) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc1614(iVar3,2,&uStack00000004,**(undefined4 **)(_UNK_00d3fd9c + 0xd3fc40));
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = func_0x00fe6050(*(int *)(param_1 + 0x14),0);
      if (((*(byte *)(**(int **)(_UNK_00d3fda0 + 0xd3fc6c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00d3fda0 + 0xd3fc6c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(uVar1,0,0);
      if (iVar3 == 1) {
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00fe6050(iVar3,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00808da8(iVar3,0,0);
      }
    }
    piVar2 = *(int **)(param_1 + 0xc);
    if ((piVar2 != (int *)0x0) && (piVar2 != uStack00000004)) {
      (**(code **)(*piVar2 + 0xf0))(piVar2,*(undefined4 *)(*piVar2 + 0xf4));
    }
    if (uStack00000004 != (int *)0x0) {
      *(int **)(param_1 + 0xc) = uStack00000004;
      (**(code **)(*uStack00000004 + 0xe8))(uStack00000004,*(undefined4 *)(*uStack00000004 + 0xec));
    }
  }
  return;
}


