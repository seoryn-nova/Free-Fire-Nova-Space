/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC03020
 * Type: Vehicle
 * IL2CPP signature: public EControlMode get_ControlMode() { }
 * Ghidra function: FF1622_Vehicle_public_EControlMode_get_ControlMode_00C03020
 * Function entry: 00c03020
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c038b0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c038b4) */
/* WARNING: Removing unreachable block (ram,0x00c038cc) */
/* WARNING: Removing unreachable block (ram,0x00c038d8) */
/* WARNING: Removing unreachable block (ram,0x00c038e8) */
/* WARNING: Removing unreachable block (ram,0x00c03904) */
/* WARNING: Removing unreachable block (ram,0x00c03910) */
/* WARNING: Removing unreachable block (ram,0x00c03918) */
/* WARNING: Removing unreachable block (ram,0x00c03934) */
/* WARNING: Removing unreachable block (ram,0x00c03940) */
/* WARNING: Removing unreachable block (ram,0x00c03944) */
/* WARNING: Removing unreachable block (ram,0x00c03960) */
/* WARNING: Removing unreachable block (ram,0x00c03968) */
/* WARNING: Removing unreachable block (ram,0x00c03974) */
/* WARNING: Removing unreachable block (ram,0x00c0397c) */
/* WARNING: Removing unreachable block (ram,0x00c03994) */
/* WARNING: Removing unreachable block (ram,0x00c0399c) */
/* WARNING: Removing unreachable block (ram,0x00c039b8) */
/* WARNING: Removing unreachable block (ram,0x00c039c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_EControlMode_get_ControlMode_00C03020(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  uint unaff_r4;
  ushort uVar7;
  int unaff_r5;
  uint uVar8;
  int unaff_r6;
  undefined4 uVar9;
  uint unaff_r7;
  int unaff_r10;
  undefined4 ***unaff_r11;
  undefined4 ***pppuVar10;
  int iVar11;
  undefined *unaff_lr;
  bool in_ZR;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_8;
  
  if (in_ZR) {
    unaff_r11 = (undefined4 ***)((uint)unaff_r11 & 0xffff | 0x67900000);
  }
  pppuStack_8 = unaff_r11;
  if (*(char *)(_UNK_00c03148 + 0xc03068) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c0314c + 0xc0307c));
    *(undefined1 *)(_UNK_00c03150 + 0xc03090) = 1;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    return;
  }
  piVar1 = (int *)func_0x00c01a84(param_1);
  if (0.0 < *(float *)(param_1 + 0x40)) {
    func_0x00c03158();
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar1;
    if (*(ushort *)(iVar11 + 0xb6) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar11 + 0x58) + (uint)uVar7 * 8) ==
            **(int **)(_UNK_00c03154 + 0xc030d4)) {
          puVar2 = (undefined4 *)
                   (iVar11 + *(int *)(*(int *)(iVar11 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xd8);
          goto LAB_00c03134;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar11 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(_UNK_00c03154 + 0xc030d4),3);
LAB_00c03134:
                    /* WARNING: Could not recover jumptable at 0x00c03144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar2)(piVar1,puVar2[1]);
    return;
  }
  pppuVar10 = &pppuStack_8;
  puVar2 = &uStack_30;
  uStack_24 = unaff_r4;
  iStack_20 = unaff_r5;
  iStack_1c = unaff_r6;
  if (*(char *)(_UNK_00c03c48 + 0xc03438) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c03c4c + 0xc0344c));
    *(undefined1 *)(_UNK_00c03c50 + 0xc03460) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_00c03c54 + 0xc03468) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c03c54 + 0xc03468) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar11 = func_0x01731450(0);
  uVar9 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c03c58 + 0xc034a8) + 0x5c) + 0x2990);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0174501c(iVar11,uVar9,0x3f800000,0);
  *(undefined1 *)(param_1 + 0x48) = 0;
  func_0x00c03c9c(param_1);
  iVar11 = *(int *)(param_1 + 0x20);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = *(int *)(iVar11 + 0x4c);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = func_0x0280a20c(iVar11,0);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar11,0,0);
  iVar11 = *(int *)(param_1 + 0x20);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = *(int *)(iVar11 + 0x7c);
  if (((*(byte *)(**(int **)(_UNK_00c03c5c + 0xc03560) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c03c5c + 0xc03560) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c03c60 + 0xc03588));
  uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c03c64 + 0xc035a0),0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_00c03c68 + 0xc035cc),uVar4,0);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar11,uVar9,0);
  piVar1 = (int *)func_0x00c01a84(param_1);
  if (piVar1 == (int *)0x0) {
LAB_00c039c8:
    return;
  }
  iVar11 = *piVar1;
  if (*(ushort *)(iVar11 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      unaff_r4 = *(uint *)(*(int *)(iVar11 + 0x58) + (uVar4 & 0xffff) * 8);
      if (unaff_r4 == **(uint **)(_UNK_00c03c6c + 0xc0361c)) {
        puVar5 = (undefined4 *)
                 (iVar11 + *(int *)(*(int *)(iVar11 + 0x58) + (uVar4 & 0xffff) * 8 + 4) * 8 + 0x118)
        ;
        goto LAB_00c03670;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xffff) < (uint)*(ushort *)(iVar11 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x0076bdec(piVar1,**(uint **)(_UNK_00c03c6c + 0xc0361c),0xb);
LAB_00c03670:
  uVar9 = (*(code *)*puVar5)(piVar1,puVar5[1]);
  iVar11 = *piVar1;
  if (*(ushort *)(iVar11 + 0xb6) != 0) {
    uVar8 = 0;
    do {
      unaff_r4 = uVar8 & 0xffff;
      uVar4 = *(uint *)(*(int *)(iVar11 + 0x58) + unaff_r4 * 8);
      if (uVar4 == **(uint **)(_UNK_00c03c70 + 0xc03690)) {
        puVar5 = (undefined4 *)
                 (iVar11 + *(int *)(*(int *)(iVar11 + 0x58) + unaff_r4 * 8 + 4) * 8 + 0x120);
        goto LAB_00c036e8;
      }
      uVar8 = uVar8 + 1;
      unaff_r4 = uVar8 & 0xffff;
    } while (unaff_r4 < *(ushort *)(iVar11 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x0076bdec(piVar1,**(uint **)(_UNK_00c03c70 + 0xc03690),0xc);
LAB_00c036e8:
  uVar6 = (*(code *)*puVar5)(piVar1,puVar5[1]);
  switch(uVar9) {
  case 0:
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x68);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = func_0x028135b4(iVar11,0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar11,1,0);
    uVar9 = func_0x00c04824(param_1);
    func_0x00c04d5c(param_1,uVar9);
    iVar11 = *(int *)(param_1 + 0x58);
    uVar9 = *(undefined4 *)(param_1 + 0x28);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = 0;
    func_0x00da775c(iVar11,uVar9,0,0);
    iVar11 = *piVar1;
    if (*(ushort *)(iVar11 + 0xb6) != 0) {
      do {
        if (*(int *)(*(int *)(iVar11 + 0x58) + (uint)uVar7 * 8) ==
            **(int **)(&UNK_00c037d0 + _UNK_00c03c8c)) {
          puVar2 = (undefined4 *)
                   (iVar11 + *(int *)(*(int *)(iVar11 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xe0);
          goto code_r0x00c03a98;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar11 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(&UNK_00c037d0 + _UNK_00c03c8c),4);
code_r0x00c03a98:
    (*(code *)*puVar2)(piVar1,puVar2[1]);
    iVar11 = **(int **)(&UNK_00c03ab4 + _UNK_00c03c90);
    if (((*(byte *)(iVar11 + 0xbf) & 2) != 0) && (*(int *)(iVar11 + 0x70) == 0)) {
      func_0x00785150();
      iVar11 = **(int **)(&UNK_00c03adc + _UNK_00c03c94);
    }
    iVar11 = func_0x01f91f84(uVar6,**(undefined4 **)(iVar11 + 0x5c),0);
    if (iVar11 == 1) {
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(iVar11 + 0xb4);
      if (((*(byte *)(**(int **)(&UNK_00c03b1c + _UNK_00c03c98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(&UNK_00c03b1c + _UNK_00c03c98) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00f2ab68(uVar6,uVar9,0);
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0xb8);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = func_0x0280a20c(iVar11,0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar11,0,0);
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0xb0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar11,1,0);
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x84);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = func_0x0280a20c(iVar11,0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0xb0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar11,0,0);
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x88);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar11,1,0);
      iVar11 = *(int *)(param_1 + 0x20);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x6c);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = func_0x0280a20c(iVar11,0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_0281319c + 0x2813150);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)func_0x02aecc50(&UNK_028131a0);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        uVar9 = func_0x02aecc5c(&UNK_028131a0);
        func_0x02aecb30(uVar9,0,0);
      }
      *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(iVar11,1);
    return;
  case 1:
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x54);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252f010(iVar11,0);
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x50);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280a20c(iVar11,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar3,1,0);
    uVar9 = **(undefined4 **)(&UNK_00c038ac + _UNK_00c03c7c);
    unaff_lr = &UNK_00c038b4;
    unaff_r10 = param_1;
    goto SUB_0292dd98;
  case 2:
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x60);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252f010(iVar11,0);
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x5c);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = func_0x0280a20c(iVar11,0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar11,1,0);
    puVar2 = *(undefined4 **)(&UNK_00c03a68 + _UNK_00c03c78);
    break;
  case 3:
    puVar2 = *(undefined4 **)(&UNK_00c03a74 + _UNK_00c03c74);
    break;
  default:
    goto LAB_00c039c8;
  }
  uVar9 = *puVar2;
  unaff_r4 = uStack_24;
  iVar11 = iStack_20;
  iVar3 = iStack_1c;
  uVar4 = unaff_r7;
  pppuVar10 = pppuStack_8;
  puVar2 = (undefined4 *)register0x00000054;
SUB_0292dd98:
  *(undefined **)((int)puVar2 + -4) = unaff_lr;
  *(undefined4 ****)((int)puVar2 + -8) = pppuVar10;
  *(int *)((int)puVar2 + -0xc) = unaff_r10;
  *(int *)((int)puVar2 + -0x10) = iVar3;
  *(int *)((int)puVar2 + -0x14) = iVar11;
  *(uint *)((int)puVar2 + -0x18) = unaff_r4;
  if (*(char *)(_UNK_0292dec8 + 0x292ddc0) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0292decc + 0x292ddd4));
    *(undefined1 *)(_UNK_0292ded0 + 0x292dde8) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0292ded4 + 0x292ddf0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0292ded4 + 0x292ddf0) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar11 = func_0x027af988(uVar9,0);
  if (iVar11 == 1) {
    uVar9 = func_0x02aecc14(**(undefined4 **)(_UNK_0292dee4 + 0x292de50));
    func_0x0278fb84(uVar9,**(undefined4 **)(_UNK_0292dee8 + 0x292de68),0);
    puVar2 = *(undefined4 **)(&LAB_0292de7c + _UNK_0292deec);
  }
  else {
    iVar11 = func_0x0292def0(param_1);
    if (iVar11 != 0) {
      *(undefined4 *)((int)puVar2 + -4) = *(undefined4 *)((int)puVar2 + -4);
      *(undefined4 *)((int)puVar2 + -8) = *(undefined4 *)((int)puVar2 + -8);
      *(uint *)((int)puVar2 + -0xc) = uVar4;
      *(undefined4 *)((int)puVar2 + -0x10) = *(undefined4 *)((int)puVar2 + -0x10);
      *(undefined4 *)((int)puVar2 + -0x14) = *(undefined4 *)((int)puVar2 + -0x14);
      *(undefined4 *)((int)puVar2 + -0x18) = *(undefined4 *)((int)puVar2 + -0x18);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_0292dfe0 + 0x292df88);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)func_0x02aecc50(_UNK_0292dfe4 + 0x292df98);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
          uVar6 = func_0x02aecc5c(_UNK_0292dfe8 + 0x292dfb4);
          func_0x02aecb30(uVar6,0,0);
        }
        *(code **)(_UNK_0292dfec + 0x292dfd0) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x0292dfdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar9,0);
      return;
    }
    uVar9 = func_0x02aecc14(**(undefined4 **)(_UNK_0292ded8 + 0x292de88));
    func_0x026490d8(uVar9,**(undefined4 **)(_UNK_0292dedc + 0x292dea0),0);
    puVar2 = *(undefined4 **)(_UNK_0292dee0 + 0x292deb4);
  }
  func_0x02aecb30(uVar9,0,*puVar2);
                    /* WARNING: Could not recover jumptable at 0x02aecc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_02aecc74 + _UNK_02aecc70))();
  return;
}


