/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4848
 * Type: GameConfig
 * IL2CPP signature: public static bool get_LoginLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_LoginLogVerbose_011C4848
 * Function entry: 011c4848
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_LoginLogVerbose_011C4848(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_011c4b84 + 0x11c485c) = 1;
  iVar1 = **(int **)(_UNK_011c4b88 + 0x11c4864);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c4b8c + 0x11c488c);
  }
  uStack00000008 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x48);
  in_stack_0000000c = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x4c);
  uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_011c4b90 + 0x11c489c),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_011c4b94 + 0x11c48c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c4b94 + 0x11c48c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2a90(**(undefined4 **)(_UNK_011c4b98 + 0x11c48f0),uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_011c4b9c + 0x11c4904) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c4b9c + 0x11c4904) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01368150(uVar2,1,0);
  func_0x02a00d20(0);
  uVar9 = func_0x0058f0f4();
  iVar1 = **(int **)(_UNK_011c4ba0 + 0x11c4954);
  iVar3 = **(int **)(_UNK_011c4ba4 + 0x11c4958);
  uVar8 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0xa0);
  iVar6 = *(int *)(*(int *)(iVar1 + 0x5c) + 0xa4);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150(iVar3);
    iVar1 = **(int **)(_UNK_011c4ba8 + 0x11c4998);
    iVar3 = **(int **)(_UNK_011c4bac + 0x11c499c);
  }
  uVar5 = (uint)uVar9 - uVar8;
  uVar7 = (int)((ulonglong)uVar9 >> 0x20) - (iVar6 + (uint)((uint)uVar9 < uVar8));
  uVar4 = *(uint *)(*(int *)(iVar3 + 0x5c) + 0xa1c);
  uVar8 = (int)uVar4 >> 0x1f;
  iVar3 = uVar8 - (uVar7 + (uVar5 > uVar4));
  if (uVar7 < uVar8 || uVar8 - uVar7 < (uint)(uVar5 <= uVar4)) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150(iVar1,0,iVar3,uVar4 - uVar5);
      iVar1 = **(int **)(&LAB_011c4b04 + _UNK_011c4bb0);
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0x80) = 1;
    *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0xb8) = *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0x84);
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xb8) == '\0') {
      if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011c4d4c(0);
    }
    else {
      if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011c4bd0();
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150(iVar1,0,iVar3,uVar4 - uVar5);
      iVar1 = **(int **)(_UNK_011c4bb4 + 0x11c49e8);
    }
    uStack00000008 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x48);
    in_stack_0000000c = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x4c);
    uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_011c4bb8 + 0x11c49f8),&uStack00000008);
    if (((*(byte *)(**(int **)(_UNK_011c4bbc + 0x11c4a1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c4bbc + 0x11c4a1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x027b2a90(**(undefined4 **)(_UNK_011c4bc0 + 0x11c4a50),uVar2,0);
    if (((*(byte *)(**(int **)(_UNK_011c4bc4 + 0x11c4a64) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c4bc4 + 0x11c4a64) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x01368150(uVar2,1,0);
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_011c4bc8 + 0x11c4a9c));
    func_0x01399c2c(uVar2);
    func_0x01f5942c();
  }
  return;
}


