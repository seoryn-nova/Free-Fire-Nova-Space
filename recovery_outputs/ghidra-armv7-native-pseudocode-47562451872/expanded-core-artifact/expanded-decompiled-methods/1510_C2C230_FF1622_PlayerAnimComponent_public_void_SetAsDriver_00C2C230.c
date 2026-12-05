/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2C230
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetAsDriver() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetAsDriver_00C2C230
 * Function entry: 00c2c230
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_SetAsDriver_00C2C230
               (undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  bool in_ZR;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (in_ZR) {
    param_2 = param_2 & 0xffff | 0x3d540000;
    param_3 = param_3 & 0xffff | 0x4f300000;
    param_4 = param_4 & 0xffff | 0x46500000;
  }
  if (*(char *)(_UNK_00c2c3d8 + 0xc2c2e8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c2c3dc + 0xc2c2fc),param_2,param_3,param_4);
    *(undefined1 *)(_UNK_00c2c3e0 + 0xc2c310) = 1;
  }
  iVar2 = **(int **)(_UNK_00c2c3e4 + 0xc2c318);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c2c3e8 + 0xc2c340);
  }
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  func_0x02a03914(&uStack_18,*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x49c),0,
                  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x4a0),0);
  fVar1 = _UNK_00c2c3f4;
  piVar3 = *(int **)(_UNK_00c2c3ec + 0xc2c380);
  piVar6 = *(int **)(_UNK_00c2c3f0 + 0xc2c384);
  puVar4 = *(undefined4 **)(*piVar3 + 0x5c);
  *puVar4 = uStack_18;
  puVar4[1] = uStack_14;
  puVar4[2] = uStack_10;
  iVar5 = *piVar6;
  iVar2 = *piVar3;
  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xc) = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x494);
  *(float *)(*(int *)(iVar2 + 0x5c) + 0x10) = fVar1 - *(float *)(*(int *)(iVar5 + 0x5c) + 0x498);
  return;
}


