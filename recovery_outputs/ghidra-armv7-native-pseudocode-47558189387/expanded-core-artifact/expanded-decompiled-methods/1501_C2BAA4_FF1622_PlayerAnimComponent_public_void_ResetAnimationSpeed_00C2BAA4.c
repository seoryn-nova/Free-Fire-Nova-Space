/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BAA4
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void ResetAnimationSpeed() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_ResetAnimationSpeed_00C2BAA4
 * Function entry: 00c2baa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_ResetAnimationSpeed_00C2BAA4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r5;
  ushort uVar3;
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *unaff_r5;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) == **(int **)(iRam00c2c2b0 + 0xc2bac4))
      {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0x1c8);
        goto LAB_00c2bf74;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec();
LAB_00c2bf74:
  (*(code *)*puVar2)();
  return;
}


