/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE25B8
 * Type: AutoFireWeapon
 * IL2CPP signature: private void BejS{a(GameObject y|VFN, Vector3 RvOJF{, Vector3 bQiMI) { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_BejS_a_00FE25B8
 * Function entry: 00fe25b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00fe25c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe26c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe26ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe272c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe2784: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fe27ac: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AutoFireWeapon_private_void_BejS_a_00FE25B8(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int unaff_r5;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *unaff_r9;
  int *unaff_r10;
  undefined1 uStack00000004;
  float in_stack_00000008;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 uStack00000028;
  
  if (unaff_r5 != 0) {
    iVar5 = *(int *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r5 + 0x28);
    iVar1 = iVar5;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
      iVar1 = *(int *)(unaff_r4 + 0x28);
      if (iVar1 == 0) {
        halt_baddata();
      }
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x54);
    uVar6 = *(undefined4 *)(iVar5 + 0x50);
    if (((*(byte *)(**(int **)(_UNK_00fe2800 + 0xfe2604) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00fe2800 + 0xfe2604) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027b1750(**(undefined4 **)(_UNK_00fe2804 + 0xfe2638),uVar6,uVar4,0);
    if (iVar3 != 0) {
      func_0x024f53d4(iVar3,uVar4,0);
      func_0x00fe2824();
      if (*(int *)(unaff_r4 + 0x24) != 0) {
        piVar2 = *(int **)(*(int *)(unaff_r4 + 0x24) + 0x20);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x100))(piVar2,*(undefined4 *)(*piVar2 + 0x104));
        if (*unaff_r10 != 0) {
          iVar1 = *(int *)(*unaff_r10 + 0x20);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = func_0x0280a17c(iVar1,0);
          func_0x024ca798(&uStack00000010,uVar4,0);
          *unaff_r9 = uStack00000010;
          unaff_r9[1] = in_stack_00000018;
          unaff_r9[2] = in_stack_00000020;
          if (*unaff_r10 != 0) {
            iVar1 = *(int *)(*unaff_r10 + 0x1c);
            func_0x0280577c(&uStack00000004,&uStack00000028,0);
            if (iVar1 != 0) {
              func_0x0251fc40(iVar1,(int)in_stack_00000008,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


