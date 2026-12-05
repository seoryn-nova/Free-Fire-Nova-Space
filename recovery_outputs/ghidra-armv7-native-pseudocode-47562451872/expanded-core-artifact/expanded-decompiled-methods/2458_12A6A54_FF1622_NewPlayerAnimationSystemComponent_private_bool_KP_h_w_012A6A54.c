/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6A54
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: private bool KP`hw() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_private_bool_KP_h_w_012A6A54
 * Function entry: 012a6a54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_private_bool_KP_h_w_012A6A54(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 *unaff_r5;
  undefined4 uVar4;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar5;
  int unaff_r9;
  undefined4 uVar6;
  undefined4 unaff_r10;
  int unaff_r11;
  float fVar7;
  float fVar8;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  func_0x0079f71c(0);
  func_0x01f6d938(&uStack00000048);
  uVar6 = in_stack_0000004c;
  uVar5 = uStack00000048;
  uStack00000020 = in_stack_00000050;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008223a4();
  fVar3 = _UNK_012a6dc4;
  fVar7 = *(float *)(unaff_r8 + 0x140);
  if (((*(byte *)(**(int **)(_UNK_012a6dc0 + 0x12a6abc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a6dc0 + 0x12a6abc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048,iVar1,0);
    uStack00000020 = in_stack_00000050;
    uVar4 = *(undefined4 *)(unaff_r11 + 8);
    uVar5 = uStack00000048;
    uVar6 = in_stack_0000004c;
    fVar8 = _UNK_012a6dc8;
  }
  else {
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0081caa4();
    uVar4 = *(undefined4 *)(unaff_r11 + 8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar8 = (float)func_0x0139abc8(iVar1,0);
  }
  fVar8 = fVar7 + fVar3 + fVar8;
  if (((*(byte *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000048);
  *(ulonglong *)(unaff_r11 + -0x48) = CONCAT44(in_stack_0000004c,uStack00000048);
  *(undefined4 *)(unaff_r11 + -0x40) = in_stack_00000050;
  *(undefined4 *)(unaff_r11 + -0x44) = 0;
  fVar3 = (float)func_0x02a080dc(unaff_r11 + -0x48,0);
  if (fVar3 < fVar8 * fVar8) {
    iVar1 = **(int **)(_UNK_012a6dd0 + 0x12a6c18);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_012a6dd4 + 0x12a6c40);
    }
    if (fVar3 < **(float **)(iVar1 + 0x5c)) {
      if (((*(byte *)(**(int **)(_UNK_012a6dd8 + 0x12a6c60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a6dd8 + 0x12a6c60) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a02d64(&uStack00000048,0);
      *(undefined4 *)(unaff_r11 + -0x40) = in_stack_00000050;
      *(ulonglong *)(unaff_r11 + -0x48) = CONCAT44(in_stack_0000004c,uStack00000048);
    }
    func_0x02a07bc0(&uStack00000048,unaff_r11 + -0x48,0);
    if (((*(byte *)(**(int **)(_UNK_012a6ddc + 0x12a6cb8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6ddc + 0x12a6cb8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a074fc(&uStack0000003c,uStack00000048,in_stack_0000004c,in_stack_00000050);
    func_0x02a03844(&uStack00000030,uVar5,uVar6,uStack00000020);
    uVar6 = in_stack_00000038;
    uVar5 = uStack00000030;
    func_0x02a07bc0(&uStack00000024,unaff_r11 + -0x48,0);
    if (((*(byte *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00da8b08(0);
    iVar1 = func_0x0139abd4();
    if (iVar1 == 0) {
      uVar4 = uVar6;
      unaff_r7 = uVar5;
    }
  }
  *unaff_r5 = unaff_r7;
  unaff_r5[1] = unaff_r10;
  unaff_r5[2] = uVar4;
  return;
}


