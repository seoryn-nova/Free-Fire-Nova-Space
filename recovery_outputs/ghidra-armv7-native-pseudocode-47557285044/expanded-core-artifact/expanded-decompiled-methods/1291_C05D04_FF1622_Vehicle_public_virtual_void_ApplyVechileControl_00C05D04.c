/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC05D04
 * Type: Vehicle
 * IL2CPP signature: public virtual void ApplyVechileControl(eychyvP cWdBgU, Vector3 yF{BBiE) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_ApplyVechileControl_00C05D04
 * Function entry: 00c05d04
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

void FF1622_Vehicle_public_virtual_void_ApplyVechileControl_00C05D04(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar8;
  uint unaff_r4;
  uint uVar9;
  int unaff_r5;
  undefined4 uVar10;
  int unaff_r6;
  ushort uVar11;
  uint unaff_r7;
  int unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar12;
  undefined *unaff_lr;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  puVar12 = auStack_28 + 0x20;
  puVar7 = &uStack_30;
  if (*(char *)(_UNK_00c03c48 + 0xc03438) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c03c4c + 0xc0344c));
    *(undefined1 *)(_UNK_00c03c50 + 0xc03460) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_00c03c54 + 0xc03468) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c03c54 + 0xc03468) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar10 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c03c58 + 0xc034a8) + 0x5c) + 0x2990);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0174501c(iVar1,uVar10,0x3f800000,0);
  *(undefined1 *)(param_1 + 0x48) = 0;
  func_0x00c03c9c(param_1);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x4c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x7c);
  if (((*(byte *)(**(int **)(_UNK_00c03c5c + 0xc03560) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c03c5c + 0xc03560) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c03c60 + 0xc03588));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c03c64 + 0xc035a0),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00c03c68 + 0xc035cc),uVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar10,0);
  piVar4 = (int *)func_0x00c01a84(param_1);
  if (piVar4 == (int *)0x0) {
LAB_00c039c8:
    return;
  }
  iVar1 = *piVar4;
  uVar8 = unaff_r4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      uVar8 = *(uint *)(*(int *)(iVar1 + 0x58) + (uVar3 & 0xffff) * 8);
      if (uVar8 == **(uint **)(_UNK_00c03c6c + 0xc0361c)) {
        puVar5 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uVar3 & 0xffff) * 8 + 4) * 8 + 0x118);
        goto LAB_00c03670;
      }
      uVar3 = uVar3 + 1;
    } while ((uVar3 & 0xffff) < (uint)*(ushort *)(iVar1 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x0076bdec(piVar4,**(uint **)(_UNK_00c03c6c + 0xc0361c),0xb);
LAB_00c03670:
  uVar10 = (*(code *)*puVar5)(piVar4,puVar5[1]);
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar9 = 0;
    do {
      uVar8 = uVar9 & 0xffff;
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x58) + uVar8 * 8);
      if (uVar3 == **(uint **)(_UNK_00c03c70 + 0xc03690)) {
        puVar5 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + uVar8 * 8 + 4) * 8 + 0x120);
        goto LAB_00c036e8;
      }
      uVar9 = uVar9 + 1;
      uVar8 = uVar9 & 0xffff;
    } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x0076bdec(piVar4,**(uint **)(_UNK_00c03c70 + 0xc03690),0xc);
LAB_00c036e8:
  uVar6 = (*(code *)*puVar5)(piVar4,puVar5[1]);
  switch(uVar10) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x028135b4(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
    uVar10 = func_0x00c04824(param_1);
    func_0x00c04d5c(param_1,uVar10);
    iVar1 = *(int *)(param_1 + 0x58);
    uVar10 = *(undefined4 *)(param_1 + 0x28);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = 0;
    func_0x00da775c(iVar1,uVar10,0,0);
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar11 * 8) ==
            **(int **)(&UNK_00c037d0 + _UNK_00c03c8c)) {
          puVar7 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xe0);
          goto code_r0x00c03a98;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar7 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(&UNK_00c037d0 + _UNK_00c03c8c),4);
code_r0x00c03a98:
    (*(code *)*puVar7)(piVar4,puVar7[1]);
    iVar1 = **(int **)(&UNK_00c03ab4 + _UNK_00c03c90);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(&UNK_00c03adc + _UNK_00c03c94);
    }
    iVar1 = func_0x01f91f84(uVar6,**(undefined4 **)(iVar1 + 0x5c),0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar10 = *(undefined4 *)(iVar1 + 0xb4);
      if (((*(byte *)(**(int **)(&UNK_00c03b1c + _UNK_00c03c98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(&UNK_00c03b1c + _UNK_00c03c98) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00f2ab68(uVar6,uVar10,0);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0xb8);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,0,0);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0xb0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,1,0);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x84);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0xb0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,0,0);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x88);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,1,0);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x6c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_0281319c + 0x2813150);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)func_0x02aecc50(&UNK_028131a0);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        uVar10 = func_0x02aecc5c(&UNK_028131a0);
        func_0x02aecb30(uVar10,0,0);
      }
      *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(iVar1,1);
    return;
  case 1:
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252f010(iVar1,0);
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = *(int *)(iVar1 + 0x50);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r6 = func_0x0280a20c(unaff_r5,0);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(unaff_r6,1,0);
    uVar10 = **(undefined4 **)(&UNK_00c038ac + _UNK_00c03c7c);
    unaff_lr = &UNK_00c038b4;
    unaff_r10 = param_1;
    goto SUB_0292dd98;
  case 2:
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252f010(iVar1,0);
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
    puVar7 = *(undefined4 **)(&UNK_00c03a68 + _UNK_00c03c78);
    break;
  case 3:
    puVar7 = *(undefined4 **)(&UNK_00c03a74 + _UNK_00c03c74);
    break;
  default:
    goto LAB_00c039c8;
  }
  uVar10 = *puVar7;
  uVar8 = unaff_r4;
  uVar3 = unaff_r7;
  puVar12 = unaff_r11;
  puVar7 = (undefined4 *)register0x00000054;
SUB_0292dd98:
  *(undefined **)((int)puVar7 + -4) = unaff_lr;
  *(undefined1 **)((int)puVar7 + -8) = puVar12;
  *(int *)((int)puVar7 + -0xc) = unaff_r10;
  *(int *)((int)puVar7 + -0x10) = unaff_r6;
  *(int *)((int)puVar7 + -0x14) = unaff_r5;
  *(uint *)((int)puVar7 + -0x18) = uVar8;
  if (*(char *)(_UNK_0292dec8 + 0x292ddc0) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0292decc + 0x292ddd4));
    *(undefined1 *)(_UNK_0292ded0 + 0x292dde8) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0292ded4 + 0x292ddf0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0292ded4 + 0x292ddf0) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  iVar1 = func_0x027af988(uVar10,0);
  if (iVar1 == 1) {
    uVar10 = func_0x02aecc14(**(undefined4 **)(_UNK_0292dee4 + 0x292de50));
    func_0x0278fb84(uVar10,**(undefined4 **)(_UNK_0292dee8 + 0x292de68),0);
    puVar7 = *(undefined4 **)(&LAB_0292de7c + _UNK_0292deec);
  }
  else {
    iVar1 = func_0x0292def0(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)((int)puVar7 + -4) = *(undefined4 *)((int)puVar7 + -4);
      *(undefined4 *)((int)puVar7 + -8) = *(undefined4 *)((int)puVar7 + -8);
      *(uint *)((int)puVar7 + -0xc) = uVar3;
      *(undefined4 *)((int)puVar7 + -0x10) = *(undefined4 *)((int)puVar7 + -0x10);
      *(undefined4 *)((int)puVar7 + -0x14) = *(undefined4 *)((int)puVar7 + -0x14);
      *(undefined4 *)((int)puVar7 + -0x18) = *(undefined4 *)((int)puVar7 + -0x18);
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
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar10,0);
      return;
    }
    uVar10 = func_0x02aecc14(**(undefined4 **)(_UNK_0292ded8 + 0x292de88));
    func_0x026490d8(uVar10,**(undefined4 **)(_UNK_0292dedc + 0x292dea0),0);
    puVar7 = *(undefined4 **)(_UNK_0292dee0 + 0x292deb4);
  }
  func_0x02aecb30(uVar10,0,*puVar7);
                    /* WARNING: Could not recover jumptable at 0x02aecc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_02aecc74 + _UNK_02aecc70))();
  return;
}


