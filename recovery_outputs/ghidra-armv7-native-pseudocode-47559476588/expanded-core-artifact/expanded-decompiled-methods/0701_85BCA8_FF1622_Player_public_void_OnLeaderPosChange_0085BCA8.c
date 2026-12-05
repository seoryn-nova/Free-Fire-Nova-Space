/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85BCA8
 * Type: Player
 * IL2CPP signature: public void OnLeaderPosChange(float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_void_OnLeaderPosChange_0085BCA8
 * Function entry: 0085bca8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_OnLeaderPosChange_0085BCA8(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 *unaff_r11;
  
  puVar2 = (undefined1 *)func_0x006733fc();
  uVar1 = *puVar2;
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-6];
  unaff_r11[-2] = unaff_r11[-7];
  if (*(int *)(unaff_r4 + 0x218) != 0) {
    func_0x00ad0268(*(int *)(unaff_r4 + 0x218),0);
  }
  func_0x0085c18c();
  piVar3 = (int *)func_0x00825e30();
  if (piVar3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0085c2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x290))(piVar3,uVar1,*(undefined4 *)(*piVar3 + 0x294));
  return;
}


