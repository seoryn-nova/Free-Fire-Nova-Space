/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8428A0
 * Type: Player
 * IL2CPP signature: private void pwlIfxB(ref Vector3 }LBVshd, float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_pwlIfxB_008428A0
 * Function entry: 008428a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_pwlIfxB_008428A0(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c377b0();
  if ((iVar1 == 0) || (iVar1 = func_0x0082227c(), iVar1 == 1)) {
    iVar1 = func_0x00809b00();
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x66c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x30);
      uVar4 = *(undefined4 *)(iVar1 + 0x34);
      uVar5 = *(undefined4 *)(iVar1 + 0x38);
      if (((*(byte *)(**(int **)(_UNK_00842bd8 + 0x842908) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00842bd8 + 0x842908) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000014,0);
      iVar1 = func_0x00bce9f4(uVar3,uVar4,uVar5,uStack00000014);
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_r4 + 0x66c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
        uVar5 = *(undefined4 *)(iVar1 + 0x18);
        if (((*(byte *)(**(int **)(_UNK_00842bdc + 0x842984) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00842bdc + 0x842984) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack00000014,0);
        iVar1 = func_0x00bce9f4(uVar3,uVar4,uVar5,uStack00000014);
        if (iVar1 != 1) {
          return;
        }
      }
    }
    else {
      if (*(char *)(unaff_r4 + 0x235) != '\0') {
        return;
      }
      iVar1 = *(int *)(unaff_r4 + 0x66c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x30);
      uVar4 = *(undefined4 *)(iVar1 + 0x34);
      uVar5 = *(undefined4 *)(iVar1 + 0x38);
      if (((*(byte *)(**(int **)(_UNK_00842bc8 + 0x842a10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00842bc8 + 0x842a10) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000014,0);
      if (((*(byte *)(**(int **)(_UNK_00842bcc + 0x842a4c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00842bcc + 0x842a4c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x019c93b4(uVar3,uVar4,uVar5,uStack00000014);
      if (iVar1 == 1) {
        iVar1 = *(int *)(unaff_r4 + 0x66c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
        uVar5 = *(undefined4 *)(iVar1 + 0x18);
        if (((*(byte *)(**(int **)(_UNK_00842bd0 + 0x842abc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00842bd0 + 0x842abc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack00000014,0);
        if (((*(byte *)(**(int **)(_UNK_00842bd4 + 0x842af8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00842bd4 + 0x842af8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x019c93b4(uVar3,uVar4,uVar5,uStack00000014);
        if (iVar1 != 0) {
          return;
        }
      }
    }
  }
  iVar1 = func_0x00842ccc();
  if (iVar1 == 1) {
    iVar2 = *(int *)(unaff_r4 + 0x208);
    iVar1 = **(int **)(_UNK_00842be0 + 0x842b64);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00842be4 + 0x842b8c);
    }
    uVar3 = **(undefined4 **)(iVar1 + 0x5c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0173cce8(iVar2,uVar3,0);
  }
  return;
}


