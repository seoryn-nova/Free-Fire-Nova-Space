/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BAA48
 * Type: NetworkSession
 * IL2CPP signature: public void Close(bool isSendNotification = True) { }
 * Ghidra function: FF1622_NetworkSession_public_void_Close_019BAA48
 * Function entry: 019baa48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019bab78) */
/* WARNING: Removing unreachable block (ram,0x019bab88) */
/* WARNING: Removing unreachable block (ram,0x019baba4) */
/* WARNING: Removing unreachable block (ram,0x019babac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkSession_public_void_Close_019BAA48(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  int *unaff_r5;
  ushort uVar6;
  uint unaff_r6;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  do {
    if (((param_2 & 0xffff | 0x90000) & 1 << (unaff_r6 & 0xff)) != 0) goto LAB_019ba930;
    do {
      if (unaff_r6 != 999) {
        if (*(int *)(unaff_r11 + -0x24) == 0) {
          func_0x0079f71c(0);
        }
        func_0x032e5094(*(undefined4 *)(unaff_r11 + -0x24),unaff_r6,
                        **(undefined4 **)(unaff_r11 + -0x28));
      }
LAB_019ba930:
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
      iVar1 = (*(code *)*puVar2)();
      if (iVar1 == 0) {
        **(undefined4 **)(unaff_r11 + -0x2c) = 0x9b;
        piVar5 = (int *)func_0x007ae0cc();
        if (piVar5 == (int *)0x0) goto LAB_019bab68;
        iVar1 = *piVar5;
        if (*(ushort *)(iVar1 + 0xb6) == 0) goto LAB_019bab38;
        uVar6 = 0;
        goto LAB_019bab18;
      }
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
      unaff_r6 = *puVar4;
    } while (0x13 < unaff_r6);
    param_2 = 5;
  } while( true );
  while( true ) {
    uVar6 = uVar6 + 1;
    if (*(ushort *)(iVar1 + 0xb6) <= uVar6) break;
LAB_019bab18:
    if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) == **(int **)(_UNK_019babec + 0x19bab04))
    {
      puVar2 = (undefined4 *)
               (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
      goto LAB_019bab58;
    }
  }
LAB_019bab38:
  puVar2 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_019babec + 0x19bab04),0);
LAB_019bab58:
  (*(code *)*puVar2)(piVar5,puVar2[1]);
LAB_019bab68:
  return *(undefined4 *)(unaff_r11 + -0x24);
}


