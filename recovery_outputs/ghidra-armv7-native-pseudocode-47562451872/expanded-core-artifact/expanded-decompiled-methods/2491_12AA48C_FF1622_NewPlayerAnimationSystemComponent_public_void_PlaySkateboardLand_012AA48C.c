/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA48C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySkateboardLand(float hIQqq~ = 1) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardLand_012AA48C
 * Function entry: 012aa48c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardLand_012AA48C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_r8;
  
  func_0x00775e50(**(undefined4 **)(param_1 + 0x12aa494));
  *(undefined1 *)(_UNK_012aa664 + 0x12aa4a8) = 1;
  iVar1 = func_0x01399db8();
  uVar5 = 0;
  puVar6 = *(undefined4 **)(_UNK_012aa66c + 0x12aa4d0);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar4 = *(int *)(iVar1 + 0x10 + uVar5 * 4);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280aa5c(iVar4,*puVar6,0);
    uVar5 = uVar5 + 1;
    if (iVar3 == 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar4,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,0,0);
LAB_012aa578:
      if (*(int *)(unaff_r8 + 100) == 7) {
        if (((*(byte *)(**(int **)(_UNK_012aa670 + 0x12aa590) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012aa670 + 0x12aa590) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011dc700(0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(char *)(iVar1 + 0xac) != '\0') {
          if (((*(byte *)(**(int **)(_UNK_012aa674 + 0x12aa5e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012aa674 + 0x12aa5e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x029326a4(iVar4,0,0);
          if (iVar1 != 1) {
            return;
          }
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x0280a20c(iVar4,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
              uVar2 = func_0x02aecc5c(&UNK_028131a0);
              func_0x02aecb30(uVar2,0,0);
            }
            *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
          }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(iVar1,1);
          return;
        }
      }
      return;
    }
  }
  iVar4 = 0;
  goto LAB_012aa578;
}


