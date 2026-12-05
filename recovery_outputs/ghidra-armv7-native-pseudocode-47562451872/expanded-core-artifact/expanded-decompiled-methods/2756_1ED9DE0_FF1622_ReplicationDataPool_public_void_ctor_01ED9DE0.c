/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1ED9DE0
 * Type: ReplicationDataPool
 * IL2CPP signature: public void .ctor(int maxVarCount) { }
 * Ghidra function: FF1622_ReplicationDataPool_public_void_ctor_01ED9DE0
 * Function entry: 01ed9de0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


uint FF1622_ReplicationDataPool_public_void_ctor_01ED9DE0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  uint unaff_r8;
  int unaff_r11;
  bool in_ZR;
  int in_stack_00000024;
  
  if (!in_ZR) {
    iVar4 = *(int *)(*(int *)(unaff_r5 + 0x18) + 4);
    if ((*(byte *)(iVar4 + 0xbe) & 1) == 0) {
      func_0x0076b2c8(iVar4);
    }
    if (*(int *)(iVar4 + 0x70) == 0) {
      iVar4 = *(int *)(*(int *)(unaff_r5 + 0x18) + 4);
      if ((*(byte *)(iVar4 + 0xbe) & 1) == 0) {
        func_0x0076b2c8(iVar4);
      }
      func_0x00785150(iVar4);
    }
  }
  piVar1 = (int *)(**(code **)**(undefined4 **)(unaff_r5 + 0x18))();
  if ((int)unaff_r8 < in_stack_00000024) {
    iVar4 = *(int *)(unaff_r11 + -0x20) + unaff_r8 * 0x10 + 0x18;
    do {
      if (*(uint *)(*(int *)(unaff_r11 + -0x20) + 0xc) <= unaff_r8) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      uVar2 = *(undefined4 *)(iVar4 + -8);
      uVar5 = *(undefined4 *)(iVar4 + -4);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = (**(code **)(*piVar1 + 0x108))(piVar1,*(code **)(*piVar1 + 0x108),uVar2,uVar5);
      if (iVar3 != 0) {
        return unaff_r8;
      }
      unaff_r8 = unaff_r8 + 1;
      iVar4 = iVar4 + 0x10;
    } while ((int)unaff_r8 < in_stack_00000024);
  }
  return 0xffffffff;
}


