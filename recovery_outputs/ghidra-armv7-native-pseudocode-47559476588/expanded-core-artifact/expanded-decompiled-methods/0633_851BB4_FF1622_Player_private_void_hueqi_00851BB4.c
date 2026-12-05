/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x851BB4
 * Type: Player
 * IL2CPP signature: private void ||hueqi() { }
 * Ghidra function: FF1622_Player_private_void_hueqi_00851BB4
 * Function entry: 00851bb4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_hueqi_00851BB4(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  float fVar5;
  bool bVar6;
  float fVar7;
  float unaff_s18;
  float fVar8;
  float unaff_s20;
  float unaff_s22;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 uStack00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_00852154 + 0x851bd8);
  }
  uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x78c);
  uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x790);
  if (((*(byte *)(**(int **)(_UNK_00852158 + 0x851bec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852158 + 0x851bec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce184(uVar10,uVar11);
  if (((*(byte *)(**(int **)(_UNK_0085215c + 0x851c44) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085215c + 0x851c44) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000054,in_stack_0000001c,in_stack_00000018);
  fVar5 = in_stack_0000005c;
  fVar8 = in_stack_00000058;
  fVar9 = uStack00000054;
  if (((*(byte *)(**(int **)(_UNK_00852178 + 0x851e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852178 + 0x851e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  fVar7 = ABS(unaff_s22 / unaff_s18) * 3.0 * _UNK_0085217c;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  fVar9 = (ABS(unaff_s20 / unaff_s18) * 3.0 + 1.0) * fVar9;
  fVar8 = (fVar7 + 1.0) * fVar8;
  iVar4 = func_0x01c93c38(iVar4,1,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01b687d0(iVar4,0);
  if (iVar4 == 1) {
    iVar4 = **(int **)(_UNK_00852180 + 0x851ec4);
    uVar2 = *(ushort *)(iVar4 + 0xbe);
    if (((uVar2 & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00852184 + 0x851eec);
      uVar2 = *(ushort *)(iVar4 + 0xbe);
    }
    fVar7 = _UNK_00852188;
    if (3.0 < ABS(fVar9)) {
      fVar9 = fVar9 * _UNK_00852188;
    }
    if (((uVar2 & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    if (3.0 < ABS(fVar8)) {
      fVar8 = fVar8 * fVar7;
    }
  }
  iVar4 = *(int *)(unaff_r5 + 0x204);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)func_0x00c6811c(iVar4,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_0085218c + 0x851f68) + 0xb8);
    if (((uVar3 <= *(byte *)(iVar4 + 0xb8)) &&
        (*(int *)(*(int *)(iVar4 + 100) + uVar3 * 4 + -4) == **(int **)(_UNK_0085218c + 0x851f68)))
       && (iVar4 = (**(code **)(iVar4 + 0x3f8))(piVar1,*(undefined4 *)(iVar4 + 0x3fc)), iVar4 == 1))
    {
      if (((*(byte *)(**(int **)(_UNK_00852190 + 0x851fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00852190 + 0x851fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000054,fVar9,fVar8,fVar5);
      func_0x00bcdfa4(&uStack00000048,uStack00000054,in_stack_00000058,in_stack_0000005c);
      fVar9 = uStack00000048;
      fVar5 = in_stack_00000050;
      fVar8 = in_stack_0000004c;
    }
  }
  uVar3 = func_0x0080f870();
  bVar6 = uVar3 == 1;
  if (bVar6) {
    uVar3 = (uint)*(byte *)(unaff_r5 + 0x1b0);
  }
  if (bVar6 && uVar3 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00852194 + 0x852038) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852194 + 0x852038) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000054,fVar9,fVar8,fVar5);
    fVar9 = uStack00000054;
    fVar5 = in_stack_0000005c;
    fVar8 = in_stack_00000058;
  }
  fVar8 = -fVar8;
  if (*(char *)(unaff_r5 + 0x32c) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000054,0);
    fVar8 = in_stack_00000058;
    fVar9 = uStack00000054;
    fVar5 = in_stack_0000005c;
  }
  *in_stack_00000014 = fVar9;
  in_stack_00000014[1] = fVar8;
  in_stack_00000014[2] = fVar5;
  return;
}


