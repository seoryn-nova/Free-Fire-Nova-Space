/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A0EF4
 * Type: NetworkPet
 * IL2CPP signature: public PetSkillLevelData GetCurrentPetSkill() { }
 * Ghidra function: FF1622_NetworkPet_public_PetSkillLevelData_GetCurrentPetSkill_012A0EF4
 * Function entry: 012a0ef4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_public_PetSkillLevelData_GetCurrentPetSkill_012A0EF4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  if (((*(byte *)(**(int **)(iRam012a114c + 0x12a0f00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a114c + 0x12a0f00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(iRam012a1150 + 0x12a0f3c));
  if (((*(byte *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a115c + 0x12a0ff4));
    uVar3 = **(undefined4 **)(iRam012a1164 + 0x12a1010);
    if (((*(byte *)(**(int **)(iRam012a1160 + 0x12a100c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1160 + 0x12a100c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x01399ac4(uVar3,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar2,uVar3,uVar1,0);
  }
  else {
    iVar2 = **(int **)(iRam012a1168 + 0x12a0f8c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam012a116c + 0x12a0fb4);
    }
    uVar1 = **(undefined4 **)(iVar2 + 0x5c);
  }
  *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  return;
}


