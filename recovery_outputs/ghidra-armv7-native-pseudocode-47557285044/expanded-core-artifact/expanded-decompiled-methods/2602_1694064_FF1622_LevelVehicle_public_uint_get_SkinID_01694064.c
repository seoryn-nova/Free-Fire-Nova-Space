/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694064
 * Type: LevelVehicle
 * IL2CPP signature: public uint get_SkinID() { }
 * Ghidra function: FF1622_LevelVehicle_public_uint_get_SkinID_01694064
 * Function entry: 01694064
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_uint_get_SkinID_01694064(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_01694148 + 0x1694080));
  iVar3 = **(int **)(_UNK_0169414c + 0x1694094);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_01694150 + 0x16940bc);
  }
  uVar9 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x60);
  uVar10 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 100);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01353210(iVar2,uVar9,uVar10,uVar7);
  piVar5 = *(int **)(unaff_r5 + 0x48);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar9 = unaff_r11[-3];
  uVar10 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  piVar5[0x35] = unaff_r4;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  piVar5[0x36] = *(int *)(unaff_r4 + 0x1c);
  func_0x00c15978(piVar5);
  uVar7 = unaff_r11[-4];
  uVar4 = unaff_r11[-3];
  uVar6 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = uVar10;
  unaff_r11[-3] = uVar9;
  unaff_r11[-4] = uVar6;
  unaff_r11[-5] = uVar4;
  unaff_r11[-6] = uVar7;
  *(undefined8 *)(unaff_r11 + -8) = unaff_d8;
  if (*(char *)(_UNK_00c1a274 + 0xc1a06c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c1a278 + 0xc1a080));
    *(undefined1 *)(_UNK_00c1a27c + 0xc1a094) = 1;
  }
  if (iVar2 != 0) {
    iVar3 = piVar5[0x59];
    if (((*(byte *)(**(int **)(_UNK_00c1a280 + 0xc1a0a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1a280 + 0xc1a0a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar3,0,0);
    if (iVar3 == 1) {
      iVar3 = piVar5[0x59];
      uVar9 = *(undefined4 *)(iVar2 + 8);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0xc) = uVar9;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar1 = func_0x020903f4(piVar5,**(undefined4 **)(_UNK_00c1a284 + 0xc1a110));
      iVar3 = _UNK_00c1a288;
      piVar5[0x7a] = iVar1;
      if (((*(byte *)(**(int **)(iVar3 + 0xc1a12c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0xc1a12c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x02931360(iVar1,0);
      if (iVar3 == 1) {
        iVar1 = *(int *)(iVar2 + 0xc);
        iVar3 = piVar5[0x7a];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar9 = *(undefined4 *)(iVar1 + 8);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc09d8(iVar3,uVar9,0);
      }
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar3 = piVar5[0x59];
      if (((*(byte *)(**(int **)(_UNK_00c1a28c + 0xc1a1b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1a28c + 0xc1a1b4) + 0x70) == 0)) {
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
          iVar8 = piVar5[0x59];
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          *(int *)(iVar8 + 0x10) = iVar1;
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 != 0) {
          iVar1 = piVar5[0x59];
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
      (**(code **)(*piVar5 + 0x318))(piVar5,*(int *)(iVar2 + 0x14),*(undefined4 *)(*piVar5 + 0x31c))
      ;
      return;
    }
  }
  return;
}


