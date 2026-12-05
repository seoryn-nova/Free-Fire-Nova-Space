/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E797C4
 * Type: UDPSession
 * IL2CPP signature: public void .ctor(ISessionHanlder cb) { }
 * Ghidra function: FF1622_UDPSession_public_void_ctor_01E797C4
 * Function entry: 01e797c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_void_ctor_01E797C4(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_01e79a48 + 0x1e797d8));
    *(undefined1 *)(_UNK_01e79a4c + 0x1e797ec) = 1;
  }
  if (unaff_r5 == (int *)0x0) {
    unaff_r5 = (int *)0x0;
  }
  else if (*unaff_r5 != **(int **)(_UNK_01e79a50 + 0x1e79804)) {
    unaff_r5 = (int *)0x0;
  }
  if (((*(byte *)(**(int **)(_UNK_01e79a54 + 0x1e79820) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e79a54 + 0x1e79820) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(unaff_r5,0,0);
  if (iVar1 == 1) {
    if (unaff_r8 == 1) {
      if (unaff_r5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(unaff_r5,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a030c4(&uStack00000004,iVar1,0);
      *(undefined4 *)(unaff_r4 + 0x14) = uStack00000004;
      *(undefined4 *)(unaff_r4 + 0x18) = in_stack_00000008;
      *(undefined4 *)(unaff_r4 + 0x1c) = in_stack_0000000c;
      *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    }
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(unaff_r5,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03394(iVar1);
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
      FUN_02813134(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      FUN_02813134(unaff_r5,1,0);
    }
    piVar2 = (int *)func_0x02090a88(unaff_r5,**(undefined4 **)(_UNK_01e79a58 + 0x1e7993c));
    if (((*(byte *)(**(int **)(_UNK_01e79a5c + 0x1e79954) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e79a5c + 0x1e79954) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(piVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x10);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      piVar2[3] = iVar1;
      if (unaff_r8 == 0) {
        func_0x01e74cb0(piVar2);
      }
      (**(code **)(*piVar2 + 0xe0))(piVar2,*(undefined4 *)(*piVar2 + 0xe4));
      if (*(int *)(unaff_r4 + 0x34) != 0) {
        iVar1 = *(int *)(unaff_r4 + 0x30);
        if (iVar1 == 0) {
          iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01e79a60 + 0x1e799e4));
          func_0x0350c7ec(iVar1,**(undefined4 **)(_UNK_01e79a64 + 0x1e799f8));
          *(int *)(unaff_r4 + 0x30) = iVar1;
          if (iVar1 == 0) {
            iVar1 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x0350dab4(iVar1);
      }
    }
  }
  *(int *)(unaff_r4 + 0x20) = *(int *)(unaff_r4 + 0x20) + 1;
  return;
}


