/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C7CD8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewLog() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewLog_011C7CD8
 * Function entry: 011c7cd8
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_WebViewLog_011C7CD8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c7e9c + 0x11c7d04));
  iVar2 = **(int **)(iRam011c7ea0 + 0x11c7d18);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam011c7ea4 + 0x11c7d40);
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 4);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f63aec(iVar1,uVar5,0);
  if (((*(byte *)(**(int **)(iRam011c7ea8 + 0x11c7d74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7ea8 + 0x11c7d74) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c7eac + 0x11c7d9c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d159a0(iVar1,**(undefined4 **)(iRam011c7eb0 + 0x11c7dc0));
  if (((*(byte *)(**(int **)(iRam011c7eb4 + 0x11c7dd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7eb4 + 0x11c7dd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c7eb8 + 0x11c7dfc));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d159a0(iVar1,**(undefined4 **)(iRam011c7ebc + 0x11c7e20));
  if (((*(byte *)(**(int **)(iRam011c7ec0 + 0x11c7e34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7ec0 + 0x11c7e34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c7ec4 + 0x11c7e5c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0x34) == '\0') {
    return;
  }
  if (*(char *)(iRam011c8500 + 0x11c825c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c8504 + 0x11c8270));
    *(undefined1 *)(iRam011c8508 + 0x11c8284) = 1;
  }
  if (((*(byte *)(**(int **)(iRam011c850c + 0x11c828c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c850c + 0x11c828c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c8510 + 0x11c82b4));
  uVar5 = *(undefined4 *)(*(int *)(**(int **)(iRam011c8514 + 0x11c82d0) + 0x5c) + 0x1d14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x01f982a4(iVar1,uVar5,0);
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c8518 + 0x11c8304));
  iVar2 = **(int **)(iRam011c851c + 0x11c8318);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam011c8520 + 0x11c8340);
  }
  uVar3 = func_0x01637578(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x2c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x01f982a4(iVar1,uVar3,0);
  if (((*(byte *)(**(int **)(iRam011c8524 + 0x11c8384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c8524 + 0x11c8384) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar5,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(iRam011c8528 + 0x11c83c4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c8528 + 0x11c83c4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar3,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam011c852c + 0x11c8404) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c852c + 0x11c8404) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar4 = (int *)func_0x02931c1c(uVar5,0);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar5 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
      piVar4 = (int *)func_0x02931c1c(uVar3,0);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar3 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
      if (((*(byte *)(**(int **)(iRam011c8530 + 0x11c849c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam011c8530 + 0x11c849c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011c8534 + 0x11c84c4));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bc744(iVar1,uVar5,uVar3,0,0);
    }
  }
  return;
}


