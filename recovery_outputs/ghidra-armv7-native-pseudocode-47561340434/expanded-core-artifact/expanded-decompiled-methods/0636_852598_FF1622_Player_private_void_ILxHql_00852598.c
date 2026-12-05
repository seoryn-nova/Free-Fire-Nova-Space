/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x852598
 * Type: Player
 * IL2CPP signature: private void ILxHql^() { }
 * Ghidra function: FF1622_Player_private_void_ILxHql_00852598
 * Function entry: 00852598
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FF1622_Player_private_void_ILxHql_00852598(void)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  float fVar6;
  float unaff_s16;
  float unaff_s18;
  float fVar7;
  float fVar8;
  
  func_0x0079f71c();
  for (fVar6 = (unaff_s16 - unaff_s18) - *(float *)(unaff_r5 + 0xd0); fVar6 < _UNK_00852848;
      fVar6 = fVar6 + _UNK_0085284c) {
  }
  for (; _UNK_00852850 < fVar6; fVar6 = fVar6 + _UNK_00852854) {
  }
  fVar6 = fVar6 + unaff_s18;
  iVar1 = **(int **)(_UNK_00852858 + 0x852600);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0085285c + 0x852628);
  }
  iVar4 = *(int *)(iVar1 + 0x5c);
  if (*(float *)(iVar4 + 0x624) <= fVar6) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00852860 + 0x85266c);
      iVar4 = *(int *)(iVar1 + 0x5c);
    }
    if (fVar6 <= *(float *)(iVar4 + 0x628)) goto LAB_00852810;
  }
  if (unaff_s18 <= 0.0) {
    if (unaff_s18 < 0.0) {
      if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00852878 + 0x8526f4);
      }
      iVar1 = *(int *)(iVar1 + 0x5c);
      iVar4 = 0x624;
      goto LAB_00852808;
    }
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00852864 + 0x85272c);
    }
    iVar5 = *(int *)(iVar1 + 0x5c);
    fVar8 = *(float *)(iVar5 + 0x624);
    iVar4 = **(int **)(_UNK_00852868 + 0x852740);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150(iVar4);
      iVar1 = **(int **)(_UNK_0085286c + 0x852774);
      iVar5 = *(int *)(iVar1 + 0x5c);
    }
    fVar7 = *(float *)(iVar5 + 0x628);
    if (ABS(fVar6 - fVar7) <= ABS(fVar6 - fVar8)) {
      fVar6 = fVar7;
      if (((*(ushort *)(iVar1 + 0xbe) & 0x200) == 0) || (*(int *)(iVar1 + 0x70) != 0))
      goto LAB_00852810;
      func_0x00785150();
      piVar2 = *(int **)(_UNK_00852870 + 0x852800);
      goto LAB_008527fc;
    }
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *(int *)(**(int **)(_UNK_00852874 + 0x8527cc) + 0x5c);
    }
    pfVar3 = (float *)(iVar5 + 0x624);
  }
  else {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      piVar2 = *(int **)(_UNK_0085287c + 0x8526bc);
LAB_008527fc:
      iVar1 = *piVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x5c);
    iVar4 = 0x628;
LAB_00852808:
    pfVar3 = (float *)(iVar1 + iVar4);
  }
  fVar6 = *pfVar3;
LAB_00852810:
  iVar1 = *(int *)(unaff_r4 + 0x2e0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  return fVar6 + *(float *)(iVar1 + 0xd0);
}


