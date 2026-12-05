/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8873D4
 * Type: Player
 * IL2CPP signature: public void RequestStartSkateboarding() { }
 * Ghidra function: FF1622_Player_public_void_RequestStartSkateboarding_008873D4
 * Function entry: 008873d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestStartSkateboarding_008873D4(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r8;
  int *unaff_r9;
  bool bVar7;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  func_0x0079f71c(0);
  uVar3 = *(undefined4 *)(unaff_r5 + 0x30);
  uVar6 = *(undefined4 *)(unaff_r5 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x38);
  func_0x01f6da58(&uStack00000038);
  func_0x00bce5f8(uVar3,uVar6,uVar5,uStack00000038);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20();
  cVar1 = (char)unaff_r9[0xcb];
  bVar7 = cVar1 == '\0';
  if (bVar7) {
    cVar1 = *(char *)((int)unaff_r9 + 0x32d);
  }
  if (bVar7 && cVar1 == '\0') {
    iVar4 = unaff_r9[0x3a];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00bce9e8(iVar4,0);
    if (iVar4 == 0) {
      iVar4 = func_0x0080fae8();
      if (iVar4 == 0) {
        iVar4 = unaff_r9[0x19b];
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x00c37898(iVar4,0);
        iVar4 = unaff_r9[0x19b];
        *(undefined1 *)(unaff_r9 + 0x40) = uVar2;
        if (iVar4 == 0) {
          func_0x0079f71c(0);
          uVar6 = uRam00000038;
          uVar5 = uRam00000034;
          uVar3 = uRam00000030;
          func_0x0079f71c(0);
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x30);
          uVar5 = *(undefined4 *)(iVar4 + 0x34);
          uVar6 = *(undefined4 *)(iVar4 + 0x38);
        }
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
        *(undefined4 *)(iVar4 + 0x20) = uVar5;
        *(undefined4 *)(iVar4 + 0x24) = uVar6;
        (**(code **)(*unaff_r9 + 0x778))();
        func_0x00887e48();
      }
      if (((*(byte *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00887e40 + 0x8878dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00887e44 + 0x887914),0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar4,0x150,uVar3,0);
    }
  }
  return;
}


