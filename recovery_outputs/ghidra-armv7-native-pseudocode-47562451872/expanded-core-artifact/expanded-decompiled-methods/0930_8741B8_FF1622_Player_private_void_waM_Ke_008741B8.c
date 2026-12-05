/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8741B8
 * Type: Player
 * IL2CPP signature: private void [waM{Ke() { }
 * Ghidra function: FF1622_Player_private_void_waM_Ke_008741B8
 * Function entry: 008741b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_waM_Ke_008741B8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack00000014;
  
  if (param_1 < 1) {
    uVar2 = 0x3f800000;
  }
  else {
    iVar6 = *(int *)(unaff_r6 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    sVar1 = func_0x00bce994(iVar6,0,**(undefined4 **)(_UNK_008751a0 + 0x8741e4));
    uVar2 = func_0x02022358((int)sVar1,0);
  }
  iVar6 = *(int *)(unaff_r8 + 0x20c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00c3ece4(iVar6,2,0);
  uStack00000014 = 9;
  piVar3 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_00875fac + 0x87599c),&uStack00000014);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar4 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar5 = (undefined4 *)func_0x007ae300(piVar3);
  uStack00000014 = *puVar5;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898(iVar6,uVar4,uVar2,0);
  return;
}


