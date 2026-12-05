/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84219C
 * Type: Player
 * IL2CPP signature: protected float CxuVZ|D() { }
 * Ghidra function: FF1622_Player_protected_float_CxuVZ_D_0084219C
 * Function entry: 0084219c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_float_CxuVZ_D_0084219C(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  float unaff_r5;
  int iVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  iVar4 = *(int *)(unaff_r4 + 0xe8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00bce9d0(iVar4,0);
  if (iVar4 == 1) {
    iVar4 = **(int **)(_UNK_00842274 + 0x8421d4);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00842278 + 0x8421fc);
    }
    func_0x00bce010(&uStack00000008,0,**(float **)(iVar4 + 0x5c) * unaff_r5,0);
    uVar3 = in_stack_00000010;
    uVar2 = in_stack_0000000c;
    uVar1 = uStack00000008;
    iVar4 = *(int *)(unaff_r4 + 0xe8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce9dc(iVar4,uVar1,uVar2,uVar3);
  }
  return;
}


