/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C40F0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TestAdMob() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TestAdMob_011C40F0
 * Function entry: 011c40f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_TestAdMob_011C40F0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_r5;
  undefined4 uStack00000014;
  
  uVar1 = func_0x007a068c();
  func_0x0079f670(uVar1,0,0);
  iVar2 = _UNK_011c4668;
  unaff_r5[5] = unaff_r4;
  if ((**(int **)(iVar2 + 0x11c4110) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar2 + 0x11c4110),*(undefined4 *)(*unaff_r5 + 0x20)),
     iVar2 == 0)) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = **(int **)(_UNK_011c466c + 0x11c414c);
  if ((uint)unaff_r5[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = _FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670;
  unaff_r5[6] = iVar2;
  uStack00000014 = *(undefined4 *)(*(int *)(**(int **)(iVar3 + 0x11c4178) + 0x5c) + 0x98);
  iVar2 = func_0x007add8c(**(undefined4 **)
                            (FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670
                            + 0x11c417c),&uStack00000014);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = iRam011c4678;
  unaff_r5[7] = iVar2;
  if (((*(byte *)(**(int **)(iVar3 + 0x11c41f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x11c41f4) + 0x70) == 0)) {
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
    iVar3 = **(int **)(iRam011c4688 + 0x11c42a4);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150(iVar3);
      iVar2 = **(int **)(iRam011c468c + 0x11c42d8);
      iVar3 = **(int **)(iRam011c4690 + 0x11c42dc);
    }
    uVar6 = *(uint *)(*(int *)(iVar3 + 0x5c) + 0xa18);
    if ((int)uVar6 >> 0x1f < (int)(uint)(uVar6 < uVar7)) {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c46dc();
      if (((*(byte *)(**(int **)(iRam011c46bc + 0x11c432c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c46bc + 0x11c432c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam011c46c0 + 0x11c4354));
      uVar1 = func_0x007b3b9c(**(undefined4 **)(iRam011c46c4 + 0x11c436c),0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar3,**(undefined4 **)(iRam011c46c8 + 0x11c4398),uVar1,0);
      uVar4 = func_0x007ade20(**(undefined4 **)(iRam011c46cc + 0x11c43b0));
      func_0x01399c2c(uVar4);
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
      iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam011c4698 + 0x11c4490));
      uVar1 = func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar3,**(undefined4 **)(iRam011c46a0 + 0x11c44d4),uVar1,0);
      puVar8 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
      uVar4 = func_0x007ade20(*puVar8);
      func_0x01399c2c(uVar4);
      uVar5 = func_0x007ade20(*puVar8);
      func_0x01399c2c(uVar5);
      if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
    }
    func_0x009958d8(iVar2,uVar1,0,uVar4);
  }
  return;
}


