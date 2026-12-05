/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0558
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayAdImageUrl_Android() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayAdImageUrl_Android_011C0558
 * Function entry: 011c0558
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestPayAdImageUrl_Android_011C0558
               (undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0081e288(&uStack00000010,iVar1,0);
  if (((*(byte *)(**(int **)(iRam011c0688 + 0x11c0594) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c0688 + 0x11c0594) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x008a5ce4(uStack00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
    uVar3 = *(undefined4 *)(unaff_r5 + 8);
    uRam0000000c = uVar2;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
    uVar3 = *(undefined4 *)(unaff_r5 + 8);
  }
  iVar1 = iRam011c068c;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
  if (((*(byte *)(**(int **)(iVar1 + 0x11c0604) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x11c0604) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc3e4(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01e7fd4c(iVar1,0);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x18) = 1;
  func_0x011df0ac(0x68);
  return;
}


