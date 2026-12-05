/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81260C
 * Type: Player
 * IL2CPP signature: public bool CanHumanTireJump() { }
 * Ghidra function: FF1622_Player_public_bool_CanHumanTireJump_0081260C
 * Function entry: 0081260c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x008126ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x008126b0) */
/* WARNING: Removing unreachable block (ram,0x008126bc) */
/* WARNING: Removing unreachable block (ram,0x008126c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_CanHumanTireJump_0081260C(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r5;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x812618) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_008126e8 + 0x81262c));
    *(undefined1 *)(_UNK_008126ec + 0x812640) = 1;
  }
  uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_008126f0 + 0x81264c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008126f0 + 0x81264c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar2,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bce31c + _UNK_00bce318))
            (iVar1,**(undefined4 **)(_UNK_008126f4 + 0x8126a8),param_2,0);
  return;
}


