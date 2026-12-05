/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BEF58
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ShowGarenaLoginHint() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ShowGarenaLoginHint_011BEF58
 * Function entry: 011bef58
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_ShowGarenaLoginHint_011BEF58
               (undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *piVar6;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  func_0x029f4708(param_1,param_2,param_3 & 0xffff | 0x3e990000,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d50b6c();
  func_0x011bd1f8();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x012a2b88(iVar1,0);
  uVar2 = func_0x011bc6bc(uVar2,4);
  iVar1 = **(int **)(_UNK_011bf278 + 0x11befe8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011bf27c + 0x11bf010);
  }
  iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bf284 + 0x11bf060));
    iVar3 = func_0x00e7662c();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x01f6d890(iVar3,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = (int *)func_0x01f9431c(iVar1,uVar2,uVar4,0);
    piVar6 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 !=
          **(int **)(FF1622_GameConfig_public_static_string_get_GarenaConnectFacebookUrl_011BF0D8 +
                    _UNK_011bf288)) {
        piVar5 = (int *)0x0;
      }
      piVar6 = piVar5;
    }
    if (((*(byte *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(piVar6,0,0);
    if (iVar1 == 1) {
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(piVar6,0);
      if (((*(byte *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0(&uStack00000018,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a022bc(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(piVar6,0);
      if (((*(byte *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293a258((int)register0x00000054 + 8,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a02678(iVar1,unaff_r6,unaff_r6,in_stack_00000010);
    }
  }
  iVar1 = func_0x00e7662c();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a92fc(iVar1,uVar2,0);
  return;
}


