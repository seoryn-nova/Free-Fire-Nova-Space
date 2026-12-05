/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BF950
 * Type: GameConfig
 * IL2CPP signature: public static bool get_DebugShowAccountDel() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_DebugShowAccountDel_011BF950
 * Function entry: 011bf950
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_GameConfig_public_static_bool_get_DebugShowAccountDel_011BF950
                (undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int *unaff_r4;
  int *piVar6;
  undefined4 uStack0000000c;
  
  iVar1 = **(int **)(_UNK_011bfac8 + 0x11bf960);
  if (param_2 == 1) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bfad0 + 0x11bf990));
    pcVar4 = *(code **)(*unaff_r4 + 0x4c0);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bfacc + 0x11bf9cc));
    pcVar4 = *(code **)(*unaff_r4 + 0x4b8);
  }
  uVar2 = (*pcVar4)();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f946d8(iVar1,uVar2,1,0);
  piVar6 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_011bfad4 + 0x11bfa30) + 0xb8);
    if ((*(byte *)(iVar1 + 0xb8) < uVar5) ||
       (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) != **(int **)(_UNK_011bfad4 + 0x11bfa30)))
    {
      func_0x007d5514(&uStack0000000c,*(undefined4 *)(iVar1 + 0x20));
      uVar2 = func_0x007a0650(uStack0000000c);
      func_0x0079f670(uVar2,0,0);
      func_0x007dba24(&uStack0000000c);
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = piVar3;
    }
  }
  return piVar6;
}


