/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85FDF4
 * Type: Player
 * IL2CPP signature: public void StartJumpOffStrop(bool |jZqWbw) { }
 * Ghidra function: FF1622_Player_public_void_StartJumpOffStrop_0085FDF4
 * Function entry: 0085fdf4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_StartJumpOffStrop_0085FDF4(int param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r5;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r11;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 uVar10;
  undefined8 uStack00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined1 uStack00000038;
  
  *param_2 = in_d16;
  param_2[1] = in_d17;
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar10 = func_0x011dcbb0(0);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar9 = *(undefined4 *)(unaff_r5 + 0x70);
  uVar8 = *(undefined4 *)(unaff_r5 + 0x74);
  if ((int)uVar10 == 0) {
    func_0x0079f71c(0);
    uVar3 = extraout_r1;
  }
  iVar1 = func_0x009fb4c4((int)uVar10,uVar3,uVar9,uVar8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce13c(&uStack00000038,iVar1,**(undefined4 **)(_UNK_0085fff4 + 0x85fe90));
  puVar4 = *(undefined4 **)(_UNK_0085fff8 + 0x85fea8);
  puVar6 = *(undefined4 **)(_UNK_0085fffc + 0x85feb0);
  puVar5 = *(undefined4 **)(_UNK_00860000 + 0x85feb8);
  piVar7 = *(int **)(_UNK_00860004 + 0x85fec0);
  do {
    do {
      iVar1 = func_0x02132de0(&uStack00000038,*puVar4);
      if (iVar1 == 0) {
        uVar3 = 0;
        goto LAB_0085ff68;
      }
      func_0x02132ff0(&uStack00000018,&uStack00000038,*puVar6);
      uVar3 = *puVar5;
      *(undefined8 *)(unaff_r11 + -0x40) = uStack00000018;
      *(undefined8 *)(unaff_r11 + -0x38) = in_stack_00000020;
      *(undefined8 *)(unaff_r11 + -0x30) = in_stack_00000028;
      *(undefined8 *)(unaff_r11 + -0x28) = in_stack_00000030;
      iVar1 = func_0x00bce148((undefined8 *)(unaff_r11 + -0x40),uVar3);
      if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38(iVar1,0,0);
    } while (iVar2 != 1);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  } while (*(char *)(iVar1 + 0x240) == '\0');
  uVar3 = 1;
LAB_0085ff68:
  func_0x021332d4(&uStack00000038,**(undefined4 **)(_UNK_0086000c + 0x85ff74));
  return uVar3;
}


