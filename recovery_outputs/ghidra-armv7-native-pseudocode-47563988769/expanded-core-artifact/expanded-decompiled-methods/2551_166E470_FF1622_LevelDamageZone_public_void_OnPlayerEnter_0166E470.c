/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166E470
 * Type: LevelDamageZone
 * IL2CPP signature: public void OnPlayerEnter({QAb~u Yaq{{Je) { }
 * Ghidra function: FF1622_LevelDamageZone_public_void_OnPlayerEnter_0166E470
 * Function entry: 0166e470
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelDamageZone_public_void_OnPlayerEnter_0166E470(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool in_ZR;
  
  if (in_ZR) {
    if (((*(ushort *)(param_1 + 0xbe) & 0x200) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0166e5a8 + 0x166e528));
    uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam0166e5ac + 0x166e544) + 0x5c) + 0x1b0c);
  }
  else {
    if (((*(ushort *)(param_1 + 0xbe) & 0x200) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0166e5a0 + 0x166e4a0));
    if (((*(byte *)(**(int **)(iRam0166e5a4 + 0x166e4b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e5a4 + 0x166e4b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dcbb0(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x009f8548(iVar2,0);
  }
  uVar4 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f943a8(iVar1,uVar3,uVar4,1);
  return;
}


