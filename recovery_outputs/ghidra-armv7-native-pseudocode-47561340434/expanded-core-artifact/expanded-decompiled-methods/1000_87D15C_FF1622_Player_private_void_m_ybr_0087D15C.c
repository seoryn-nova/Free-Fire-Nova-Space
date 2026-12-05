/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87D15C
 * Type: Player
 * IL2CPP signature: private void [mybr(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_m_ybr_0087D15C
 * Function entry: 0087d15c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_m_ybr_0087D15C(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int unaff_r5;
  int *piVar4;
  
  *(undefined1 *)(param_1 + 0x87d164) = param_2;
  piVar4 = *(int **)(unaff_r5 + 0x54c);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) == **(int **)(_UNK_0087d1f8 + 0x87d17c)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0x100);
        goto LAB_0087d1d4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_0087d1f8 + 0x87d17c),8);
LAB_0087d1d4:
                    /* WARNING: Could not recover jumptable at 0x0087d1e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4);
  return;
}


