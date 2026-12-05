/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1AAD0
 * Type: Vehicle
 * IL2CPP signature: public virtual void SwithVehicleSkin(VehicleSkinInfoBase MYAjMwJ) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_SwithVehicleSkin_00C1AAD0
 * Function entry: 00c1aad0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_SwithVehicleSkin_00C1AAD0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r4;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  iVar1 = func_0x0280a17c();
  if (((*(byte *)(**(int **)(_UNK_00c1ba4c + 0xc1aaec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1ba4c + 0xc1aaec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000054,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack00000054,in_stack_00000058,in_stack_0000005c);
  iVar1 = func_0x0280a17c();
  if (((*(byte *)(**(int **)(_UNK_00c1ba50 + 0xc1ab58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1ba50 + 0xc1ab58) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000038,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar1,uStack00000038,in_stack_0000003c,in_stack_00000040);
  if (((*(byte *)(**(int **)(_UNK_00c1ba54 + 0xc1abbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1ba54 + 0xc1abbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c1ba58 + 0xc1abe4));
  iVar2 = **(int **)(_UNK_00c1ba5c + 0xc1abf8);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c1ba60 + 0xc1ac20);
  }
  uVar10 = *(undefined4 *)(unaff_r11 + 0xc);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x60);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0080b270(iVar1,uVar10,uVar9,uVar7);
  unaff_r9[0x13] = iVar1;
  iVar1 = func_0x00808b8c(unaff_r4,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c3eec4(iVar1,0);
  func_0x01bf6c78(unaff_r9[0x65],0);
  (**(code **)(*unaff_r9 + 800))();
  iVar1 = func_0x00809b00(unaff_r4,0);
  if (iVar1 != 1) {
    func_0x00c15be8();
    iVar1 = unaff_r9[0x1e];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x016a4064(iVar1,0);
    if (iVar1 == 0) {
      func_0x00c1babc();
    }
    goto LAB_00c1b714;
  }
  func_0x00c15574();
  piVar3 = (int *)func_0x00c123d4();
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar3;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) == **(int **)(_UNK_00c1ba64 + 0xc1ad14)
         ) {
        puVar4 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0x1a0);
        goto LAB_00c1b2d4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(_UNK_00c1ba64 + 0xc1ad14),0x1c);
LAB_00c1b2d4:
  (*(code *)*puVar4)(piVar3,puVar4[1]);
  if (((*(byte *)(**(int **)(_UNK_00c1ba68 + 0xc1b2f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1ba68 + 0xc1b2f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01743c58(iVar1,0);
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c1ba6c + 0xc1b348) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1ba6c + 0xc1b348) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e0e68(0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c1ba98 + 0xc1b380) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1ba98 + 0xc1b380) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      iVar2 = 0x22a0;
      piVar3 = *(int **)(&UNK_00c1b3bc + _UNK_00c1ba9c);
LAB_00c1b5f4:
      uVar7 = *(undefined4 *)(*(int *)(*piVar3 + 0x5c) + iVar2);
      func_0x01f6d938(unaff_r11 + -0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x54);
    }
    else {
      if (unaff_r9[0x13] == 0) {
        if (((*(byte *)(**(int **)(_UNK_00c1ba90 + 0xc1b5bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c1ba90 + 0xc1b5bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x01731450(0);
        iVar2 = 0x2284;
        piVar3 = *(int **)(_UNK_00c1ba94 + 0xc1b5f8);
        goto LAB_00c1b5f4;
      }
      if (((*(byte *)(**(int **)(_UNK_00c1ba70 + 0xc1b3e8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1ba70 + 0xc1b3e8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c1ba74 + 0xc1b410));
      uVar7 = **(undefined4 **)(_UNK_00c1ba7c + 0xc1b42c);
      if (((*(byte *)(**(int **)(_UNK_00c1ba78 + 0xc1b428) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1ba78 + 0xc1b428) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar7 = func_0x00fc0360(uVar7,0);
      iVar2 = unaff_r9[0x13];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(iVar2 + 0x1c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x01f973f0(iVar1,uVar7,uVar9,1);
      iVar1 = **(int **)(_UNK_00c1ba80 + 0xc1b4b0);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c1ba84 + 0xc1b4d8);
      }
      iVar1 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar1 + 0x5c),0);
      if (iVar1 != 1) goto LAB_00c1b660;
      if (((*(byte *)(**(int **)(_UNK_00c1ba88 + 0xc1b500) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1ba88 + 0xc1b500) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      func_0x01f6d938(unaff_r11 + -0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x54);
    }
    func_0x017350b0(iVar1,uVar7,uVar9,uVar10);
  }
LAB_00c1b660:
  if (((*(byte *)(**(int **)(_UNK_00c1baa0 + 0xc1b66c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1baa0 + 0xc1b66c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01c9496c(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01c95024(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c1baa4 + 0xc1b6c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1baa4 + 0xc1b6c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01c9496c(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c94e54(iVar1,4,0,0);
  }
LAB_00c1b714:
  uVar7 = (**(code **)(*unaff_r9 + 0x2d0))();
  if (((*(byte *)(**(int **)(_UNK_00c1baa8 + 0xc1b738) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1baa8 + 0xc1b738) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar7,0,0);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*unaff_r9 + 0x2d0))();
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x00809b00(unaff_r4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d52468(iVar1,uVar7,0);
  }
  if ((char)unaff_r9[0x50] != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00c1baac + 0xc1b7dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1baac + 0xc1b7dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c1bab0 + 0xc1b814),2);
    iVar2 = unaff_r9[0x1e];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x00d3ee2c(iVar2,0);
    iVar2 = _UNK_00c1bab4;
    *(undefined4 *)(unaff_r11 + -0x58) = uVar7;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xc1b84c),unaff_r11 + -0x58);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if (piVar3[3] == 0) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar5 = _UNK_00c1bab8;
    piVar3[4] = iVar2;
    uStack00000038 = CONCAT31(uStack00000038._1_3_,1);
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0xc1b8d4),&uStack00000038);
    if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar3[3] < 2) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    piVar3[5] = iVar2;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x1c2,piVar3,0);
  }
  func_0x00c1bb84();
  func_0x00c1c1d8();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(unaff_r4,0);
  if (iVar1 == 1) {
    piVar3 = (int *)unaff_r9[0x87];
    if (unaff_r10 == 1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x178))(piVar3,*(undefined4 *)(*piVar3 + 0x17c));
      }
      piVar3 = (int *)unaff_r9[0x88];
      if (piVar3 == (int *)0x0) {
        return;
      }
      pcVar6 = *(code **)(*piVar3 + 0x178);
      uVar7 = *(undefined4 *)(*piVar3 + 0x17c);
    }
    else {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x180))(piVar3,*(undefined4 *)(*piVar3 + 0x184));
      }
      piVar3 = (int *)unaff_r9[0x88];
      if (piVar3 == (int *)0x0) {
        return;
      }
      pcVar6 = *(code **)(*piVar3 + 0x180);
      uVar7 = *(undefined4 *)(*piVar3 + 0x184);
    }
    (*pcVar6)(piVar3,uVar7);
  }
  return;
}


