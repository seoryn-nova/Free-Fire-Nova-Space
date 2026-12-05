/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB8B0
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void RequestSpawnBattleFlagOnHand() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_RequestSpawnBattleFlagOnHand_012AB8B0
 * Function entry: 012ab8b0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_RequestSpawnBattleFlagOnHand_012AB8B0
               (int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_r4;
  ushort uVar5;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
code_r0x012ab8b0:
  func_0x0139abf8(param_1,param_2,0);
  do {
    iVar4 = *(int *)(unaff_r11 + -0x28) + 1;
    *(int *)(unaff_r11 + -0x28) = iVar4;
    *(undefined4 *)(*(int *)(unaff_r11 + -0x44) + iVar4 * 4) = 0x89;
    piVar2 = (int *)func_0x007ae0cc(unaff_r4,**(undefined4 **)(unaff_r11 + -0x40));
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      if (*(ushort *)(iVar4 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == **(int **)(unaff_r11 + -0x48)) {
            puVar3 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
            goto LAB_012ab9a8;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(unaff_r11 + -0x48),0);
LAB_012ab9a8:
      (*(code *)*puVar3)(piVar2,puVar3[1]);
    }
    iVar4 = *(int *)(unaff_r11 + -0x28);
    if ((iVar4 == -1) || (*(int *)(*(int *)(unaff_r11 + -0x44) + iVar4 * 4) != 0x89)) {
      if (*(int *)(unaff_r11 + -0x2c) != 0) {
        func_0x0079f670(*(int *)(unaff_r11 + -0x2c),0,0);
      }
      *(undefined4 *)(unaff_r11 + -0x2c) = 0;
    }
    else {
      iVar4 = iVar4 + ~(iVar4 >> 0x1f);
    }
    unaff_r8 = unaff_r8 + 1;
    if (*(int *)(unaff_r11 + -0x3c) <= unaff_r8) {
      return;
    }
    *(int *)(unaff_r11 + -0x28) = iVar4;
    iVar4 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r4 = (int *)func_0x0139abec(iVar4,0);
FF1622_NewPlayerAnimationSystemComponent_public_override_void_SwitchAnimController_012AB6B0:
    if (unaff_r4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = *unaff_r4;
    if (*(ushort *)(iVar4 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == *unaff_r10) {
          puVar3 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 200);
          goto LAB_012ab71c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r10,1);
LAB_012ab71c:
    iVar4 = (*(code *)*puVar3)(unaff_r4,puVar3[1]);
  } while (iVar4 == 0);
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar4 = *unaff_r4;
  if (*(ushort *)(iVar4 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == *unaff_r9) {
        puVar3 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
        goto LAB_012ab7a0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r9,0);
LAB_012ab7a0:
  piVar2 = (int *)(*(code *)*puVar3)(unaff_r4,puVar3[1]);
  if (piVar2 == (int *)0x0) {
LAB_012ab7f8:
    piVar2 = (int *)0x0;
  }
  else if (*piVar2 != **(int **)(unaff_r11 + -0x30)) {
    func_0x007d5514(unaff_r11 + -0x24,*(undefined4 *)(*piVar2 + 0x20));
    uVar1 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x24));
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(unaff_r11 + -0x24);
    goto LAB_012ab7f8;
  }
  iVar4 = func_0x02a01dec(piVar2,0,0);
  if (iVar4 != 0) {
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x0139a61c(piVar2,0);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(uVar1,0,0);
    if (iVar4 == 1) {
      param_1 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      param_2 = func_0x0139a61c(piVar2,0);
      if (param_1 == 0) {
        func_0x0079f71c(0);
      }
      goto code_r0x012ab8b0;
    }
  }
  goto FF1622_NewPlayerAnimationSystemComponent_public_override_void_SwitchAnimController_012AB6B0;
}


