/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8901A4
 * Type: Player
 * IL2CPP signature: private static int GE`g{E(UDoDHBD Zx[Bo, UDoDHBD nQrxGw) { }
 * Ghidra function: FF1622_Player_private_static_int_GE_g_E_008901A4
 * Function entry: 008901a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_static_int_GE_g_E_008901A4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  ushort uVar3;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = *unaff_r4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) == **(int **)(_UNK_00890310 + 0x8901c0)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0xd8);
        goto LAB_00890214;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec();
LAB_00890214:
  (*(code *)*puVar2)();
  return;
}


