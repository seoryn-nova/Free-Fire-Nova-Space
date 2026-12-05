/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB8E0
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void ReduceAudioVolume() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_ReduceAudioVolume_012AB8E0
 * Function entry: 012ab8e0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_ReduceAudioVolume_012AB8E0
               (undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  ushort uVar5;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  func_0x007dba24(unaff_r11 + -0x24);
  if (param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(param_1);
    return;
  }
  puVar2 = (undefined4 *)func_0x0058f04c();
  *(undefined4 *)(unaff_r11 + -0x2c) = *puVar2;
  func_0x0058f058();
  do {
    piVar3 = (int *)func_0x007ae0cc(unaff_r4,**(undefined4 **)(unaff_r11 + -0x40));
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      if (*(ushort *)(iVar4 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == **(int **)(unaff_r11 + -0x48)) {
            puVar2 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
            goto LAB_012ab9a8;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
      }
      puVar2 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(unaff_r11 + -0x48),0);
LAB_012ab9a8:
      (*(code *)*puVar2)(piVar3,puVar2[1]);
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
    do {
      do {
        if (unaff_r4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar4 = *unaff_r4;
        if (*(ushort *)(iVar4 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == *unaff_r10) {
              puVar2 = (undefined4 *)
                       (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 200);
              goto LAB_012ab71c;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r10,1);
LAB_012ab71c:
        iVar4 = (*(code *)*puVar2)(unaff_r4,puVar2[1]);
        if (iVar4 == 0) goto LAB_012ab8b8;
        if (unaff_r4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar4 = *unaff_r4;
        if (*(ushort *)(iVar4 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8) == *unaff_r9) {
              puVar2 = (undefined4 *)
                       (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
              goto LAB_012ab7a0;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar4 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(unaff_r4,*unaff_r9,0);
LAB_012ab7a0:
        piVar3 = (int *)(*(code *)*puVar2)(unaff_r4,puVar2[1]);
        if (piVar3 == (int *)0x0) {
LAB_012ab7f8:
          piVar3 = (int *)0x0;
        }
        else if (*piVar3 != **(int **)(unaff_r11 + -0x30)) {
          func_0x007d5514(unaff_r11 + -0x24,*(undefined4 *)(*piVar3 + 0x20));
          uVar1 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x24));
          func_0x0079f670(uVar1,0,0);
          func_0x007dba24(unaff_r11 + -0x24);
          goto LAB_012ab7f8;
        }
        iVar4 = func_0x02a01dec(piVar3,0,0);
      } while (iVar4 == 0);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0139a61c(piVar3,0);
      if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(uVar1,0,0);
    } while (iVar4 != 1);
    iVar4 = *(int *)(*(int *)(unaff_r11 + -0x38) + 0x28);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x0139a61c(piVar3,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139abf8(iVar4,uVar1,0);
LAB_012ab8b8:
    iVar4 = *(int *)(unaff_r11 + -0x28) + 1;
    *(int *)(unaff_r11 + -0x28) = iVar4;
    *(undefined4 *)(*(int *)(unaff_r11 + -0x44) + iVar4 * 4) = 0x89;
  } while( true );
}


