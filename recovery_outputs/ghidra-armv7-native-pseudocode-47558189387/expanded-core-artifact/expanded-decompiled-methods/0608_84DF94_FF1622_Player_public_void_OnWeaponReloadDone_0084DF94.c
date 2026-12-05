/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DF94
 * Type: Player
 * IL2CPP signature: public void OnWeaponReloadDone() { }
 * Ghidra function: FF1622_Player_public_void_OnWeaponReloadDone_0084DF94
 * Function entry: 0084df94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnWeaponReloadDone_0084DF94
               (float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int unaff_r6;
  float unaff_s16;
  float fVar4;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  pfVar3 = (float *)(unaff_r6 + 0x470);
  fVar4 = *pfVar3;
  if (param_1 < param_3) {
    param_5 = param_3;
  }
  if (_UNK_0084e284 < param_1) {
    param_1 = param_5;
  }
  if ((_UNK_0084e280 < fVar4) || (param_1 < param_3)) {
    if ((_UNK_0084e288 <= fVar4) && (param_1 <= _UNK_0084e280)) {
      fVar1 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar1 = (float)func_0x00bce184(fVar4,0x43b40000,fVar1 * unaff_s16,0);
      fVar4 = _UNK_0084e294;
      *pfVar3 = fVar1;
      if (fVar4 - fVar1 < 6.0) {
        *pfVar3 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar1 = (float)func_0x00bce190(0);
    iVar2 = **(int **)(_UNK_0084e298 + 0x84e13c);
    if (param_1 < fVar4) {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar1 = (float)func_0x00bce184(0,fVar4 - param_1,fVar1 * unaff_s16,0);
      *pfVar3 = fVar4 - fVar1;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar4 = (float)func_0x00bce184(fVar4,param_1,fVar1 * unaff_s16,0);
  }
  else {
    fVar1 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar4 = (float)func_0x00bce184(fVar4,0,fVar1 * unaff_s16,0);
    *pfVar3 = fVar4;
    if (6.0 <= fVar4) goto LAB_0084e1c0;
    fVar4 = 360.0;
  }
  *pfVar3 = fVar4;
LAB_0084e1c0:
  iVar2 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar2,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


