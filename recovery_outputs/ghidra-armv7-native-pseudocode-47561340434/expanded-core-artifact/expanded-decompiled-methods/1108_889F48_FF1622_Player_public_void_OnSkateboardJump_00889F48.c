/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x889F48
 * Type: Player
 * IL2CPP signature: public void OnSkateboardJump() { }
 * Ghidra function: FF1622_Player_public_void_OnSkateboardJump_00889F48
 * Function entry: 00889f48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_void_OnSkateboardJump_00889F48
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined4 uVar8;
  
  if (*(char *)(param_1 + 0x889f50) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00889fa4 + 0x889f64));
    *(undefined1 *)(_UNK_00889fa8 + 0x889f78) = 1;
    param_4 = extraout_r3;
  }
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    return 0;
  }
  iVar7 = **(int **)(_UNK_00889fac + 0x889f8c);
  uVar6 = *(uint *)(iVar3 + 0xc);
  uVar8 = 0;
  iVar1 = (int)uVar6 >> 0x1f;
  iVar2 = -(iVar1 + (uint)(9 < uVar6));
  if (iVar2 < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(9 < uVar6)))) {
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0,iVar2,9 - uVar6,param_4,param_5);
    }
    if (*(uint *)(iVar3 + 0xc) < 10) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0xc);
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


