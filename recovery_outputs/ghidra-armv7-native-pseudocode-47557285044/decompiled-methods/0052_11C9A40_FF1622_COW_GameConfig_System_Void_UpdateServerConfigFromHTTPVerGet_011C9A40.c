/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C9A40
 * Type: COW.GameConfig
 * IL2CPP signature: System.Void UpdateServerConfigFromHTTPVerGet(System.String serverAddr, System.String cdnAddr, System.Boolean isIOSReview)
 * Ghidra function: FF1622_COW_GameConfig_System_Void_UpdateServerConfigFromHTTPVerGet_011C9A40
 * Function entry: 011c9a40
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_COW_GameConfig_System_Void_UpdateServerConfigFromHTTPVerGet_011C9A40(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  uVar1 = func_0x027a9bb0(*(undefined4 *)(param_1 + 0x10),0);
  if (*(uint *)(param_1 + 0xc) < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  uVar2 = func_0x027a9bb0(*(undefined4 *)(param_1 + 0x14),0);
  if (*(uint *)(param_1 + 0xc) < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  uVar3 = func_0x027a9bb0(*(undefined4 *)(param_1 + 0x18),0);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x02a03914(&uStack00000008,uVar1,uVar2,uVar3);
  puVar4 = *(undefined4 **)(iRam011c9b64 + 0x11c9b14);
  *(undefined4 *)(unaff_r10 + 0x18) = uStack00000008;
  *(undefined4 *)(unaff_r10 + 0x1c) = in_stack_0000000c;
  *(undefined4 *)(unaff_r10 + 0x20) = in_stack_00000010;
  uVar1 = func_0x01f5b640(*puVar4);
  *(undefined4 *)(unaff_r10 + 0x24) = uVar1;
  return;
}


