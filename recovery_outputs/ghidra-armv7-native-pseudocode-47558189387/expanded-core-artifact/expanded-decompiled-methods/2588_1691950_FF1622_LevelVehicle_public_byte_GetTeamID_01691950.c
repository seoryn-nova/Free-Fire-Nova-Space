/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1691950
 * Type: LevelVehicle
 * IL2CPP signature: public byte GetTeamID() { }
 * Ghidra function: FF1622_LevelVehicle_public_byte_GetTeamID_01691950
 * Function entry: 01691950
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01691d28: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_byte_GetTeamID_01691950(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 unaff_r10;
  undefined4 ***unaff_r11;
  undefined4 ***pppuVar5;
  int in_r12;
  undefined4 unaff_lr;
  bool in_ZR;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_8;
  
  if (in_ZR) {
    unaff_r11 = (undefined4 ***)(in_r12 + 0xf400000);
  }
  pppuStack_8 = unaff_r11;
  if (*(char *)(_UNK_01691dec + 0x1691974) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01691df0 + 0x1691988));
    *(undefined1 *)(_UNK_01691df4 + 0x169199c) = 1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  if (((*(byte *)(**(int **)(_UNK_01691df8 + 0x16919a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01691df8 + 0x16919a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar3,0,0);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    if (((*(byte *)(**(int **)(_UNK_01691dfc + 0x16919ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01691dfc + 0x16919ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar3,0,0);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x50);
      if (((*(byte *)(**(int **)(_UNK_01691e00 + 0x1691a30) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01691e00 + 0x1691a30) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(uVar3,0,0);
      if (iVar1 == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        if (((*(byte *)(**(int **)(_UNK_01691e04 + 0x1691a74) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01691e04 + 0x1691a74) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(uVar3,0,0);
        if (iVar1 == 0) {
          iVar1 = func_0x00ab5428(*(undefined4 *)(param_1 + 0x58),0);
          *(int *)(param_1 + 0x5c) = iVar1;
          if (iVar1 != 0) {
            uVar3 = func_0x00ab4ed4(iVar1,0);
            uVar4 = *(undefined4 *)(param_1 + 0x48);
            if (((*(byte *)(**(int **)(_UNK_01691e08 + 0x1691ae0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_01691e08 + 0x1691ae0) + 0x70) == 0)) {
              func_0x00785150();
            }
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            func_0x01f98ef0(uVar3,uVar4,0,0);
            iVar1 = *(int *)(param_1 + 0x50);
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
              iVar2 = *(int *)(param_1 + 0x5c);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              uVar3 = func_0x00ab4f04(iVar2,0);
            }
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            FUN_02813134(iVar1,uVar3,0);
            iVar1 = *(int *)(param_1 + 0x54);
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
              iVar2 = *(int *)(param_1 + 0x5c);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              uVar3 = func_0x00ab4f04(iVar2,0);
            }
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            FUN_02813134(iVar1,uVar3,0);
            iVar1 = *(int *)(param_1 + 0x4c);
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
              iVar2 = *(int *)(param_1 + 0x5c);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              uVar3 = func_0x00ab4ee4(iVar2,0);
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              unaff_lr = 0x1691d2c;
              unaff_r4 = param_1;
              unaff_r5 = iVar1;
              unaff_r6 = uVar3;
              pppuVar5 = &pppuStack_8;
              register0x00000054 = (BADSPACEBASE *)&uStack_38;
            }
            else {
              iVar1 = *(int *)(param_1 + 0x48);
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
              iVar2 = *(int *)(param_1 + 0x5c);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              uVar3 = func_0x00ab4ef4(iVar2,0);
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              pppuVar5 = pppuStack_8;
            }
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(undefined4 ****)((int)register0x00000054 + -8) = pppuVar5;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
            *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
            *(int *)((int)register0x00000054 + -0x18) = unaff_r4;
            UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02804f8c + 0x2804f40);
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
              UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02804f90);
              if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                uVar4 = func_0x02aecc5c(&UNK_02804f90);
                func_0x02aecb30(uVar4,0,0);
              }
              *(code **)(_UNK_02804fc4 + 0x2804f80) = UNRECOVERED_JUMPTABLE;
            }
                    /* WARNING: Could not recover jumptable at 0x02804f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(iVar1,uVar3);
            return;
          }
        }
      }
    }
  }
  return;
}


