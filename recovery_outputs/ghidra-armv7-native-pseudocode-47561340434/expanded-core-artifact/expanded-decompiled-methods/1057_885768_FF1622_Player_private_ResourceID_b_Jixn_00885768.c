/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x885768
 * Type: Player
 * IL2CPP signature: private ResourceID b^Jixn() { }
 * Ghidra function: FF1622_Player_private_ResourceID_b_Jixn_00885768
 * Function entry: 00885768
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_ResourceID_b_Jixn_00885768(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int unaff_r4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *(int *)(unaff_r4 + 0x210);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01007020 + 0x1006e28) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01007024 + 0x1006e3c),0);
    *(undefined1 *)(_UNK_01007028 + 0x1006e50) = 1;
  }
  func_0x01006bb0(iVar5);
  if ((*(int *)(iVar5 + 0x30) != 0) && (iVar3 = *(int *)(*(int *)(iVar5 + 0x30) + 8), iVar3 != 0)) {
    func_0x00ffaaa4(iVar5,iVar3,0);
  }
  func_0x00ff9ad8(iVar5,0);
  piVar6 = *(int **)(iVar5 + 0x78);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = *piVar6;
  if (*(ushort *)(iVar3 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar4 * 8) ==
          **(int **)(_UNK_0100702c + 0x1006ea4)) {
        puVar1 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xd8);
        goto LAB_01006ef8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar3 + 0xb6));
  }
  puVar1 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_0100702c + 0x1006ea4),3);
LAB_01006ef8:
  (*(code *)*puVar1)(piVar6,puVar1[1]);
  iVar3 = **(int **)(_UNK_01007030 + 0x1006f14);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_01007034 + 0x1006f3c);
  }
  if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xa04) != '\0') {
    piVar6 = *(int **)(iVar5 + 0x78);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xb6) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar4 * 8) ==
            **(int **)(_UNK_01007038 + 0x1006f70)) {
          puVar1 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xe0);
          goto LAB_01006fc4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar3 + 0xb6));
    }
    puVar1 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_01007038 + 0x1006f70),4);
LAB_01006fc4:
    (*(code *)*puVar1)(piVar6,1,1,1,puVar1[1]);
  }
  iVar3 = *(int *)(iVar5 + 0xa4);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0088a560(iVar3,0);
  func_0x0100703c(iVar5,uVar2 >> 0x1e,(uVar2 & 0x3fffffff) >> 0x18,0);
  return;
}


