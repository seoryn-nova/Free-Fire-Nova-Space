/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1B368
 * Type: Vehicle
 * IL2CPP signature: public virtual void ChangeProperty(string RRvgAe], float mhptcNk) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_ChangeProperty_00C1B368
 * Function entry: 00c1b368
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_ChangeProperty_00C1B368(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_stack_00000034;
  undefined1 uStack00000038;
  
  iVar1 = func_0x011e0e68();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c1ba98 + 0xc1b380) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1ba98 + 0xc1b380) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    iVar3 = 0x22a0;
    piVar7 = *(int **)(&UNK_00c1b3bc + _UNK_00c1ba9c);
LAB_00c1b5f4:
    uVar8 = *(undefined4 *)(*(int *)(*piVar7 + 0x5c) + iVar3);
    func_0x01f6d938(unaff_r11 + -0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x54);
  }
  else {
    if (unaff_r9[0x13] == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c1ba90 + 0xc1b5bc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c1ba90 + 0xc1b5bc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      iVar3 = 0x2284;
      piVar7 = *(int **)(_UNK_00c1ba94 + 0xc1b5f8);
      goto LAB_00c1b5f4;
    }
    if (((*(byte *)(**(int **)(_UNK_00c1ba70 + 0xc1b3e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1ba70 + 0xc1b3e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c1ba74 + 0xc1b410));
    uVar8 = **(undefined4 **)(_UNK_00c1ba7c + 0xc1b42c);
    if (((*(byte *)(**(int **)(_UNK_00c1ba78 + 0xc1b428) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1ba78 + 0xc1b428) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar8 = func_0x00fc0360(uVar8,0);
    iVar3 = unaff_r9[0x13];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar3 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01f973f0(iVar1,uVar8,uVar4,1);
    iVar1 = **(int **)(_UNK_00c1ba80 + 0xc1b4b0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c1ba84 + 0xc1b4d8);
    }
    iVar1 = func_0x01f91f84(uVar8,**(undefined4 **)(iVar1 + 0x5c),0);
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
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x54);
  }
  func_0x017350b0(iVar1,uVar8,uVar4,uVar6);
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
  uVar8 = (**(code **)(*unaff_r9 + 0x2d0))();
  if (((*(byte *)(**(int **)(_UNK_00c1baa8 + 0xc1b738) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1baa8 + 0xc1b738) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar8,0,0);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*unaff_r9 + 0x2d0))();
    if (in_stack_00000034 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x00809b00(in_stack_00000034,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d52468(iVar1,uVar8,0);
  }
  if ((char)unaff_r9[0x50] != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00c1baac + 0xc1b7dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1baac + 0xc1b7dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c1bab0 + 0xc1b814),2);
    iVar3 = unaff_r9[0x1e];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x00d3ee2c(iVar3,0);
    iVar3 = _UNK_00c1bab4;
    *(undefined4 *)(unaff_r11 + -0x58) = uVar8;
    iVar3 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xc1b84c),unaff_r11 + -0x58);
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar2 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if (piVar7[3] == 0) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    iVar2 = _UNK_00c1bab8;
    piVar7[4] = iVar3;
    uStack00000038 = 1;
    iVar3 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xc1b8d4),&uStack00000038);
    if ((iVar3 != 0) && (iVar2 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if ((uint)piVar7[3] < 2) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar7[5] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x1c2,piVar7,0);
  }
  func_0x00c1bb84();
  func_0x00c1c1d8();
  if (in_stack_00000034 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(in_stack_00000034,0);
  if (iVar1 == 1) {
    piVar7 = (int *)unaff_r9[0x87];
    if (unaff_r10 == 1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x178))(piVar7,*(undefined4 *)(*piVar7 + 0x17c));
      }
      piVar7 = (int *)unaff_r9[0x88];
      if (piVar7 == (int *)0x0) {
        return;
      }
      pcVar5 = *(code **)(*piVar7 + 0x178);
      uVar8 = *(undefined4 *)(*piVar7 + 0x17c);
    }
    else {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x180))(piVar7,*(undefined4 *)(*piVar7 + 0x184));
      }
      piVar7 = (int *)unaff_r9[0x88];
      if (piVar7 == (int *)0x0) {
        return;
      }
      pcVar5 = *(code **)(*piVar7 + 0x180);
      uVar8 = *(undefined4 *)(*piVar7 + 0x184);
    }
    (*pcVar5)(piVar7,uVar8);
  }
  return;
}


