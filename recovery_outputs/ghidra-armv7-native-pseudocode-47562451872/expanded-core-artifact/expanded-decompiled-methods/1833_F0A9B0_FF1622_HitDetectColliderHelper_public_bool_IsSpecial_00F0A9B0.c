/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xF0A9B0
 * Type: HitDetectColliderHelper
 * IL2CPP signature: public bool IsSpecial() { }
 * Ghidra function: FF1622_HitDetectColliderHelper_public_bool_IsSpecial_00F0A9B0
 * Function entry: 00f0a9b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_HitDetectColliderHelper_public_bool_IsSpecial_00F0A9B0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r11;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x00825d84();
  if (piVar3 != (int *)0x0) {
    iVar6 = *(int *)(unaff_r4 + 0x10);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00d26940(iVar6,0);
    if (iVar4 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x00808cc0();
      if (iVar6 == 0) {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x008413d8(unaff_r11 + -0x2c);
        if (((*(byte *)(**(int **)(_UNK_00f0acb4 + 0xf0aa50) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00f0acb4 + 0xf0aa50) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02a02d64(&uStack00000038,0);
        if (((*(byte *)(**(int **)(_UNK_00f0acb8 + 0xf0aa88) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00f0acb8 + 0xf0aa88) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x0293a390(&uStack0000002c,*(undefined4 *)(unaff_r11 + -0x2c),
                        *(undefined4 *)(unaff_r11 + -0x28),*(undefined4 *)(unaff_r11 + -0x24));
        uVar2 = in_stack_00000034;
        uVar1 = in_stack_00000030;
        uVar5 = uStack0000002c;
        func_0x02a02a98(&uStack00000020,0);
        func_0x02a07e40(&uStack00000014,uVar5,uVar1,uVar2);
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6da04();
      }
      (**(code **)(*piVar3 + 0x128))
                (piVar3,*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(*piVar3 + 300));
    }
    else {
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00d26940(iVar6,0);
      if (iVar4 == 0) {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x00808cc0();
        if (iVar6 == 0) {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x00868b90();
          if (iVar6 != 1) goto LAB_00f0ac18;
        }
        iVar6 = *piVar3;
        uVar5 = 0;
      }
      else {
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x00d26940(iVar6,0);
        if (iVar6 != 2) goto LAB_00f0ac18;
        iVar6 = *piVar3;
        uVar5 = 1;
      }
      (**(code **)(iVar6 + 0x130))(piVar3,uVar5,0,*(undefined4 *)(iVar6 + 0x134));
    }
  }
LAB_00f0ac18:
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00885fb8(iVar6,0);
  if (iVar6 == 1) {
    piVar3 = *(int **)(unaff_r4 + 0x10);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar6 = (**(code **)(*piVar3 + 0xe0))(piVar3,*(undefined4 *)(*piVar3 + 0xe4));
    if (iVar6 == 0x13) {
      piVar3 = *(int **)(unaff_r4 + 0xc);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar3 + 0x708))(piVar3,*(undefined4 *)(*piVar3 + 0x70c));
    }
  }
  return 0;
}


