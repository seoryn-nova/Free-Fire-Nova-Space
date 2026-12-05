/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E79A80
 * Type: UDPSession
 * IL2CPP signature: public override bool IsConnected() { }
 * Ghidra function: FF1622_UDPSession_public_override_bool_IsConnected_01E79A80
 * Function entry: 01e79a80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_override_bool_IsConnected_01E79A80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  if (*(char *)(param_1 + 0x1e79a88) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e79b5c + 0x1e79a9c));
    *(undefined1 *)(_UNK_01e79b60 + 0x1e79ab0) = 1;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = 0;
    func_0x0079f71c(0);
    uRam0000000c = 0;
    func_0x0079f71c(0);
    uRam00000018 = 0;
    func_0x0079f71c(0);
    uRam00000010 = 1;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined4 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    *(undefined4 *)(unaff_r4 + 0x10) = 1;
  }
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  iVar5 = *(int *)(unaff_r5 + 0x3c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = **(int **)(_UNK_01e79b64 + 0x1e79b4c);
  iVar6 = *(int *)(iVar5 + 8);
  iVar7 = *(int *)(iVar5 + 0xc);
  if (iVar6 == 0) {
    func_0x03617a34(0);
  }
  if (iVar7 == *(int *)(iVar6 + 0xc)) {
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x60) + 0x44);
    pcVar4 = (code *)*puVar3;
    (*pcVar4)(iVar5,1,puVar3,pcVar4,in_stack_00000000,in_stack_00000004);
  }
  iVar2 = *(int *)(iVar5 + 8);
  uVar8 = *(uint *)(iVar5 + 0xc);
  *(uint *)(iVar5 + 0xc) = uVar8 + 1;
  if (iVar2 == 0) {
    func_0x03617a34(0);
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar8) {
    uVar1 = func_0x03617b18();
    func_0x03617a94(uVar1,0,0);
  }
  *(int *)(iVar2 + uVar8 * 4 + 0x10) = unaff_r4;
  *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
  return;
}


