/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19C5234
 * Type: NetworkMessageDispatcher
 * IL2CPP signature: public void Clear() { }
 * Ghidra function: FF1622_NetworkMessageDispatcher_public_void_Clear_019C5234
 * Function entry: 019c5234
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkMessageDispatcher_public_void_Clear_019C5234(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x02920b48(param_1,0,0);
  if (((iVar1 == 0) && (param_1 != (int *)0x0)) &&
     (*param_1 == **(int **)(_UNK_019c52f8 + 0x19c5264))) {
    iVar1 = func_0x0280a20c(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x020908fc(iVar1,**(undefined4 **)(_UNK_019c52fc + 0x19c5298));
    **(undefined4 **)(**(int **)(_UNK_019c5300 + 0x19c52ac) + 0x5c) = uVar2;
  }
  return;
}


