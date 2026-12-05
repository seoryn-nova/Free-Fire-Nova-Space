/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x868080
 * Type: Player
 * IL2CPP signature: public void PlaySurfEffect(ResourceID hM{K{hH) { }
 * Ghidra function: FF1622_Player_public_void_PlaySurfEffect_00868080
 * Function entry: 00868080
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_PlaySurfEffect_00868080(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r5;
  undefined4 uStack0000001c;
  
  uStack0000001c = func_0x015fd258();
  iVar1 = func_0x007add8c(**(undefined4 **)(iRam008685c0 + 0x868094),&uStack0000001c);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = iRam008685c4;
  unaff_r5[7] = iVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x868100) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x868100) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(iRam008685c8 + 0x868138) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam008685c8 + 0x868138) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar3,0);
  return;
}


