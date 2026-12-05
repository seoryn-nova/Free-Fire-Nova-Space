/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E7E74
 * Type: GameStartup
 * IL2CPP signature: private void Update() { }
 * Ghidra function: FF1622_GameStartup_private_void_Update_010E7E74
 * Function entry: 010e7e74
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_private_void_Update_010E7E74(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 uStack00000014;
  
  piVar1 = (int *)func_0x00fe6050(param_1,0);
  iVar2 = func_0x00d4e4e8();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0x4f0))(piVar1);
  if (((*(byte *)(**(int **)(_UNK_010e7ff0 + 0x10e7ee4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_010e7ff0 + 0x10e7ee4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_010e7ff4 + 0x10e7f1c),1);
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x14);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_010e7ff8 + 0x10e7f3c),&uStack00000014);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar1[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar1[4] = iVar3;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x117,piVar1,0);
  return;
}


