/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C15B8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_RebateCardEnabled() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_RebateCardEnabled_011C15B8
 * Function entry: 011c15b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_RebateCardEnabled_011C15B8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined1 uStack00000058;
  
  while( true ) {
    func_0x029227ec();
    func_0x0058f0b8(&uStack00000058);
    iVar3 = func_0x02a01424(&uStack00000058,0);
    if (iVar3 == 0) break;
    unaff_r5 = unaff_r5 + 1;
    iVar3 = func_0x02922cd4(0);
    if (iVar3 <= unaff_r5) {
      return;
    }
  }
  func_0x02a013f4(&uStack00000008,&uStack00000058,0);
  if (((*(byte *)(**(int **)(_UNK_011c17d4 + 0x11c1624) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c17d4 + 0x11c1624) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a06c14(&uStack00000010,uStack00000008,in_stack_0000000c,0);
  uVar2 = in_stack_00000014;
  uVar1 = uStack00000010;
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_011c17d8 + 0x11c1668) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c17d8 + 0x11c1668) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(0,uVar5,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a17c(iVar3,0);
  if (((*(byte *)(**(int **)(_UNK_011c17dc + 0x11c16d4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c17dc + 0x11c16d4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x022cfe7c(0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x028080f8(&uStack00000010,iVar4,uVar1,uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar3,uStack00000010,in_stack_00000014,in_stack_00000018);
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0280a20c(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar3,1,0);
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a8b0(iVar3,0,0);
  return;
}


