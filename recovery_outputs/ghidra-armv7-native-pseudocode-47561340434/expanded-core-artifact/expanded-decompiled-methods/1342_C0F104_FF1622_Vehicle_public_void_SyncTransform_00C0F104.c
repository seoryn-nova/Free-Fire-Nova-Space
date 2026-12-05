/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0F104
 * Type: Vehicle
 * IL2CPP signature: public void SyncTransform(Vector3 cC|iom, Quaternion laYChSW) { }
 * Ghidra function: FF1622_Vehicle_public_void_SyncTransform_00C0F104
 * Function entry: 00c0f104
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_SyncTransform_00C0F104(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
    iVar1 = **(int **)(_UNK_00c0f298 + 0xc0f148);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c0f29c + 0xc0f170);
    }
    iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c0f2a4 + 0xc0f198) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c0f2a4 + 0xc0f198) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0f2a8 + 0xc0f1c0));
      uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
      uVar3 = *(undefined4 *)(unaff_r4 + 100);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar1,uVar2,uVar3,1);
    }
    else {
      uVar2 = *(undefined4 *)(unaff_r4 + 100);
      if (((*(byte *)(**(int **)(_UNK_00c0f2a0 + 0xc0f210) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c0f2a0 + 0xc0f210) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293210c(uVar2,0);
    }
    iVar1 = _UNK_00c0f2ac;
    *(undefined4 *)(unaff_r4 + 100) = 0;
    iVar1 = **(int **)(iVar1 + 0xc0f24c);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c0f2b0 + 0xc0f274);
    }
    *(undefined4 *)(unaff_r4 + 0x60) = **(undefined4 **)(iVar1 + 0x5c);
  }
  return;
}


