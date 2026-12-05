/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3B364
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncEquipmentChanged(]iVIys ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncEquipmentChanged_00C3B364
 * Function entry: 00c3b364
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_SyncEquipmentChanged_00C3B364(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  uint in_fpscr;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  func_0x0079f71c();
  iVar1 = func_0x00821438();
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00806654(iVar1,0);
    if (iVar1 != 1) goto LAB_00c3b3d8;
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00821d3c(iVar1,0);
  VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00c39994();
LAB_00c3b3d8:
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0082b374(iVar1,0);
  if (iVar1 == 1) {
    func_0x00c39bb0();
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008524cc(iVar1,0);
  if (iVar1 == 1) {
    func_0x00c3a1a0();
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14(iVar1,0);
  if (iVar1 == 1) {
    func_0x00c39368();
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00825d80(iVar1,0);
    if (iVar1 == 1) {
      func_0x00c3a0ec();
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008885d8(iVar1,0);
  if (iVar1 == 1) {
    func_0x00c3a07c();
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008665a8(iVar1,0);
  if (iVar1 == 1) {
    func_0x00ff138c();
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00808a58(iVar1,0);
  if (iVar1 != 1) {
    return;
  }
  if (*(char *)(iRam00c39908 + 0xc398c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c3990c + 0xc398d8));
    *(undefined1 *)(iRam00c39910 + 0xc398ec) = 1;
  }
  uVar2 = **(undefined4 **)(iRam00c39914 + 0xc398fc);
  if (*(char *)(_UNK_00ff0eec + 0xff0e54) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ff0ef0 + 0xff0e68),uVar2,1,0,in_stack_00000000,
                    in_stack_00000004);
    *(undefined1 *)(_UNK_00ff0ef4 + 0xff0e7c) = 1;
  }
  iVar1 = func_0x00ff0d2c();
  if (iVar1 != 1) {
    return;
  }
  iVar4 = *(int *)(unaff_r4 + 0x14);
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00ff0ef8 + 0xff0e98));
  func_0x0242fbd4(iVar1,0);
  uVar3 = func_0x01399e54(uVar2,0);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  *(undefined1 *)(iVar1 + 0xc) = 1;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02d70d88(iVar4,iVar1,**(undefined4 **)(_UNK_00ff0efc + 0xff0edc));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  return;
}


