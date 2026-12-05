/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5351C
 * Type: PlayerReaper
 * IL2CPP signature: private bool PbGVZf() { }
 * Ghidra function: FF1622_PlayerReaper_private_bool_PbGVZf_00B5351C
 * Function entry: 00b5351c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_private_bool_PbGVZf_00B5351C(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r8;
  undefined4 uVar6;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = iRam00b536f8;
  *(undefined4 *)(unaff_r6 + 8) = unaff_r5;
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iVar1 + 0xb53538));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00b536fc + 0xb53550),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam00b53700 + 0xb5357c),uVar2,0);
  iVar1 = iRam00b53704;
  *(undefined4 *)(unaff_r6 + 0xc) = uVar2;
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iVar1 + 0xb53594));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00b53708 + 0xb535ac),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam00b5370c + 0xb535d8),uVar2,0);
  iVar1 = iRam00b53710;
  *(undefined4 *)(unaff_r6 + 0x10) = uVar2;
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iVar1 + 0xb535f0));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00b53714 + 0xb53608),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam00b53718 + 0xb53634),uVar2,0);
  iVar1 = iRam00b5371c;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0xb5364c);
  *(undefined4 *)(unaff_r6 + 0x18) = 2;
  uVar2 = func_0x007ade20(*puVar3);
  func_0x00bce154(uVar2);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar2;
  uVar2 = func_0x007ade20(*puVar3);
  func_0x00bce154(uVar2);
  *(undefined4 *)(unaff_r6 + 0x20) = uVar2;
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01affb88 + 0x1aff80c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01affb8c + 0x1aff820));
    *(undefined1 *)(_UNK_01affb90 + 0x1aff834) = 1;
  }
  iVar1 = unaff_r8[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r6 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  iVar1 = unaff_r8[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x54);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x025282ac(iVar1,0);
  iVar1 = unaff_r8[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x54);
  uVar2 = *(undefined4 *)(unaff_r6 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02528bb4(iVar1,uVar2,0);
  iVar1 = unaff_r8[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x4c);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  iVar1 = unaff_r8[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x3c);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  unaff_r8[0x11] = *(int *)(unaff_r6 + 0x18);
  *(undefined1 *)(unaff_r8 + 0x12) = *(undefined1 *)(unaff_r6 + 0x24);
  iVar1 = unaff_r8[0x10];
  unaff_r8[0x13] = *(int *)(unaff_r6 + 0x1c);
  unaff_r8[0x14] = *(int *)(unaff_r6 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01affb94 + 0x1aff9a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01affb98 + 0x1aff9ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027af988(uVar2,0);
    if (iVar1 == 1) {
      iVar1 = unaff_r8[0x10];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = 0;
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01affb9c + 0x1affa7c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01affba0 + 0x1affaa4));
      iVar4 = unaff_r8[0x10];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = *(undefined4 *)(unaff_r6 + 0x28);
      uVar5 = *(undefined4 *)(iVar4 + 0x58);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_01affba4 + 0x1affadc),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019bd328(iVar1,uVar5,uVar6,uVar2,0);
      iVar1 = unaff_r8[0x10];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x58);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = 1;
    }
    func_0x02813134(iVar1,uVar2,0);
  }
  func_0x01aff098();
                    /* WARNING: Could not recover jumptable at 0x01affb84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r8 + 0x168))();
  return;
}


