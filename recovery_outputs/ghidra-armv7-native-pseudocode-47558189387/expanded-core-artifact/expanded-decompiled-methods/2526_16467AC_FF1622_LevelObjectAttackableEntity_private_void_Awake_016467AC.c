/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16467AC
 * Type: LevelObjectAttackableEntity
 * IL2CPP signature: private void Awake() { }
 * Ghidra function: FF1622_LevelObjectAttackableEntity_private_void_Awake_016467AC
 * Function entry: 016467ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x016467e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x016467e8) */
/* WARNING: Removing unreachable block (ram,0x0164682c) */
/* WARNING: Removing unreachable block (ram,0x01646834) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelObjectAttackableEntity_private_void_Awake_016467AC(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r5;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x01f6f9c0();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01f6f4fc + 0x1f6f3ac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6f500 + 0x1f6f3c0));
    *(undefined1 *)(_UNK_01f6f504 + 0x1f6f3d4) = 1;
  }
  uStack_20 = 0;
  iVar4 = *(int *)(unaff_r5 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,0x49,&uStack_20,**(undefined4 **)(_UNK_01f6f508 + 0x1f6f400));
  iVar3 = *(int *)(unaff_r5 + 8);
  if (iVar4 == 1) {
    piVar1 = (int *)func_0x0298cfdc(uStack_20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if ((piVar1 != (int *)0x0) && (*piVar1 != **(int **)(_UNK_01f6f510 + 0x1f6f450))) {
      func_0x007d5514(&uStack_1c,*(undefined4 *)(*piVar1 + 0x20));
      uVar2 = func_0x007a0650(uStack_1c);
      func_0x0079f670(uVar2,0,0);
      func_0x007dba24(&uStack_1c);
    }
  }
  else if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03297ce4(iVar3,0x49);
  return;
}


