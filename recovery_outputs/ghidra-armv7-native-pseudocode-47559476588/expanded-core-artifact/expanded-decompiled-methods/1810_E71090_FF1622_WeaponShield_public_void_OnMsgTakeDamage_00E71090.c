/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE71090
 * Type: WeaponShield
 * IL2CPP signature: public void OnMsgTakeDamage(uint |moXXXV) { }
 * Ghidra function: FF1622_WeaponShield_public_void_OnMsgTakeDamage_00E71090
 * Function entry: 00e71090
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_void_OnMsgTakeDamage_00E71090(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  *(undefined1 *)(_UNK_00e71220 + 0xe710a0) = 1;
  iVar1 = *(int *)(unaff_r4 + 0x104);
  if (iVar1 == 3 || iVar1 == 0) {
    iVar2 = func_0x00e6e010(iVar1,1);
    *(int *)(unaff_r4 + 0x100) = iVar2;
    iVar1 = _UNK_00e71224;
    if (iVar2 != 0) {
      *(undefined4 *)(unaff_r4 + 0x104) = 1;
      if (((*(byte *)(**(int **)(iVar1 + 0xe710d4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar1 + 0xe710d4) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0(&uStack00000008,0);
      *(undefined4 *)(unaff_r4 + 0xe0) = uStack00000008;
      *(undefined4 *)(unaff_r4 + 0xe4) = in_stack_0000000c;
      *(undefined4 *)(unaff_r4 + 0xe8) = in_stack_00000010;
      func_0x00d509d8();
      func_0x00e7122c();
      iVar1 = *(int *)(unaff_r4 + 0x8c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x1b0);
      if (((*(byte *)(**(int **)(_UNK_00e71228 + 0xe7114c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e71228 + 0xe7114c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(uVar3,0,0);
      if (iVar1 == 1) {
        in_stack_0000000c = 0;
        uStack00000008 = 0;
        in_stack_00000010 = 0;
        func_0x02a03914(&uStack00000008,0x40200000,0,0);
        func_0x00e71390();
      }
      else {
        func_0x00e7122c();
      }
      piVar4 = *(int **)(unaff_r4 + 0x8c);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar4 + 0x308))(piVar4,*(undefined4 *)(*piVar4 + 0x30c));
      func_0x00e715b0();
    }
  }
  return;
}


