/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C16A4
 * Type: GameConfig
 * IL2CPP signature: public static bool get_PaymentBundleOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_PaymentBundleOverride_011C16A4
 * Function entry: 011c16a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_PaymentBundleOverride_011C16A4(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_011c17dc + 0x11c16d4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c17dc + 0x11c16d4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x022cfe7c(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x028080f8(&uStack00000010,iVar1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar2,uStack00000010,in_stack_00000014,in_stack_00000018);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a8b0(iVar2,0,0);
  return;
}


