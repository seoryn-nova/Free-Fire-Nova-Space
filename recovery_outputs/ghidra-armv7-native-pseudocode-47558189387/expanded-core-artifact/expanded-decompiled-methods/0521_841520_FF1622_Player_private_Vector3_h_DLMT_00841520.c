/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x841520
 * Type: Player
 * IL2CPP signature: private Vector3 h^DLMT{() { }
 * Ghidra function: FF1622_Player_private_Vector3_h_DLMT_00841520
 * Function entry: 00841520
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_Vector3_h_DLMT_00841520(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int unaff_r4;
  undefined4 uVar7;
  undefined4 *puVar8;
  int unaff_r11;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  float in_stack_00000064;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00841c30 + 0x841534));
    *(undefined1 *)(_UNK_00841c34 + 0x841548) = 1;
  }
  puVar8 = (undefined4 *)(unaff_r11 + -0x50);
  piVar3 = *(int **)(_UNK_00841c38 + 0x841558);
  *puVar8 = 0;
  *(undefined4 *)(unaff_r11 + -0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(unaff_r11 + -0x48) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(unaff_r11 + -0x44) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = *piVar3;
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00841c3c + 0x841584);
  }
  bVar9 = *(char *)(*(int *)(iVar4 + 0x5c) + 0x1f0) == '\0';
  iVar4 = 0;
  if (!bVar9) {
    iVar4 = *(int *)(unaff_r4 + 0x368);
  }
  if (bVar9 || iVar4 == 2) {
    return;
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0x354);
  if (((*(byte *)(**(int **)(_UNK_00841c40 + 0x8415ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00841c40 + 0x8415ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdfc8(uVar7,0,0);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = **(int **)(_UNK_00841c44 + 0x8415ec);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00841c48 + 0x841614);
  }
  if (*(int *)(*(int *)(iVar4 + 0x5c) + 0x2c) == 2) {
    return;
  }
  fVar13 = *(float *)(unaff_r4 + 0x358);
  fVar5 = (float)func_0x00bce190(0);
  fVar13 = fVar13 + fVar5;
  bVar9 = _UNK_0084182c <= fVar13;
  *(float *)(unaff_r4 + 0x358) = fVar13;
  iVar4 = _UNK_00841c4c;
  if (bVar9) {
    *(undefined4 *)(unaff_r4 + 0x358) = 0;
    if (((*(byte *)(**(int **)(iVar4 + 0x841668) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x841668) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01d18530(**(undefined4 **)(_UNK_00841c50 + 0x841690));
    func_0x01f6d938(&uStack00000028);
    *(undefined4 *)(unaff_r11 + -0x5c) = 0;
    *(undefined4 *)(unaff_r11 + -0x60) = 0;
    *(undefined4 *)(unaff_r11 + -0x58) = 0;
    func_0x00bce010(unaff_r11 + -0x60,0,0x3f800000,0);
    if (((*(byte *)(**(int **)(_UNK_00841c54 + 0x8416dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00841c54 + 0x8416dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(&uStack0000005c,uStack00000028,in_stack_0000002c,in_stack_00000030);
    fVar5 = in_stack_00000064;
    uVar2 = in_stack_00000060;
    uVar7 = uStack0000005c;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdfa4(&uStack00000050,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                    *(undefined4 *)(iVar4 + 0x20));
    func_0x00bcdfb0(&uStack00000044,uVar7,uVar2,fVar5);
    uVar1 = uStack00000044;
    if (((*(byte *)(**(int **)(_UNK_00841c58 + 0x841798) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00841c58 + 0x841798) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0280a20c();
    iVar6 = func_0x00cf30bc(uVar7,uVar2,fVar5,uVar1);
    if (iVar6 == 0) {
      fVar5 = 1.0;
      if ((_UNK_00841c28 < *(float *)(iVar4 + 0x4c)) && (_UNK_00841c28 < *(float *)(iVar4 + 0x50)))
      {
        func_0x01f6d938(&uStack00000028);
        *(undefined4 *)(unaff_r11 + -0x5c) = 0;
        *(undefined4 *)(unaff_r11 + -0x60) = 0;
        *(undefined4 *)(unaff_r11 + -0x58) = 0;
        func_0x00bce010(unaff_r11 + -0x60,0,0x3f800000,0);
        if (((*(byte *)(**(int **)(_UNK_00841c60 + 0x8418a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00841c60 + 0x8418a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfb0(&uStack0000005c,uStack00000028,in_stack_0000002c,in_stack_00000030);
        fVar13 = in_stack_00000064;
        uVar1 = in_stack_00000060;
        uVar2 = uStack0000005c;
        in_stack_00000054 = 0;
        uStack00000050 = 0;
        in_stack_00000058 = 0;
        func_0x00bce010(&uStack00000050,0,0xbf800000,0);
        func_0x00bcdfa4(&uStack00000044,uStack00000050,in_stack_00000054,in_stack_00000058);
        func_0x00bcdfb0(&uStack00000038,uVar2,uVar1,fVar13);
        uVar7 = uStack00000038;
        if (((*(byte *)(**(int **)(_UNK_00841c64 + 0x841964) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00841c64 + 0x841964) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x0280a20c();
        iVar6 = func_0x00cf30bc(uVar2,uVar1,fVar13,uVar7);
        if (iVar6 == 1) {
          iVar6 = *(int *)(unaff_r4 + 0x364);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = *(int *)(iVar6 + 0xc);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x0280aa90(iVar6,**(undefined4 **)(_UNK_00841c6c + 0x841a18),0);
          if (iVar6 == 1) {
            iVar6 = func_0x0280a17c();
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce0ac(unaff_r11 + -0x60,iVar6,0);
            fVar13 = *(float *)(iVar4 + 0x4c);
            fVar5 = *(float *)(iVar4 + 0x44);
            fVar11 = *(float *)(unaff_r11 + -0x60);
            iVar6 = func_0x0280a17c();
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce0ac(&uStack0000005c,iVar6,0);
            fVar12 = *(float *)(iVar4 + 0x50);
            fVar10 = in_stack_00000064 - *(float *)(iVar4 + 0x48);
            iVar4 = func_0x0280a17c();
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce0ac(&uStack00000050,iVar4,0);
            iVar4 = *(int *)(unaff_r4 + 0x354);
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce9b8(&uStack00000028,iVar4,(fVar11 - fVar5) * (1.0 / fVar13) + 0.5,
                            fVar10 * (1.0 / fVar12) + 0.5);
            *puVar8 = uStack00000028;
            *(undefined4 *)(unaff_r11 + -0x4c) = in_stack_0000002c;
            *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000030;
            *(undefined4 *)(unaff_r11 + -0x44) = in_stack_00000034;
            uVar7 = func_0x0280999c(puVar8,0);
            if (((*(byte *)(**(int **)(_UNK_00841c70 + 0x841b50) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00841c70 + 0x841b50) + 0x70) == 0)) {
              func_0x00785150();
            }
            fVar5 = (float)func_0x00bce9c4(uVar7,0x3f000000,0x3f800000,0);
          }
        }
      }
    }
    else {
      fVar5 = 0.5;
    }
    *(float *)(unaff_r4 + 0x360) = fVar5;
  }
  else {
    fVar5 = *(float *)(unaff_r4 + 0x360);
  }
  fVar13 = *(float *)(unaff_r4 + 0x35c);
  if (fVar13 == fVar5) {
    return;
  }
  if (fVar5 <= fVar13) {
    fVar13 = fVar13 + _UNK_00841c74;
    *(float *)(unaff_r4 + 0x35c) = fVar13;
    if (fVar5 <= fVar13) goto LAB_00841be0;
  }
  else {
    fVar13 = fVar13 + _UNK_00841c78;
    *(float *)(unaff_r4 + 0x35c) = fVar13;
    if (fVar13 <= fVar5) goto LAB_00841be0;
  }
  *(float *)(unaff_r4 + 0x35c) = fVar5;
  fVar13 = fVar5;
LAB_00841be0:
  func_0x00bce814(**(undefined4 **)(_UNK_00841c7c + 0x841bf4),1.0 - fVar13,0);
  return;
}


