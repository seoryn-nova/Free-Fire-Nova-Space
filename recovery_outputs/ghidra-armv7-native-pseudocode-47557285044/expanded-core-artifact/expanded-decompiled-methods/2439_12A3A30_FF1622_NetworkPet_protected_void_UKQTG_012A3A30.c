/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3A30
 * Type: NetworkPet
 * IL2CPP signature: protected void ~UKQTG() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_UKQTG_012A3A30
 * Function entry: 012a3a30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_UKQTG_012A3A30(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x130);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024cf284(iVar1,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_012a3c5c + 0x12a3aa8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a3c5c + 0x12a3aa8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_012a3c60;
    *(undefined1 *)(unaff_r4 + 0x160) = *(undefined1 *)(iVar1 + 0xc);
    if (((*(byte *)(**(int **)(iVar2 + 0x12a3b00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x12a3b00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dcbb0(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar2 + 0x18c);
    if (((*(byte *)(**(int **)(_UNK_012a3c64 + 0x12a3b48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a3c64 + 0x12a3b48) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x01f91f68();
    func_0x013c044c(iVar1,uVar4,uVar3,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_012a3c6c + 0x12a3bb8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a3c6c + 0x12a3bb8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02931360(iVar1,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01104588(iVar1);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x020903f4();
  *(undefined4 *)(unaff_r4 + 0x80) = uVar4;
  return;
}


