/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0C2E0
 * Type: Vehicle
 * IL2CPP signature: protected virtual void HIbZM(float prUFMAn) { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_HIbZM_00C0C2E0
 * Function entry: 00c0c2e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_virtual_void_HIbZM_00C0C2E0(undefined4 *param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x007ade20(*param_1);
  func_0x00e765d4();
  if (*(char *)(_UNK_00d3fe2c + 0xd3fdc0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d3fe30 + 0xd3fdd4),iVar1,0);
    *(undefined1 *)(_UNK_00d3fe34 + 0xd3fde8) = 1;
  }
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar1 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00fc1624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00fc162c + _UNK_00fc1628))
            (iVar2,uVar3,iVar1,**(undefined4 **)(_UNK_00d3fe38 + 0xd3fe20));
  return;
}


