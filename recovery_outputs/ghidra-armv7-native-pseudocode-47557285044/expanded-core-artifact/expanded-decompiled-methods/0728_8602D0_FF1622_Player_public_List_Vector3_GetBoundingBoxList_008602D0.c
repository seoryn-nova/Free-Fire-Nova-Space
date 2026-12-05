/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8602D0
 * Type: Player
 * IL2CPP signature: public List<Vector3> GetBoundingBoxList() { }
 * Ghidra function: FF1622_Player_public_List_Vector3_GetBoundingBoxList_008602D0
 * Function entry: 008602d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_List_Vector3_GetBoundingBoxList_008602D0(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  func_0x00bcdfbc(&uStack00000020,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004();
  iVar2 = *(int *)(unaff_r4 + 0x3e0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_00860364 + 0x860328));
  *(undefined4 *)(unaff_r4 + 0x3e4) = uVar1;
  return;
}


