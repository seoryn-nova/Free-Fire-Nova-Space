/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC389B0
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void PushPlayerSyncedStateData(object QtSZT]E, uint ~||utT) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_PushPlayerSyncedStateData_00C389B0
 * Function entry: 00c389b0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_virtual_void_PushPlayerSyncedStateData_00C389B0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack00000006;
  
  if (((*(byte *)(**(int **)(iRam00c38ab0 + 0xc389bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c38ab0 + 0xc389bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00c38ab4 + 0xc389f4),1);
  iVar3 = func_0x007add8c(**(undefined4 **)(iRam00c38ab8 + 0xc38a10),&uStack00000006);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x461,piVar2,0);
  return;
}


