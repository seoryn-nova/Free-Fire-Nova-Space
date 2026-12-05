/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7834
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayStartFlightParachuting(bool Yi{mP) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartFlightParachuting_012A7834
 * Function entry: 012a7834
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartFlightParachuting_012A7834
               (undefined1 param_1)

{
  int *piVar1;
  int unaff_r4;
  undefined4 uVar2;
  int iVar3;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r4 + 0x2c) = param_1;
  iVar3 = *(int *)(unaff_r8 + 0x11c);
  uVar2 = *(undefined4 *)(unaff_r8 + 100);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  piVar1 = *(int **)(&LAB_012a785c + _UNK_012a7994);
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011c1d94(0);
  uVar2 = *(undefined4 *)(unaff_r8 + 0x11c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6ef24(iVar3,0x2af,uVar2,0);
  return;
}


