/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52AE8
 * Type: PlayerReaper
 * IL2CPP signature: private ResourceID GREKeWX() { }
 * Ghidra function: FF1622_PlayerReaper_private_ResourceID_GREKeWX_00B52AE8
 * Function entry: 00b52ae8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00e93648: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00e9364c) */
/* WARNING: Removing unreachable block (ram,0x00e93658) */
/* WARNING: Removing unreachable block (ram,0x00e93660) */
/* WARNING: Removing unreachable block (ram,0x00e9366c) */
/* WARNING: Removing unreachable block (ram,0x00e93674) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_private_ResourceID_GREKeWX_00B52AE8
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0,param_2,0);
    param_4 = extraout_r3;
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
    param_4 = extraout_r3_00;
  }
  if (*(char *)(_UNK_0251e284 + 0x251e138) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0251e288 + 0x251e14c),param_2,0,param_4,param_2,param_1,
                    iVar3);
    *(undefined1 *)(_UNK_0251e28c + 0x251e160) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(param_2,0);
  uVar4 = *(undefined4 *)(iVar3 + 0x1a0);
  iVar2 = **(int **)(_UNK_0251e294 + 0x251e1a8);
  if (iVar1 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027af988(uVar4,0);
    if (iVar1 == 0) {
      iVar1 = **(int **)(_UNK_0251e298 + 0x251e1ec);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_0251e29c + 0x251e214);
      }
      uVar4 = **(undefined4 **)(iVar1 + 0x5c);
      *(undefined4 *)(iVar3 + 0x1a8) = 0;
      *(undefined4 *)(iVar3 + 0x1a0) = uVar4;
      *(undefined1 *)(iVar3 + 0x30) = 1;
      *(undefined1 *)(iVar3 + 0x1ac) = 0;
      return;
    }
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027a2638(uVar4,param_2,0);
    if (iVar1 != 1) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x1a8) = 0;
    *(undefined4 *)(iVar3 + 0x1a0) = param_2;
    *(undefined1 *)(iVar3 + 0x30) = 1;
    *(undefined1 *)(iVar3 + 0x1ac) = 0;
  }
  return;
}


