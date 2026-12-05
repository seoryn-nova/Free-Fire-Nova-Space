/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1294610
 * Type: NetworkAIPawn
 * IL2CPP signature: public void set_Velocity(Vector3 IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_set_Velocity_01294610
 * Function entry: 01294610
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_set_Velocity_01294610
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_5;
  uStack_4 = param_6;
  if (*(char *)(_UNK_01293d58 + 0x1293c70) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01293d5c + 0x1293c84));
    *(undefined1 *)(_UNK_01293d60 + 0x1293c98) = 1;
  }
  uStack_c = *(undefined4 *)(param_1 + 0x50);
  puVar3 = *(undefined4 **)(_UNK_01293d64 + 0x1293cac);
  uVar1 = func_0x007add8c(*puVar3,&uStack_c);
  uStack_10 = param_2;
  uVar2 = func_0x007add8c(*puVar3,&uStack_10);
  if (((*(byte *)(**(int **)(_UNK_01293d68 + 0x1293cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01293d68 + 0x1293cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(**(undefined4 **)(_UNK_01293d6c + 0x1293d08),uVar1,uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_01293d70 + 0x1293d1c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01293d70 + 0x1293d1c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  *(undefined4 *)(param_1 + 0x50) = param_2;
  func_0x01293d74(param_1);
  return;
}


