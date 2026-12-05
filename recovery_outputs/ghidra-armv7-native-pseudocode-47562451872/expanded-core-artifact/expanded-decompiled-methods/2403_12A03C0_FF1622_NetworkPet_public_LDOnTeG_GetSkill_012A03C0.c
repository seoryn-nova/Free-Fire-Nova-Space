/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A03C0
 * Type: NetworkPet
 * IL2CPP signature: public LDOnTeG GetSkill(WSSy[h{ PyEIVka) { }
 * Ghidra function: FF1622_NetworkPet_public_LDOnTeG_GetSkill_012A03C0
 * Function entry: 012a03c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_LDOnTeG_GetSkill_012A03C0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int *unaff_r6;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack00000014;
  
  iVar3 = *param_1;
  if (unaff_r6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(*unaff_r6 + 0x20) != *(int *)(iVar3 + 0x20)) {
    func_0x007d5514(&uStack00000014,*(int *)(*unaff_r6 + 0x20),iVar3);
    uVar2 = func_0x007a0650(uStack00000014);
    func_0x0079f670(uVar2,0,0);
    uVar2 = func_0x007dba24(&uStack00000014);
    func_0x007dba24(&uStack00000014);
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar2);
    return;
  }
  piVar1 = (int *)func_0x007ae300();
  iVar4 = *piVar1;
  iVar3 = func_0x012a00fc();
  if ((iVar3 != 0) && (*(int *)(unaff_r4 + 0x30) == iVar4)) {
    if (((*(byte *)(**(int **)(_UNK_012a050c + 0x12a041c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a050c + 0x12a041c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x01731450(0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x40);
    uVar2 = func_0x0280a17c();
    uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_012a0510 + 0x12a0470) + 0x5c) + 0x2188);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x017447bc(iVar3,uVar5,uVar2,uVar6);
  }
  return;
}


