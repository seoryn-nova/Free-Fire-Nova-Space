/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693FEC
 * Type: LevelVehicle
 * IL2CPP signature: public void set_AirDropState(byte IyxY|Aa) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC
 * Function entry: 01693fec
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_set_AirDropState_01693FEC(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_r12;
  bool in_ZR;
  bool bVar9;
  bool bVar10;
  undefined1 auStack_80000000 [2];
  undefined1 auStack_7ffffffe [2147483606];
  
  bVar9 = false;
  if (in_ZR) {
    param_2 = auStack_80000000;
    bVar9 = param_2 == (undefined1 *)0x0;
  }
  bVar10 = false;
  if (bVar9) {
    param_2 = (undefined1 *)((int)register0x00000054 + 0xbc000);
    bVar10 = param_2 == (undefined1 *)0x0;
  }
  if ((bVar10 && in_r12 == -0x7000) && in_r12 == 0x24000000) {
    param_2 = (undefined1 *)((int)register0x00000054 + 0xc0000);
  }
  if (*(char *)(iRam01694138 + 0x1694028) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0169413c + 0x169403c));
    *(undefined1 *)(iRam01694140 + 0x1694050) = 1;
  }
  if (((*(byte *)(**(int **)(iRam01694144 + 0x1694058) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01694144 + 0x1694058) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(iRam01694148 + 0x1694080));
  iVar3 = **(int **)(iRam0169414c + 0x1694094);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam01694150 + 0x16940bc);
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x60);
  uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 100);
  if (param_2 == (undefined1 *)0x0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(param_2 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01353210(iVar2,uVar7,uVar8,uVar5);
  piVar4 = *(int **)(param_1 + 0x48);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  piVar4[0x35] = (int)param_2;
  if (param_2 == (undefined1 *)0x0) {
    func_0x0079f71c(0,0,iVar2,0);
  }
  piVar4[0x36] = *(int *)(param_2 + 0x1c);
  func_0x00c15978(piVar4);
  if (*(char *)(iRam00c1a274 + 0xc1a06c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c1a278 + 0xc1a080));
    *(undefined1 *)(iRam00c1a27c + 0xc1a094) = 1;
  }
  if (iVar2 != 0) {
    iVar3 = piVar4[0x59];
    if (((*(byte *)(**(int **)(iRam00c1a280 + 0xc1a0a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1a280 + 0xc1a0a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar3,0,0);
    if (iVar3 == 1) {
      iVar3 = piVar4[0x59];
      uVar7 = *(undefined4 *)(iVar2 + 8);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0xc) = uVar7;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar1 = func_0x020903f4(piVar4,**(undefined4 **)(iRam00c1a284 + 0xc1a110));
      iVar3 = iRam00c1a288;
      piVar4[0x7a] = iVar1;
      if (((*(byte *)(**(int **)(iVar3 + 0xc1a12c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0xc1a12c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x02931360(iVar1,0);
      if (iVar3 == 1) {
        iVar1 = *(int *)(iVar2 + 0xc);
        iVar3 = piVar4[0x7a];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar7 = *(undefined4 *)(iVar1 + 8);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc09d8(iVar3,uVar7,0);
      }
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar3 = piVar4[0x59];
      if (((*(byte *)(**(int **)(iRam00c1a28c + 0xc1a1b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c1a28c + 0xc1a1b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(iVar3,0,0);
      if (iVar3 == 1) {
        iVar3 = *(int *)(iVar2 + 0x10);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar3 + 8);
        if (iVar1 != 0) {
          iVar6 = piVar4[0x59];
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          *(int *)(iVar6 + 0x10) = iVar1;
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 != 0) {
          iVar1 = piVar4[0x59];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          *(int *)(iVar1 + 0x14) = iVar3;
        }
      }
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00c1a268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x318))(piVar4,*(int *)(iVar2 + 0x14),*(undefined4 *)(*piVar4 + 0x31c))
      ;
      return;
    }
  }
  return;
}


