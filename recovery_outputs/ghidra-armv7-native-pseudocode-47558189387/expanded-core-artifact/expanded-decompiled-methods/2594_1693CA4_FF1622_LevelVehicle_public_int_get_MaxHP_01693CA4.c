/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693CA4
 * Type: LevelVehicle
 * IL2CPP signature: public int get_MaxHP() { }
 * Ghidra function: FF1622_LevelVehicle_public_int_get_MaxHP_01693CA4
 * Function entry: 01693ca4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_int_get_MaxHP_01693CA4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(char *)(_UNK_01693fe0 + 0x1693cd0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01693fe4 + 0x1693ce4));
    *(undefined1 *)(_UNK_01693fe8 + 0x1693cf8) = 1;
  }
  if (((*(byte *)(**(int **)(_FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC + 0x1693d00)
                 + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC + 0x1693d00) +
              0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)
                            (FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC + 0x1693d28))
  ;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009f3244(iVar1,param_2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar1 + 0x14);
  iVar2 = func_0x0280a17c(param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x02a0322c(iVar2,0);
  iVar2 = func_0x0280a17c(param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack_30,iVar2,0);
  iVar2 = func_0x0280a17c(param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a023dc(&uStack_40,iVar2,0);
  if (((*(byte *)(**(int **)(iRam01693ff4 + 0x1693e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01693ff4 + 0x1693e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f98ef0(uVar6,uVar3,1,uStack_30,uStack_2c,uStack_28,uStack_40,uStack_3c,uStack_38,
                          uStack_34,0);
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
      uVar6 = func_0x0119e118(iVar2,3,param_3,0);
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
      (**(code **)(*piVar5 + 0x1a8))(piVar5,3,param_3,*(undefined4 *)(*piVar5 + 0x1ac));
    }
  }
  return;
}


