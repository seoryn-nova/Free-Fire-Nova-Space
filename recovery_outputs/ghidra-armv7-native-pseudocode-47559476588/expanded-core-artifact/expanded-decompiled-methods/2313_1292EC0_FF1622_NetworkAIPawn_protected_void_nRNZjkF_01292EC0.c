/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292EC0
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void nRNZjkF() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_nRNZjkF_01292EC0
 * Function entry: 01292ec0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_protected_void_nRNZjkF_01292EC0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  undefined4 unaff_r6;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  do {
    puVar1 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r8 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4))
    ;
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      func_0x0158c064(0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x0158c064(iVar2,0);
    }
    func_0x0158bc24(iVar2,unaff_r6,0);
    unaff_r4 = unaff_r4 + 1;
    while( true ) {
      iVar2 = func_0x01399aac();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(unaff_r11 + -0x24));
      if (unaff_r4 < iVar2) break;
      do {
        iVar2 = unaff_r8[0x10];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x14);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar2,in_stack_0000001c,0);
        iVar2 = func_0x01399aa0();
        unaff_r10 = unaff_r10 + 1;
        if (iVar2 <= unaff_r10) {
          iVar2 = unaff_r8[0x10];
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          piVar3 = *(int **)(iVar2 + 0x18);
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
                    /* WARNING: Could not recover jumptable at 0x01293028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
          return;
        }
        iVar2 = func_0x01399aac();
      } while (iVar2 == 0);
      unaff_r4 = 0;
    }
    iVar2 = func_0x01399aac();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r6 = func_0x01399aac(iVar2,unaff_r4,*in_stack_00000024);
    iVar2 = unaff_r8[0x10];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0280a17c(iVar2,0);
  } while( true );
}


