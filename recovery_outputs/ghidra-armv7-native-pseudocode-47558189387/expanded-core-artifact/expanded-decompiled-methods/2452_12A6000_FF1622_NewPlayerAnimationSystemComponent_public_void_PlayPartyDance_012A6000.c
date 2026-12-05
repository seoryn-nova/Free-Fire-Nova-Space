/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6000
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayPartyDance(ResourceID K{cyv, float lk[x] = 0) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPartyDance_012A6000
 * Function entry: 012a6000
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayPartyDance_012A6000(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  ushort uVar4;
  undefined4 in_stack_00000020;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  func_0x00785150();
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_012a61f8 + 0x12a6028) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a61f8 + 0x12a6028) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011dcde8(0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar2;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) ==
            **(int **)(_UNK_012a61fc + 0x12a6070)) {
          puVar3 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0x180);
          goto LAB_012a60c4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_012a61fc + 0x12a6070),0x18);
LAB_012a60c4:
    iVar1 = (*(code *)*puVar3)(piVar2,puVar3[1]);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000002c,iVar1,0);
    unaff_r4 = in_stack_00000020;
  }
  if (((*(byte *)(**(int **)(_UNK_012a6200 + 0x12a611c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a6200 + 0x12a611c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  func_0x01f6d938(&uStack0000002c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01744ae0(iVar1,unaff_r4);
  return;
}


