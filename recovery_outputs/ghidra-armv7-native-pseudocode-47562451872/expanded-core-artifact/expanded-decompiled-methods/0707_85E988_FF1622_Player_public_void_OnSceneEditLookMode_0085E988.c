/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85E988
 * Type: Player
 * IL2CPP signature: public void OnSceneEditLookMode(bool WJRBMoo) { }
 * Ghidra function: FF1622_Player_public_void_OnSceneEditLookMode_0085E988
 * Function entry: 0085e988
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnSceneEditLookMode_0085E988(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *unaff_r5;
  ushort uVar5;
  int unaff_r9;
  undefined8 uVar6;
  undefined1 uStack00000004;
  undefined4 in_stack_00000008;
  
  func_0x01f6eac0();
  uVar6 = *(undefined8 *)(unaff_r9 + 400);
  *unaff_r5 = *(undefined8 *)(unaff_r9 + 0x188);
  unaff_r5[1] = uVar6;
  func_0x00bce5e0(&uStack00000004);
  uVar4 = in_stack_00000008;
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcebe0(iVar1,0,uVar4,0);
  func_0x0085ebe0();
  if (((*(byte *)(**(int **)(_UNK_0085ebc8 + 0x85ea00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085ebc8 + 0x85ea00) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e0bb4(0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0085ebcc + 0x85ea38) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085ebcc + 0x85ea38) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011dd8cc(0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar2;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
            **(int **)(_UNK_0085ebd0 + 0x85ea80)) {
          puVar3 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_0085ead4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_0085ebd0 + 0x85ea80),0);
LAB_0085ead4:
    uVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
    if (((*(byte *)(**(int **)(_UNK_0085ebd4 + 0x85eaf4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085ebd4 + 0x85eaf4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar4);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0085ebd8 + 0x85eb34) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085ebd8 + 0x85eb34) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_0085ebdc + 0x85eb6c),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x284,uVar4,0);
    }
  }
  return;
}


