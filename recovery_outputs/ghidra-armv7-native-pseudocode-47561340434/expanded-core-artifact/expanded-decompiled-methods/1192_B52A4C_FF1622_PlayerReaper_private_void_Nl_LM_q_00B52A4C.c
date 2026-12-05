/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52A4C
 * Type: PlayerReaper
 * IL2CPP signature: private void NlLM^q(bool IltNSGB, bool ~|qSSm) { }
 * Ghidra function: FF1622_PlayerReaper_private_void_Nl_LM_q_00B52A4C
 * Function entry: 00b52a4c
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

void FF1622_PlayerReaper_private_void_Nl_LM_q_00B52A4C(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00b52af8 + 0xb52a60));
    *(undefined1 *)(_UNK_00b52afc + 0xb52a74) = 1;
  }
  func_0x00e93564();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
  if (((*(byte *)(**(int **)(_UNK_00b52b00 + 0xb52aa4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00b52b00 + 0xb52aa4) + 0x70) == 0)) {
    func_0x00785150();
  }
  puVar1 = (undefined4 *)func_0x006733fc(uVar4,**(undefined4 **)(_UNK_00b52b04 + 0xb52acc));
  uVar4 = func_0x019ba29c(*puVar1,0);
  iVar5 = *(int *)(unaff_r4 + 0x20);
  if (iVar5 == 0) {
    func_0x0079f71c(0,uVar4,0);
  }
  iVar5 = *(int *)(iVar5 + 0x18);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_0251e284 + 0x251e138) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0251e288 + 0x251e14c),uVar4,0);
    *(undefined1 *)(_UNK_0251e28c + 0x251e160) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0251e290 + 0x251e168) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar4,0);
  uVar6 = *(undefined4 *)(iVar5 + 0x1a0);
  iVar3 = **(int **)(_UNK_0251e294 + 0x251e1a8);
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(uVar6,0);
    if (iVar2 == 0) {
      iVar2 = **(int **)(_UNK_0251e298 + 0x251e1ec);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_0251e29c + 0x251e214);
      }
      uVar4 = **(undefined4 **)(iVar2 + 0x5c);
      *(undefined4 *)(iVar5 + 0x1a8) = 0;
      *(undefined4 *)(iVar5 + 0x1a0) = uVar4;
      *(undefined1 *)(iVar5 + 0x30) = 1;
      *(undefined1 *)(iVar5 + 0x1ac) = 0;
      return;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027a2638(uVar6,uVar4,0);
    if (iVar2 != 1) {
      return;
    }
    *(undefined4 *)(iVar5 + 0x1a8) = 0;
    *(undefined4 *)(iVar5 + 0x1a0) = uVar4;
    *(undefined1 *)(iVar5 + 0x30) = 1;
    *(undefined1 *)(iVar5 + 0x1ac) = 0;
  }
  return;
}


