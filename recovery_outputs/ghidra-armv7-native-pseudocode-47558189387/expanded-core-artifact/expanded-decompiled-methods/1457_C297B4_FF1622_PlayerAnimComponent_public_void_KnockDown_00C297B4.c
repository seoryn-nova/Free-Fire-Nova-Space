/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC297B4
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void KnockDown() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_KnockDown_00C297B4
 * Function entry: 00c297b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_KnockDown_00C297B4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  bool in_ZR;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x01f9431c();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == **(int **)(_UNK_00c298c4 + 0xc297ec)) {
      *(int **)(unaff_r4 + 0x22c) = piVar1;
      goto LAB_00c29838;
    }
    func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar1 + 0x20));
    uVar2 = func_0x007a0650(uStack00000004);
    func_0x0079f670(uVar2,0,0);
    func_0x007dba24(&uStack00000004);
  }
  *(undefined4 *)(unaff_r4 + 0x22c) = 0;
  func_0x0079f71c(0);
  piVar1 = (int *)0x0;
LAB_00c29838:
  iVar3 = func_0x02812ee8(piVar1,0);
  func_0x01f6d938(&uStack00000004);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar3,uStack00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


