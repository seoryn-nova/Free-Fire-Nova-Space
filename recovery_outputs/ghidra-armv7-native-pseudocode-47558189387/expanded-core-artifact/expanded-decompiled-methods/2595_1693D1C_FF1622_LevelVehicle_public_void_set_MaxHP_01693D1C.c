/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693D1C
 * Type: LevelVehicle
 * IL2CPP signature: public void set_MaxHP(int IyxY|Aa) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_set_MaxHP_01693D1C
 * Function entry: 01693d1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_set_MaxHP_01693D1C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar1 = func_0x01d154c8(**(undefined4 **)
                            (FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC + 0x1693d28))
  ;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009f3244(iVar1);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar1 + 0x14);
  iVar2 = func_0x0280a17c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x02a0322c(iVar2,0);
  iVar2 = func_0x0280a17c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(unaff_r11 + -0x28,iVar2,0);
  iVar2 = func_0x0280a17c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a023dc(&uStack00000020,iVar2,0);
  if (((*(byte *)(**(int **)(iRam01693ff4 + 0x1693e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01693ff4 + 0x1693e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f98ef0(uVar6,uVar3,1,*(undefined4 *)(unaff_r11 + -0x28));
  if (((*(byte *)(**(int **)(iRam01693ff8 + 0x1693e68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01693ff8 + 0x1693e68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x029326a4(iVar2,0,0);
  if (iVar4 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = (int *)func_0x02090b70(iVar2,**(undefined4 **)(iRam01693ffc + 0x1693eb8));
    if (((*(byte *)(**(int **)(iRam01694000 + 0x1693ed0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01694000 + 0x1693ed0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(piVar5,0,0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam01694004 + 0x1693f10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01694004 + 0x1693f10) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dc554(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x0119e118(iVar2,3,in_stack_0000001c,0);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x029314f4(0,uVar6,0);
        func_0x0079f71c(0);
        func_0x01694008(0,iVar1);
        func_0x0079f71c(0);
      }
      else {
        func_0x029314f4(piVar5,uVar6,0);
        func_0x01694008(piVar5,iVar1);
      }
      (**(code **)(*piVar5 + 0x1a8))(piVar5,3,in_stack_0000001c,*(undefined4 *)(*piVar5 + 0x1ac));
    }
  }
  return;
}


