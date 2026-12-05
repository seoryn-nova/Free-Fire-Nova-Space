/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xA10F4C
 * Type: COWGameBase
 * IL2CPP signature: protected override void OnDestroy() { }
 * Ghidra function: FF1622_COWGameBase_protected_override_void_OnDestroy_00A10F4C
 * Function entry: 00a10f4c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_COWGameBase_protected_override_void_OnDestroy_00A10F4C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xa10f54);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00a11078 + 0xa10f7c);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00a1107c + 0xa10f8c));
  func_0x00bce154(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5942c(iVar1,0x40a00000,uVar2,0);
  return;
}


