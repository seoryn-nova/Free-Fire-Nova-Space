/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D8AC
 * Type: Player
 * IL2CPP signature: private void rLXg^() { }
 * Ghidra function: FF1622_Player_private_void_rLXg_0082D8AC
 * Function entry: 0082d8ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_rLXg_0082D8AC(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  bool in_ZR;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_0082da34 + 0x82d8bc));
    *(undefined1 *)(_UNK_0082da38 + 0x82d8d0) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0082da3c + 0x82d8d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082da3c + 0x82d8d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0082da40 + 0x82d914),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x157,uVar2,0);
  func_0x01f6db78(&uStack00000010);
  *(undefined8 *)(unaff_r4 + 0x188) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 400) = in_stack_00000018;
  func_0x008240e8();
  func_0x00898464();
  func_0x00898594();
  func_0x00899624();
  func_0x00898e7c();
  *(undefined4 *)(unaff_r4 + 0x6c8) = 0;
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (*(int *)(unaff_r4 + 0x690) != 0) {
      func_0x00c374f8(*(int *)(unaff_r4 + 0x690),0);
    }
    if (((*(byte *)(**(int **)(_UNK_0082da44 + 0x82d9d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082da44 + 0x82d9d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,0,0,0);
  }
  return;
}


