/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x859144
 * Type: Player
 * IL2CPP signature: public virtual void OnGetOnFerrisWheel(LevelFerrisWheel frKI|], byte pLk[NEu, byte V|VEcZZ) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGetOnFerrisWheel_00859144
 * Function entry: 00859144
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGetOnFerrisWheel_00859144(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *unaff_r5;
  undefined4 uVar6;
  int unaff_r8;
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*unaff_r5 + 0xe8))();
  piVar1 = (int *)func_0x00820544();
  if (piVar1 != (int *)0x0) {
    uVar4 = (uint)*(byte *)(**(int **)(_UNK_00859430 + 0x8591b0) + 0xb8);
    if ((uVar4 <= *(byte *)(*piVar1 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar1 + 100) + uVar4 * 4 + -4) == **(int **)(_UNK_00859430 + 0x8591b0)))
    {
      *(int *)(unaff_r8 + 0xf8) = piVar1[2];
      (**(code **)(*piVar1 + 0x280))(piVar1,1,*(undefined4 *)(*piVar1 + 0x284));
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00859434 + 0x8591fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00859434 + 0x8591fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01731450(0);
  piVar1 = *(int **)(_UNK_00859438 + 0x859238);
  uVar6 = *(undefined4 *)(*(int *)(*piVar1 + 0x5c) + 0x2884);
  uVar3 = func_0x0280a17c();
  uVar5 = *(undefined4 *)(*(int *)(*piVar1 + 0x5c) + 0x2170);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x01744cfc(iVar2,uVar6,uVar3,uVar5);
  *(undefined4 *)(unaff_r8 + 0x4a0) = uVar3;
  return;
}


