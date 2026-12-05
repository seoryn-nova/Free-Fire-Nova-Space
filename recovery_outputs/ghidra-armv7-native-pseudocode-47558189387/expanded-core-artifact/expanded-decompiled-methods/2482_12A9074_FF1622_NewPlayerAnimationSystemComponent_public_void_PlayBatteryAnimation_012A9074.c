/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A9074
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayBatteryAnimation(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayBatteryAnimation_012A9074
 * Function entry: 012a9074
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FF1622_NewPlayerAnimationSystemComponent_public_void_PlayBatteryAnimation_012A9074(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar2 = func_0x011dd708();
  if (((*(byte *)(**(int **)(_UNK_012a9170 + 0x12a9088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a9170 + 0x12a9088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar2,0,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000001c,iVar2,0);
    func_0x01f6d938(&uStack00000010);
    if (((*(byte *)(**(int **)(_UNK_012a9174 + 0x12a90fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a9174 + 0x12a90fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar4 = (float)func_0x02a08104(uStack0000001c,in_stack_00000020,in_stack_00000024,uStack00000010
                                  );
    bVar1 = fVar4 < _UNK_012a9178;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


