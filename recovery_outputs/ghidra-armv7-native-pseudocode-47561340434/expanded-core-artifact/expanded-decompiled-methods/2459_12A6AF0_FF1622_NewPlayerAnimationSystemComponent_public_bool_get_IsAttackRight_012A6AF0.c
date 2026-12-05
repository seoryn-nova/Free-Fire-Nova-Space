/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6AF0
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public bool get_IsAttackRight() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_bool_get_IsAttackRight_012A6AF0
 * Function entry: 012a6af0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_bool_get_IsAttackRight_012A6AF0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  undefined4 unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  float unaff_s18;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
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
  
  if (in_ZR) {
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048);
    in_stack_00000020 = in_stack_00000050;
    uVar6 = *(undefined4 *)(unaff_r11 + 8);
    in_stack_0000001c = uStack00000048;
    in_stack_00000018 = in_stack_0000004c;
    fVar3 = _UNK_012a6dc8;
  }
  else {
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0081caa4();
    uVar6 = *(undefined4 *)(unaff_r11 + 8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x0139abc8(iVar5,0);
  }
  if (((*(byte *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000048);
  *(ulonglong *)(unaff_r11 + -0x48) = CONCAT44(in_stack_0000004c,uStack00000048);
  *(undefined4 *)(unaff_r11 + -0x40) = in_stack_00000050;
  *(undefined4 *)(unaff_r11 + -0x44) = 0;
  fVar4 = (float)func_0x02a080dc(unaff_r11 + -0x48,0);
  if (fVar4 < (unaff_s18 + fVar3) * (unaff_s18 + fVar3)) {
    iVar5 = **(int **)(_UNK_012a6dd0 + 0x12a6c18);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_012a6dd4 + 0x12a6c40);
    }
    if (fVar4 < **(float **)(iVar5 + 0x5c)) {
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
    func_0x02a03844(&uStack00000030,in_stack_0000001c,in_stack_00000018,in_stack_00000020);
    uVar2 = in_stack_00000038;
    uVar1 = uStack00000030;
    func_0x02a07bc0(&uStack00000024,unaff_r11 + -0x48,0);
    if (((*(byte *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00da8b08(0);
    iVar5 = func_0x0139abd4();
    if (iVar5 == 0) {
      uVar6 = uVar2;
      unaff_r7 = uVar1;
    }
  }
  *unaff_r5 = unaff_r7;
  unaff_r5[1] = unaff_r6;
  unaff_r5[2] = uVar6;
  return;
}


