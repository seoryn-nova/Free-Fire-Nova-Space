/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC11D58
 * Type: Vehicle
 * IL2CPP signature: private void ykgIGGH(ResourceID K{cyv, ref GameObject tpIcZ|, ResourceID L}tDVh) { }
 * Ghidra function: FF1622_Vehicle_private_void_ykgIGGH_00C11D58
 * Function entry: 00c11d58
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_ykgIGGH_00C11D58(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *unaff_r8;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x0079f71c();
  iVar1 = *unaff_r8;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) == **(int **)(_UNK_00c11eb8 + 0xc11d6c)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0x108);
        goto LAB_00c11dc0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec();
LAB_00c11dc0:
  (*(code *)*puVar2)(unaff_r11 + -0x28);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x28);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x24);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x20);
  func_0x00d9ed88(unaff_r11 + -0x28);
  if (((*(byte *)(**(int **)(_UNK_00c11ebc + 0xc11e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c11ebc + 0xc11e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000034,uVar6,uVar5,uVar3);
  func_0x02a02a98(&uStack00000028,0);
  if (((*(byte *)(**(int **)(_UNK_00c11ec0 + 0xc11e5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c11ec0 + 0xc11e5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9840();
  return;
}


