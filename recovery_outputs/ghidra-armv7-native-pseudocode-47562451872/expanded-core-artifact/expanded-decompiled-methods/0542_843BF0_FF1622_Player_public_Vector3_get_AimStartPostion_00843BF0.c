/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x843BF0
 * Type: Player
 * IL2CPP signature: public Vector3 get_AimStartPostion() { }
 * Ghidra function: FF1622_Player_public_Vector3_get_AimStartPostion_00843BF0
 * Function entry: 00843bf0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_get_AimStartPostion_00843BF0(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  bool in_ZR;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,0);
  uVar1 = func_0x01f6dbb4();
  if (unaff_r5 == 1) {
    uVar1 = (uint)*(byte *)(unaff_r7 + 0x32f);
  }
  if (unaff_r5 == 1 && uVar1 == 0) {
    iVar2 = func_0x01f6d890();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcea0c(&uStack00000050,iVar2,0);
    iVar2 = *(int *)(unaff_r7 + 0x2cc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01f6d890(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcea0c(&uStack00000060,iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar3 = (float)func_0x00bce5f8(uStack00000050,in_stack_00000054,in_stack_00000058,uStack00000060
                                  );
    if (fVar3 < 0.0) {
      iVar2 = func_0x01f6d890();
      iVar4 = func_0x01f6d890();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&uStack00000050,iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce1a8(&uStack00000060,uStack00000050,in_stack_00000054,in_stack_00000058);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea18(iVar2,uStack00000060,in_stack_00000064,in_stack_00000068);
    }
  }
  if (*(char *)(unaff_r7 + 0x32f) != '\0') {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x2cc);
    if (((*(byte *)(**(int **)(_UNK_00844f54 + 0x844124) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f54 + 0x844124) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar5,0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)(unaff_r7 + 0x2cc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6db78(&uStack00000050,iVar2,0);
      func_0x01f6dbb4();
    }
  }
  func_0x01f6d9c8(&uStack00000050);
  func_0x00852a90();
  return;
}


