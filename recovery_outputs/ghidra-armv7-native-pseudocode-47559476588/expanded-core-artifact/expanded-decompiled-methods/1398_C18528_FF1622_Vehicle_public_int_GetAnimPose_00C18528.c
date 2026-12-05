/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC18528
 * Type: Vehicle
 * IL2CPP signature: public int GetAnimPose({QAb~u hrVa^WJ) { }
 * Ghidra function: FF1622_Vehicle_public_int_GetAnimPose_00C18528
 * Function entry: 00c18528
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_int_GetAnimPose_00C18528(void)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r11;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  float in_stack_00000040;
  undefined4 in_stack_00000044;
  
  iVar3 = func_0x029326a4();
  if (iVar3 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c18730 + 0xc18540) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c18730 + 0xc18540) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(unaff_r11 + -0x38,0);
    *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r11 + -0x30);
    *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x38);
    func_0x01f6d938(&uStack0000003c);
    uVar2 = in_stack_00000044;
    fVar1 = in_stack_00000040;
    uVar4 = uStack0000003c;
    func_0x02a0850c(&uStack00000030,0);
    func_0x02a074fc(&uStack00000024,uStack00000030,in_stack_00000034,in_stack_00000038);
    func_0x02a03844(&uStack00000018,uVar4,fVar1,uVar2);
    if (((*(byte *)(**(int **)(_UNK_00c18734 + 0xc185ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c18734 + 0xc185ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00cf165c(uVar4,fVar1,uVar2,uStack00000018);
    if ((iVar3 == 1) && (fVar1 - *(float *)(unaff_r11 + -0x24) <= 4.0)) {
      func_0x00c298c8();
    }
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x22c);
  if (((*(byte *)(**(int **)(_UNK_00c1873c + 0xc1868c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1873c + 0xc1868c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x02931360(uVar4,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(unaff_r4 + 0x22c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    func_0x01f6d938(unaff_r11 + -0x38);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar3,*(undefined4 *)(unaff_r11 + -0x38),*(undefined4 *)(unaff_r11 + -0x34),
                    *(undefined4 *)(unaff_r11 + -0x30));
  }
  return;
}


