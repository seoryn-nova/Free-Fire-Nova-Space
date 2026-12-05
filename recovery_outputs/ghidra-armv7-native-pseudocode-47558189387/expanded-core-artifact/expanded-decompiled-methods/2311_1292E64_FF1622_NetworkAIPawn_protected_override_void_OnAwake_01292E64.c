/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292E64
 * Type: NetworkAIPawn
 * IL2CPP signature: protected override void OnAwake() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_override_void_OnAwake_01292E64
 * Function entry: 01292e64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_protected_override_void_OnAwake_01292E64(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r6;
  int iVar4;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  undefined4 in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  do {
    if ((bool)in_ZR) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01399aac(unaff_r6,unaff_r4,*in_stack_00000024);
    iVar4 = unaff_r8[0x10];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0280a17c(iVar4,0);
    puVar2 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r8 + (uint)*(ushort *)(*in_stack_00000020 + 0x28) * 8 + 0xc4))
    ;
    iVar4 = (*(code *)*puVar2)();
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      func_0x0158c064(0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x0158c064(iVar4,0);
    }
    func_0x0158bc24(iVar4,uVar1,0);
    unaff_r4 = unaff_r4 + 1;
    while( true ) {
      iVar4 = func_0x01399aac();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x01399aa0(iVar4,**(undefined4 **)(unaff_r11 + -0x24));
      if (unaff_r4 < iVar4) break;
      do {
        iVar4 = unaff_r8[0x10];
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = *(int *)(iVar4 + 0x14);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar4,in_stack_0000001c,0);
        iVar4 = func_0x01399aa0();
        unaff_r10 = unaff_r10 + 1;
        if (iVar4 <= unaff_r10) {
          iVar4 = unaff_r8[0x10];
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          piVar3 = *(int **)(iVar4 + 0x18);
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
                    /* WARNING: Could not recover jumptable at 0x01293028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
          return;
        }
        iVar4 = func_0x01399aac();
      } while (iVar4 == 0);
      unaff_r4 = 0;
    }
    unaff_r6 = func_0x01399aac();
    in_ZR = unaff_r6 == 0;
  } while( true );
}


