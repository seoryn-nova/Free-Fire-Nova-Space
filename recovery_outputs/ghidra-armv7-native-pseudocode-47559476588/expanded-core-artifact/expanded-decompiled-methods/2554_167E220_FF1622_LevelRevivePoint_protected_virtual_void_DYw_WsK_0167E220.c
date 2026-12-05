/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167E220
 * Type: LevelRevivePoint
 * IL2CPP signature: protected virtual void DYwWsK(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_LevelRevivePoint_protected_virtual_void_DYw_WsK_0167E220
 * Function entry: 0167e220
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_protected_virtual_void_DYw_WsK_0167E220(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  
  func_0x0079f71c();
  if (*(char *)(_UNK_01744f90 + 0x1744edc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01744f94 + 0x1744ef0));
    *(undefined1 *)(_UNK_01744f98 + 0x1744f04) = 1;
  }
  piVar1 = (int *)func_0x01744130();
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar4 * 8) ==
          **(int **)(_UNK_01744f9c + 0x1744f20)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0x148);
        goto LAB_01744f78;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(_UNK_01744f9c + 0x1744f20),0x11);
LAB_01744f78:
                    /* WARNING: Could not recover jumptable at 0x01744f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar1);
  return;
}


