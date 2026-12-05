/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82E1F4
 * Type: Player
 * IL2CPP signature: private void r]YpC|L() { }
 * Ghidra function: FF1622_Player_private_void_r_YpC_L_0082E1F4
 * Function entry: 0082e1f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_r_YpC_L_0082E1F4(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x82e200) = 1;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x4d4);
  if (((*(byte *)(**(int **)(_UNK_0082e428 + 0x82e20c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082e428 + 0x82e20c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082e42c + 0x82e24c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082e42c + 0x82e24c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0082e430 + 0x82e274));
    uVar2 = *(undefined4 *)(unaff_r4 + 0x4d0);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x4d4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f943a8(iVar1,uVar2,uVar3,1);
    *(undefined4 *)(unaff_r4 + 0x4d4) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x4c4);
  if (((*(byte *)(**(int **)(_UNK_0082e434 + 0x82e2c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082e434 + 0x82e2c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082e438 + 0x82e304) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082e438 + 0x82e304) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0082e43c + 0x82e32c));
    uVar2 = *(undefined4 *)(unaff_r4 + 0x4c0);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x4c4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f943a8(iVar1,uVar2,uVar3,1);
    *(undefined4 *)(unaff_r4 + 0x4c4) = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x4bc);
  if (((*(byte *)(**(int **)(_UNK_0082e440 + 0x82e37c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082e440 + 0x82e37c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082e444 + 0x82e3bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082e444 + 0x82e3bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x4bc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01744ec0(iVar1,uVar2,0,0);
    *(undefined4 *)(unaff_r4 + 0x4bc) = 0;
  }
  return;
}


