/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1295DD4
 * Type: NetworkAIPawn
 * IL2CPP signature: public void PlayAshot(ResourceID {NRRyd, EAudioGroupType PyEIVka = 2, bool wq[g~tk = True, float Ah^hMIX = 1) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_PlayAshot_01295DD4
 * Function entry: 01295dd4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x0250f604) */
/* WARNING: Removing unreachable block (ram,0x0250f61c) */
/* WARNING: Removing unreachable block (ram,0x0250f628) */
/* WARNING: Removing unreachable block (ram,0x0250f62c) */
/* WARNING: Removing unreachable block (ram,0x0250f640) */
/* WARNING: Removing unreachable block (ram,0x0250f65c) */
/* WARNING: Removing unreachable block (ram,0x0250f668) */
/* WARNING: Removing unreachable block (ram,0x0250f66c) */
/* WARNING: Removing unreachable block (ram,0x0250f680) */
/* WARNING: Removing unreachable block (ram,0x0250f6b0) */
/* WARNING: Removing unreachable block (ram,0x0250f6bc) */
/* WARNING: Removing unreachable block (ram,0x0250f6c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_PlayAshot_01295DD4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  func_0x00775e50(**(undefined4 **)(_UNK_01296028 + 0x1295de0));
  *(undefined1 *)(_UNK_0129602c + 0x1295df4) = 1;
  iVar4 = *(int *)(unaff_r4 + 0x20);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x18);
  if (((*(byte *)(**(int **)(_UNK_01296030 + 0x1295e14) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01296030 + 0x1295e14) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01296034 + 0x1295e3c));
  func_0x007b3b9c(**(undefined4 **)(_UNK_01296038 + 0x1295e54),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x019b9834(iVar1);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar2,0);
  iVar4 = *(int *)(unaff_r4 + 0x20);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280a20c(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar4);
  iVar4 = *(int *)(unaff_r4 + 0x20);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252adb4(iVar4,in_stack_00000004,0,0);
  *(undefined4 *)(unaff_r4 + 0x24) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x2c) = in_stack_00000008;
  uVar2 = func_0x027799a4(in_stack_0000000c,0,0);
  *(undefined4 *)(unaff_r4 + 0x30) = uVar2;
  iVar4 = *(int *)(unaff_r4 + 0x20);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 0x1c);
  uVar2 = func_0x0278350c(unaff_r4 + 0x30,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar4,uVar2,0);
  iVar4 = *(int *)(unaff_r4 + 0x20);
  fVar5 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x28) - *(int *)(unaff_r4 + 0x24),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x30) - *(int *)(unaff_r4 + 0x24),
                                     (byte)(in_fpscr >> 0x16) & 3);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = *(int **)(iVar4 + 0x24);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  *(undefined8 *)(unaff_r11 + -6) = *(undefined8 *)(unaff_r11 + -0xc);
  if (*(char *)(_UNK_0250f6ec + 0x250f548) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0250f6f0 + 0x250f55c),fVar6 / fVar5,0,0);
    *(undefined1 *)(_UNK_0250f6f4 + 0x250f570) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0250f6f8 + 0x250f578) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0250f6f8 + 0x250f578) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar5 = (float)func_0x02927d30(fVar6 / fVar5,0);
  if ((float)piVar3[7] != fVar5) {
    fVar6 = (float)func_0x024fe778(piVar3);
    piVar3[7] = (int)fVar5;
    if (((char)piVar3[9] != '\0') && (fVar5 = (float)func_0x024fe778(piVar3), fVar6 != fVar5)) {
      (**(code **)(*piVar3 + 0xf8))(piVar3,*(undefined4 *)(*piVar3 + 0xfc));
    }
  }
  return;
}


