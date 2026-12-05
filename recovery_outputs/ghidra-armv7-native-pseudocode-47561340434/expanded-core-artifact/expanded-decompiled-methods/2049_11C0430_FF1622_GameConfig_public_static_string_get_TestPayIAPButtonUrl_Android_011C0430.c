/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0430
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayIAPButtonUrl_Android() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayIAPButtonUrl_Android_011C0430
 * Function entry: 011c0430
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestPayIAPButtonUrl_Android_011C0430(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x00fe6050();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0x460))(piVar1);
  iVar2 = func_0x015fd248();
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)func_0x015fd248();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x011ff768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xe0))(piVar1,*(undefined4 *)(*piVar1 + 0xe4));
  return;
}


