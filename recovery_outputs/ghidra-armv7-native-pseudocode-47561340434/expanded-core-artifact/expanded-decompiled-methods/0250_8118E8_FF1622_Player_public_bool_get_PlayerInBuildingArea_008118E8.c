/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8118E8
 * Type: Player
 * IL2CPP signature: public bool get_PlayerInBuildingArea() { }
 * Ghidra function: FF1622_Player_public_bool_get_PlayerInBuildingArea_008118E8
 * Function entry: 008118e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_bool_get_PlayerInBuildingArea_008118E8(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  
  FF1622_Player_public_void_set_PlayerInBuildingArea_008118F0[param_1 + 4] = (code)0x1;
  iVar2 = *(int *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x2c) = 0xffffffff;
  iVar1 = 0;
  uVar5 = 0;
  if (iVar2 == 1) {
    iVar1 = 4;
  }
  if (iVar2 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 3) {
    iVar1 = *(int *)(unaff_r4 + 8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0d0(&uStack00000020,iVar1,**(undefined4 **)(_UNK_00811c34 + 0x811954));
    *(undefined8 *)(unaff_r4 + 0xc) = uStack00000020;
    *(undefined8 *)(unaff_r4 + 0x14) = in_stack_00000028;
  }
  else if (iVar1 != 4) {
    return 0;
  }
  iVar2 = unaff_r4 + 0xc;
  iVar1 = func_0x0216deb4(iVar2,**(undefined4 **)(_UNK_00811c38 + 0x811974));
  if (iVar1 == 0) {
    func_0x0216dd40(iVar2,**(undefined4 **)(_UNK_00811c3c + 0x811b34));
    *(undefined4 *)(unaff_r4 + 0x2c) = 0xffffffff;
  }
  else {
    uVar5 = func_0x0216df8c(iVar2,**(undefined4 **)(_UNK_00811c40 + 0x811990));
    iVar1 = _UNK_00811c44;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar5;
    if (((*(byte *)(**(int **)(iVar1 + 0x8119a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x8119a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00811c48 + 0x8119d0));
    uVar5 = **(undefined4 **)(_UNK_00811c50 + 0x8119ec);
    if (((*(byte *)(**(int **)(_UNK_00811c4c + 0x8119e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00811c4c + 0x8119e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00bce118(uVar5,0);
    iVar3 = *(int *)(unaff_r4 + 0x1c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar3 + 8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x01f973f0(iVar1,uVar5,uVar4,1);
    iVar1 = _UNK_00811c54;
    *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
    if (((*(byte *)(**(int **)(iVar1 + 0x811a70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0x811a70) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x017458c4(iVar1,uVar5,1,1);
    iVar1 = *(int *)(unaff_r4 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x027a9b34(iVar1 + 0xc,0,0);
    if (iVar1 == 1) {
      func_0x0216dd40(iVar2,**(undefined4 **)(_UNK_00811c60 + 0x811b18));
      uVar5 = 0;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0x1c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(iVar1 + 0xc);
      uVar5 = func_0x007ade20(**(undefined4 **)(_UNK_00811c58 + 0x811b6c));
      func_0x00bce304(uVar5,uVar4,0);
      *(undefined4 *)(unaff_r4 + 0x24) = uVar5;
      uVar5 = 1;
      if (*(char *)(unaff_r4 + 0x28) == '\0') {
        *(undefined4 *)(unaff_r4 + 0x2c) = 1;
      }
    }
  }
  return uVar5;
}


