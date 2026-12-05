/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C42C8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceEnableRewardVideoAfterMatch() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceEnableRewardVideoAfterMatch_011C42C8
 * Function entry: 011c42c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_ForceEnableRewardVideoAfterMatch_011C42C8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r4;
  undefined4 *puVar7;
  
  iVar1 = **(int **)(iRam011c468c + 0x11c42d8);
  uVar6 = *(uint *)(*(int *)(**(int **)(iRam011c4690 + 0x11c42dc) + 0x5c) + 0xa18);
  if ((int)uVar6 >> 0x1f < (int)(uint)(uVar6 < unaff_r4)) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c46dc();
    if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar3,0);
    uVar4 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
    func_0x01399c2c(uVar4);
    if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c46dc();
    if (((*(byte *)(**(int **)(iRam011c4694 + 0x11c4468) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c4694 + 0x11c4468) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar3,0);
    puVar7 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
    uVar4 = func_0x007ade20(*puVar7);
    func_0x01399c2c(uVar4);
    uVar5 = func_0x007ade20(*puVar7);
    func_0x01399c2c(uVar5);
    if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x009958d8(iVar1,uVar3,0,uVar4);
  return;
}


