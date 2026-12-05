/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x851EF0
 * Type: Player
 * IL2CPP signature: private void hNSZKr() { }
 * Ghidra function: FF1622_Player_private_void_hN_SZKr_00851EF0
 * Function entry: 00851ef0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_hN_SZKr_00851EF0(int param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  float unaff_r4;
  int unaff_r5;
  float unaff_r6;
  int iVar4;
  float unaff_r8;
  bool bVar5;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  float *in_stack_00000014;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 uStack00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  
  fVar2 = _UNK_00852188;
  if (unaff_s20 < ABS(unaff_s22)) {
    unaff_r4 = unaff_s22 * _UNK_00852188;
  }
  if (((param_2 & 0x200) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_s20 < ABS(unaff_s18)) {
    unaff_r8 = unaff_s18 * fVar2;
    unaff_s18 = unaff_r8;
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
      func_0x00bcdfa4(&uStack00000054,unaff_r4,unaff_r8);
      func_0x00bcdfa4(&uStack00000048,uStack00000054,in_stack_00000058,in_stack_0000005c);
      unaff_r4 = uStack00000048;
      unaff_r6 = in_stack_00000050;
      unaff_r8 = in_stack_0000004c;
      unaff_s18 = in_stack_0000004c;
    }
  }
  uVar3 = func_0x0080f870();
  bVar5 = uVar3 == 1;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(unaff_r5 + 0x1b0);
  }
  if (bVar5 && uVar3 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00852194 + 0x852038) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852194 + 0x852038) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000054,unaff_r4,unaff_r8,unaff_r6);
    unaff_r4 = uStack00000054;
    unaff_r6 = in_stack_0000005c;
    unaff_s18 = in_stack_00000058;
  }
  fVar2 = -unaff_s18;
  if (*(char *)(unaff_r5 + 0x32c) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000054,0);
    fVar2 = in_stack_00000058;
    unaff_r4 = uStack00000054;
    unaff_r6 = in_stack_0000005c;
  }
  *in_stack_00000014 = unaff_r4;
  in_stack_00000014[1] = fVar2;
  in_stack_00000014[2] = unaff_r6;
  return;
}


