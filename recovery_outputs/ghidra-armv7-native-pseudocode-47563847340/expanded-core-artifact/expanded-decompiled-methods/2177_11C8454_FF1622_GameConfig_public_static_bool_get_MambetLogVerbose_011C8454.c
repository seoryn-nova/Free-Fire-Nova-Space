/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8454
 * Type: GameConfig
 * IL2CPP signature: public static bool get_MambetLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_MambetLogVerbose_011C8454
 * Function entry: 011c8454
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_MambetLogVerbose_011C8454(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x02931c1c();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
  if (((*(byte *)(**(int **)(iRam011c8530 + 0x11c849c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c8530 + 0x11c849c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam011c8534 + 0x11c84c4));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019bc744(iVar3,param_1,uVar2);
  return;
}


