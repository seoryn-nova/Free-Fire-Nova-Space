/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC40C54
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnGetOffVehicle() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnGetOffVehicle_00C40C54
 * Function entry: 00c40c54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnGetOffVehicle_00C40C54(void)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  
  iVar8 = *(int *)(unaff_r4 + 0xc);
  uVar10 = **(undefined4 **)(**(int **)(_UNK_00c411fc + 0xc40c60) + 0x5c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082b28c(&uStack00000010,iVar8,0);
  in_stack_00000028 = in_stack_00000018;
  uStack00000020 = uStack00000010 & 0xffffffff;
  fVar1 = (float)func_0x02a080dc(&uStack00000020,0);
  iVar8 = *(int *)(unaff_r4 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x00825d80(iVar8,0);
  if (0.5 <= fVar1) {
    if (iVar8 == 0) {
      iVar8 = *(int *)(unaff_r4 + 0xc);
      uVar10 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c41200 + 0xc4108c) + 0x5c) + 0x21c4);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x00820aac(iVar8,0);
      if (((*(byte *)(**(int **)(_UNK_00c41204 + 0xc410c0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c41204 + 0xc410c0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x029326a4(uVar5,0,0);
      if (iVar8 == 1) {
        iVar8 = *(int *)(unaff_r4 + 0xc);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00820aac(iVar8,0);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01009178(iVar8,1,0);
      }
      goto LAB_00c40f20;
    }
    iVar8 = *(int *)(unaff_r4 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x00820aac(iVar8,0);
    if (((*(byte *)(**(int **)(_UNK_00c41208 + 0xc40dd8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c41208 + 0xc40dd8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x029326a4(uVar5,0,0);
    if (iVar8 == 1) {
      iVar8 = *(int *)(unaff_r4 + 0xc);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x00820aac(iVar8,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01008ee4(iVar8,1,0);
    }
    iVar8 = *(int *)(unaff_r4 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = 1;
  }
  else {
    iVar6 = *(int *)(unaff_r4 + 0xc);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = func_0x00820aac(iVar6,0);
    iVar6 = **(int **)(_UNK_00c4120c + 0xc40d1c);
    if (iVar8 == 0) {
      if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x029326a4(uVar10,0,0);
      if (iVar8 == 1) {
        iVar8 = *(int *)(unaff_r4 + 0xc);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00820aac(iVar8,0);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01009178(iVar8,0,0);
      }
    }
    else {
      if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x029326a4(uVar10,0,0);
      if (iVar8 == 1) {
        iVar8 = *(int *)(unaff_r4 + 0xc);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00820aac(iVar8,0);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01008ee4(iVar8,0,0);
      }
    }
    iVar8 = *(int *)(unaff_r4 + 0xc);
    uVar10 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c41210 + 0xc40ef8) + 0x5c) + 0x21c0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = 0;
  }
  func_0x00877e84(iVar8,uVar5,0);
LAB_00c40f20:
  iVar8 = **(int **)(_UNK_00c41214 + 0xc40f2c);
  if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
    func_0x00785150();
    iVar8 = **(int **)(_UNK_00c41218 + 0xc40f54);
  }
  iVar8 = func_0x01f91f84(uVar10,**(undefined4 **)(iVar8 + 0x5c),0);
  if (iVar8 == 1 && unaff_r5 == 1) {
    iVar8 = *(int *)(unaff_r4 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00809b00(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x011dd8cc(0);
      uVar5 = 0x3f800000;
      if (iVar8 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dd8cc(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar8 = *piVar2;
        if (*(ushort *)(iVar8 + 0xb6) != 0) {
          uVar7 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar7 * 8) ==
                **(int **)(_UNK_00c41224 + 0xc41034)) {
              puVar3 = (undefined4 *)
                       (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c4114c;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar8 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c41224 + 0xc41034),0);
LAB_00c4114c:
        uVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
        uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
        if (((*(byte *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x02920b48(uVar4,uVar9,0);
        if (iVar8 == 1) {
          uVar5 = _UNK_00c4122c;
        }
      }
    }
    else {
      uVar5 = _UNK_00c4122c;
    }
    iVar8 = *(int *)(unaff_r4 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar8,uVar10,1,uVar5);
  }
  return;
}


