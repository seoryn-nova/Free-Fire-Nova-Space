/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0D96C
 * Type: Vehicle
 * IL2CPP signature: public void PushSyncState(mNmUAx[ jcBsTC, uint ~||utT) { }
 * Ghidra function: FF1622_Vehicle_public_void_PushSyncState_00C0D96C
 * Function entry: 00c0d96c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_PushSyncState_00C0D96C(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  func_0x00785150();
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0dc20 + 0xc0d97c));
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x74);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1,uVar5,0,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(_UNK_00c0dc24 + 0xc0d9d8)) {
      piVar4 = piVar2;
    }
    else {
      func_0x007d5514(&uStack00000008,*(undefined4 *)(*piVar2 + 0x20));
      uVar5 = func_0x007a0650(uStack00000008);
      func_0x0079f670(uVar5,0,0);
      func_0x007dba24(&uStack00000008);
      piVar4 = (int *)0x0;
    }
  }
  iVar1 = _UNK_00c0dc28;
  *(int **)(unaff_r4 + 0x58) = piVar4;
  if (((*(byte *)(**(int **)(iVar1 + 0xc0da28) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc0da28) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(piVar4,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_00c0dc2c + 0xc0da8c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0dc2c + 0xc0da8c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a083d4(&uStack00000008,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0318c(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
    iVar1 = *(int *)(unaff_r4 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    iVar3 = func_0x00fe6050();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x0082210c(iVar3,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03394(iVar1,uVar5,0);
    iVar1 = *(int *)(unaff_r4 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1);
  }
  iVar1 = *(int *)(unaff_r4 + 0x24);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x58);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc03b4(iVar1,uVar5,**(undefined4 **)(_UNK_00c0dc30 + 0xc0dbc8));
  return;
}


