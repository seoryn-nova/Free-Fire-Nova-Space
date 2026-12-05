/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694B54
 * Type: LevelVehicle
 * IL2CPP signature: private void glKVG{(bool l]jgxbG, bool TzzPYjI) { }
 * Ghidra function: FF1622_LevelVehicle_private_void_glKV_G_01694B54
 * Function entry: 01694b54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FF1622_LevelVehicle_private_void_glKV_G_01694B54(char *param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r11;
  float fVar2;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01694c60 + 0x1694b6c));
    *(undefined1 *)(_UNK_01694c64 + 0x1694b80) = 1;
  }
  *(undefined4 *)(unaff_r11 + -0x1c) = 0;
  *(undefined4 *)(unaff_r11 + -0x20) = 0;
  *(undefined4 *)(unaff_r11 + -0x18) = 0;
  fVar2 = *(float *)(unaff_r4 + 0x60);
  if (fVar2 < 0.0) {
    iVar1 = *(int *)(unaff_r4 + 0x4c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0208c(&uStack0000002c,iVar1,0);
    iVar1 = *(int *)(unaff_r4 + 0x48);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0208c(&uStack00000020,iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01694c68 + 0x1694bf4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01694c68 + 0x1694bf4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03fc0(&uStack00000010,uStack0000002c,in_stack_00000030,in_stack_00000034);
    *(undefined4 *)(unaff_r11 + -0x18) = in_stack_00000018;
    *(undefined8 *)(unaff_r11 + -0x20) = uStack00000010;
    fVar2 = (float)func_0x02a07410(unaff_r11 + -0x20,0);
    *(float *)(unaff_r4 + 0x60) = fVar2;
  }
  return fVar2;
}


