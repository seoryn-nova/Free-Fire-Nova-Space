/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC42238
 * Type: PlayerNetwork
 * IL2CPP signature: public override void StopFire(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_StopFire_00C42238
 * Function entry: 00c42238
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_StopFire_00C42238(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r8;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 != 0) {
    if (((*(byte *)(**(int **)(_UNK_00c423f8 + 0xc42260) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c423f8 + 0xc42260) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcbb0(0);
    iVar3 = *(int *)(unaff_r8 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0081e288(&uStack00000018,iVar3,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x009fa688(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
    if (iVar1 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c423fc + 0xc422fc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c423fc + 0xc422fc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dcbb0(0);
      iVar3 = *(int *)(unaff_r8 + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0081e288(&uStack00000018,iVar3,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x009fa7d8(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
      if (iVar1 != 1) {
        return;
      }
    }
    iVar1 = *(int *)(unaff_r8 + 0xc);
    uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c42400 + 0xc423a0) + 0x5c) + 0x2768);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar1,uVar2,1,0x3f800000);
  }
  return;
}


