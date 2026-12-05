/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E85FC
 * Type: GameStartup
 * IL2CPP signature: public void StartGame() { }
 * Ghidra function: FF1622_GameStartup_public_void_StartGame_010E85FC
 * Function entry: 010e85fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_public_void_StartGame_010E85FC(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(_UNK_010e8664 + 0x10e8614) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_010e8668 + 0x10e8628));
    *(undefined1 *)(_UNK_010e866c + 0x10e863c) = 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = **(int **)(_UNK_010e8670 + 0x10e8658);
  *(undefined4 *)(iVar2 + 8) = 0;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x60) + 0x44))(iVar2);
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  return;
}


