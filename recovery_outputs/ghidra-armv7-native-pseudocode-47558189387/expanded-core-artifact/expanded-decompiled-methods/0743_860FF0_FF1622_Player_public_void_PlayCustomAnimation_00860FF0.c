/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860FF0
 * Type: Player
 * IL2CPP signature: public void PlayCustomAnimation(sbyte OSvO{nh = 0) { }
 * Ghidra function: FF1622_Player_public_void_PlayCustomAnimation_00860FF0
 * Function entry: 00860ff0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayCustomAnimation_00860FF0(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  uStack00000000 = in_stack_00000024;
  uStack00000004 = in_stack_00000028;
  uStack00000008 = in_stack_0000002c;
  func_0x00bcebec(&uStack00000018,in_stack_00000030,in_stack_00000034,in_stack_00000038);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce910();
  func_0x00820b0c();
  iVar1 = (**(code **)(*unaff_r4 + 0x3a8))();
  if (iVar1 == 1) {
    func_0x00860010();
  }
  else {
    iVar1 = unaff_r4[0x84];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x010069b0(iVar1,0);
    iVar1 = **(int **)(_UNK_00861260 + 0x8611b0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00861264 + 0x8611d8);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x1fa) != '\0') {
      func_0x008604f0();
    }
  }
  func_0x00861494();
  return;
}


