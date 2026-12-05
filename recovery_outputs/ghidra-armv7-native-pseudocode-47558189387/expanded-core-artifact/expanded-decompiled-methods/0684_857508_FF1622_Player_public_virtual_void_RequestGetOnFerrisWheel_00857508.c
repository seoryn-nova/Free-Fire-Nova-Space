/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x857508
 * Type: Player
 * IL2CPP signature: public virtual void RequestGetOnFerrisWheel() { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestGetOnFerrisWheel_00857508
 * Function entry: 00857508
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_RequestGetOnFerrisWheel_00857508(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int *unaff_r7;
  undefined4 uVar5;
  int unaff_r9;
  undefined8 uVar6;
  undefined4 uStack000000a0;
  undefined1 uStack000000a7;
  
  iVar1 = _UNK_00857704;
  unaff_r7[10] = unaff_r4;
  uStack000000a7 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x857524),&uStack000000a7);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 8) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_00857708;
  unaff_r7[0xb] = iVar1;
  uStack000000a0 = 0;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x857594),&uStack000000a0);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 9) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r7[0xc] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x011e0e68(0);
  if (iVar1 == 1) {
    func_0x00857828();
  }
  if (((*(byte *)(**(int **)(_UNK_0085770c + 0x857638) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085770c + 0x857638) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = func_0x0106b4b8(0);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar4 = *(undefined4 *)(unaff_r9 + 0x68);
  uVar5 = *(undefined4 *)(unaff_r9 + 0x6c);
  if ((int)uVar6 == 0) {
    func_0x0079f71c(0);
    uVar3 = extraout_r1;
  }
  func_0x0106d254((int)uVar6,uVar3,uVar4,uVar5);
  return;
}


