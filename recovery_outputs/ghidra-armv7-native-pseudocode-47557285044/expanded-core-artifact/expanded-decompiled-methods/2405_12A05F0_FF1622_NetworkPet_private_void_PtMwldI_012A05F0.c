/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A05F0
 * Type: NetworkPet
 * IL2CPP signature: private void PtMwldI() { }
 * Ghidra function: FF1622_NetworkPet_private_void_PtMwldI_012A05F0
 * Function entry: 012a05f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_private_void_PtMwldI_012A05F0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r11;
  
  uVar6 = *(undefined4 *)(unaff_r11 + 0x10);
  uVar7 = *(undefined4 *)(unaff_r11 + 0xc);
  if (((*(byte *)(**(int **)(param_1 + 0x12a0600) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x12a0600) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5b7a0(**(undefined4 **)(_UNK_012a1088 + 0x12a063c),uVar7,uVar6,0);
  iVar2 = _FF1622_NetworkPet_public_float_GetNameHeight_012A108C;
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  uVar1 = func_0x01f5b6ec(**(undefined4 **)(iVar2 + 0x12a065c),uVar7,uVar6,0);
  iVar2 = FF1622_NetworkPet_public_float_GetNameHeight_012A108C;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a0680),uVar7,uVar6,0);
  iVar2 = _FF1622_NetworkPet_public_static_bool_IsMoving_012A1094;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a06a4),uVar7,uVar6,0);
  iVar2 = FF1622_NetworkPet_public_static_bool_IsMoving_012A1094;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a06c8),uVar7,uVar6,0);
  iVar2 = iRam012a109c;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a06ec),uVar7,uVar6,0);
  iVar2 = iRam012a10a0;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a0710),uVar7,uVar6,0);
  iVar2 = iRam012a10a4;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  uVar1 = func_0x01f5b6ec(**(undefined4 **)(iVar2 + 0x12a0734),uVar7,uVar6,0);
  iVar2 = _FF1622_NetworkPet_public_bool_IsPlayerPet_012A10A8;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  uVar1 = func_0x01f5b6ec(**(undefined4 **)(iVar2 + 0x12a0758),uVar7,uVar6,0);
  uVar1 = func_0x01c00010(uVar1,0);
  iVar2 = FF1622_NetworkPet_public_bool_IsPlayerPet_012A10A8;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a0784),uVar7,uVar6,0);
  iVar2 = iRam012a10b0;
  *(undefined4 *)(unaff_r4 + 0x30) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a07a8),uVar7,uVar6,0);
  uVar1 = func_0x01bff788(uVar1,0);
  iVar2 = iRam012a10b4;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a07d4),uVar7,uVar6,0);
  iVar2 = iRam012a10b8;
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  uVar1 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0x12a07f8),uVar7,uVar6,0);
  iVar2 = _FF1622_NetworkPet_protected_void_Owpltpq_012A10BC;
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  uVar1 = func_0x01f5b6ec(**(undefined4 **)(iVar2 + 0x12a081c),uVar7,uVar6,0);
  uVar1 = func_0x01c00010(uVar1,0);
  iVar2 = FF1622_NetworkPet_protected_void_Owpltpq_012A10BC;
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(iVar2 + 0x12a0848),uVar7,uVar6,0);
  if (((*(byte *)(**(int **)(iRam012a10c4 + 0x12a0860) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a10c4 + 0x12a0860) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam012a10c8 + 0x12a08dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a10c8 + 0x12a08dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a10cc + 0x12a0904));
    uVar5 = **(undefined4 **)(iRam012a10d4 + 0x12a0920);
    if (((*(byte *)(**(int **)(iRam012a10d0 + 0x12a091c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a10d0 + 0x12a091c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x01399ac4(uVar5,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar2,uVar5,uVar1,0);
  }
  else {
    iVar2 = **(int **)(iRam012a10d8 + 0x12a089c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam012a10dc + 0x12a08c4);
    }
    uVar1 = **(undefined4 **)(iVar2 + 0x5c);
  }
  iVar2 = iRam012a10e0;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x12a098c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x12a098c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(iRam012a10e4 + 0x12a09c8),uVar7,uVar6,0);
  if (((*(byte *)(**(int **)(iRam012a10e8 + 0x12a09dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a10e8 + 0x12a09dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam012a10ec + 0x12a0a58) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a10ec + 0x12a0a58) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a10f0 + 0x12a0a80));
    uVar5 = **(undefined4 **)(iRam012a10f8 + 0x12a0a9c);
    if (((*(byte *)(**(int **)(iRam012a10f4 + 0x12a0a98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a10f4 + 0x12a0a98) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x01399ac4(uVar5,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar2,uVar5,uVar1,0);
  }
  else {
    iVar2 = **(int **)(iRam012a10fc + 0x12a0a18);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam012a1100 + 0x12a0a40);
    }
    uVar1 = **(undefined4 **)(iVar2 + 0x5c);
  }
  iVar2 = iRam012a1104;
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x12a0b08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x12a0b08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f5bbfc(**(undefined4 **)(iRam012a1108 + 0x12a0b44),uVar7,uVar6,0);
  if (((*(byte *)(**(int **)(iRam012a110c + 0x12a0b58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a110c + 0x12a0b58) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(iVar2,0);
  if (iVar3 == 1) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x4c);
  }
  else {
    if (((*(byte *)(**(int **)(iRam012a1110 + 0x12a0b9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1110 + 0x12a0b9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam012a1114 + 0x12a0bc4));
    uVar1 = **(undefined4 **)(iRam012a111c + 0x12a0be0);
    if (((*(byte *)(**(int **)(iRam012a1118 + 0x12a0bdc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1118 + 0x12a0bdc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x01399ac4(uVar1,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar3,uVar1,iVar2,0);
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  }
  iVar3 = **(int **)(iRam012a1120 + 0x12a0c50);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam012a1124 + 0x12a0c78);
  }
  iVar3 = func_0x01f91f70(uVar1,**(undefined4 **)(iVar3 + 0x5c),0);
  if (iVar3 == 1) {
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam012a1128 + 0x12a0ca4),5);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(iRam012a112c + 0x12a0cc8) != 0) &&
       (iVar3 = func_0x007ae0cc(**(int **)(iRam012a112c + 0x12a0cc8),*(undefined4 *)(*piVar4 + 0x20)
                               ), iVar3 == 0)) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = **(int **)(iRam012a1130 + 0x12a0d04);
    if (piVar4[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar4[4] = iVar3;
    if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = iRam012a1134;
    piVar4[5] = iVar2;
    if ((**(int **)(iVar3 + 0x12a0d7c) != 0) &&
       (iVar3 = func_0x007ae0cc(**(int **)(iVar3 + 0x12a0d7c),*(undefined4 *)(*piVar4 + 0x20)),
       iVar3 == 0)) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = **(int **)(iRam012a1138 + 0x12a0db8);
    if ((uint)piVar4[3] < 3) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar4[6] = iVar3;
    if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = iRam012a113c;
    piVar4[7] = iVar2;
    if ((**(int **)(iVar3 + 0x12a0e30) != 0) &&
       (iVar2 = func_0x007ae0cc(**(int **)(iVar3 + 0x12a0e30),*(undefined4 *)(*piVar4 + 0x20)),
       iVar2 == 0)) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    iVar2 = **(int **)(iRam012a1140 + 0x12a0e6c);
    if ((uint)piVar4[3] < 5) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = iRam012a1144;
    piVar4[8] = iVar2;
    if (((*(byte *)(**(int **)(iVar3 + 0x12a0e94) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x12a0e94) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x027b3420(piVar4,0);
    if (((*(byte *)(**(int **)(iRam012a1148 + 0x12a0ecc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1148 + 0x12a0ecc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013621f8(uVar1,0);
  }
  if (((*(byte *)(**(int **)(iRam012a114c + 0x12a0f00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a114c + 0x12a0f00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = func_0x01f5bbfc(**(undefined4 **)(iRam012a1150 + 0x12a0f3c),uVar7,uVar6,0);
  if (((*(byte *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a1154 + 0x12a0f50) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar6,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1158 + 0x12a0fcc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a115c + 0x12a0ff4));
    uVar7 = **(undefined4 **)(iRam012a1164 + 0x12a1010);
    if (((*(byte *)(**(int **)(iRam012a1160 + 0x12a100c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a1160 + 0x12a100c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar7 = func_0x01399ac4(uVar7,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x01f973f0(iVar2,uVar7,uVar6,0);
  }
  else {
    iVar2 = **(int **)(iRam012a1168 + 0x12a0f8c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam012a116c + 0x12a0fb4);
    }
    uVar6 = **(undefined4 **)(iVar2 + 0x5c);
  }
  *(undefined4 *)(unaff_r4 + 0x48) = uVar6;
  return;
}


