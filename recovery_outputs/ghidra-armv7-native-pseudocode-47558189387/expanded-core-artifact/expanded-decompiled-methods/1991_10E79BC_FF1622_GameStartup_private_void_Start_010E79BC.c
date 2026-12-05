/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E79BC
 * Type: GameStartup
 * IL2CPP signature: private void Start() { }
 * Ghidra function: FF1622_GameStartup_private_void_Start_010E79BC
 * Function entry: 010e79bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_private_void_Start_010E79BC(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  func_0x0139a070();
  puVar2 = *(undefined4 **)(_UNK_010e7adc + 0x10e79e8);
  while (iVar1 = func_0x02119da0(), iVar1 != 0) {
    func_0x02119f5c();
    in_stack_00000024 = in_stack_00000004;
    uStack00000020 = in_stack_00000000;
    iVar3 = *(int *)(unaff_r4 + 0xc);
    iVar1 = func_0x027f3ba4(&uStack00000020,*puVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0142c2c4(iVar1,0);
    *(int *)(unaff_r4 + 0xc) = iVar1 + iVar3;
  }
  func_0x0211a230(&uStack00000008,**(undefined4 **)(_UNK_010e7ad4 + 0x10e7a5c));
  return;
}


