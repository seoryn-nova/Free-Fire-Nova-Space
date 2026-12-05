/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812C08
 * Type: Player
 * IL2CPP signature: public override bool IsStreamerVisible() { }
 * Ghidra function: FF1622_Player_public_override_bool_IsStreamerVisible_00812C08
 * Function entry: 00812c08
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_override_bool_IsStreamerVisible_00812C08(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  int unaff_r6;
  int *unaff_r8;
  int iVar3;
  
  iVar3 = *unaff_r8;
  if (*(ushort *)(iVar3 + 0xb6) != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar2 * 8) == *(int *)(unaff_r6 + 0xc)) {
        iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar2 * 8 + 4) +
                        (uint)*(ushort *)(unaff_r6 + 0x28)) * 8 + 0xc0;
        goto LAB_00812d28;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(iVar3 + 0xb6));
  }
  iVar3 = func_0x0076bdec();
LAB_00812d28:
  puVar1 = (undefined4 *)func_0x00784e5c(*(undefined4 *)(iVar3 + 4));
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}


