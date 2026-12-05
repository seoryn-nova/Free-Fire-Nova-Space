/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x876E4C
 * Type: Player
 * IL2CPP signature: protected virtual void ah}iHA(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_ah_iHA_00876E4C
 * Function entry: 00876e4c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_virtual_void_ah_iHA_00876E4C(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  float fVar6;
  float unaff_s16;
  float unaff_s18;
  undefined4 *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  int *in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  for (; param_1 != unaff_r6; unaff_r6 = unaff_r6 + 1) {
    if (unaff_r6 < 1) {
      uVar2 = *(undefined4 *)(in_stack_00000030 + 0x1c8);
      fVar6 = unaff_s16;
    }
    else {
      iVar4 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00bce274(iVar4,0,*in_stack_0000000c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x02812ee8(iVar4,0);
      fVar6 = (float)VectorSignedToFloat(unaff_r6,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = fVar6 * unaff_s18;
    }
    if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027d5e2c(*in_stack_00000024);
    uVar5 = *(undefined4 *)(*(int *)(*in_stack_00000020 + 0x5c) + 0x1b78);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x01f9431c(iVar4,uVar5,uVar2,0);
    if ((piVar3 == (int *)0x0) || (*piVar3 != *in_stack_00000010)) {
      piVar3 = (int *)0x0;
      func_0x0079f71c(0);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar4 = func_0x02812ee8(piVar3,0);
    *(undefined4 *)(unaff_r11 + -0x44) = unaff_r10;
    *(undefined4 *)(unaff_r11 + -0x48) = unaff_r10;
    *(undefined4 *)(unaff_r11 + -0x40) = unaff_r10;
    func_0x00bce010(unaff_r11 + -0x48,0,fVar6,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar4,*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44),
                    *(undefined4 *)(unaff_r11 + -0x40));
    if (bVar1) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x02812ee8(piVar3,0);
    uVar2 = func_0x00bce070(0,0x43b40000,0);
    if (((*(byte *)(*in_stack_0000001c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000001c + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcec28(&uStack00000040,0,uVar2,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar4,uStack00000040,in_stack_00000044,in_stack_00000048);
    if (bVar1) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x02812ee8(piVar3,0);
    if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce16c(&uStack00000034,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce178(iVar4,uStack00000034,in_stack_00000038,in_stack_0000003c);
    iVar4 = *(int *)(in_stack_00000030 + 0x500);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce238(iVar4,piVar3,*in_stack_00000014);
    param_1 = in_stack_0000002c;
  }
  return;
}


