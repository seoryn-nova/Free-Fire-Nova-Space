/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0C4D8
 * Type: Vehicle
 * IL2CPP signature: public void SyncStateWithServer(Vector3 cC|iom, Quaternion laYChSW, byte A}}SMBM) { }
 * Ghidra function: FF1622_Vehicle_public_void_SyncStateWithServer_00C0C4D8
 * Function entry: 00c0c4d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_SyncStateWithServer_00C0C4D8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uStack00000000;
  
  uStack00000000 = 0;
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(param_2 + 0xc0c4e0));
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c0c7e8 + 0xc0c514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c7e8 + 0xc0c514) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0c7ec + 0xc0c53c));
    uVar4 = **(undefined4 **)(_UNK_00c0c7f4 + 0xc0c558);
    if (((*(byte *)(**(int **)(_UNK_00c0c7f0 + 0xc0c554) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c7f0 + 0xc0c554) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00fc0360(uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000000 = 0;
    uVar1 = func_0x01f973f0(iVar2,uVar4,uVar1,0);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  }
  iVar2 = **(int **)(_UNK_00c0c7f8 + 0xc0c5c4);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c0c7fc + 0xc0c5ec);
  }
  piVar3 = *(int **)(_UNK_00c0c800 + 0xc0c5fc);
  *(undefined4 *)(unaff_r4 + 0x18) = **(undefined4 **)(iVar2 + 0x5c);
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_00c0c808 + 0xc0c63c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c0c808 + 0xc0c63c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = 0;
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(_UNK_00c0c80c + 0xc0c67c));
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c0c810 + 0xc0c6a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c810 + 0xc0c6a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0c814 + 0xc0c6c8));
    uVar4 = **(undefined4 **)(_UNK_00c0c81c + 0xc0c6e4);
    if (((*(byte *)(**(int **)(_UNK_00c0c818 + 0xc0c6e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c818 + 0xc0c6e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00fc0360(uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000000 = 0;
    uVar1 = func_0x01f973f0(iVar2,uVar4,uVar1,0);
    *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  }
  if (((*(byte *)(**(int **)(_UNK_00c0c820 + 0xc0c750) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c0c820 + 0xc0c750) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = 0;
  uVar1 = func_0x01f5b640(**(undefined4 **)(_UNK_00c0c824 + 0xc0c78c));
  iVar2 = _UNK_00c0c828;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  uStack00000000 = 0;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0xc0c7ac));
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  return;
}


