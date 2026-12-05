/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0308
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayItemUrl_iOS() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayItemUrl_iOS_011C0308
 * Function entry: 011c0308
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestPayItemUrl_iOS_011C0308(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *in_r3;
  int unaff_r4;
  
  (*in_r3)();
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 != 1) {
    return;
  }
  *(int *)(unaff_r4 + 500) = *(int *)(unaff_r4 + 500) + 1;
  iVar1 = func_0x015fd588();
  if (((*(byte *)(**(int **)(_UNK_011c04b8 + 0x11c0370) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c04b8 + 0x11c0370) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02927a24(0,iVar1 + -1,0);
  func_0x015fd590();
  if (((*(byte *)(**(int **)(_UNK_011c04bc + 0x11c03b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c04bc + 0x11c03b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c04c0 + 0x11c03f0),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x14c,uVar2,0);
  if (*(int *)(unaff_r4 + 500) == 1) {
    piVar3 = (int *)func_0x00fe6050();
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x460))(piVar3);
  }
  iVar1 = func_0x015fd248();
  if (iVar1 == 0) {
    return;
  }
  piVar3 = (int *)func_0x015fd248();
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x011ff768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0xe0))(piVar3,*(undefined4 *)(*piVar3 + 0xe4));
  return;
}


