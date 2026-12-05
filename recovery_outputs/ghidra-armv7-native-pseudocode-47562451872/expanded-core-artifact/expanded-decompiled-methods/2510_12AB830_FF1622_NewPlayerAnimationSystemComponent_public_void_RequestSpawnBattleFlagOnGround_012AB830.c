/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB830
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void RequestSpawnBattleFlagOnGround() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_RequestSpawnBattleFlagOnGround_012AB830
 * Function entry: 012ab830
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_RequestSpawnBattleFlagOnGround_012AB830
               (undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  int *unaff_r5;
  ushort uVar5;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
code_r0x012ab830:
  if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(param_1,0,0);
  if (iVar1 != 1)
  goto FF1622_NewPlayerAnimationSystemComponent_public_override_void_SwitchAnimController_012AB6B0;
  iVar1 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0139a61c(unaff_r5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139abf8(iVar1,uVar2,0);
LAB_012ab8b8:
  iVar1 = *(int *)(unaff_r11 + -0x28) + 1;
  *(int *)(unaff_r11 + -0x28) = iVar1;
  *(undefined4 *)(*(int *)(unaff_r11 + -0x44) + iVar1 * 4) = 0x89;
  piVar3 = (int *)func_0x007ae0cc(unaff_r4,**(undefined4 **)(unaff_r11 + -0x40));
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == **(int **)(unaff_r11 + -0x48)) {
          puVar4 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_012ab9a8;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(unaff_r11 + -0x48),0);
LAB_012ab9a8:
    (*(code *)*puVar4)(piVar3,puVar4[1]);
  }
  iVar1 = *(int *)(unaff_r11 + -0x28);
  if ((iVar1 == -1) || (*(int *)(*(int *)(unaff_r11 + -0x44) + iVar1 * 4) != 0x89)) {
    if (*(int *)(unaff_r11 + -0x2c) != 0) {
      func_0x0079f670(*(int *)(unaff_r11 + -0x2c),0,0);
    }
    *(undefined4 *)(unaff_r11 + -0x2c) = 0;
  }
  else {
    iVar1 = iVar1 + ~(iVar1 >> 0x1f);
  }
  unaff_r8 = unaff_r8 + 1;
  if (*(int *)(unaff_r11 + -0x3c) <= unaff_r8) {
    return;
  }
  *(int *)(unaff_r11 + -0x28) = iVar1;
  iVar1 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r4 = (int *)func_0x0139abec(iVar1,0);
FF1622_NewPlayerAnimationSystemComponent_public_override_void_SwitchAnimController_012AB6B0:
  do {
    if (unaff_r4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r4;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == *unaff_r10) {
          puVar4 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 200);
          goto LAB_012ab71c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r10,1);
LAB_012ab71c:
    iVar1 = (*(code *)*puVar4)(unaff_r4,puVar4[1]);
    if (iVar1 == 0) goto LAB_012ab8b8;
    if (unaff_r4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r4;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == *unaff_r9) {
          puVar4 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_012ab7a0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r9,0);
LAB_012ab7a0:
    unaff_r5 = (int *)(*(code *)*puVar4)(unaff_r4,puVar4[1]);
    if (unaff_r5 == (int *)0x0) {
LAB_012ab7f8:
      unaff_r5 = (int *)0x0;
    }
    else if (*unaff_r5 != **(int **)(unaff_r11 + -0x30)) {
      func_0x007d5514(unaff_r11 + -0x24,*(undefined4 *)(*unaff_r5 + 0x20));
      uVar2 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x24));
      func_0x0079f670(uVar2,0,0);
      func_0x007dba24(unaff_r11 + -0x24);
      goto LAB_012ab7f8;
    }
    iVar1 = func_0x02a01dec(unaff_r5,0,0);
    if (iVar1 != 0) {
      if (unaff_r5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      param_1 = func_0x0139a61c(unaff_r5,0);
      goto code_r0x012ab830;
    }
  } while( true );
}


