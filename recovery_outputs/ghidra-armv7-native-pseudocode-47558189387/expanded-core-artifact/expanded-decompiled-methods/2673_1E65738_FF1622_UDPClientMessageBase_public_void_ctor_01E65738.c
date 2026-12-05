/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E65738
 * Type: UDPClientMessageBase
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_UDPClientMessageBase_public_void_ctor_01E65738
 * Function entry: 01e65738
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPClientMessageBase_public_void_ctor_01E65738(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 uStack00000004;
  int *in_stack_00000008;
  
  puVar2 = (undefined4 *)func_0x006733fc();
  uStack00000004 = *puVar2;
  iVar7 = **(int **)(unaff_r9 + 0x18);
  if ((*(byte *)(iVar7 + 0xbe) & 1) == 0) {
    func_0x0076b2c8(iVar7);
  }
  iVar7 = func_0x007add8c(iVar7,&uStack00000004);
  if (unaff_r10 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar7 != 0) &&
     (iVar3 = func_0x007ae0cc(iVar7,*(undefined4 *)(*unaff_r10 + 0x20)), iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (unaff_r10[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  unaff_r10[4] = iVar7;
  uVar4 = *(undefined4 *)(unaff_r8 + 0xc);
  iVar7 = **(int **)(unaff_r9 + 0x18);
  if ((*(byte *)(iVar7 + 0xbe) & 1) == 0) {
    func_0x0076b2c8(iVar7);
  }
  func_0x006733fc(uVar4,iVar7);
  iVar7 = **(int **)(unaff_r9 + 0x18);
  if ((*(byte *)(iVar7 + 0xbe) & 1) == 0) {
    func_0x0076b2c8(iVar7);
  }
  iVar7 = func_0x007add8c(iVar7);
  if ((iVar7 != 0) &&
     (iVar3 = func_0x007ae0cc(iVar7,*(undefined4 *)(*unaff_r10 + 0x20)), iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)unaff_r10[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1 = in_stack_00000008;
  unaff_r10[5] = iVar7;
  if (in_stack_00000008 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar7 = *piVar1;
  iVar7 = (**(code **)(iVar7 + 0x100))(piVar1,*(undefined4 *)(iVar7 + 0x104));
  uVar6 = 0;
  while( true ) {
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar6) break;
    if (*(uint *)(iVar7 + 0xc) <= uVar6) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = *(int *)(iVar7 + 0x10 + uVar6 * 4);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      iVar5 = func_0x0298b730(0,0);
      func_0x0079f71c(0);
    }
    else {
      iVar5 = func_0x0298b730(iVar3,0);
    }
    uVar4 = func_0x0298b874(iVar3,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0255c560(iVar5,uVar4);
    uVar6 = uVar6 + 1;
  }
  return;
}


