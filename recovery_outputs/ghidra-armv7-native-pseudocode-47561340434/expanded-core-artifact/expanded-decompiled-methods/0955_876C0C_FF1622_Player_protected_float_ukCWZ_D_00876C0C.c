/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x876C0C
 * Type: Player
 * IL2CPP signature: protected float ukCWZD() { }
 * Ghidra function: FF1622_Player_protected_float_ukCWZ_D_00876C0C
 * Function entry: 00876c0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_float_ukCWZ_D_00876C0C(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  float fVar5;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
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
  
  while( true ) {
    if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(*in_stack_00000024);
    uVar4 = *(undefined4 *)(*(int *)(*in_stack_00000020 + 0x5c) + 0x1b78);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x01f9431c(iVar2,uVar4,unaff_r7,0);
    if ((piVar3 == (int *)0x0) || (*piVar3 != *in_stack_00000010)) {
      piVar3 = (int *)0x0;
      func_0x0079f71c(0);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = func_0x02812ee8(piVar3,0);
    *(undefined4 *)(unaff_r11 + -0x44) = unaff_r10;
    *(undefined4 *)(unaff_r11 + -0x48) = unaff_r10;
    *(undefined4 *)(unaff_r11 + -0x40) = unaff_r10;
    func_0x00bce010(unaff_r11 + -0x48,0,unaff_s20,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar2,*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44),
                    *(undefined4 *)(unaff_r11 + -0x40));
    if (bVar1) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(piVar3,0);
    uVar4 = func_0x00bce070(0,0x43b40000,0);
    if (((*(byte *)(*in_stack_0000001c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000001c + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcec28(&uStack00000040,0,uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar2,uStack00000040,in_stack_00000044,in_stack_00000048);
    if (bVar1) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(piVar3,0);
    if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce16c(&uStack00000034,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce178(iVar2,uStack00000034,in_stack_00000038,in_stack_0000003c);
    iVar2 = *(int *)(in_stack_00000030 + 0x500);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce238(iVar2,piVar3,*in_stack_00000014);
    unaff_r6 = unaff_r6 + 1;
    if (in_stack_0000002c == unaff_r6) break;
    if (unaff_r6 < 1) {
      unaff_r7 = *(undefined4 *)(in_stack_00000030 + 0x1c8);
      unaff_s20 = unaff_s16;
    }
    else {
      iVar2 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00bce274(iVar2,0,*in_stack_0000000c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x02812ee8(iVar2,0);
      fVar5 = (float)VectorSignedToFloat(unaff_r6,(byte)(in_fpscr >> 0x16) & 3);
      unaff_s20 = fVar5 * unaff_s18;
    }
  }
  return;
}


