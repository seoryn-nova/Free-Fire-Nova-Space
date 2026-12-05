/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129FAB8
 * Type: NetworkPet
 * IL2CPP signature: private void X`EDmXX() { }
 * Ghidra function: FF1622_NetworkPet_private_void_X_EDmXX_0129FAB8
 * Function entry: 0129fab8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_private_void_X_EDmXX_0129FAB8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *unaff_r11;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_0129fd74 + 0x129facc) = 1;
  func_0x00ff176c();
  if (((*(byte *)(**(int **)(_UNK_0129fd78 + 0x129fae0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129fd78 + 0x129fae0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1a38(0);
  if (iVar1 == 1) {
    iVar1 = **(int **)(_UNK_0129fd7c + 0x129fb18);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0129fd80 + 0x129fb40);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x45) = 0;
    }
  }
  if (*(char *)(unaff_r4 + 0x45) == '\0') {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_0129fd84 + 0x129fb6c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129fd84 + 0x129fb6c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0129fd88 + 0x129fb94));
  uVar5 = **(undefined4 **)(_UNK_0129fd90 + 0x129fbb0);
  if (((*(byte *)(**(int **)(_UNK_0129fd8c + 0x129fbac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129fd8c + 0x129fbac) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x01399ac4(uVar5,0);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x01f973f0(iVar1,uVar5,uVar6,1);
  iVar1 = _UNK_0129fd94;
  *(undefined4 *)(unaff_r4 + 0x40) = uVar5;
  iVar1 = **(int **)(iVar1 + 0x129fc24);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0129fd98 + 0x129fc4c);
  }
  iVar1 = func_0x01f91f84(uVar5,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    *(undefined1 *)(unaff_r4 + 0x44) = 1;
  }
  iVar1 = **(int **)(_UNK_0129fd9c + 0x129fc78);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0129fda0 + 0x129fca0);
  }
  piVar4 = *(int **)(_UNK_0129fda4 + 0x129fcb0);
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xc04);
  iVar1 = *piVar4;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0129fda8 + 0x129fce0);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f57d78(iVar1,0);
  piVar4 = (int *)func_0x007ade20(**(undefined4 **)(_UNK_0129fdac + 0x129fd14));
  func_0x01f6f9c0(piVar4);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-3];
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(_UNK_01f6f4fc + 0x1f6f3ac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6f500 + 0x1f6f3c0),0x474,piVar4,0);
    *(undefined1 *)(_UNK_01f6f504 + 0x1f6f3d4) = 1;
  }
  unaff_r11[-6] = 0;
  iVar7 = *(int *)(iVar1 + 8);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = FUN_0329a454(iVar7,0x474,unaff_r11 + -6,**(undefined4 **)(_UNK_01f6f508 + 0x1f6f400));
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar7 == 1) {
    piVar2 = (int *)func_0x0298cfdc(unaff_r11[-6],piVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == **(int **)(_UNK_01f6f510 + 0x1f6f450)) {
        piVar4 = piVar2;
      }
      else {
        func_0x007d5514(unaff_r11 + -5,*(undefined4 *)(*piVar2 + 0x20));
        uVar5 = func_0x007a0650(unaff_r11[-5]);
        func_0x0079f670(uVar5,0,0);
        func_0x007dba24(unaff_r11 + -5);
        piVar4 = (int *)0x0;
      }
    }
    puVar3 = *(undefined4 **)(_UNK_01f6f514 + 0x1f6f4c8);
  }
  else {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(_UNK_01f6f50c + 0x1f6f4b0);
  }
  func_0x03297ce4(iVar1,0x474,piVar4,*puVar3);
  return;
}


