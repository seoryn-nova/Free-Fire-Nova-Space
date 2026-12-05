/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BF694
 * Type: GameConfig
 * IL2CPP signature: public static bool LocalConfigFireWallOpen() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_LocalConfigFireWallOpen_011BF694
 * Function entry: 011bf694
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_GameConfig_public_static_bool_LocalConfigFireWallOpen_011BF694
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = func_0x01f6e358(param_3,*param_2,0);
  if (((*(byte *)(**(int **)(iRam011bf7b8 + 0x11bf6b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bf7b8 + 0x11bf6b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    *(int *)(unaff_r4 + 0x2a8) = iVar1;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x02090a88(iVar1,**(undefined4 **)(iRam011bf7bc + 0x11bf728));
    *(undefined4 *)(unaff_r4 + 0x2ac) = uVar3;
  }
  iVar1 = *(int *)(unaff_r4 + 0x25c);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x228);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5a054(iVar1,uVar3,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x20c);
  uVar3 = func_0x01f5a098(*(undefined4 *)(unaff_r4 + 0x25c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar1,uVar3,0);
  return 1;
}


