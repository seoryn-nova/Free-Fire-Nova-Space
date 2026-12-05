/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x825940
 * Type: Player
 * IL2CPP signature: public void OnEnterDamageZone(LevelDamageZone RRuvSsa) { }
 * Ghidra function: FF1622_Player_public_void_OnEnterDamageZone_00825940
 * Function entry: 00825940
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnEnterDamageZone_00825940(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int unaff_r9;
  undefined4 *puVar9;
  undefined4 in_stack_00000008;
  
  func_0x0079f71c(0);
  func_0x00ffef68();
  iVar1 = **(int **)(_UNK_00825af8 + 0x825968);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00825afc + 0x825990);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce730(iVar1,0,**(undefined4 **)(_UNK_00825b00 + 0x8259b8));
  piVar7 = *(int **)(_UNK_00825b04 + 0x8259d0);
  puVar2 = *(undefined4 **)(_UNK_00825b10 + 0x8259d8);
  puVar8 = *(undefined4 **)(_UNK_00825b14 + 0x8259e4);
  puVar9 = *(undefined4 **)(_UNK_00825b0c + 0x8259ec);
  piVar3 = *(int **)(_UNK_00825b08 + 0x8259f4);
  while( true ) {
    iVar5 = *piVar7;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *piVar3;
    }
    iVar5 = **(int **)(iVar5 + 0x5c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
      iVar6 = func_0x00bce73c(0,*puVar2);
      func_0x0079f71c(0);
    }
    else {
      iVar6 = func_0x00bce73c(iVar5,*puVar9);
    }
    iVar5 = func_0x00bce730(iVar5,iVar6 + -1,*puVar8);
    if (iVar5 < iVar1) break;
    iVar5 = *(int *)(unaff_r9 + 0x204);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x00c68c60(iVar5,iVar1,0);
    iVar5 = func_0x00fe6c28(piVar4,0);
    if (iVar5 == 1) {
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar4 + 0x158))(piVar4,in_stack_00000008,*(undefined4 *)(*piVar4 + 0x15c));
    }
    iVar1 = iVar1 + 1;
  }
  return;
}


