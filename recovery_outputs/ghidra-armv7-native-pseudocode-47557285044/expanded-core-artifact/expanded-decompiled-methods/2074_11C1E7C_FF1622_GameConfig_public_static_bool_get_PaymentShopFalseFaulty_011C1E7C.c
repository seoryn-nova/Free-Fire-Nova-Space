/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1E7C
 * Type: GameConfig
 * IL2CPP signature: public static bool get_PaymentShopFalseFaulty() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_PaymentShopFalseFaulty_011C1E7C
 * Function entry: 011c1e7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_PaymentShopFalseFaulty_011C1E7C(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack00000004;
  
  if (((*(byte *)(**(int **)(_UNK_011c1fdc + 0x11c1e88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c1fdc + 0x11c1e88) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x022cfe7c(0);
  if (((*(byte *)(**(int **)(_UNK_011c1fe0 + 0x11c1ebc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c1fe0 + 0x11c1ebc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = **(int **)(_UNK_011c1fe4 + 0x11c1efc);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_011c1fe8 + 0x11c1f24);
    }
    piVar3 = (int *)func_0x0298cfdc(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x28));
    iVar2 = *(int *)(**(int **)(_UNK_011c1fec + 0x11c1f4c) + 0x5c);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == **(int **)(_UNK_011c1ff0 + 0x11c1f60)) {
        piVar4 = piVar3;
      }
      else {
        func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar3 + 0x20));
        uVar1 = func_0x007a0650(uStack00000004);
        func_0x0079f670(uVar1,0,0);
        func_0x007dba24(&uStack00000004);
        piVar4 = (int *)0x0;
      }
    }
    *(int **)(iVar2 + 0x28) = piVar4;
  }
  return;
}


