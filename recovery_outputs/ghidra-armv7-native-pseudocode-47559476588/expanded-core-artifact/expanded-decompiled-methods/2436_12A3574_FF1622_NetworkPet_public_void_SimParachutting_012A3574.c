/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3574
 * Type: NetworkPet
 * IL2CPP signature: public void SimParachutting(float OsUltaA) { }
 * Ghidra function: FF1622_NetworkPet_public_void_SimParachutting_012A3574
 * Function entry: 012a3574
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_SimParachutting_012A3574(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  int unaff_r9;
  int *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined1 uStack00000028;
  
  do {
    func_0x00785150();
    do {
      uVar3 = func_0x027b2a90(*in_stack_0000000c,unaff_r6,0);
      if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x01362b34(uVar3,0);
      while( true ) {
        iVar2 = func_0x0216deb4();
        if (iVar2 == 0) {
          func_0x0216dd40(&uStack00000028,**(undefined4 **)(_UNK_012a36c4 + 0x12a3634));
          return;
        }
        iVar2 = func_0x0216df8c();
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        bVar1 = *(byte *)(iVar2 + 9);
        if ((0x16 < bVar1) && (bVar1 != 0xff)) break;
        iVar2 = *(int *)(unaff_r9 + 300);
        func_0x029f4708();
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02de9468(iVar2,bVar1,0,0);
      }
      unaff_r6 = func_0x007add8c(*in_stack_00000014);
    } while (((*(byte *)(*in_stack_00000010 + 0xbf) & 2) == 0) ||
            (*(int *)(*in_stack_00000010 + 0x70) != 0));
  } while( true );
}


