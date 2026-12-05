/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12967E4
 * Type: NetworkAIPawn
 * IL2CPP signature: private bool n^yDmSU() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_bool_n_yDmSU_012967E4
 * Function entry: 012967e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_bool_n_yDmSU_012967E4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(char *)(_UNK_012968d8 + 0x1296800) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012968dc + 0x1296814));
    *(undefined1 *)(_UNK_012968e0 + 0x1296828) = 1;
  }
  func_0x01e9228c(param_1,0);
  iVar1 = func_0x01f24c68(param_1,**(undefined4 **)(_UNK_012968e4 + 0x129683c));
  param_1[8] = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0280a17c(iVar1,0);
  puVar3 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*param_1 +
                             (uint)*(ushort *)(**(int **)(_UNK_012968e8 + 0x1296894) + 0x28) * 8 +
                            0xc4));
  iVar1 = (*(code *)*puVar3)(param_1,uVar2,0,0,0,0,0,puVar3);
  param_1[10] = iVar1;
  return;
}


