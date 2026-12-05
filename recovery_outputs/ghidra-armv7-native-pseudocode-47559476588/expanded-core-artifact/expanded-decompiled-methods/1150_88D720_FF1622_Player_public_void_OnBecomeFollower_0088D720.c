/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88D720
 * Type: Player
 * IL2CPP signature: public void OnBecomeFollower() { }
 * Ghidra function: FF1622_Player_public_void_OnBecomeFollower_0088D720
 * Function entry: 0088d720
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnBecomeFollower_0088D720(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  bool in_ZR;
  
  if (in_ZR) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (unaff_r7[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_0088da44;
  unaff_r7[4] = unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x88d770));
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r7[5] = iVar2;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (unaff_r8 < unaff_r9) {
    if (((*(byte *)(**(int **)(_UNK_0088da48 + 0x88d80c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088da48 + 0x88d80c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0088da4c + 0x88d834));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00fcaf1c(iVar2,0x47,0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0088da50 + 0x88d870) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0088da50 + 0x88d870) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_0088da54 + 0x88d8a8),0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x199,uVar1,0);
    }
  }
  iVar2 = **(int **)(_UNK_0088da58 + 0x88d8e0);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0088da5c + 0x88d908);
  }
  iVar3 = *(int *)(*(int *)(iVar2 + 0x5c) + 0x958);
  if ((int)unaff_r9 < iVar3) {
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = *(int *)(*(int *)(**(int **)(_UNK_0088da60 + 0x88d940) + 0x5c) + 0x958);
    }
    if (iVar3 <= (int)unaff_r8) {
      if (((*(byte *)(**(int **)(_UNK_0088da64 + 0x88d95c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0088da64 + 0x88d95c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0088da68 + 0x88d984));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00fcaf1c(iVar2,0x32,0);
      if (iVar2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_0088da6c + 0x88d9c0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0088da6c + 0x88d9c0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011c1d94(0);
        uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_0088da70 + 0x88d9f8),0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar2,0x198,uVar1,0);
      }
    }
  }
  return;
}


