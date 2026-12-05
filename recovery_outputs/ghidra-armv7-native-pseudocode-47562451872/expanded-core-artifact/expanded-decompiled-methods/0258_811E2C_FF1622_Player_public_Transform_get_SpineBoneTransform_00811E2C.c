/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811E2C
 * Type: Player
 * IL2CPP signature: public Transform get_SpineBoneTransform() { }
 * Ghidra function: FF1622_Player_public_Transform_get_SpineBoneTransform_00811E2C
 * Function entry: 00811e2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Transform_get_SpineBoneTransform_00811E2C(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668838();
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00811ed4 + 0x811e68));
  func_0x01d12b14(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01e64754 + 0x1e64650) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e64758 + 0x1e64664),0,uVar1,
                    **(undefined4 **)(_UNK_00811ee0 + 0x811eb8));
    *(undefined1 *)(_UNK_01e6475c + 0x1e64678) = 1;
  }
  uStack_4 = 0;
  iVar4 = *(int *)(iVar3 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,0,&uStack_4,**(undefined4 **)(_UNK_01e64760 + 0x1e646a4));
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03298df4(iVar4,0,0,**(undefined4 **)(_UNK_01e64764 + 0x1e646dc));
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x03297990(iVar3,0,**(undefined4 **)(_UNK_01e64768 + 0x1e64708));
  uVar1 = func_0x0298cfdc(uVar2,uVar1,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03297ce4(iVar3,0,uVar1,**(undefined4 **)(_UNK_01e6476c + 0x1e64744));
  return;
}


