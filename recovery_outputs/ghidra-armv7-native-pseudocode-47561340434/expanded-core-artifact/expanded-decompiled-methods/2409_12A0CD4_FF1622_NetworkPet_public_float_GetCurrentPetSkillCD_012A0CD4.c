/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A0CD4
 * Type: NetworkPet
 * IL2CPP signature: public float GetCurrentPetSkillCD() { }
 * Ghidra function: FF1622_NetworkPet_public_float_GetCurrentPetSkillCD_012A0CD4
 * Function entry: 012a0cd4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_public_float_GetCurrentPetSkillCD_012A0CD4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 uVar4;
  
  iVar2 = func_0x007ae0cc(param_1,*(undefined4 *)(param_2 + 0x20));
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(iRam012a1130 + 0x12a0d04);
  if (unaff_r5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[4] = iVar2;
  if ((unaff_r7 != 0) && (iVar2 = func_0x007ae0cc(), iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = iRam012a1134;
  unaff_r5[5] = unaff_r7;
  if ((**(int **)(iVar2 + 0x12a0d7c) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar2 + 0x12a0d7c),*(undefined4 *)(*unaff_r5 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(iRam012a1138 + 0x12a0db8);
  if ((uint)unaff_r5[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[6] = iVar2;
  if ((unaff_r7 != 0) && (iVar2 = func_0x007ae0cc(), iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = iRam012a113c;
  unaff_r5[7] = unaff_r7;
  if ((**(int **)(iVar2 + 0x12a0e30) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar2 + 0x12a0e30),*(undefined4 *)(*unaff_r5 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(iRam012a1140 + 0x12a0e6c);
  if ((uint)unaff_r5[3] < 5) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = iRam012a1144;
  unaff_r5[8] = iVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x12a0e94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12a0e94) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b3420();
  if (((*(byte *)(**(int **)(iRam012a1148 + 0x12a0ecc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a1148 + 0x12a0ecc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013621f8(uVar3,0);
  if (((*(byte *)(**(int **)(iRam012a114c + 0x12a0f00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a114c + 0x12a0f00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x01f5bbfc(**(undefined4 **)(iRam012a1150 + 0x12a0f3c));
  if (((*(byte *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar3,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a115c + 0x12a0ff4));
    uVar4 = **(undefined4 **)(iRam012a1164 + 0x12a1010);
    if (((*(byte *)(**(int **)(iRam012a1160 + 0x12a100c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1160 + 0x12a100c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x01399ac4(uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01f973f0(iVar2,uVar4,uVar3,0);
  }
  else {
    iVar2 = **(int **)(iRam012a1168 + 0x12a0f8c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam012a116c + 0x12a0fb4);
    }
    uVar3 = **(undefined4 **)(iVar2 + 0x5c);
  }
  *(undefined4 *)(unaff_r4 + 0x48) = uVar3;
  return;
}


