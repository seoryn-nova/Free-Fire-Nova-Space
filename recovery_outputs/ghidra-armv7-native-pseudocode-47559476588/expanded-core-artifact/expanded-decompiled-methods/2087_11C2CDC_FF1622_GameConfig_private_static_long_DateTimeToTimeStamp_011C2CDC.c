/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2CDC
 * Type: GameConfig
 * IL2CPP signature: private static long _DateTimeToTimeStamp(string timeString) { }
 * Ghidra function: FF1622_GameConfig_private_static_long_DateTimeToTimeStamp_011C2CDC
 * Function entry: 011c2cdc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_private_static_long_DateTimeToTimeStamp_011C2CDC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 *unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r10;
  int unaff_r11;
  int *piStack0000000c;
  undefined4 *in_stack_00000010;
  int in_stack_00000014;
  undefined8 uStack00000028;
  undefined8 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined1 uStack00000080;
  
  piStack0000000c = *(int **)(param_1 + 0x11c2ce4);
  while (iVar1 = func_0x020fb274(&uStack00000080,*unaff_r7), iVar1 != 0) {
    func_0x020fb46c(&uStack00000028,&uStack00000080,*unaff_r10);
    *(undefined8 *)(unaff_r11 + -0x90) = uStack00000028;
    *(undefined8 *)(unaff_r11 + -0x88) = in_stack_00000030;
    *(undefined4 *)(unaff_r11 + -0x80) = in_stack_00000038;
    func_0x027eee9c();
    in_stack_00000070 = *unaff_r4;
    in_stack_00000078 = unaff_r4[1];
    iVar1 = func_0x0293bdec();
    if (iVar1 != 0) {
      uVar2 = func_0x027eee8c(unaff_r11 + -0x90,*in_stack_00000010);
      if (((*(byte *)(*piStack0000000c + 0xbf) & 2) != 0) &&
         (*(int *)(*piStack0000000c + 0x70) == 0)) {
        func_0x00785150();
      }
      in_stack_00000014 = func_0x027a5c5c(in_stack_00000014,uVar2,0);
    }
  }
  func_0x020fb74c(&uStack00000080,**(undefined4 **)(_UNK_011c2f44 + 0x11c2dc4));
  if (((*(byte *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94();
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam011c2f60 + 0x11c2e68),1);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((in_stack_00000014 != 0) &&
     (iVar4 = func_0x007ae0cc(in_stack_00000014,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar3[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar3[4] = in_stack_00000014;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2a4,piVar3,0);
  return;
}


