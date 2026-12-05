/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0E638
 * Type: Vehicle
 * IL2CPP signature: private void BVjGO(bool FexeocR) { }
 * Ghidra function: FF1622_Vehicle_private_void_BVjG_O_00C0E638
 * Function entry: 00c0e638
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_BVjG_O_00C0E638(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  undefined1 uStack0000004c;
  
  _uStack0000004c = param_1;
  func_0x00fc07ec(&uStack00000010,param_2,0);
  func_0x00fc07f8(&uStack0000004c,uStack00000010,in_stack_00000014,in_stack_00000018);
  if (*(char *)(unaff_r5 + 0x30) != '\0') {
    uVar4 = *(undefined4 *)(unaff_r5 + 0x34);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x3c);
    if (((*(byte *)(**(int **)(_UNK_00c0e7a8 + 0xc0e694) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0e7a8 + 0xc0e694) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a05fe4(&uStack00000028,uVar4,uVar2,uVar3);
    iVar1 = *(int *)(unaff_r5 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000048 = func_0x00fc0804(iVar1,0);
    func_0x00fc0810(&uStack00000010,&uStack00000048,0);
    *unaff_r6 = CONCAT44(in_stack_00000014,uStack00000010);
    unaff_r6[1] = CONCAT44(in_stack_0000001c,in_stack_00000018);
    unaff_r6[2] = CONCAT44(in_stack_00000024,in_stack_00000020);
    func_0x00fc07bc();
    func_0x00fc07c8();
    func_0x00fc081c(&uStack00000048,in_stack_00000030,in_stack_00000034,in_stack_00000038);
  }
  return;
}


