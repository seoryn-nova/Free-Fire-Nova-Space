/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BEDD8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_EnableGarenaLogin() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_EnableGarenaLogin_011BEDD8
 * Function entry: 011bedd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_EnableGarenaLogin_011BEDD8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  func_0x029f82d0();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a4610();
  iVar1 = func_0x00e7662c();
  iVar2 = func_0x00e7662c();
  uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x38);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a6964(&uStack00000018,iVar2,uVar4,uVar6);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
  if (((*(byte *)(**(int **)(_UNK_011bf26c + 0x11bee8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bf26c + 0x11bee8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f20194(iVar1,0,**(undefined4 **)(_UNK_011bf270 + 0x11beed4));
  if (((*(byte *)(**(int **)(_UNK_011bf274 + 0x11beeec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bf274 + 0x11beeec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02804fc8(iVar1,0);
    if (iVar2 == 1) {
      in_stack_0000000c = 0;
      uStack00000008 = 0;
      func_0x029f4708(&uStack00000008,0x3d75c28f,0x3e99999a,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d50b6c(iVar1,0x3ecccccd,uStack00000008,in_stack_0000000c);
    }
  }
  func_0x011bd1f8();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x012a2b88(iVar1,0);
  uVar4 = func_0x011bc6bc(uVar4,4);
  iVar1 = **(int **)(_UNK_011bf278 + 0x11befe8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011bf27c + 0x11bf010);
  }
  iVar1 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf280 + 0x11bf038) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bf284 + 0x11bf060));
    iVar2 = func_0x00e7662c();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x01f6d890(iVar2,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x01f9431c(iVar1,uVar4,uVar6,0);
    piVar5 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 !=
          **(int **)(FF1622_GameConfig_public_static_string_get_GarenaConnectFacebookUrl_011BF0D8 +
                    _UNK_011bf288)) {
        piVar3 = (int *)0x0;
      }
      piVar5 = piVar3;
    }
    if (((*(byte *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011bf28c + 0x11bf0f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(piVar5,0,0);
    if (iVar1 == 1) {
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(piVar5,0);
      if (((*(byte *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf290 + 0x11bf150) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0(&uStack00000018,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a022bc(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(piVar5,0);
      if (((*(byte *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bf294 + 0x11bf1cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293a258(&uStack00000008,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a02678(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
    }
  }
  iVar1 = func_0x00e7662c();
  uVar4 = *(undefined4 *)(unaff_r4 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a92fc(iVar1,uVar4,0);
  return;
}


