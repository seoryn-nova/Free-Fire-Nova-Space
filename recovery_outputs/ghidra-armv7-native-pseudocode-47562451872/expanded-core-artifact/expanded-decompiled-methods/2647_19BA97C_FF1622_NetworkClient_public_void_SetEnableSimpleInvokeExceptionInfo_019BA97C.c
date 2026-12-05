/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BA97C
 * Type: NetworkClient
 * IL2CPP signature: public void SetEnableSimpleInvokeExceptionInfo(bool b) { }
 * Ghidra function: FF1622_NetworkClient_public_void_SetEnableSimpleInvokeExceptionInfo_019BA97C
 * Function entry: 019ba97c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019bab78) */
/* WARNING: Removing unreachable block (ram,0x019bab88) */
/* WARNING: Removing unreachable block (ram,0x019baba4) */
/* WARNING: Removing unreachable block (ram,0x019babac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkClient_public_void_SetEnableSimpleInvokeExceptionInfo_019BA97C(void)

{
  undefined4 *puVar1;
  int iVar2;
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
  
code_r0x019ba97c:
  puVar1 = (undefined4 *)func_0x0076bdec();
  do {
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) {
      **(undefined4 **)(unaff_r11 + -0x2c) = 0x9b;
      piVar5 = (int *)func_0x007ae0cc();
      if (piVar5 == (int *)0x0) goto LAB_019bab68;
      iVar2 = *piVar5;
      if (*(ushort *)(iVar2 + 0xb6) == 0) goto LAB_019bab38;
      uVar6 = 0;
      break;
    }
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = *unaff_r5;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == *unaff_r9) {
          puVar1 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_019baa20;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar1 = (undefined4 *)func_0x0076bdec();
LAB_019baa20:
    uVar3 = (*(code *)*puVar1)();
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
    iVar2 = *unaff_r5;
    if (*(ushort *)(iVar2 + 0xb6) == 0) goto code_r0x019ba97c;
    uVar6 = 0;
    while (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) != *unaff_r10) {
      uVar6 = uVar6 + 1;
      if (*(ushort *)(iVar2 + 0xb6) <= uVar6) goto code_r0x019ba97c;
    }
    puVar1 = (undefined4 *)
             (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 200);
  } while( true );
  while( true ) {
    uVar6 = uVar6 + 1;
    if (*(ushort *)(iVar2 + 0xb6) <= uVar6) break;
    if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == **(int **)(_UNK_019babec + 0x19bab04))
    {
      puVar1 = (undefined4 *)
               (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
      goto LAB_019bab58;
    }
  }
LAB_019bab38:
  puVar1 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_019babec + 0x19bab04),0);
LAB_019bab58:
  (*(code *)*puVar1)(piVar5,puVar1[1]);
LAB_019bab68:
  return *(undefined4 *)(unaff_r11 + -0x24);
}


