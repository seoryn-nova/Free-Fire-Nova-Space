/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0E5BC
 * Type: Vehicle
 * IL2CPP signature: private void MxEMLt(bool K`OUvI) { }
 * Ghidra function: FF1622_Vehicle_private_void_MxEML_t_00C0E5BC
 * Function entry: 00c0e5bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_MxEML_t_00C0E5BC(void)

{
  float fVar1;
  int iVar2;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined4 uVar3;
  bool in_ZR;
  undefined4 uVar4;
  undefined4 uVar5;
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
  undefined4 uStack0000004c;
  
  if (!in_ZR) {
    uVar4 = *(undefined4 *)(unaff_r5 + 0x28);
    uVar5 = *(undefined4 *)(unaff_r5 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00c0e7a0 + 0xc0e5d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0e7a0 + 0xc0e5d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar1 = (float)func_0x02927d54(uVar4,uVar5);
    iVar2 = *(int *)(unaff_r5 + 0xc);
    fVar1 = fVar1 * _UNK_00c0e7a4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack0000004c = func_0x00fc07e0(iVar2,0);
    func_0x00fc07ec(&uStack00000010,fVar1,0);
    func_0x00fc07f8(&uStack0000004c,uStack00000010,in_stack_00000014,in_stack_00000018);
  }
  if (*(char *)(unaff_r5 + 0x30) != '\0') {
    uVar3 = *(undefined4 *)(unaff_r5 + 0x34);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x38);
    uVar5 = *(undefined4 *)(unaff_r5 + 0x3c);
    if (((*(byte *)(**(int **)(_UNK_00c0e7a8 + 0xc0e694) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0e7a8 + 0xc0e694) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a05fe4(&uStack00000028,uVar3,uVar4,uVar5);
    iVar2 = *(int *)(unaff_r5 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000048 = func_0x00fc0804(iVar2,0);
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


