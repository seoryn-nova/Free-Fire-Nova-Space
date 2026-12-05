/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC14C24
 * Type: Vehicle
 * IL2CPP signature: private void TQtr`U(Collider J`}]ql, bool [Y`RG], Vector3 kCYw[zO) { }
 * Ghidra function: FF1622_Vehicle_private_void_TQtr_U_00C14C24
 * Function entry: 00c14c24
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_TQtr_U_00C14C24(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r8;
  int unaff_r11;
  int in_stack_00000028;
  
  iVar1 = func_0x00b7afdc();
  if (iVar1 == 0) {
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4();
    if (((*(byte *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(iVar1,0,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar1 + 0x1c) == 2) {
        if (((*(byte *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011c1d94(0);
        piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ccc + 0xc14938),1);
        uVar4 = **(undefined4 **)(&UNK_00c1494c + _UNK_00c14cd0);
        *(undefined1 *)(unaff_r11 + -0x38) = 1;
        iVar2 = func_0x007add8c(uVar4,unaff_r11 + -0x38);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar2 != 0) &&
           (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (piVar3[3] == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar3[4] = iVar2;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar1,0x3cb,piVar3,0);
      }
    }
  }
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
  if ((iVar1 == 1) && (iVar1 = func_0x00c14ebc(), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e1a38(0);
    iVar1 = iVar2;
    if (iVar2 == 1) {
      iVar1 = in_stack_00000028;
    }
    if (iVar2 == 1 && iVar1 == 1) {
      iVar1 = **(int **)(_UNK_00c14cdc + 0xc14ad8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c14ce0 + 0xc14b00);
      }
      piVar3 = (int *)**(undefined4 **)(iVar1 + 0x5c);
      if (piVar3 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(**(int **)(_UNK_00c14ce4 + 0xc14b20) + 0xb8);
        if ((uVar6 <= *(byte *)(*piVar3 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar3 + 100) + uVar6 * 4 + -4) ==
            **(int **)(_UNK_00c14ce4 + 0xc14b20))) {
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00b7afdc(piVar3,0);
          if (iVar1 == 2) {
            if (unaff_r8 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = func_0x020903f4();
            if (((*(byte *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar4,0,0);
            if (iVar1 == 1) {
              if (piVar3 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              func_0x00b7a9e4(piVar3,uVar4,0,0);
            }
          }
        }
      }
    }
  }
  return;
}


