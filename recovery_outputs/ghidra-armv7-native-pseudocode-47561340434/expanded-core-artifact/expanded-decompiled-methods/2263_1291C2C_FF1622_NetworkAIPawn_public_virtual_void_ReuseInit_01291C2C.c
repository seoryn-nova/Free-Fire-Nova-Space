/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1291C2C
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void ReuseInit(Transform i~Bf~sj, UNgMhSU KZWHBQi) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_ReuseInit_01291C2C
 * Function entry: 01291c2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_ReuseInit_01291C2C(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_01291d64 + 0x1291c54));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f2387c(iVar1);
  iVar2 = func_0x0280a17c();
  in_stack_0000001c = 0;
  uStack00000018 = 0;
  in_stack_00000020 = 0;
  func_0x02a03914(&uStack00000018,0x3f933333,0,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x10);
  if (((*(byte *)(**(int **)(_UNK_01291d6c + 0x1291ce4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01291d6c + 0x1291ce4) + 0x70) == 0)) {
    func_0x00785150();
  }
  VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  func_0x02a074fc(&uStack0000000c,uStack00000018,in_stack_0000001c,in_stack_00000020);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar2,uStack0000000c,in_stack_00000010,in_stack_00000014);
  return;
}


