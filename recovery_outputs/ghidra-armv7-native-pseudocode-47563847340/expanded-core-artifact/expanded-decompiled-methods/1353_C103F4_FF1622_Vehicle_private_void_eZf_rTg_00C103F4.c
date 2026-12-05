/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC103F4
 * Type: Vehicle
 * IL2CPP signature: private void eZf]rTg() { }
 * Ghidra function: FF1622_Vehicle_private_void_eZf_rTg_00C103F4
 * Function entry: 00c103f4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_private_void_eZf_rTg_00C103F4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  undefined8 *unaff_r5;
  int *piVar4;
  undefined8 *unaff_r6;
  ushort uVar5;
  int *unaff_r7;
  undefined4 in_stack_00000020;
  undefined8 uStack00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 in_stack_00000060;
  
  if (unaff_r7 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 0) {
    if (unaff_r7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00fe7e8c();
    if (iVar1 == 0) {
      if (unaff_r7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = (**(code **)(*unaff_r7 + 0x250))();
      if (iVar1 == 1) {
        iVar1 = unaff_r4[6];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0081e288(&uStack00000050,iVar1,0);
        *unaff_r6 = CONCAT44(in_stack_00000054,uStack00000050);
        unaff_r6[1] = CONCAT44(in_stack_0000005c,in_stack_00000058);
        unaff_r6[2] = in_stack_00000060;
        iVar1 = func_0x008a5f40();
        func_0x0081e288(&uStack00000038,in_stack_00000020,0);
        *unaff_r5 = uStack00000038;
        unaff_r5[1] = in_stack_00000040;
        unaff_r5[2] = in_stack_00000048;
        iVar2 = func_0x008a5f40();
        if (iVar1 != iVar2) {
          return;
        }
      }
    }
  }
  func_0x00c106e8();
  (**(code **)(*unaff_r4 + 0x118))();
  if (unaff_r4[3] != 0) {
    piVar4 = *(int **)(unaff_r4[3] + 0xc);
    if (piVar4 == (int *)0x0) {
      if (((*(byte *)(**(int **)(iRam00c106b0 + 0xc105b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c106b0 + 0xc105b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x01362b34(**(undefined4 **)(iRam00c106b4 + 0xc105e0),0);
    }
    else {
      iVar1 = *piVar4;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
              **(int **)(iRam00c106a8 + 0xc10568)) {
            puVar3 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x108);
            goto LAB_00c105f0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(iRam00c106a8 + 0xc10568),9);
LAB_00c105f0:
      (*(code *)*puVar3)(&uStack00000050,piVar4,puVar3[1]);
      if (((*(byte *)(**(int **)(iRam00c106ac + 0xc10610) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c106ac + 0xc10610) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a03fc0(&uStack00000038,uStack00000050,in_stack_00000054,in_stack_00000058);
      *(undefined1 *)(unaff_r4 + 9) = 1;
    }
  }
  return;
}


