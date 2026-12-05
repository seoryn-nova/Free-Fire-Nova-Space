/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7B828
 * Type: UDPSession
 * IL2CPP signature: protected override void OnClose() { }
 * Ghidra function: FF1622_UDPSession_protected_override_void_OnClose_01E7B828
 * Function entry: 01e7b828
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_UDPSession_protected_override_void_OnClose_01E7B828(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  *(undefined1 *)(iRam01e7b874 + 0x1e7b838) = 1;
  if (((*(byte *)(**(int **)(iRam01e7b878 + 0x1e7b840) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01e7b878 + 0x1e7b840) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_0198b198 + 0x198b008) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0198b19c + 0x198b01c),0);
    *(undefined1 *)(_UNK_0198b1a0 + 0x198b030) = 1;
  }
  iVar1 = **(int **)(_UNK_0198b1a4 + 0x198b038);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_0198b060 + _UNK_0198b1a8);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x3c);
  func_0x02c7abd8(uVar3,0);
  iVar1 = **(int **)(_UNK_0198b1ac + 0x198b080);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_0198b0a8 + _UNK_0198b1b0);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 0x38);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0198b1bc(iVar1);
  func_0x01988230();
  piVar4 = *(int **)(*(int *)(**(int **)(_UNK_0198b1b8 + 0x198b0f8) + 0x5c) + 0x38);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
  func_0x02c7abdc(uVar3,0);
  return uVar2;
}


