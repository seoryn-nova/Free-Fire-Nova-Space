/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8328
 * Type: GameConfig
 * IL2CPP signature: public static float get_WebViewPromptReloadDuration() { }
 * Ghidra function: FF1622_GameConfig_public_static_float_get_WebViewPromptReloadDuration_011C8328
 * Function entry: 011c8328
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_float_get_WebViewPromptReloadDuration_011C8328
               (int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r6;
  
  if (param_2 == 0) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_011c8520 + 0x11c8340);
  }
  func_0x01637578(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x2c),0);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f982a4();
  if (((*(byte *)(**(int **)(_UNK_011c8524 + 0x11c8384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8524 + 0x11c8384) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4();
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_011c8528 + 0x11c83c4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c8528 + 0x11c83c4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar1,0,0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_011c852c + 0x11c8404) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011c852c + 0x11c8404) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar3 = (int *)func_0x02931c1c();
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar4 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      piVar3 = (int *)func_0x02931c1c(uVar1,0);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar1 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
      if (((*(byte *)(**(int **)(_UNK_011c8530 + 0x11c849c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011c8530 + 0x11c849c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c8534 + 0x11c84c4));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bc744(iVar2,uVar4,uVar1);
    }
  }
  return;
}


