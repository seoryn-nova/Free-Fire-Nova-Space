/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC385E4
 * Type: PlayerNetwork
 * IL2CPP signature: private void riIS~^q(uint ~||utT, uint tqBPYf) { }
 * Ghidra function: FF1622_PlayerNetwork_private_void_riIS_q_00C385E4
 * Function entry: 00c385e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_void_riIS_q_00C385E4(undefined4 *param_1)

{
  int unaff_r4;
  int *piVar1;
  int unaff_r5;
  int iVar2;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_00c38744 + 0xc385fc) = 1;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x008891ac(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0086165c(iVar2,1 < unaff_r5 - 3U,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c38748 + 0xc38680) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c38748 + 0xc38680) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x0106b4b8(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0106d134(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_00c3874c + 0xc386d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c3874c + 0xc386d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e1fb8(0);
    if (iVar2 == 1) {
      if (unaff_r5 == 4) {
        return;
      }
      piVar1 = *(int **)(unaff_r4 + 0xc);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00c38734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x498))(piVar1,0,0,*(undefined4 *)(*piVar1 + 0x49c));
      return;
    }
  }
  return;
}


