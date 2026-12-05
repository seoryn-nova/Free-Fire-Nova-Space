/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11CB704
 * Type: GameConfig
 * IL2CPP signature: private static void .cctor() { }
 * Ghidra function: FF1622_GameConfig_private_static_void_cctor_011CB704
 * Function entry: 011cb704
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_private_static_void_cctor_011CB704
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int param_8,
               undefined4 *param_9,undefined4 *param_10,undefined4 *param_11)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    func_0x01399d28(param_1,param_2,param_3);
    do {
      do {
        unaff_r6 = unaff_r6 + 1;
        iVar1 = *(int *)(unaff_r4 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01399aac(iVar1,0,*unaff_r9);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01399aa0(iVar1,*unaff_r10);
        if (iVar1 <= unaff_r6) {
          return;
        }
        iVar1 = *(int *)(unaff_r4 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01399aac(iVar1,0,*param_11);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01399aac(iVar1,unaff_r6,*unaff_r8);
      } while (iVar1 == 0);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01399aac(iVar1,0,*param_10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01399aac(iVar1,unaff_r6,*param_9);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
    } while (*(char *)(iVar1 + 0xc) == '\0');
    iVar1 = *(int *)(unaff_r4 + 0x10);
    param_1 = *(int *)(param_8 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac(iVar1,0,*param_7);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac(iVar1,unaff_r6,*param_6);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    param_2 = *(undefined4 *)(iVar1 + 8);
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    param_3 = *param_5;
  } while( true );
}


