/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8579AC
 * Type: Player
 * IL2CPP signature: public virtual void RequestGetOffFerrisWheel() { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestGetOffFerrisWheel_008579AC
 * Function entry: 008579ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_RequestGetOffFerrisWheel_008579AC(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  func_0x017458c4();
  iVar1 = **(int **)(_UNK_00857acc + 0x8579d0);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00857ad0 + 0x8579f8);
  }
  iVar3 = **(int **)(iVar1 + 0x5c);
  iVar1 = **(int **)(_UNK_00857ad4 + 0x857a08);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00857ad8 + 0x857a34);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x354);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00857adc + 0x857a44));
  func_0x00bce154(uVar2);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01f5942c(iVar3,uVar4,uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x498) = uVar2;
  return;
}


