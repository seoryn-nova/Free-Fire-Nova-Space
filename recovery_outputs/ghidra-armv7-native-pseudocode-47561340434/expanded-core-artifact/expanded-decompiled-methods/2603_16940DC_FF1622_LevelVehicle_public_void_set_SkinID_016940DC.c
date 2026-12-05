/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16940DC
 * Type: LevelVehicle
 * IL2CPP signature: public void set_SkinID(uint IyxY|Aa) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_set_SkinID_016940DC
 * Function entry: 016940dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_void_set_SkinID_016940DC(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined8 unaff_d8;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01353210();
  piVar5 = *(int **)(unaff_r5 + 0x48);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar8 = unaff_r11[-3];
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
  uVar3 = unaff_r11[-4];
  uVar4 = unaff_r11[-3];
  uVar6 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = uVar10;
  unaff_r11[-3] = uVar8;
  unaff_r11[-4] = uVar6;
  unaff_r11[-5] = uVar4;
  unaff_r11[-6] = uVar3;
  *(undefined8 *)(unaff_r11 + -8) = unaff_d8;
  if (*(char *)(_UNK_00c1a274 + 0xc1a06c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c1a278 + 0xc1a080));
    *(undefined1 *)(_UNK_00c1a27c + 0xc1a094) = 1;
  }
  if (iVar2 != 0) {
    iVar7 = piVar5[0x59];
    if (((*(byte *)(**(int **)(_UNK_00c1a280 + 0xc1a0a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1a280 + 0xc1a0a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x029326a4(iVar7,0,0);
    if (iVar7 == 1) {
      iVar7 = piVar5[0x59];
      uVar8 = *(undefined4 *)(iVar2 + 8);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar7 + 0xc) = uVar8;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar1 = func_0x020903f4(piVar5,**(undefined4 **)(_UNK_00c1a284 + 0xc1a110));
      iVar7 = _UNK_00c1a288;
      piVar5[0x7a] = iVar1;
      if (((*(byte *)(**(int **)(iVar7 + 0xc1a12c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar7 + 0xc1a12c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x02931360(iVar1,0);
      if (iVar7 == 1) {
        iVar1 = *(int *)(iVar2 + 0xc);
        iVar7 = piVar5[0x7a];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar8 = *(undefined4 *)(iVar1 + 8);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc09d8(iVar7,uVar8,0);
      }
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar7 = piVar5[0x59];
      if (((*(byte *)(**(int **)(_UNK_00c1a28c + 0xc1a1b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1a28c + 0xc1a1b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x029326a4(iVar7,0,0);
      if (iVar7 == 1) {
        iVar7 = *(int *)(iVar2 + 0x10);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar7 + 8);
        if (iVar1 != 0) {
          iVar9 = piVar5[0x59];
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          *(int *)(iVar9 + 0x10) = iVar1;
        }
        iVar7 = *(int *)(iVar7 + 0xc);
        if (iVar7 != 0) {
          iVar1 = piVar5[0x59];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          *(int *)(iVar1 + 0x14) = iVar7;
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


