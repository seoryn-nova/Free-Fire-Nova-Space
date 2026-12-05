/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693E0C
 * Type: LevelVehicle
 * IL2CPP signature: public void set_Shape(byte IyxY|Aa) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_set_Shape_01693E0C
 * Function entry: 01693e0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_set_Shape_01693E0C(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_0000001c;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01f98ef0();
  if (((*(byte *)(**(int **)(iRam01693ff8 + 0x1693e68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01693ff8 + 0x1693e68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x02090b70(iVar1,**(undefined4 **)(iRam01693ffc + 0x1693eb8));
    if (((*(byte *)(**(int **)(iRam01694000 + 0x1693ed0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694000 + 0x1693ed0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(piVar3,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam01694004 + 0x1693f10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01694004 + 0x1693f10) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dc554(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0119e118(iVar1,3,in_stack_0000001c,0);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x029314f4(0,uVar4,0);
        func_0x0079f71c(0);
        func_0x01694008(0);
        func_0x0079f71c(0);
      }
      else {
        func_0x029314f4(piVar3,uVar4,0);
        func_0x01694008(piVar3);
      }
      (**(code **)(*piVar3 + 0x1a8))(piVar3,3,in_stack_0000001c,*(undefined4 *)(*piVar3 + 0x1ac));
    }
  }
  return;
}


