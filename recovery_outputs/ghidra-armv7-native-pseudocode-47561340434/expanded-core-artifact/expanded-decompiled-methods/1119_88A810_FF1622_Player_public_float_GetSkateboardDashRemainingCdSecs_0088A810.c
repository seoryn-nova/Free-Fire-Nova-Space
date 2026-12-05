/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A810
 * Type: Player
 * IL2CPP signature: public float GetSkateboardDashRemainingCdSecs() { }
 * Ghidra function: FF1622_Player_public_float_GetSkateboardDashRemainingCdSecs_0088A810
 * Function entry: 0088a810
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_Player_public_float_GetSkateboardDashRemainingCdSecs_0088A810
          (int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = *param_2;
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar6 = 0;
  iVar7 = (int)uVar4 >> 0x1f;
  iVar1 = -(iVar7 + (uint)(0x50 < uVar4));
  if (iVar1 < 0 != (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(0x50 < uVar4)))) {
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
      func_0x0079f71c(0,iVar1,0x50 - uVar4,param_4,param_5);
    }
    if (*(uint *)(iVar7 + 0xc) < 0x51) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    if (*(int *)(iVar7 + 0x150) != 0) {
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x150) + 0xc);
      iVar7 = **(int **)(iVar5 + 0x18);
      if ((*(byte *)(iVar7 + 0xbe) & 1) == 0) {
        func_0x0076b2c8(iVar7);
      }
      puVar3 = (undefined4 *)func_0x006733fc(uVar6,iVar7);
      uVar6 = *puVar3;
    }
  }
  return uVar6;
}


