/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D4DC
 * Type: Player
 * IL2CPP signature: private void hWKqHs^() { }
 * Ghidra function: FF1622_Player_private_void_hWKqHs_0082D4DC
 * Function entry: 0082d4dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_hWKqHs_0082D4DC(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r8;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f71c(0);
  func_0x01f6eac0();
  uVar1 = func_0x0082099c();
  if (((*(byte *)(**(int **)(_UNK_0082d68c + 0x82d510) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082d68c + 0x82d510) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = func_0x0082099c();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f13248(iVar2,0,0);
  }
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(unaff_r8 + 100);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000014,iVar2,0);
  func_0x01f6d974();
  iVar2 = *(int *)(unaff_r8 + 100);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce19c(&uStack00000008,iVar2,0);
  func_0x01f6da04();
  iVar2 = func_0x01f6d890();
  iVar3 = unaff_r4[0xd0];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar2,iVar3,0);
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    (**(code **)(*unaff_r4 + 0x778))();
  }
  unaff_r4[0xb8] = 0;
  func_0x008240e8();
  return;
}


