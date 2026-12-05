/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BF0D8
 * Type: GameConfig
 * IL2CPP signature: public static string get_GarenaConnectFacebookUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_GarenaConnectFacebookUrl_011BF0D8
 * Function entry: 011bf0d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_GarenaConnectFacebookUrl_011BF0D8
               (int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if (param_3 != param_2) {
    param_1 = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(param_1,0,0);
  if (iVar1 == 1) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(param_1,0);
    if (((*(byte *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(param_1,0);
    if (((*(byte *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack00000008,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  }
  iVar1 = func_0x00e7662c();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a92fc(iVar1,uVar2,0);
  return;
}


