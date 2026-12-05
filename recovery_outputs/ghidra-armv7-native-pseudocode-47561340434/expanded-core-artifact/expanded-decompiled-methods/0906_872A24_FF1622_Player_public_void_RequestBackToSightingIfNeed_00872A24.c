/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x872A24
 * Type: Player
 * IL2CPP signature: public void RequestBackToSightingIfNeed() { }
 * Ghidra function: FF1622_Player_public_void_RequestBackToSightingIfNeed_00872A24
 * Function entry: 00872a24
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestBackToSightingIfNeed_00872A24(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r8;
  
  func_0x0079f71c();
  func_0x012b5be4();
  uVar3 = *(undefined4 *)(unaff_r4 + 0x210);
  if (((*(byte *)(**(int **)(_UNK_00872b28 + 0x872a58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00872b28 + 0x872a58) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar3,0,0);
  if ((iVar1 == 1) && (iVar1 = *(int *)(unaff_r8 + 8), iVar1 != 0)) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if (0 < (int)uVar2) {
      uVar2 = *(uint *)(iVar1 + 0xc);
    }
    if (0 < (int)uVar2) {
      uVar5 = 0;
      do {
        if (uVar2 <= uVar5) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        uVar3 = *(undefined4 *)(iVar1 + 0x10 + uVar5 * 4);
        iVar4 = *(int *)(unaff_r4 + 0x210);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00ffe058(iVar4,uVar3,0,0);
        uVar2 = *(uint *)(iVar1 + 0xc);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar2);
    }
  }
  return;
}


