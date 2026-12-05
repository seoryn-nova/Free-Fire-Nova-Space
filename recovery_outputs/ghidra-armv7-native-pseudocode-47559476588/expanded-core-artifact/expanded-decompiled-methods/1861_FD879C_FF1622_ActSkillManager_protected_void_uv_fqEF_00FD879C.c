/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD879C
 * Type: ActSkillManager
 * IL2CPP signature: protected void uv[fqEF(int YisSZ[G) { }
 * Ghidra function: FF1622_ActSkillManager_protected_void_uv_fqEF_00FD879C
 * Function entry: 00fd879c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00fd87a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd87d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00fd87dc) */
/* WARNING: Removing unreachable block (ram,0x00fd8804) */

void FF1622_ActSkillManager_protected_void_uv_fqEF_00FD879C(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  
  if (unaff_r5 != 0) {
    func_0x01f6eac0();
    iVar1 = *(int *)(unaff_r4 + 0x24);
    if (iVar1 != 0) {
      func_0x00f002a8(3,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


