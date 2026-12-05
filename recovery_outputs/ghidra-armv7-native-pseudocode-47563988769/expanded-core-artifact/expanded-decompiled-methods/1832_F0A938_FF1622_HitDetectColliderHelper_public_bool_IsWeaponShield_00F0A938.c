/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xF0A938
 * Type: HitDetectColliderHelper
 * IL2CPP signature: public bool IsWeaponShield() { }
 * Ghidra function: FF1622_HitDetectColliderHelper_public_bool_IsWeaponShield_00F0A938
 * Function entry: 00f0a938
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_HitDetectColliderHelper_public_bool_IsWeaponShield_00F0A938(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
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
  
  func_0x0079f71c(0);
  iVar7 = *(int *)(unaff_r4 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0080fae8(iVar7,0);
  if (iVar3 != 0) {
    return 0;
  }
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x008213a0(iVar7,0);
  if (iVar3 != 0) {
    return 0;
  }
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00868c18(iVar7,0);
  if (iVar3 == 0xf) {
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x00825d84(iVar7,0);
    if (piVar4 != (int *)0x0) {
      iVar3 = *(int *)(unaff_r4 + 0x10);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00d26940(iVar3,0);
      if (iVar5 == 1) {
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00808cc0(iVar7,0);
        if (iVar3 == 0) {
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x008413d8(unaff_r11 + -0x2c,iVar7,0);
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
          uVar6 = uStack0000002c;
          func_0x02a02a98(&uStack00000020,0);
          func_0x02a07e40(&uStack00000014,uVar6,uVar1,uVar2);
          uVar2 = in_stack_0000001c;
          uVar1 = in_stack_00000018;
          uVar6 = uStack00000014;
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6da04(iVar7,uVar6,uVar1,uVar2);
        }
        (**(code **)(*piVar4 + 0x128))
                  (piVar4,*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(*piVar4 + 300));
      }
      else {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x00d26940(iVar3,0);
        if (iVar5 == 0) {
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar3 = func_0x00808cc0(iVar7,0);
          if (iVar3 == 0) {
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            iVar7 = func_0x00868b90(iVar7,0);
            if (iVar7 != 1) goto LAB_00f0ac18;
          }
          iVar7 = *piVar4;
          uVar6 = 0;
        }
        else {
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x00d26940(iVar3,0);
          if (iVar7 != 2) goto LAB_00f0ac18;
          iVar7 = *piVar4;
          uVar6 = 1;
        }
        (**(code **)(iVar7 + 0x130))(piVar4,uVar6,0,*(undefined4 *)(iVar7 + 0x134));
      }
    }
  }
LAB_00f0ac18:
  iVar7 = *(int *)(unaff_r4 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00885fb8(iVar7,0);
  if (iVar7 == 1) {
    piVar4 = *(int **)(unaff_r4 + 0x10);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar7 = (**(code **)(*piVar4 + 0xe0))(piVar4,*(undefined4 *)(*piVar4 + 0xe4));
    if (iVar7 == 0x13) {
      piVar4 = *(int **)(unaff_r4 + 0xc);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar4 + 0x708))(piVar4,*(undefined4 *)(*piVar4 + 0x70c));
    }
  }
  return 0;
}


