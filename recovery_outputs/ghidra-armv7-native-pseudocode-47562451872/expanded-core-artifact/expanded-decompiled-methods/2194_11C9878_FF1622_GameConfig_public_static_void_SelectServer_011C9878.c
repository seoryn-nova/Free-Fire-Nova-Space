/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C9878
 * Type: GameConfig
 * IL2CPP signature: public static void SelectServer(ServerSettingsData region) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_SelectServer_011C9878
 * Function entry: 011c9878
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_SelectServer_011C9878(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r5;
  int unaff_r10;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = func_0x007b3b9c(**(undefined4 **)(param_1 + 0x11c9880));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(undefined2 *)(iVar1 + 0x10) = 0x3b;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x027ab4f8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  uVar2 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x10),0);
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  uVar3 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x14),0);
  if (*(uint *)(iVar1 + 0xc) < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  uVar4 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x18),0);
  in_stack_0000001c = 0;
  uStack00000018 = 0;
  in_stack_00000020 = 0;
  func_0x02a03914(&uStack00000018,uVar2,uVar3,uVar4);
  puVar6 = *(undefined4 **)(_UNK_011c9b5c + 0x11c99b8);
  *(undefined4 *)(unaff_r10 + 0xc) = uStack00000018;
  *(undefined4 *)(unaff_r10 + 0x10) = in_stack_0000001c;
  *(undefined4 *)(unaff_r10 + 0x14) = in_stack_00000020;
  iVar1 = func_0x01f5bbfc(*puVar6);
  iVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c9b60 + 0x11c99e4),1);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(undefined2 *)(iVar5 + 0x10) = 0x3b;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x027ab4f8(iVar1,iVar5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  uVar2 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x10),0);
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  uVar3 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x14),0);
  if (*(uint *)(iVar1 + 0xc) < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  uVar4 = func_0x027a9bb0(*(undefined4 *)(iVar1 + 0x18),0);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x02a03914(&uStack00000008,uVar2,uVar3,uVar4);
  puVar6 = *(undefined4 **)(_UNK_011c9b64 + 0x11c9b14);
  *(undefined4 *)(unaff_r10 + 0x18) = uStack00000008;
  *(undefined4 *)(unaff_r10 + 0x1c) = in_stack_0000000c;
  *(undefined4 *)(unaff_r10 + 0x20) = in_stack_00000010;
  uVar2 = func_0x01f5b640(*puVar6);
  *(undefined4 *)(unaff_r10 + 0x24) = uVar2;
  return;
}


