/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BF5A8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_GarenaConnectFacebookPrompt() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_GarenaConnectFacebookPrompt_011BF5A8
 * Function entry: 011bf5a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_GameConfig_public_static_bool_get_GarenaConnectFacebookPrompt_011BF5A8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(_UNK_011bf7a4 + 0x11bf5b8) = 1;
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011bf7a8 + 0x11bf5c0));
  func_0x00c0c0f0(iVar1,0);
  unaff_r4[0xd] = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d3fb80(iVar1);
  (**(code **)(*unaff_r4 + 0x2b8))();
  unaff_r4[0x89] = unaff_r6;
  unaff_r4[0x83] = unaff_r5;
  if (unaff_r4[0xe] == 0) {
    func_0x0079f71c(0);
  }
  func_0x016035d8();
  func_0x01603f58();
  iVar1 = unaff_r4[0x83];
  if (((*(byte *)(**(int **)(_UNK_011bf7ac + 0x11bf650) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bf7ac + 0x11bf650) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f6e358(iVar1,**(undefined4 **)(_UNK_011bf7b0 + 0x11bf67c),0);
  iVar1 = _UNK_011bf7b4;
  unaff_r4[0x82] = iVar2;
  iVar1 = func_0x01f6e358(unaff_r4[0x83],
                          **(undefined4 **)
                            (FF1622_GameConfig_public_static_bool_LocalConfigFireWallOpen_011BF694 +
                            iVar1 + 4),0);
  if (((*(byte *)(**(int **)(_UNK_011bf7b8 + 0x11bf6b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bf7b8 + 0x11bf6b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    unaff_r4[0xaa] = iVar1;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_011bf7bc + 0x11bf728));
    unaff_r4[0xab] = iVar1;
  }
  iVar2 = unaff_r4[0x97];
  iVar1 = unaff_r4[0x8a];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5a054(iVar2,iVar1,0,0);
  iVar1 = unaff_r4[0x83];
  uVar3 = func_0x01f5a098(unaff_r4[0x97],0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,uVar3,0);
  return 1;
}


