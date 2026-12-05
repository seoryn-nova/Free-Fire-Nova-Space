/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E65794
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected string ReadString(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_string_ReadString_01E65794
 * Function entry: 01e65794
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPClientMessageBase_protected_string_ReadString_01E65794(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int *in_stack_00000008;
  
  iVar1 = func_0x007ae0cc();
  if (iVar1 == 0) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r10[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r10[4] = unaff_r6;
  uVar2 = *(undefined4 *)(unaff_r8 + 0xc);
  iVar1 = **(int **)(unaff_r9 + 0x18);
  if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
    func_0x0076b2c8(iVar1);
  }
  func_0x006733fc(uVar2,iVar1);
  iVar1 = **(int **)(unaff_r9 + 0x18);
  if ((*(byte *)(iVar1 + 0xbe) & 1) == 0) {
    func_0x0076b2c8(iVar1);
  }
  iVar1 = func_0x007add8c(iVar1);
  if ((iVar1 != 0) &&
     (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r10 + 0x20)), iVar3 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r10[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r10[5] = iVar1;
  if (in_stack_00000008 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = (**(code **)(*in_stack_00000008 + 0x100))
                    (in_stack_00000008,*(undefined4 *)(*in_stack_00000008 + 0x104));
  uVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar3 = *(int *)(iVar1 + 0x10 + uVar5 * 4);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      iVar4 = func_0x0298b730(0,0);
      func_0x0079f71c(0);
    }
    else {
      iVar4 = func_0x0298b730(iVar3,0);
    }
    uVar2 = func_0x0298b874(iVar3,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0255c560(iVar4,uVar2);
    uVar5 = uVar5 + 1;
  }
  return;
}


