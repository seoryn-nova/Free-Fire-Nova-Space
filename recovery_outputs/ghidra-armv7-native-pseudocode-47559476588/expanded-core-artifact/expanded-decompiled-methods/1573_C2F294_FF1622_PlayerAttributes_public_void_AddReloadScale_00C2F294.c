/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F294
 * Type: PlayerAttributes
 * IL2CPP signature: public void AddReloadScale(int uAmVYpE, float YR{uOw]) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_AddReloadScale_00C2F294
 * Function entry: 00c2f294
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_void_AddReloadScale_00C2F294(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uStack00000008 = *(undefined4 *)(param_1 + 0xec);
  uStack00000000 = param_2;
  uStack00000004 = param_2;
  (**(code **)(param_1 + 0xe8))();
  if (((*(byte *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  iVar3 = *(int *)(unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b0 + 0xc2f300) + 0x5c) + 0x22a4);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000001c,iVar3,0);
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b4 + 0xc2f340) + 0x5c) + 0x215c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = in_stack_00000024;
  uStack00000008 = 0x3f800000;
  uStack00000004 = uVar4;
  func_0x017350b0(iVar1,uVar2,uStack0000001c,in_stack_00000020);
  return;
}


