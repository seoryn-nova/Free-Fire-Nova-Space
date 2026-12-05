/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819824
 * Type: Player
 * IL2CPP signature: public static bool IsLocalPlayer(ulong z^hr]Er, {QAb~u BhUcw{z) { }
 * Ghidra function: FF1622_Player_public_static_bool_IsLocalPlayer_00819824
 * Function entry: 00819824
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_static_bool_IsLocalPlayer_00819824(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int unaff_r6;
  int *piVar4;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_008198e0 + 0x819838));
    *(undefined1 *)(_UNK_008198e4 + 0x81984c) = 1;
  }
  piVar4 = *(int **)(unaff_r6 + 0xc);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) == **(int **)(_UNK_008198e8 + 0x81986c)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0xd0);
        goto LAB_008198c0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_008198e8 + 0x81986c),2);
LAB_008198c0:
                    /* WARNING: Could not recover jumptable at 0x008198d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4);
  return;
}


