/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC434C0
 * Type: PlayerNetwork
 * IL2CPP signature: public void OnRequestResureTargetRes(fBADje K{cyv) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_OnRequestResureTargetRes_00C434C0
 * Function entry: 00c434c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_OnRequestResureTargetRes_00C434C0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  
  *(undefined1 *)(_UNK_00c43618 + 0xc434d0) = 1;
  if (((*(byte *)(**(int **)(_UNK_00c4361c + 0xc434d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c4361c + 0xc434d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c43620 + 0xc43500));
  uVar2 = **(undefined4 **)(_UNK_00c43628 + 0xc4351c);
  if (((*(byte *)(**(int **)(_UNK_00c43624 + 0xc43518) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c43624 + 0xc43518) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x00fc0360(uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01f973f0(iVar1,uVar2);
  iVar1 = **(int **)(_UNK_00c4362c + 0xc43588);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c43630 + 0xc435b0);
  }
  iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r8 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar1,uVar2,1,0x3f800000);
  }
  return;
}


