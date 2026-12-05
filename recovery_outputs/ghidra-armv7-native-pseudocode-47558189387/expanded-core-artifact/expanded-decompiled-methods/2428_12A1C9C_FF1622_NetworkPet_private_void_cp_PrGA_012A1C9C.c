/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A1C9C
 * Type: NetworkPet
 * IL2CPP signature: private void cp`PrGA(uint KIUvNc, EwBVsq zcNRK]k) { }
 * Ghidra function: FF1622_NetworkPet_private_void_cp_PrGA_012A1C9C
 * Function entry: 012a1c9c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_private_void_cp_PrGA_012A1C9C(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int unaff_r8;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  func_0x0079f71c();
  func_0x01399bc0((undefined4 *)(unaff_r8 + 0xc),0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x029314f4();
  iVar3 = func_0x0280a17c();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a03234(iVar3);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(unaff_r8 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_012a202c + 0x12a1d24) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a202c + 0x12a1d24) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000030,uVar4,0);
  *(ulonglong *)(unaff_r4 + 0x12) = CONCAT44(in_stack_00000034,uStack00000030);
  *(ulonglong *)(unaff_r4 + 0x14) = CONCAT44(in_stack_0000003c,in_stack_00000038);
  unaff_r4[0x17] = in_stack_00000044;
  unaff_r4[0x16] = in_stack_00000040;
  unaff_r4[0x18] = (uint)*(byte *)(unaff_r8 + 0x1b);
  unaff_r4[0x19] = (uint)*(byte *)(unaff_r8 + 0x18);
  func_0x01f6dffc();
  func_0x02021f98(&uStack00000024,*(undefined4 *)(unaff_r8 + 0x10),0);
  func_0x01f6d974();
  func_0x02021d68(&uStack00000018,*(undefined4 *)(unaff_r8 + 0x14),0);
  uVar2 = in_stack_00000020;
  uVar1 = in_stack_0000001c;
  uVar4 = uStack00000018;
  if (((*(byte *)(**(int **)(_UNK_012a2030 + 0x12a1dd0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a2030 + 0x12a1dd0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000008,uVar4,uVar1,uVar2);
  func_0x01f6dbb4();
  func_0x00ff1558();
  unaff_r4[0x36] = -1;
  *(undefined2 *)(unaff_r4 + 0x37) = 0;
  func_0x012a2ec0();
  iVar3 = unaff_r4[0x30];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ab5c(iVar3,**(undefined4 **)(_UNK_012a2034 + 0x12a1e64));
  iVar3 = unaff_r4[0x3b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a988(iVar3,**(undefined4 **)(_UNK_012a2038 + 0x12a1e8c));
  iVar3 = unaff_r4[0x3c];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02fbd460(iVar3,**(undefined4 **)(_UNK_012a203c + 0x12a1eb4));
  iVar3 = unaff_r4[0x3e];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x011f1474(iVar3,0);
  iVar3 = unaff_r4[0x40];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ab68(iVar3,**(undefined4 **)(_UNK_012a2040 + 0x12a1efc));
  iVar3 = unaff_r4[0x3f];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00cf0d40(iVar3,0);
  *(undefined1 *)(unaff_r4 + 0x49) = 0;
  unaff_r4[0x48] = 0x3f800000;
  *(undefined1 *)((int)unaff_r4 + 0x125) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x115) = 0;
  unaff_r4[0x54] = 0;
  func_0x012a2ffc();
  iVar3 = (**(code **)(*unaff_r4 + 0x318))();
  if (iVar3 == 1) {
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_012a2044 + 0x12a1f7c) + 0x5c) + 0x2c78);
    func_0x01f6d938(&uStack00000030);
    func_0x012a31a0(in_stack_00000038,uVar4,uStack00000030,in_stack_00000034);
  }
  func_0x012a2ca8();
  func_0x012a3328();
  func_0x012a33e4();
  unaff_r4[0x4d] = 0;
  *(undefined2 *)(unaff_r4 + 0xc) = 0;
  return;
}


