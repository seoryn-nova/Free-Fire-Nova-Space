/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BAA38
 * Type: NetworkClient
 * IL2CPP signature: public void Close(bool isSendNotification = True) { }
 * Ghidra function: FF1622_NetworkClient_public_void_Close_019BAA38
 * Function entry: 019baa38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019bab78) */
/* WARNING: Removing unreachable block (ram,0x019bab88) */
/* WARNING: Removing unreachable block (ram,0x019baba4) */
/* WARNING: Removing unreachable block (ram,0x019babac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkClient_public_void_Close_019BAA38(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_r5;
  ushort uVar5;
  uint uVar6;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  do {
    uVar6 = *param_1;
    if (((0x13 < uVar6) || ((1 << (uVar6 & 0xff) & 0x90005U) == 0)) && (uVar6 != 999)) {
      if (*(int *)(unaff_r11 + -0x24) == 0) {
        func_0x0079f71c(0);
      }
      func_0x032e5094(*(undefined4 *)(unaff_r11 + -0x24),uVar6,**(undefined4 **)(unaff_r11 + -0x28))
      ;
    }
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == *unaff_r10) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 200);
          goto LAB_019ba99c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec();
LAB_019ba99c:
    iVar1 = (*(code *)*puVar2)();
    if (iVar1 == 0) break;
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == *unaff_r9) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_019baa20;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec();
LAB_019baa20:
    uVar3 = (*(code *)*puVar2)();
    param_1 = (uint *)func_0x006733fc(uVar3,*unaff_r8);
  } while( true );
  **(undefined4 **)(unaff_r11 + -0x2c) = 0x9b;
  piVar4 = (int *)func_0x007ae0cc();
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
            **(int **)(_UNK_019babec + 0x19bab04)) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
          goto LAB_019bab58;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_019babec + 0x19bab04),0);
LAB_019bab58:
    (*(code *)*puVar2)(piVar4,puVar2[1]);
  }
  return *(undefined4 *)(unaff_r11 + -0x24);
}


