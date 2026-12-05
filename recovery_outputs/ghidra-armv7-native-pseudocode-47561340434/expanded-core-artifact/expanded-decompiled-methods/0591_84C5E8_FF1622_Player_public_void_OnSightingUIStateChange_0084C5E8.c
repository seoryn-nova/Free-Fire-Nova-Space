/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84C5E8
 * Type: Player
 * IL2CPP signature: public void OnSightingUIStateChange(bool Xxi|B^k, float jIVHyjd) { }
 * Ghidra function: FF1622_Player_public_void_OnSightingUIStateChange_0084C5E8
 * Function entry: 0084c5e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FF1622_Player_public_void_OnSightingUIStateChange_0084C5E8(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0084c6fc + 0x84c600));
    *(undefined1 *)(_UNK_0084c700 + 0x84c614) = 1;
  }
  iVar3 = *(int *)(unaff_r4 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00c35a58(iVar3,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(unaff_r4 + 0x66c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00c35a58(iVar3,0);
    if (iVar3 != 1) {
      iVar3 = *(int *)(unaff_r4 + 0x66c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00c35a58(iVar3,0);
      if (iVar3 != 6) {
        return 0;
      }
    }
  }
  iVar3 = *(int *)(unaff_r4 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00bce04c(iVar3 + 0x30,0);
  if (((*(byte *)(**(int **)(_UNK_0084c704 + 0x84c6bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084c704 + 0x84c6bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x019c86a4(uVar1,0x3727c5ac,0);
  return uVar2 ^ 1;
}


