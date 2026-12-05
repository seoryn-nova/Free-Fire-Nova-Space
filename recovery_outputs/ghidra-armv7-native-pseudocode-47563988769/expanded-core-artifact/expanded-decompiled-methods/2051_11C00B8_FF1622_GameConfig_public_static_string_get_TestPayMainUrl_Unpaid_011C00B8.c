/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C00B8
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayMainUrl_Unpaid() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayMainUrl_Unpaid_011C00B8
 * Function entry: 011c00b8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestPayMainUrl_Unpaid_011C00B8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  func_0x0079f71c();
  func_0x00808da8();
  if (*(int *)(unaff_r4 + 0x34) == 0) {
    return;
  }
  iVar2 = func_0x00fe6050();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(iRam011c01ac + 0x11c0118) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c01ac + 0x11c0118) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(iRam011c01b0 + 0x11c0150),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x150,uVar3,0);
  }
  iVar2 = *(int *)(unaff_r4 + 0x34);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = *(int **)(iVar2 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00d402fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x100))(piVar1,*(undefined4 *)(*piVar1 + 0x104));
  return;
}


