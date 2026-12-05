/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88A594
 * Type: Player
 * IL2CPP signature: private void vLJgku() { }
 * Ghidra function: FF1622_Player_private_void_v_LJgku_0088A594
 * Function entry: 0088a594
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_private_void_v_LJgku_0088A594
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  
  *(undefined1 *)(param_1 + 0x88a5a0) = 1;
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    return 0;
  }
  iVar7 = **(int **)(_UNK_0088a5d4 + 0x88a5b4);
  uVar6 = *(uint *)(iVar3 + 0xc);
  uVar8 = 0;
  iVar1 = (int)uVar6 >> 0x1f;
  iVar2 = -(iVar1 + (uint)(0x1a < uVar6));
  if (iVar2 < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x1a < uVar6)))) {
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0,iVar2,0x1a - uVar6,param_4,param_5);
    }
    if (*(uint *)(iVar3 + 0xc) < 0x1b) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar3 + 0x78) != 0) {
      uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x78) + 0xc);
      iVar3 = **(int **)(iVar7 + 0x18);
      if ((*(byte *)(iVar3 + 0xbe) & 1) == 0) {
        func_0x0076b2c8(iVar3);
      }
      puVar5 = (undefined4 *)func_0x006733fc(uVar8,iVar3);
      uVar8 = *puVar5;
    }
  }
  return uVar8;
}


