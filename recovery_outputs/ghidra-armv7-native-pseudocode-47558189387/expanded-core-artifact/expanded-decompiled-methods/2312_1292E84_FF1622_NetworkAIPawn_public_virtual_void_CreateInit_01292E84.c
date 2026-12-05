/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292E84
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void CreateInit(Transform i~Bf~sj, UNgMhSU KZWHBQi) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_CreateInit_01292E84
 * Function entry: 01292e84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_virtual_void_CreateInit_01292E84(undefined4 param_1)

{
  undefined4 *puVar1;
  int unaff_r4;
  int *piVar2;
  int iVar3;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  do {
    iVar3 = unaff_r8[0x10];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0280a17c(iVar3,0);
    puVar1 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r8 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4))
    ;
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      func_0x0158c064(0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x0158c064(iVar3,0);
    }
    func_0x0158bc24(iVar3,param_1,0);
    unaff_r4 = unaff_r4 + 1;
    while( true ) {
      iVar3 = func_0x01399aac();
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01399aa0(iVar3,**(undefined4 **)(unaff_r11 + -0x24));
      if (unaff_r4 < iVar3) break;
      do {
        iVar3 = unaff_r8[0x10];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x14);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar3,in_stack_0000001c,0);
        iVar3 = func_0x01399aa0();
        unaff_r10 = unaff_r10 + 1;
        if (iVar3 <= unaff_r10) {
          iVar3 = unaff_r8[0x10];
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          piVar2 = *(int **)(iVar3 + 0x18);
          if (piVar2 == (int *)0x0) {
            func_0x0079f71c(0);
          }
                    /* WARNING: Could not recover jumptable at 0x01293028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar2 + 0x100))(piVar2,*(undefined4 *)(*piVar2 + 0x104));
          return;
        }
        iVar3 = func_0x01399aac();
      } while (iVar3 == 0);
      unaff_r4 = 0;
    }
    iVar3 = func_0x01399aac();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x01399aac(iVar3,unaff_r4,*in_stack_00000024);
  } while( true );
}


