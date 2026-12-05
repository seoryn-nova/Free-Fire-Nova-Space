/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09BDC
 * Type: Vehicle
 * IL2CPP signature: protected virtual void BghmUHA() { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_BghmUHA_00C09BDC
 * Function entry: 00c09bdc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_virtual_void_BghmUHA_00C09BDC(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  
  iVar2 = func_0x029326a4();
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_00c09d8c + 0xc09c48) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c09d90 + 0xc09c5c));
    *(undefined1 *)(_UNK_00c09d94 + 0xc09c70) = 1;
  }
  iVar3 = **(int **)(_UNK_00c09d98 + 0xc09c78);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_00c09d9c + 0xc09ca0);
  }
  if ((*(char *)(*(int *)(iVar3 + 0x5c) + 0xa90) != '\0') && (*(char *)(iVar2 + 0x1bd) == '\0')) {
    puVar4 = *(undefined4 **)(_UNK_00c09da0 + 0xc09ce0);
    *(undefined1 *)(iVar2 + 0x1bd) = 1;
    iVar3 = func_0x007ade20(*puVar4);
    func_0x0202c5cc(iVar3,0);
    iVar2 = *(int *)(iVar2 + 0x78);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00d3f0ec(iVar2,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uRam0000000a = uVar1;
      func_0x0079f71c(0);
    }
    else {
      *(undefined2 *)(iVar3 + 10) = uVar1;
    }
    iVar2 = _UNK_00c09da4;
    *(undefined1 *)(iVar3 + 0xc) = 1;
    if (((*(byte *)(**(int **)(FF1622_Vehicle_public_virtual_void_LockSpeed_00C09D4C + iVar2) + 0xbf
                   ) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Vehicle_public_virtual_void_LockSpeed_00C09D4C + iVar2) + 0x70)
        == 0)) {
      func_0x00785150();
    }
    func_0x011df0ac(0x1c6,iVar3,2,1,0);
  }
  return;
}


