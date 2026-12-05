/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A398C
 * Type: NetworkPet
 * IL2CPP signature: protected void ^xKAimu() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_xKAimu_012A398C
 * Function entry: 012a398c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_void_xKAimu_012A398C(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  if (((*(byte *)(**(int **)(param_1 + 0x12a3994) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x12a3994) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000008,0);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4();
  iVar2 = _UNK_012a3c54;
  *(undefined4 *)(unaff_r4 + 0x130) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x12a3a20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x12a3a20) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(unaff_r4 + 0x130);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024cf284(iVar2,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_012a3c5c + 0x12a3aa8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a3c5c + 0x12a3aa8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar2,0,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = _UNK_012a3c60;
    *(undefined1 *)(unaff_r4 + 0x160) = *(undefined1 *)(iVar2 + 0xc);
    if (((*(byte *)(**(int **)(iVar3 + 0x12a3b00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x12a3b00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dcbb0(0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x18c);
    if (((*(byte *)(**(int **)(_UNK_012a3c64 + 0x12a3b48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a3c64 + 0x12a3b48) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x01f91f68();
    func_0x013c044c(iVar2,uVar1,uVar4,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_012a3c6c + 0x12a3bb8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a3c6c + 0x12a3bb8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x02931360(iVar2,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01104588(iVar2);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4();
  *(undefined4 *)(unaff_r4 + 0x80) = uVar1;
  return;
}


