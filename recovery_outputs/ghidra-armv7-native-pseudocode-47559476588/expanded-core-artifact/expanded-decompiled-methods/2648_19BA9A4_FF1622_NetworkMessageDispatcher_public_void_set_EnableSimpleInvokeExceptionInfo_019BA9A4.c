/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BA9A4
 * Type: NetworkMessageDispatcher
 * IL2CPP signature: public void set_EnableSimpleInvokeExceptionInfo(bool value) { }
 * Ghidra function: FF1622_NetworkMessageDispatcher_public_void_set_EnableSimpleInvokeExceptionInfo_019BA9A4
 * Function entry: 019ba9a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019bab78) */
/* WARNING: Removing unreachable block (ram,0x019bab88) */
/* WARNING: Removing unreachable block (ram,0x019baba4) */
/* WARNING: Removing unreachable block (ram,0x019babac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_NetworkMessageDispatcher_public_void_set_EnableSimpleInvokeExceptionInfo_019BA9A4
          (undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  int *unaff_r5;
  ushort uVar6;
  uint uVar7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  while (iVar1 = (*param_3)(), iVar1 != 0) {
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) == *unaff_r9) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_019baa20;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec();
LAB_019baa20:
    uVar3 = (*(code *)*puVar2)();
    puVar4 = (uint *)func_0x006733fc(uVar3,*unaff_r8);
    uVar7 = *puVar4;
    if (((0x13 < uVar7) || ((1 << (uVar7 & 0xff) & 0x90005U) == 0)) && (uVar7 != 999)) {
      if (*(int *)(unaff_r11 + -0x24) == 0) {
        func_0x0079f71c(0);
      }
      func_0x032e5094(*(undefined4 *)(unaff_r11 + -0x24),uVar7,**(undefined4 **)(unaff_r11 + -0x28))
      ;
    }
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) == *unaff_r10) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 200);
          goto LAB_019ba99c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec();
LAB_019ba99c:
    param_3 = (code *)*puVar2;
  }
  **(undefined4 **)(unaff_r11 + -0x2c) = 0x9b;
  piVar5 = (int *)func_0x007ae0cc();
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(_UNK_019babec + 0x19bab04)) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_019bab58;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_019babec + 0x19bab04),0);
LAB_019bab58:
    (*(code *)*puVar2)(piVar5,puVar2[1]);
  }
  return *(undefined4 *)(unaff_r11 + -0x24);
}


