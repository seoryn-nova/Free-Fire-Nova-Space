/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0B38
 * Type: ReplicationEntity
 * IL2CPP signature: protected override void OnOnDestroy() { }
 * Ghidra function: FF1622_ReplicationEntity_protected_override_void_OnOnDestroy_01EF0B38
 * Function entry: 01ef0b38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_protected_override_void_OnOnDestroy_01EF0B38(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_r5;
  undefined4 *puVar7;
  int unaff_r10;
  int unaff_r11;
  
  iVar1 = func_0x0177eedc();
  if (iVar1 == 1) {
    piVar2 = *(int **)(_UNK_01ef0d38 + 0x1ef0b58);
    puVar7 = *(undefined4 **)(_UNK_01ef0d40 + 0x1ef0b6c);
    do {
      uVar3 = func_0x0177ee1c(unaff_r11 + -0x48,0);
      if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x0177d040(uVar3,0);
      iVar1 = *(int *)(unaff_r10 + 0xc);
      piVar4 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf8))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0xfc));
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar5 = (**(code **)(*piVar4 + 0x1b8))(piVar4,*(undefined4 *)(*piVar4 + 0x1bc));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02fe23e4(iVar1,uVar3,uVar5,*puVar7);
      iVar1 = func_0x0177eedc(unaff_r11 + -0x48,0);
    } while (iVar1 != 0);
  }
  iVar1 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
  }
  iVar6 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar6 != 0) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
      if (iVar6 == 0) {
        iVar6 = 0;
        func_0x0079f71c(0);
      }
    }
    func_0x01ef3604(iVar6,unaff_r10,0);
  }
  return;
}


