/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860814
 * Type: Player
 * IL2CPP signature: public virtual bool IsOutOfControl() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_IsOutOfControl_00860814
 * Function entry: 00860814
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_IsOutOfControl_00860814(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = func_0x00bce748();
  if (((*(byte *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x0280a20c(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x3fc) = uVar3;
  }
  return;
}


