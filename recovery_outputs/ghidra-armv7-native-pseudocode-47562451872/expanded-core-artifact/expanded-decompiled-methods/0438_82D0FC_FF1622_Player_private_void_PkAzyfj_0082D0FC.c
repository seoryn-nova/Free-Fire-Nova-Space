/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D0FC
 * Type: Player
 * IL2CPP signature: private void PkAzyfj(LevelEmote atO}Pkb) { }
 * Ghidra function: FF1622_Player_private_void_PkAzyfj_0082D0FC
 * Function entry: 0082d0fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_PkAzyfj_0082D0FC(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uStack00000004;
  
  *(undefined1 *)(param_1 + 0x82d104) = param_2;
  if ((*(char *)(unaff_r4 + 0x6ec) != '\0') != unaff_r5) {
    if ((*(char *)(unaff_r4 + 0x6ec) != '\0') && (unaff_r5 == 0)) {
      *(undefined8 *)(unaff_r4 + 0x198) = *(undefined8 *)(unaff_r4 + 0x188);
      *(undefined8 *)(unaff_r4 + 0x1a0) = *(undefined8 *)(unaff_r4 + 400);
    }
    iVar1 = func_0x00809b00();
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0082d270 + 0x82d154) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0082d270 + 0x82d154) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0082d274 + 0x82d18c),1);
      uStack00000004._3_1_ = (char)unaff_r5;
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0082d278 + 0x82d1a8),(int)&uStack00000004 + 3);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar2[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar2[4] = iVar3;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x28,piVar2,0);
    }
    *(char *)(unaff_r4 + 0x6ec) = (char)unaff_r5;
    if ((unaff_r5 != 0) && (iVar1 = func_0x0082ad38(), iVar1 == 1)) {
      uVar5 = func_0x00bce028(0);
      *(undefined4 *)(unaff_r4 + 0x6f0) = uVar5;
    }
  }
  return;
}


