/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0EACC
 * Type: Vehicle
 * IL2CPP signature: public int get_MaxHP() { }
 * Ghidra function: FF1622_Vehicle_public_int_get_MaxHP_00C0EACC
 * Function entry: 00c0eacc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_int_get_MaxHP_00C0EACC(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 uVar2;
  
  func_0x00c62a6c();
  if (*(char *)(_UNK_00d3fe2c + 0xd3fdc0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d3fe30 + 0xd3fdd4));
    *(undefined1 *)(_UNK_00d3fe34 + 0xd3fde8) = 1;
  }
  iVar1 = *(int *)(unaff_r4 + 8);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r5 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00fc1624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00fc162c + _UNK_00fc1628))(iVar1,uVar2);
  return;
}


