/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E97FC
 * Type: GameStartup
 * IL2CPP signature: public void GetConfigServerData() { }
 * Ghidra function: FF1622_GameStartup_public_void_GetConfigServerData_010E97FC
 * Function entry: 010e97fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_public_void_GetConfigServerData_010E97FC(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  undefined4 *puVar4;
  float unaff_s16;
  int in_stack_0000000c;
  int iStack00000010;
  undefined4 *puStack00000014;
  int *in_stack_00000018;
  
  iStack00000010 = (int)unaff_s16;
  puStack00000014 = *(undefined4 **)(_UNK_010e98dc + 0x10e9818);
  puVar4 = *(undefined4 **)(_UNK_010e98e0 + 0x10e9824);
  do {
    if (iStack00000010 <= param_1) {
      iVar3 = iStack00000010;
      do {
        iVar2 = *(int *)(unaff_r5 + 8);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x01d094b4(iVar2,unaff_r6,iVar3,*puStack00000014);
        iVar2 = *in_stack_00000018;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01399cf8(iVar2,uVar1,*puVar4);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1);
    }
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r6 <= in_stack_0000000c);
  return;
}


