/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B97C
 * Type: Player
 * IL2CPP signature: public virtual void Dead(int HayvOap, {QAb~u zlPiaN, bool mHzuEX~ = False, bool w{NtXzW = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_Dead_0081B97C
 * Function entry: 0081b97c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_Dead_0081B97C(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar1 = func_0x00d30904();
  if (iVar1 != 0) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00d30904();
    if (((*(byte *)(**(int **)(iRam0081baa8 + 0x81b9b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0081baa8 + 0x81b9b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x011de28c(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01582124(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam0081baac + 0x81ba20) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0081baac + 0x81ba20) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011de28c(&uStack00000018,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x015818ac(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
    }
  }
  return;
}


