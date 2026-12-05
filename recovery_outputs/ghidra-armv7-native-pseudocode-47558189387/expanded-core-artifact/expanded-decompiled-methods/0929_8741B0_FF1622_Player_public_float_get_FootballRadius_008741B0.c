/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8741B0
 * Type: Player
 * IL2CPP signature: public float get_FootballRadius() { }
 * Ghidra function: FF1622_Player_public_float_get_FootballRadius_008741B0
 * Function entry: 008741b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_float_get_FootballRadius_008741B0(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack00000014;
  
  iVar2 = func_0x00bce6f4();
  if (iVar2 < 1) {
    uVar3 = 0x3f800000;
  }
  else {
    iVar2 = *(int *)(unaff_r6 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    sVar1 = func_0x00bce994(iVar2,0,**(undefined4 **)(_UNK_008751a0 + 0x8741e4));
    uVar3 = func_0x02022358((int)sVar1,0);
  }
  iVar2 = *(int *)(unaff_r8 + 0x20c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00c3ece4(iVar2,2,0);
  uStack00000014 = 9;
  piVar4 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_00875fac + 0x87599c),&uStack00000014);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar5 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar6 = (undefined4 *)func_0x007ae300(piVar4);
  uStack00000014 = *puVar6;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898(iVar2,uVar5,uVar3,0);
  return;
}


