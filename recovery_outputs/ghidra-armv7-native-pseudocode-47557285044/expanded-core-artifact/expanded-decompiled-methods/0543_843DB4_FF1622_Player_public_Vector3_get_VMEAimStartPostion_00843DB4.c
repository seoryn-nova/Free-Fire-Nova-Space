/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x843DB4
 * Type: Player
 * IL2CPP signature: public Vector3 get_VMEAimStartPostion() { }
 * Ghidra function: FF1622_Player_public_Vector3_get_VMEAimStartPostion_00843DB4
 * Function entry: 00843db4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_get_VMEAimStartPostion_00843DB4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  uStack00000000 = param_1;
  func_0x00bcea18();
  if (*(char *)(unaff_r7 + 0x32f) != '\0') {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x2cc);
    if (((*(byte *)(**(int **)(_UNK_00844f54 + 0x844124) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f54 + 0x844124) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r7 + 0x2cc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6db78(&uStack00000050,iVar1,0);
      uStack00000000 = in_stack_0000005c;
      func_0x01f6dbb4();
      goto LAB_008441a4;
    }
  }
  if (unaff_r6 != 1) {
    return;
  }
LAB_008441a4:
  func_0x01f6d9c8(&uStack00000050);
  func_0x00852a90();
  return;
}


