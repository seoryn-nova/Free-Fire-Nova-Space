/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xF0A8D4
 * Type: HitDetectColliderHelper
 * IL2CPP signature: public bool IsOildrum() { }
 * Ghidra function: FF1622_HitDetectColliderHelper_public_bool_IsOildrum_00F0A8D4
 * Function entry: 00f0a8d4
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_HitDetectColliderHelper_public_bool_IsOildrum_00F0A8D4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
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
  
  if (*(char *)(_UNK_00f0aca4 + 0xf0a8e4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00f0aca8 + 0xf0a8f8));
    *(undefined1 *)(_UNK_00f0acac + 0xf0a90c) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x0208debc(param_2,**(undefined4 **)
                                    (
                                    FF1622_HitDetectColliderHelper_public_bool_IsPenetrable_00F0A924
                                    + _UNK_00f0acb0));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar3 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0080fae8(iVar8,0);
  if (iVar4 != 0) {
    return 0;
  }
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x008213a0(iVar8,0);
  if (iVar4 != 0) {
    return 0;
  }
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00868c18(iVar8,0);
  if (iVar4 == 0xf) {
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = (int *)func_0x00825d84(iVar8,0);
    if (piVar5 != (int *)0x0) {
      iVar4 = *(int *)(iVar3 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x00d26940(iVar4,0);
      if (iVar6 == 1) {
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x00808cc0(iVar8,0);
        if (iVar4 == 0) {
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x008413d8(unaff_r11 + -0x2c,iVar8,0);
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
          uVar7 = uStack0000002c;
          func_0x02a02a98(&uStack00000020,0);
          func_0x02a07e40(&uStack00000014,uVar7,uVar1,uVar2);
          uVar2 = in_stack_0000001c;
          uVar1 = in_stack_00000018;
          uVar7 = uStack00000014;
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6da04(iVar8,uVar7,uVar1,uVar2);
        }
        (**(code **)(*piVar5 + 0x128))
                  (piVar5,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(*piVar5 + 300));
      }
      else {
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x00d26940(iVar4,0);
        if (iVar6 == 0) {
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          iVar4 = func_0x00808cc0(iVar8,0);
          if (iVar4 == 0) {
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x00868b90(iVar8,0);
            if (iVar8 != 1) goto LAB_00f0ac18;
          }
          iVar8 = *piVar5;
          uVar7 = 0;
        }
        else {
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x00d26940(iVar4,0);
          if (iVar8 != 2) goto LAB_00f0ac18;
          iVar8 = *piVar5;
          uVar7 = 1;
        }
        (**(code **)(iVar8 + 0x130))(piVar5,uVar7,0,*(undefined4 *)(iVar8 + 0x134));
      }
    }
  }
LAB_00f0ac18:
  iVar8 = *(int *)(iVar3 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x00885fb8(iVar8,0);
  if (iVar8 == 1) {
    piVar5 = *(int **)(iVar3 + 0x10);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar8 = (**(code **)(*piVar5 + 0xe0))(piVar5,*(undefined4 *)(*piVar5 + 0xe4));
    if (iVar8 == 0x13) {
      piVar5 = *(int **)(iVar3 + 0xc);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar5 + 0x708))(piVar5,*(undefined4 *)(*piVar5 + 0x70c));
    }
  }
  return 0;
}


