/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F14C
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetDamageRate() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetDamageRate_00C2F14C
 * Function entry: 00c2f14c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_GetDamageRate_00C2F14C
               (undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if ((param_4 <= *(byte *)(param_2 + 0xb8)) &&
     (*(int *)(*(int *)(param_2 + 100) + param_4 * 4 + -4) == param_3)) {
    (**(code **)(param_2 + 0x130))(param_1,0,1,*(undefined4 *)(param_2 + 0x134));
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00809b00(iVar3,0);
  if (iVar3 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f39c + 0xc2f1b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011c1d94(0);
    uVar1 = func_0x007b3b9c(**(undefined4 **)
                              (_FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 +
                              0xc2f1ec),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar3,0x150,uVar1,0);
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x008141f4(iVar3,0);
  iVar3 = **(int **)(FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0 + 0xc2f248);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam00c2f3a8 + 0xc2f270);
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0xec);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar1,0,0);
  if (((*(byte *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2f3ac + 0xc2f2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01731450(0);
  iVar4 = *(int *)(unaff_r4 + 0xc);
  uVar1 = *(undefined4 *)(*(int *)(**(int **)(iRam00c2f3b0 + 0xc2f300) + 0x5c) + 0x22a4);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000001c,iVar4,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar3,uVar1,uStack0000001c,in_stack_00000020);
  return;
}


