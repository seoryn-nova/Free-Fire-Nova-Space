/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1A998
 * Type: Vehicle
 * IL2CPP signature: public virtual void SwitchVehicleSkinBuff() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_SwitchVehicleSkinBuff_00C1A998
 * Function entry: 00c1a998
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_virtual_void_SwitchVehicleSkinBuff_00C1A998(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *unaff_r4;
  undefined8 *unaff_r5;
  ushort uVar7;
  undefined8 *unaff_r7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  func_0x00c12624();
  uVar11 = unaff_r5[1];
  piVar1 = *(int **)(iRam00c1b5ac + 0xc1a9ac);
  uVar12 = unaff_r5[2];
  *unaff_r7 = *unaff_r5;
  unaff_r7[1] = uVar11;
  iVar2 = *piVar1;
  unaff_r7[2] = uVar12;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam00c1ba40 + 0xc1b268);
  }
  puVar3 = *(undefined4 **)(iVar2 + 0x5c);
  iVar2 = func_0x008a5d98(unaff_r11 + -0x40,puVar3[2],*puVar3,puVar3[1]);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam00c1ba44 + 0xc1b040) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1ba44 + 0xc1b040) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x01362b34(**(undefined4 **)(iRam00c1ba48 + 0xc1b068),0);
    return;
  }
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  func_0x0081e288(unaff_r11 + -0x58,unaff_r4,0);
  func_0x00c126a8();
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0xfdee,0xc1ba04);
    (*pcVar6)();
  }
  (**(code **)(*unaff_r4 + 0x5f8))(unaff_r4);
  iVar2 = func_0x0280a17c(unaff_r4,0);
  iVar8 = unaff_r9[0x22];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x02812ee8(iVar8,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a03234(iVar2,uVar4,0);
  iVar2 = func_0x0280a17c(unaff_r4,0);
  if (((*(byte *)(**(int **)(iRam00c1ba4c + 0xc1aaec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1ba4c + 0xc1aaec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000054,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar2,uStack00000054,in_stack_00000058,in_stack_0000005c);
  iVar2 = func_0x0280a17c(unaff_r4,0);
  if (((*(byte *)(**(int **)(iRam00c1ba50 + 0xc1ab58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1ba50 + 0xc1ab58) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000038,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar2,uStack00000038,in_stack_0000003c,in_stack_00000040);
  if (((*(byte *)(**(int **)(iRam00c1ba54 + 0xc1abbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1ba54 + 0xc1abbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(iRam00c1ba58 + 0xc1abe4));
  iVar8 = **(int **)(iRam00c1ba5c + 0xc1abf8);
  if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
    func_0x00785150();
    iVar8 = **(int **)(iRam00c1ba60 + 0xc1ac20);
  }
  uVar10 = *(undefined4 *)(unaff_r11 + 0xc);
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x60);
  uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 100);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0080b270(iVar2,uVar10,uVar9,uVar4);
  unaff_r9[0x13] = iVar2;
  iVar2 = func_0x00808b8c(unaff_r4,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c3eec4(iVar2,0);
  func_0x01bf6c78(unaff_r9[0x65],0);
  (**(code **)(*unaff_r9 + 800))();
  iVar2 = func_0x00809b00(unaff_r4,0);
  if (iVar2 != 1) {
    func_0x00c15be8();
    iVar2 = unaff_r9[0x1e];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x016a4064(iVar2,0);
    if (iVar2 == 0) {
      func_0x00c1babc();
    }
    goto LAB_00c1b714;
  }
  func_0x00c15574();
  piVar1 = (int *)func_0x00c123d4();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar7 * 8) == **(int **)(iRam00c1ba64 + 0xc1ad14))
      {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0x1a0);
        goto LAB_00c1b2d4;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(iRam00c1ba64 + 0xc1ad14),0x1c);
LAB_00c1b2d4:
  (*(code *)*puVar3)(piVar1,puVar3[1]);
  if (((*(byte *)(**(int **)(iRam00c1ba68 + 0xc1b2f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1ba68 + 0xc1b2f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01731450(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01743c58(iVar2,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(iRam00c1ba6c + 0xc1b348) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1ba6c + 0xc1b348) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e0e68(0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam00c1ba98 + 0xc1b380) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c1ba98 + 0xc1b380) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      iVar8 = 0x22a0;
      piVar1 = *(int **)(iRam00c1ba9c + 0xc1b3bc);
LAB_00c1b5f4:
      uVar4 = *(undefined4 *)(*(int *)(*piVar1 + 0x5c) + iVar8);
      func_0x01f6d938(unaff_r11 + -0x58);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x54);
    }
    else {
      if (unaff_r9[0x13] == 0) {
        if (((*(byte *)(**(int **)(iRam00c1ba90 + 0xc1b5bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00c1ba90 + 0xc1b5bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x01731450(0);
        iVar8 = 0x2284;
        piVar1 = *(int **)(iRam00c1ba94 + 0xc1b5f8);
        goto LAB_00c1b5f4;
      }
      if (((*(byte *)(**(int **)(iRam00c1ba70 + 0xc1b3e8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c1ba70 + 0xc1b3e8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam00c1ba74 + 0xc1b410));
      uVar4 = **(undefined4 **)(iRam00c1ba7c + 0xc1b42c);
      if (((*(byte *)(**(int **)(iRam00c1ba78 + 0xc1b428) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c1ba78 + 0xc1b428) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x00fc0360(uVar4,0);
      iVar8 = unaff_r9[0x13];
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(iVar8 + 0x1c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x01f973f0(iVar2,uVar4,uVar9,1);
      iVar2 = **(int **)(iRam00c1ba80 + 0xc1b4b0);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam00c1ba84 + 0xc1b4d8);
      }
      iVar2 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
      if (iVar2 != 1) goto LAB_00c1b660;
      if (((*(byte *)(**(int **)(iRam00c1ba88 + 0xc1b500) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c1ba88 + 0xc1b500) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      func_0x01f6d938(unaff_r11 + -0x58);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x54);
    }
    func_0x017350b0(iVar2,uVar4,uVar9,uVar10);
  }
LAB_00c1b660:
  if (((*(byte *)(**(int **)(iRam00c1baa0 + 0xc1b66c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1baa0 + 0xc1b66c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01c9496c(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01c95024(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(iRam00c1baa4 + 0xc1b6c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1baa4 + 0xc1b6c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01c9496c(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c94e54(iVar2,4,0,0);
  }
LAB_00c1b714:
  uVar4 = (**(code **)(*unaff_r9 + 0x2d0))();
  if (((*(byte *)(**(int **)(iRam00c1baa8 + 0xc1b738) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c1baa8 + 0xc1b738) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar4,0,0);
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*unaff_r9 + 0x2d0))();
    if (unaff_r4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00809b00(unaff_r4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d52468(iVar2,uVar4,0);
  }
  if ((char)unaff_r9[0x50] != '\0') {
    if (((*(byte *)(**(int **)(iRam00c1baac + 0xc1b7dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c1baac + 0xc1b7dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00c1bab0 + 0xc1b814),2);
    iVar8 = unaff_r9[0x1e];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00d3ee2c(iVar8,0);
    iVar8 = iRam00c1bab4;
    *(undefined4 *)(unaff_r11 + -0x58) = uVar4;
    iVar8 = func_0x007add8c(**(undefined4 **)(iVar8 + 0xc1b84c),unaff_r11 + -0x58);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar8 != 0) && (iVar5 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar1[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar5 = iRam00c1bab8;
    piVar1[4] = iVar8;
    uStack00000038 = CONCAT31(uStack00000038._1_3_,1);
    iVar8 = func_0x007add8c(**(undefined4 **)(iVar5 + 0xc1b8d4),&uStack00000038);
    if ((iVar8 != 0) && (iVar5 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar1[3] < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[5] = iVar8;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x1c2,piVar1,0);
  }
  func_0x00c1bb84();
  func_0x00c1c1d8();
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(unaff_r4,0);
  if (iVar2 == 1) {
    piVar1 = (int *)unaff_r9[0x87];
    if (unaff_r10 == 1) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x178))(piVar1,*(undefined4 *)(*piVar1 + 0x17c));
      }
      piVar1 = (int *)unaff_r9[0x88];
      if (piVar1 == (int *)0x0) {
        return;
      }
      pcVar6 = *(code **)(*piVar1 + 0x178);
      uVar4 = *(undefined4 *)(*piVar1 + 0x17c);
    }
    else {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x180))(piVar1,*(undefined4 *)(*piVar1 + 0x184));
      }
      piVar1 = (int *)unaff_r9[0x88];
      if (piVar1 == (int *)0x0) {
        return;
      }
      pcVar6 = *(code **)(*piVar1 + 0x180);
      uVar4 = *(undefined4 *)(*piVar1 + 0x184);
    }
    (*pcVar6)(piVar1,uVar4);
  }
  return;
}


