/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x872284
 * Type: Player
 * IL2CPP signature: public virtual bool RequestCreep() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestCreep_00872284
 * Function entry: 00872284
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestCreep_00872284(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined8 uVar5;
  int in_stack_00000020;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01cee538();
  if (iVar1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01cee840();
    uVar4 = *(undefined4 *)(in_stack_00000020 + 0x54);
    if (((*(byte *)(**(int **)(_UNK_00872450 + 0x87231c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00872450 + 0x87231c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(in_stack_00000020 + 0x54);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f0bac8(iVar1,0);
      iVar1 = *(int *)(in_stack_00000020 + 0x54);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02804f24(iVar1,0,0);
      iVar1 = *(int *)(in_stack_00000020 + 0x54);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0280a20c(iVar1,0);
      if (((*(byte *)(**(int **)(_UNK_00872454 + 0x8723cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00872454 + 0x8723cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce424(uVar4,0);
      *(undefined4 *)(in_stack_00000020 + 0x54) = 0;
    }
  }
  else {
    iVar1 = func_0x00809b00(in_stack_00000020);
    if (iVar1 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-1];
      unaff_r11[-2] = unaff_r11[-7];
      if (*(char *)(_UNK_01cee82c + 0x1cee7b8) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_01cee830 + 0x1cee7cc),0);
        *(undefined1 *)(_UNK_01cee834 + 0x1cee7e0) = 1;
      }
      iVar1 = **(int **)(_UNK_01cee838 + 0x1cee7e8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_01cee83c + 0x1cee810);
      }
      puVar2 = *(undefined8 **)(iVar1 + 0x5c);
      uVar5 = puVar2[1];
      uVar4 = *(undefined4 *)(puVar2 + 2);
      uVar3 = *(undefined4 *)((int)puVar2 + 0x14);
      *(undefined8 *)(unaff_r5 + 0xb0) = *puVar2;
      *(undefined8 *)(unaff_r5 + 0xb8) = uVar5;
      *(undefined4 *)(unaff_r5 + 0xc0) = uVar4;
      *(undefined4 *)(unaff_r5 + 0xc4) = uVar3;
      return;
    }
  }
  return;
}


