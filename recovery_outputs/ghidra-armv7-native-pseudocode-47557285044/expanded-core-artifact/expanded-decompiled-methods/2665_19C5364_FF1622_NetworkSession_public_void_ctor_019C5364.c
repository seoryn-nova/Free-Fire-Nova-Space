/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19C5364
 * Type: NetworkSession
 * IL2CPP signature: public void .ctor(ISessionHanlder cb) { }
 * Ghidra function: FF1622_NetworkSession_public_void_ctor_019C5364
 * Function entry: 019c5364
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkSession_public_void_ctor_019C5364
               (int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r6;
  bool bVar2;
  undefined4 uStack00000000;
  
  *(undefined1 *)(param_1 + 0x19c536c) = param_2;
  iVar1 = *(int *)(**(int **)(_UNK_019c53c8 + 0x19c5374) + 0x5c);
  if (*(int *)(iVar1 + 4) != 0) {
    bVar2 = *(char *)(iVar1 + 8) != '\0';
    if (bVar2) {
      param_4 = *(int *)(unaff_r6 + 0xc);
    }
    if (bVar2 && param_4 != 0) {
      uStack00000000 = **(undefined4 **)(_UNK_019c53cc + 0x19c53a8);
      func_0x0260e4c0();
    }
  }
  return;
}


