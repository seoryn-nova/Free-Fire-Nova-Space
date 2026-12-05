/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC214B4
 * Type: PlayerAttributes
 * IL2CPP signature: public float get_AttackDelayScale() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_get_AttackDelayScale_00C214B4
 * Function entry: 00c214b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_get_AttackDelayScale_00C214B4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  iVar1 = func_0x02920b48();
  if (iVar1 == 0) {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0081e288(unaff_r11 + -0x38);
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_00c21630 + 0xc2150c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c21630 + 0xc2150c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d40(*(undefined4 *)(unaff_r11 + -0x38),*(undefined4 *)(unaff_r11 + -0x34),
                            *(undefined4 *)(unaff_r11 + -0x30),*(undefined4 *)(unaff_r11 + -0x2c));
    if (iVar1 != 1) {
      return;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c21634 + 0xc2158c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c21634 + 0xc2158c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e0e68(0);
  if (iVar1 == 1) {
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(unaff_r8 + 0x2c);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00857828(unaff_r7,uVar2,0);
  }
  return;
}


