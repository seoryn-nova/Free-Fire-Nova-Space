/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29918
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void GetOffStrop() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_GetOffStrop_00C29918
 * Function entry: 00c29918
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_GetOffStrop_00C29918(int param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02931360();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x224);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a03394(iVar1,0,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x224);
  if (((*(byte *)(**(int **)(_UNK_00c299e0 + 0xc2999c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c299e0 + 0xc2999c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293210c(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x224) = 0;
  *(undefined4 *)(unaff_r4 + 0x228) = 0;
  return;
}


