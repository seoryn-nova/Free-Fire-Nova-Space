/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x858E54
 * Type: Player
 * IL2CPP signature: private void [cthpz(bool gvJUmod) { }
 * Ghidra function: FF1622_Player_private_void_cthpz_00858E54
 * Function entry: 00858e54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_cthpz_00858E54(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  
  iVar5 = *(int *)(unaff_r5 + 0x208);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b85f4(iVar5);
  if (*(char *)(_UNK_0085904c + 0x858ea4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00859050 + 0x858eb8));
    *(undefined1 *)(_UNK_00859054 + 0x858ecc) = 1;
  }
  iVar5 = func_0x0082d2f4();
  if (iVar5 == 0) {
    if (unaff_r4 == 1) {
      piVar1 = (int *)func_0x00820544();
      if (piVar1 != (int *)0x0) {
        uVar2 = (uint)*(byte *)(**(int **)(_UNK_0085905c + 0x858f08) + 0xb8);
        if ((uVar2 <= *(byte *)(*piVar1 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar1 + 100) + uVar2 * 4 + -4) ==
            **(int **)(_UNK_0085905c + 0x858f08))) {
          if (piVar1 == (int *)0x0) {
            func_0x0079f71c(0);
            *(undefined4 *)(unaff_r5 + 0xf8) = uRam00000008;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(unaff_r5 + 0xf8) = piVar1[2];
          }
                    /* WARNING: Could not recover jumptable at 0x00859048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar1 + 0x280))(piVar1,1,*(undefined4 *)(*piVar1 + 0x284));
          return;
        }
      }
    }
    else {
      iVar5 = *(int *)(unaff_r5 + 0xf8);
      if (iVar5 == 0) {
        iVar5 = func_0x008213d0();
        if (iVar5 == 1) {
          piVar1 = (int *)func_0x00859060();
          if (piVar1 == (int *)0x0) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x280);
          uVar3 = *(undefined4 *)(*piVar1 + 0x284);
LAB_00859008:
                    /* WARNING: Could not recover jumptable at 0x00859010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar1,0,uVar3);
          return;
        }
      }
      else {
        iVar4 = *(int *)(unaff_r5 + 0x204);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        piVar1 = (int *)func_0x00c6a104(iVar4,iVar5,0);
        if (piVar1 != (int *)0x0) {
          uVar2 = (uint)*(byte *)(**(int **)(_UNK_00859058 + 0x858f90) + 0xb8);
          if ((uVar2 <= *(byte *)(*piVar1 + 0xb8)) &&
             (*(int *)(*(int *)(*piVar1 + 100) + uVar2 * 4 + -4) ==
              **(int **)(_UNK_00859058 + 0x858f90))) {
            if (piVar1 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x280);
            uVar3 = *(undefined4 *)(*piVar1 + 0x284);
            goto LAB_00859008;
          }
        }
      }
    }
  }
  return;
}


