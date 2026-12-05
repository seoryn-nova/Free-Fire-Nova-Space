/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC39410
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncStartReload(float rAkpTo) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncStartReload_00C39410
 * Function entry: 00c39410
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_SyncStartReload_00C39410(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  int iVar6;
  undefined4 unaff_r8;
  undefined4 *unaff_r11;
  
  uVar2 = **(undefined4 **)(param_1 + 0xc39420);
  uVar3 = unaff_r11[-4];
  uVar4 = unaff_r11[-3];
  uVar5 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r8;
  unaff_r11[-3] = unaff_r7;
  unaff_r11[-4] = uVar5;
  unaff_r11[-5] = uVar4;
  unaff_r11[-6] = uVar3;
  if (*(char *)(_UNK_00ff0eec + 0xff0e54) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ff0ef0 + 0xff0e68));
    *(undefined1 *)(_UNK_00ff0ef4 + 0xff0e7c) = 1;
  }
  iVar1 = func_0x00ff0d2c();
  if (iVar1 != 1) {
    return;
  }
  iVar6 = *(int *)(unaff_r5 + 0x14);
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00ff0ef8 + 0xff0e98));
  func_0x0242fbd4(iVar1,0);
  uVar3 = func_0x01399e54(uVar2,0);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  *(undefined1 *)(iVar1 + 0xc) = unaff_r4;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02d70d88(iVar6,iVar1,**(undefined4 **)(_UNK_00ff0efc + 0xff0edc));
  *(undefined4 *)(unaff_r5 + 0x18) = uVar2;
  return;
}


