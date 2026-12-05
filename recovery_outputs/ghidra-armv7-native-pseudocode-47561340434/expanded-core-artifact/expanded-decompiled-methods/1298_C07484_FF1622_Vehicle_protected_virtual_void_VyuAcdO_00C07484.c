/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC07484
 * Type: Vehicle
 * IL2CPP signature: protected virtual void VyuAcdO(bool wqTuwxJ) { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_VyuAcdO_00C07484
 * Function entry: 00c07484
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Vehicle_protected_virtual_void_VyuAcdO_00C07484(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r8;
  
  func_0x0079f670(param_1,param_2,0);
  uVar3 = **(undefined4 **)(_UNK_00c07574 + 0xc0749c);
  if (*(uint *)(unaff_r6 + 0xc) < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00c07578;
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
  if (((*(byte *)(**(int **)(iVar1 + 0xc074c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc074c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027b2fe0();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x18) = 2;
  }
  return 1;
}


