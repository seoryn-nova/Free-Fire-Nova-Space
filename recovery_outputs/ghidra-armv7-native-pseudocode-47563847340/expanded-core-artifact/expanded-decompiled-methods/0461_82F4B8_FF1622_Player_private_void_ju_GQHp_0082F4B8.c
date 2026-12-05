/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82F4B8
 * Type: Player
 * IL2CPP signature: private void ju^GQHp(ae}jEl |ladnZ) { }
 * Ghidra function: FF1622_Player_private_void_ju_GQHp_0082F4B8
 * Function entry: 0082f4b8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_ju_GQHp_0082F4B8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  if (param_1 == 0) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4();
    if (((*(byte *)(**(int **)(iRam0083037c + 0x82f4f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083037c + 0x82f4f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(iVar1,0,0);
    if (iVar2 == 1) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x7c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x78);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x016440d4(&uStack00000060,iVar1,0);
      if (((*(byte *)(**(int **)(iRam00830570 + 0x82f58c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00830570 + 0x82f58c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar7 = func_0x008a5d40(uVar3,uVar4,uVar6,uVar5);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x78);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x7c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x016440d4(&uStack00000048,iVar1,0);
      if (((*(byte *)(**(int **)(iRam00830574 + 0x82f63c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00830574 + 0x82f63c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar8 = func_0x011dedd8(uVar6,uVar4,uVar5,uVar3);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01645284(iVar1,0,uVar8 & (uVar7 ^ 1),uVar7);
    }
  }
  return;
}


