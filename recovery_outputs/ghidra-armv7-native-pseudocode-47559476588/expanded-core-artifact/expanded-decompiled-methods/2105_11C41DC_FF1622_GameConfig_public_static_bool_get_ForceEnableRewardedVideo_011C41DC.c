/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C41DC
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceEnableRewardedVideo() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceEnableRewardedVideo_011C41DC
 * Function entry: 011c41dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_ForceEnableRewardedVideo_011C41DC
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 *puVar8;
  int unaff_r5;
  
  func_0x0079f670(param_1,param_2,0);
  iVar2 = iRam011c4678;
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r4;
  if (((*(byte *)(**(int **)(iVar2 + 0x11c41f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x11c41f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(iRam011c467c + 0x11c422c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c467c + 0x11c422c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  iVar2 = func_0x011c46dc();
  if (iVar2 != 0) {
    iVar2 = **(int **)(iRam011c4680 + 0x11c426c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam011c4684 + 0x11c4294);
    }
    uVar7 = *(uint *)(*(int *)(iVar2 + 0x5c) + 0x98);
    iVar5 = **(int **)(iRam011c4688 + 0x11c42a4);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150(iVar5);
      iVar2 = **(int **)(iRam011c468c + 0x11c42d8);
      iVar5 = **(int **)(iRam011c4690 + 0x11c42dc);
    }
    uVar6 = *(uint *)(*(int *)(iVar5 + 0x5c) + 0xa18);
    if ((int)uVar6 >> 0x1f < (int)(uint)(uVar6 < uVar7)) {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c46dc();
      if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
      uVar1 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar5,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar1,0);
      uVar3 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
      func_0x01399c2c(uVar3);
      if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c46dc();
      if (((*(byte *)(**(int **)(iRam011c4694 + 0x11c4468) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c4694 + 0x11c4468) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
      uVar1 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar5,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar1,0);
      puVar8 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
      uVar3 = func_0x007ade20(*puVar8);
      func_0x01399c2c(uVar3);
      uVar4 = func_0x007ade20(*puVar8);
      func_0x01399c2c(uVar4);
      if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
    }
    func_0x009958d8(iVar2,uVar1,0,uVar3);
  }
  return;
}


