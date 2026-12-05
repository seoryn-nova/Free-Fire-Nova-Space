/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x842A90
 * Type: Player
 * IL2CPP signature: private void p`MQ[I(Vector3 acFCtJ) { }
 * Ghidra function: FF1622_Player_private_void_p_MQ_I_00842A90
 * Function entry: 00842a90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_p_MQ_I_00842A90(int param_1)

{
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (param_1 == 1) {
    iVar4 = *(int *)(unaff_r4 + 0x66c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    if (((*(byte *)(**(int **)(_UNK_00842bd0 + 0x842abc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00842bd0 + 0x842abc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000014,0);
    if (((*(byte *)(**(int **)(_UNK_00842bd4 + 0x842af8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00842bd4 + 0x842af8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x019c93b4(uVar2,uVar3,uVar5,uStack00000014);
    if (iVar4 != 0) {
      return;
    }
  }
  iVar4 = func_0x00842ccc();
  if (iVar4 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x208);
    iVar4 = **(int **)(_UNK_00842be0 + 0x842b64);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00842be4 + 0x842b8c);
    }
    uVar2 = **(undefined4 **)(iVar4 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0173cce8(iVar1,uVar2,0);
  }
  return;
}


