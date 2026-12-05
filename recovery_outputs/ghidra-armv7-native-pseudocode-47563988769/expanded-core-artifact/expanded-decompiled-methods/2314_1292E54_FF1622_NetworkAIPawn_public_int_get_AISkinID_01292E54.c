/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292E54
 * Type: NetworkAIPawn
 * IL2CPP signature: public int get_AISkinID() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_int_get_AISkinID_01292E54
 * Function entry: 01292e54
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_int_get_AISkinID_01292E54(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int *piVar4;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  do {
    iVar1 = func_0x01399aac();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01399aac(iVar1,unaff_r4,*in_stack_00000024);
    iVar1 = unaff_r8[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0280a17c(iVar1,0);
    puVar3 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r8 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4))
    ;
    iVar1 = (*(code *)*puVar3)();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      func_0x0158c064(0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x0158c064(iVar1,0);
    }
    func_0x0158bc24(iVar1,uVar2,0);
    unaff_r4 = unaff_r4 + 1;
    while( true ) {
      iVar1 = func_0x01399aac();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01399aa0(iVar1,**(undefined4 **)(unaff_r11 + -0x24));
      if (unaff_r4 < iVar1) break;
      do {
        iVar1 = unaff_r8[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar1,in_stack_0000001c,0);
        iVar1 = func_0x01399aa0();
        unaff_r10 = unaff_r10 + 1;
        if (iVar1 <= unaff_r10) {
          iVar1 = unaff_r8[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          piVar4 = *(int **)(iVar1 + 0x18);
          if (piVar4 == (int *)0x0) {
            func_0x0079f71c(0);
          }
                    /* WARNING: Could not recover jumptable at 0x01293028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar4 + 0x100))(piVar4,*(undefined4 *)(*piVar4 + 0x104));
          return;
        }
        iVar1 = func_0x01399aac();
      } while (iVar1 == 0);
      unaff_r4 = 0;
    }
  } while( true );
}


