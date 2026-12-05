/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128B0C8
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void SyncChangeShape(byte K`OUvI) { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_SyncChangeShape_0128B0C8
 * Function entry: 0128b0c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_SyncChangeShape_0128B0C8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x128b0d0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0128b1dc + 0x128b0e4));
    *(undefined1 *)(_UNK_0128b1e0 + 0x128b0f8) = 1;
  }
  piVar4 = (int *)0x0;
  func_0x01e922ec();
  piVar1 = (int *)func_0x01e914e8();
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0128b1e4 + 0x128b124) + 0x5c) + 0x88c);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar2 = **(int **)(_UNK_0128b1e8 + 0x128b140);
    if (((uint)*(byte *)(*piVar1 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      func_0x0079f71c(0);
      iVar2 = **(int **)(_UNK_0128b1ec + 0x128b178);
    }
    piVar4 = (int *)0x0;
    if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar1 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
        piVar1 = (int *)0x0;
      }
      piVar4 = piVar1;
    }
  }
  func_0x00ee7af8(piVar4,uVar3,0,0);
  return;
}


