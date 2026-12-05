/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86E9DC
 * Type: Player
 * IL2CPP signature: public void CheckAndTryGetoffAirTransporter() { }
 * Ghidra function: FF1622_Player_public_void_CheckAndTryGetoffAirTransporter_0086E9DC
 * Function entry: 0086e9dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_CheckAndTryGetoffAirTransporter_0086E9DC(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int *piVar6;
  int unaff_r11;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  if (param_1 == 1) {
    (**(code **)(*unaff_r4 + 0x398))();
    func_0x008240e8();
    iVar3 = _UNK_0086ed78;
    *(undefined1 *)(unaff_r4 + 0x3b) = 1;
    iVar3 = **(int **)(iVar3 + 0x86ea24);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_0086ed7c + 0x86ea4c);
    }
    piVar6 = (int *)**(undefined4 **)(iVar3 + 0x5c);
    if (piVar6 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(**(int **)(_UNK_0086ed80 + 0x86ea6c) + 0xb8);
      if ((uVar5 <= *(byte *)(*piVar6 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar6 + 100) + uVar5 * 4 + -4) == **(int **)(_UNK_0086ed80 + 0x86ea6c)
         )) {
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = piVar6[0x1f];
        if (((*(byte *)(**(int **)(_UNK_0086ed84 + 0x86eab4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0086ed84 + 0x86eab4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(iVar3,0,0);
        if (iVar3 == 1) {
          iVar3 = piVar6[0x1f];
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = func_0x00b849fc(iVar3,0);
          if (((*(byte *)(**(int **)(_UNK_0086ed88 + 0x86eb18) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0086ed88 + 0x86eb18) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x00bcdf38(uVar4,0,0);
          if (iVar3 == 1 && unaff_r5 == 1) {
            iVar3 = piVar6[0x1f];
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            iVar3 = func_0x00b849fc(iVar3,0);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce0ac(&uStack00000018,iVar3,0);
            uVar2 = in_stack_00000020;
            uVar1 = in_stack_0000001c;
            uVar4 = uStack00000018;
            iVar3 = _UNK_0086ed8c;
            *(undefined4 *)(unaff_r11 + -0x20) = 0;
            if (((*(byte *)(**(int **)(iVar3 + 0x86ebac) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iVar3 + 0x86ebac) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bce058(unaff_r11 + -0x2c,0);
            func_0x00bcdfa4(unaff_r11 + -0x38,*(undefined4 *)(unaff_r11 + -0x2c),
                            *(undefined4 *)(unaff_r11 + -0x28),*(undefined4 *)(unaff_r11 + -0x24));
            func_0x00bcdfb0(unaff_r11 + -0x44,uVar4,uVar1,uVar2);
            func_0x00bce364(&uStack00000040,0);
            func_0x00bcdfa4(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
            func_0x00bcdfb0(&uStack00000028,uVar4,uVar1,uVar2);
            if (((*(byte *)(**(int **)(_UNK_0086ed90 + 0x86ec70) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_0086ed90 + 0x86ec70) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar3 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x44),
                                    *(undefined4 *)(unaff_r11 + -0x40),
                                    *(undefined4 *)(unaff_r11 + -0x3c),uStack00000028);
            if ((iVar3 == 1) && (*(int *)(unaff_r11 + -0x20) == 0)) {
              func_0x0079f71c(0);
            }
            func_0x01f6d974();
            iVar3 = piVar6[0x1f];
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            iVar3 = func_0x00b849fc(iVar3,0);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce43c(&uStack00000018,iVar3,0);
            func_0x00820f18();
          }
        }
      }
    }
  }
  return;
}


