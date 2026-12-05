/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xA10CFC
 * Type: COWGameBase
 * IL2CPP signature: public static bool IsMatchGame() { }
 * Ghidra function: FF1622_COWGameBase_public_static_bool_IsMatchGame_00A10CFC
 * Function entry: 00a10cfc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_COWGameBase_public_static_bool_IsMatchGame_00A10CFC(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_0000004c;
  int *in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  
  uStack00000000 = *unaff_r7;
  uStack00000004 = unaff_r7[1];
  uStack00000008 = unaff_r7[2];
  uStack0000000c = unaff_r7[3];
  func_0x00d23d1c();
  iVar2 = *(int *)(unaff_r11 + -100);
  iVar1 = *in_stack_00000054;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d23fa4(iVar2,iVar1,0);
  iVar1 = *(int *)(unaff_r11 + -100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00d238ac(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(iRam00a11064 + 0xa10d6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00a11064 + 0xa10d6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(iRam00a11068 + 0xa10d94));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam00a1106c + 0xa10db8));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01ceb6c8(iVar1);
  }
  if (*(int *)(unaff_r10 + 0x20) != 0) {
    iVar1 = *in_stack_00000054;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00809b00(iVar1,0);
    if (iVar1 == 1) {
      iVar1 = *in_stack_00000054;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0081ff5c(iVar1,0);
      iVar1 = *in_stack_00000054;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0081e288(&uStack00000088,iVar1,0);
      uVar3 = *(undefined4 *)(unaff_r10 + 0x20);
      if (((*(byte *)(**(int **)(FF1622_COWGameBase_protected_override_void_OnAwake_00A10E74 +
                                iRam00a11070 + 4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(FF1622_COWGameBase_protected_override_void_OnAwake_00A10E74 +
                             iRam00a11070 + 4) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x008a5ce8(&uStack00000070,uVar3,0);
      uStack00000000 = uStack00000088;
      uStack00000004 = in_stack_0000008c;
      uStack00000008 = in_stack_00000090;
      uStack0000000c = in_stack_00000094;
      func_0x00a094a4(in_stack_0000004c,in_stack_0000008c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
                     );
      iVar1 = *in_stack_00000054;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0081e288(&uStack00000058,iVar1,0);
      uStack00000000 = in_stack_00000060;
      uStack00000004 = in_stack_00000064;
      uStack00000008 = in_stack_00000068;
      uStack0000000c = in_stack_0000006c;
      func_0x00a0cdfc(in_stack_0000004c,in_stack_00000064,uStack00000058,in_stack_0000005c);
      iVar1 = **(int **)(iRam00a11074 + 0xa10f54);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(iRam00a11078 + 0xa10f7c);
      }
      iVar1 = **(int **)(iVar1 + 0x5c);
      uVar3 = func_0x007ade20(**(undefined4 **)(iRam00a1107c + 0xa10f8c));
      func_0x00bce154(uVar3,unaff_r9,**(undefined4 **)(iRam00a11080 + 0xa10fb0),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uStack00000000 = 0;
      func_0x01f5942c(iVar1,0x40a00000,uVar3,0);
    }
  }
  return;
}


