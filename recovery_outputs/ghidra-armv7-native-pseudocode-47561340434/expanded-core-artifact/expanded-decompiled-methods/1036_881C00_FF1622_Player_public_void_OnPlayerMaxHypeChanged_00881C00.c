/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x881C00
 * Type: Player
 * IL2CPP signature: public void OnPlayerMaxHypeChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerMaxHypeChanged_00881C00
 * Function entry: 00881c00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerMaxHypeChanged_00881C00(void)

{
  int iVar1;
  ushort uVar2;
  int unaff_r5;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *unaff_r9;
  float unaff_r10;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_stack_00000000;
  float in_stack_00000004;
  
  if (((*(byte *)(**(int **)(_UNK_00881eb8 + 0x881c0c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00881eb8 + 0x881c0c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcedcc();
  uVar4 = *(undefined4 *)(unaff_r5 + 0x5c4);
  if (((*(byte *)(**(int **)(_UNK_00881ebc + 0x881c40) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00881ebc + 0x881c40) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar4,0,0);
  if (iVar1 == 0) {
    if (0.0 < *(float *)(unaff_r5 + 0x574)) {
      pfVar5 = (float *)(unaff_r5 + 0x57c);
      fVar7 = *pfVar5;
      if (fVar7 <= 0.0) {
        iVar1 = **(int **)(_UNK_00881ec0 + 0x881cb8);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_00881ec4 + 0x881ce0);
        }
        fVar7 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x214);
        *pfVar5 = fVar7;
      }
      pfVar3 = (float *)(unaff_r5 + 0x580);
      fVar6 = *pfVar3;
      if (fVar6 <= 0.0) {
        iVar1 = **(int **)(_UNK_00881ec8 + 0x881d14);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          fVar7 = *pfVar5;
          iVar1 = **(int **)(_UNK_00881ecc + 0x881d40);
        }
        fVar6 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x218);
        *pfVar3 = fVar6;
      }
      fVar8 = *(float *)(unaff_r5 + 0x574);
      if (fVar8 + fVar7 <= unaff_r10) {
        iVar1 = **(int **)(_UNK_00881ed0 + 0x881d94);
        uVar2 = *(ushort *)(iVar1 + 0xbe);
        if (((uVar2 & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          fVar6 = *pfVar3;
          iVar1 = **(int **)(_UNK_00881ed4 + 0x881dc0);
          uVar2 = *(ushort *)(iVar1 + 0xbe);
        }
        fVar7 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x210);
        in_stack_00000000 = *(float *)(unaff_r5 + 0x578);
        if (unaff_r10 < (fVar8 + fVar7) - fVar6) {
          if (((uVar2 & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
            fVar6 = *pfVar3;
            fVar7 = *(float *)(*(int *)(**(int **)(_UNK_00881edc + 0x881e18) + 0x5c) + 0x210);
          }
          in_stack_00000004 = 0.0;
          in_stack_00000000 = in_stack_00000000 / (fVar7 - fVar6);
          goto LAB_00881e98;
        }
        if (((uVar2 & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          fVar6 = *pfVar3;
          fVar7 = *(float *)(*(int *)(**(int **)(_UNK_00881ed8 + 0x881e5c) + 0x5c) + 0x210);
        }
        iVar1 = *(int *)(unaff_r5 + 0x5c4);
        in_stack_00000000 = in_stack_00000000 / (fVar7 - fVar6);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        fVar7 = *pfVar5;
        in_stack_00000004 = -*(float *)(iVar1 + 0x24);
      }
      else {
        iVar1 = *(int *)(unaff_r5 + 0x5c4);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
          fVar7 = *pfVar5;
        }
        in_stack_00000004 = *(float *)(iVar1 + 0x24);
        in_stack_00000000 = 0.0;
      }
      in_stack_00000004 = in_stack_00000004 / fVar7;
    }
  }
LAB_00881e98:
  *unaff_r9 = in_stack_00000000;
  unaff_r9[1] = in_stack_00000004;
  return;
}


