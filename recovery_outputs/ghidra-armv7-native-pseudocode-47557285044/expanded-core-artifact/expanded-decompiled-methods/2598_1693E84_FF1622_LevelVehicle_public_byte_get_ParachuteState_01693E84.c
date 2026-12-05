/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693E84
 * Type: LevelVehicle
 * IL2CPP signature: public byte get_ParachuteState() { }
 * Ghidra function: FF1622_LevelVehicle_public_byte_get_ParachuteState_01693E84
 * Function entry: 01693e84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_byte_get_ParachuteState_01693E84(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 in_stack_0000001c;
  
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x02090b70();
    if (((*(byte *)(**(int **)(iRam01694000 + 0x1693ed0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694000 + 0x1693ed0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(piVar2,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam01694004 + 0x1693f10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01694004 + 0x1693f10) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dc554(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x0119e118(iVar1,3,in_stack_0000001c,0);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x029314f4(0,uVar3,0);
        func_0x0079f71c(0);
        func_0x01694008(0);
        func_0x0079f71c(0);
      }
      else {
        func_0x029314f4(piVar2,uVar3,0);
        func_0x01694008(piVar2);
      }
      (**(code **)(*piVar2 + 0x1a8))(piVar2,3,in_stack_0000001c,*(undefined4 *)(*piVar2 + 0x1ac));
    }
  }
  return;
}


