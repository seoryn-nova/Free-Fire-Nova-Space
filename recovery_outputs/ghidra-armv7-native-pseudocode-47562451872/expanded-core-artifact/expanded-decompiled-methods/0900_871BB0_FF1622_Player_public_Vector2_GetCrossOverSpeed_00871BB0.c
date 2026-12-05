/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871BB0
 * Type: Player
 * IL2CPP signature: public Vector2 GetCrossOverSpeed(float }x[tOF) { }
 * Ghidra function: FF1622_Player_public_Vector2_GetCrossOverSpeed_00871BB0
 * Function entry: 00871bb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_Vector2_GetCrossOverSpeed_00871BB0(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r11;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  func_0x0079f71c(0);
  iVar1 = func_0x02812ee8();
  func_0x00871894(unaff_r11 + -0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce01c(iVar1,*(undefined4 *)(unaff_r11 + -0x24),*(undefined4 *)(unaff_r11 + -0x20),
                  *(undefined4 *)(unaff_r11 + -0x1c));
  iVar1 = *(int *)(unaff_r4 + 0x164);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  func_0x01f6d9c8(unaff_r11 + -0x30);
  iVar2 = *(int *)(unaff_r4 + 0x164);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack0000002c,iVar2,0);
  func_0x01668e00(&uStack00000020,*(undefined4 *)(unaff_r11 + -0x30),
                  *(undefined4 *)(unaff_r11 + -0x2c),*(undefined4 *)(unaff_r11 + -0x28));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecd0(iVar1,uStack00000020,in_stack_00000024,in_stack_00000028);
  func_0x0085c094();
  return;
}


