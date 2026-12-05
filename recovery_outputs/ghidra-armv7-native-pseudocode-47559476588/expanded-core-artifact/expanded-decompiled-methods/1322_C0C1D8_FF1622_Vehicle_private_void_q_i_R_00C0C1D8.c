/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0C1D8
 * Type: Vehicle
 * IL2CPP signature: private void }q|iR() { }
 * Ghidra function: FF1622_Vehicle_private_void_q_i_R_00C0C1D8
 * Function entry: 00c0c1d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c0c1e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0c214: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0c244: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0c274: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0c2a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0c2d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c0c2a8) */
/* WARNING: Removing unreachable block (ram,0x00c0c278) */
/* WARNING: Removing unreachable block (ram,0x00c0c248) */
/* WARNING: Removing unreachable block (ram,0x00c0c218) */
/* WARNING: Removing unreachable block (ram,0x00c0c1e8) */
/* WARNING: Removing unreachable block (ram,0x00c0c2d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_q_i_R_00C0C1D8(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 uVar2;
  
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


