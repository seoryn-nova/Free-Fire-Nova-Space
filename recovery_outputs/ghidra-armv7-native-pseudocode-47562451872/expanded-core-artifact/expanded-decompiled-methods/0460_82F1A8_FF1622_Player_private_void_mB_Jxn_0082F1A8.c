/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82F1A8
 * Type: Player
 * IL2CPP signature: private void mB`|Jxn() { }
 * Ghidra function: FF1622_Player_private_void_mB_Jxn_0082F1A8
 * Function entry: 0082f1a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_mB_Jxn_0082F1A8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0280aa5c();
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0xa9];
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x0280a20c();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar3 = (**(code **)(*piVar2 + 0xd0))(piVar2,*(undefined4 *)(*piVar2 + 0xd4));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce8a4(iVar1,uVar3,**(undefined4 **)(_UNK_0082f27c + 0x82f22c));
    iVar1 = func_0x008210d8();
    if (iVar1 == 0) {
      iVar1 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
      if (iVar1 != 1) {
        return;
      }
      (**(code **)(*unaff_r4 + 0x7a0))();
    }
  }
  return;
}


