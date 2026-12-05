/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x851268
 * Type: Player
 * IL2CPP signature: public kd[AVO get_CurParachuteMode() { }
 * Ghidra function: FF1622_Player_public_kd_AVO_get_CurParachuteMode_00851268
 * Function entry: 00851268
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_kd_AVO_get_CurParachuteMode_00851268(void)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r8;
  float unaff_s16;
  undefined4 *in_stack_00000004;
  undefined4 uStack0000001c;
  undefined1 uStack00000020;
  
  while (iVar3 = func_0x0216f258(), iVar3 != 0) {
    uVar4 = func_0x0216f330();
    uStack0000001c = 0.0;
    iVar3 = *(int *)(unaff_r4 + 0x56c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    bVar2 = func_0x00bceb38(iVar3,uVar4,&uStack0000001c,*unaff_r8);
    fVar1 = uStack0000001c;
    if ((bVar2 & 0.0 < uStack0000001c) != 0) {
      iVar3 = *(int *)(unaff_r4 + 0x56c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bceb44(iVar3,uVar4,fVar1 - unaff_s16,*in_stack_00000004);
    }
  }
  func_0x0216f0e4(&uStack00000020,**(undefined4 **)(iRam00851308 + 0x851278));
  return;
}


