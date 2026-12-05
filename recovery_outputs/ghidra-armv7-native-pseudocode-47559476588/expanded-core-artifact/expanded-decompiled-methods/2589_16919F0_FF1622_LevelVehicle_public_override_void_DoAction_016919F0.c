/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16919F0
 * Type: LevelVehicle
 * IL2CPP signature: public override void DoAction(object[] OSvO{nh) { }
 * Ghidra function: FF1622_LevelVehicle_public_override_void_DoAction_016919F0
 * Function entry: 016919f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01691d28: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_override_void_DoAction_016919F0
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r10;
  int *unaff_r11;
  int *piVar7;
  int iVar8;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
    if (((*(byte *)(**(int **)(_UNK_01691e00 + 0x1691a30) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01691e00 + 0x1691a30) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar3,0,0);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
      if (((*(byte *)(**(int **)(_UNK_01691e04 + 0x1691a74) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01691e04 + 0x1691a74) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(uVar3,0,0);
      if (iVar1 == 0) {
        iVar1 = func_0x00ab5428(*(undefined4 *)(unaff_r4 + 0x58),0);
        *(int *)(unaff_r4 + 0x5c) = iVar1;
        if (iVar1 != 0) {
          uVar3 = func_0x00ab4ed4(iVar1,0);
          uVar5 = *(undefined4 *)(unaff_r4 + 0x48);
          if (((*(byte *)(**(int **)(_UNK_01691e08 + 0x1691ae0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01691e08 + 0x1691ae0) + 0x70) == 0)) {
            func_0x00785150();
          }
          param_5 = 0;
          param_6 = 0;
          param_7 = 0;
          param_8 = 0;
          param_9 = 0;
          param_10 = 0;
          param_11 = 0;
          func_0x01f98ef0(uVar3,uVar5,0,0);
          iVar1 = *(int *)(unaff_r4 + 0x50);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = 0;
          iVar1 = func_0x0280a20c(iVar1,0);
          if (((*(byte *)(**(int **)(_UNK_01691e0c + 0x1691b60) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01691e0c + 0x1691b60) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x010f1a70(1,0);
          if (iVar2 != 2) {
            iVar2 = *(int *)(unaff_r4 + 0x5c);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            uVar3 = func_0x00ab4f04(iVar2,0);
          }
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          FUN_02813134(iVar1,uVar3,0);
          iVar1 = *(int *)(unaff_r4 + 0x54);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = 0;
          iVar1 = func_0x0280a20c(iVar1,0);
          if (((*(byte *)(**(int **)(_UNK_01691e10 + 0x1691c08) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01691e10 + 0x1691c08) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x010f1a70(1,0);
          if (iVar2 == 2) {
            iVar2 = *(int *)(unaff_r4 + 0x5c);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            uVar3 = func_0x00ab4f04(iVar2,0);
          }
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          FUN_02813134(iVar1,uVar3,0);
          iVar1 = *(int *)(unaff_r4 + 0x4c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x020903f4(iVar1,**(undefined4 **)(_UNK_01691e14 + 0x1691c9c));
          if (((*(byte *)(**(int **)(_UNK_01691e18 + 0x1691cb4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01691e18 + 0x1691cb4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x029326a4(iVar1,0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)(unaff_r4 + 0x5c);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            iVar2 = func_0x00ab4ee4(iVar2,0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = 0x1691d2c;
            iVar4 = iVar1;
            iVar6 = iVar2;
            piVar7 = unaff_r11;
          }
          else {
            iVar1 = *(int *)(unaff_r4 + 0x48);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar1 = func_0x020903f4(iVar1,**(undefined4 **)(_UNK_01691e1c + 0x1691d4c));
            if (((*(byte *)(**(int **)(_UNK_01691e20 + 0x1691d64) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_01691e20 + 0x1691d64) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x029326a4(iVar1,0,0);
            if (iVar2 != 1) {
              return;
            }
            iVar2 = *(int *)(unaff_r4 + 0x5c);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            iVar2 = func_0x00ab4ef4(iVar2,0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            unaff_r4 = unaff_r11[-4];
            iVar4 = unaff_r11[-3];
            iVar6 = unaff_r11[-2];
            piVar7 = (int *)*unaff_r11;
            iVar8 = unaff_r11[1];
            register0x00000054 = (BADSPACEBASE *)(unaff_r11 + 2);
          }
          *(int *)((int)register0x00000054 + -4) = iVar8;
          *(int **)((int)register0x00000054 + -8) = piVar7;
          *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
          *(int *)((int)register0x00000054 + -0x10) = iVar6;
          *(int *)((int)register0x00000054 + -0x14) = iVar4;
          *(int *)((int)register0x00000054 + -0x18) = unaff_r4;
          UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02804f8c + 0x2804f40);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02804f90);
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
              uVar3 = func_0x02aecc5c(&UNK_02804f90);
              func_0x02aecb30(uVar3,0,0);
            }
            *(code **)(_UNK_02804fc4 + 0x2804f80) = UNRECOVERED_JUMPTABLE;
          }
                    /* WARNING: Could not recover jumptable at 0x02804f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(iVar1,iVar2);
          return;
        }
      }
    }
  }
  return;
}


