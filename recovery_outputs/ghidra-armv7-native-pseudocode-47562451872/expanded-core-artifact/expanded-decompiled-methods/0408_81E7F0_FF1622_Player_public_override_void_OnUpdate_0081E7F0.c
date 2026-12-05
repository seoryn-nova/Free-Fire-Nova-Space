/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81E7F0
 * Type: Player
 * IL2CPP signature: public override void OnUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_override_void_OnUpdate_0081E7F0
 * Function entry: 0081e7f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_override_void_OnUpdate_0081E7F0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined1 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000014;
  undefined4 in_stack_0000001c;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081eb50 + 0x81e808));
    *(undefined1 *)(_UNK_0081eb54 + 0x81e81c) = 1;
  }
  uVar4 = *(undefined4 *)(unaff_r8 + 0x40);
  if (((*(byte *)(**(int **)(_UNK_0081eb58 + 0x81e828) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081eb58 + 0x81e828) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar4,0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0081eb5c + 0x81e868) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081eb5c + 0x81e868) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0081eb60 + 0x81e890));
    uVar4 = *(undefined4 *)(unaff_r8 + 0x40);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x44);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f943a8(iVar2,uVar6,uVar4,1);
    iVar2 = **(int **)(_UNK_0081eb64 + 0x81e8d8);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0081eb68 + 0x81e900);
    }
    *(undefined4 *)(unaff_r8 + 0x44) = **(undefined4 **)(iVar2 + 0x5c);
  }
  if (((*(byte *)(**(int **)(_UNK_0081eb6c + 0x81e918) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081eb6c + 0x81e918) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dcbb0(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x009f8660(iVar2,0);
  iVar2 = _UNK_0081eb70;
  *(undefined4 *)(unaff_r8 + 0x44) = uVar4;
  iVar2 = **(int **)(iVar2 + 0x81e970);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0081eb74 + 0x81e998);
  }
  iVar2 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0081eb78 + 0x81e9c0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081eb78 + 0x81e9c0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0081eb7c + 0x81e9e8));
    uVar6 = *(undefined4 *)(unaff_r8 + 0x44);
    uVar4 = func_0x01f6d890();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x01f9431c(iVar2,uVar6,uVar4,0);
    iVar2 = _UNK_0081eb84;
    piVar5 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != **(int **)(_UNK_0081eb80 + 0x81ea44)) {
        piVar3 = (int *)0x0;
      }
      piVar5 = piVar3;
    }
    *(int **)(unaff_r8 + 0x40) = piVar5;
    if (((*(byte *)(**(int **)(iVar2 + 0x81ea60) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x81ea60) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(piVar5,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x01f6d890();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000014,iVar2,0);
      uVar6 = in_stack_0000001c;
      uVar4 = uStack00000014;
      iVar2 = *(int *)(unaff_r8 + 0x1cc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000008,iVar2,0);
      uVar1 = in_stack_0000000c;
      iVar2 = *(int *)(unaff_r8 + 0x40);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce01c(iVar2,uVar4,uVar1,uVar6);
    }
  }
  return;
}


