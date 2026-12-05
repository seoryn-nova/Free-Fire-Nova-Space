/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85A514
 * Type: Player
 * IL2CPP signature: public Vector3 GetOffVehiclePosition() { }
 * Ghidra function: FF1622_Player_public_Vector3_GetOffVehiclePosition_0085A514
 * Function entry: 0085a514
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_GetOffVehiclePosition_0085A514(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r9;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x017350b0();
  piVar2 = *(int **)(unaff_r9 + 0x208);
  iVar1 = **(int **)(_UNK_0085a648 + 0x85a564);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0085a64c + 0x85a58c);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x1e0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar3,0,0);
  return;
}


