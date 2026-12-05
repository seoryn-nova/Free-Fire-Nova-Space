/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1044D2C
 * Type: PCMatchGameClient
 * IL2CPP signature: protected override void HandleRecvPacket() { }
 * Ghidra function: FF1622_PCMatchGameClient_protected_override_void_HandleRecvPacket_01044D2C
 * Function entry: 01044d2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PCMatchGameClient_protected_override_void_HandleRecvPacket_01044D2C(char *param_1)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01044e34 + 0x1044d44));
    *(undefined1 *)(_UNK_01044e38 + 0x1044d58) = 1;
  }
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    func_0x01b57a88(*(int *)(unaff_r4 + 0x14),0);
  }
  iVar1 = 0;
  puVar3 = *(undefined4 **)(_UNK_01044e3c + 0x1044d7c);
  puVar4 = *(undefined4 **)(_UNK_01044e40 + 0x1044d84);
  puVar5 = *(undefined4 **)(_UNK_01044e44 + 0x1044d8c);
  while( true ) {
    iVar2 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399aa0(iVar2,*puVar3);
    if (iVar2 <= iVar1) break;
    iVar2 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399aac(iVar2,iVar1,*puVar4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(unaff_r4 + 0x10);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01399aac(iVar2,iVar1,*puVar5);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    iVar1 = iVar1 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  return;
}


