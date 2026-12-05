/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09148
 * Type: Vehicle
 * IL2CPP signature: public override void OnUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Vehicle_public_override_void_OnUpdate_00C09148
 * Function entry: 00c09148
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c09184: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c09188) */
/* WARNING: Removing unreachable block (ram,0x00c091cc) */
/* WARNING: Removing unreachable block (ram,0x00c091d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_override_void_OnUpdate_00C09148(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r5;
  int iVar3;
  int *piVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x01f6f9c0();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01f6f818 + 0x1f6f6cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6f81c + 0x1f6f6e0));
    *(undefined1 *)(_UNK_01f6f820 + 0x1f6f6f4) = 1;
  }
  uStack_20 = 0;
  iVar3 = *(int *)(unaff_r5 + 8);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = FUN_0329a454(iVar3,0x3cb,&uStack_20,**(undefined4 **)(_UNK_01f6f824 + 0x1f6f720));
  if (iVar3 == 1) {
    piVar1 = (int *)func_0x0298d228(uStack_20);
    piVar4 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == **(int **)(_UNK_01f6f828 + 0x1f6f758)) {
        piVar4 = piVar1;
      }
      else {
        func_0x007d5514(&uStack_1c,*(undefined4 *)(*piVar1 + 0x20));
        uVar2 = func_0x007a0650(uStack_1c);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack_1c);
        piVar4 = (int *)0x0;
      }
    }
    iVar3 = *(int *)(unaff_r5 + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (piVar4 == (int *)0x0) {
      func_0x03299f14(iVar3,0x3cb,**(undefined4 **)(_UNK_01f6f830 + 0x1f6f7e4));
    }
    else {
      func_0x03297ce4(iVar3,0x3cb,piVar4,**(undefined4 **)(_UNK_01f6f82c + 0x1f6f7c8));
    }
  }
  return;
}


