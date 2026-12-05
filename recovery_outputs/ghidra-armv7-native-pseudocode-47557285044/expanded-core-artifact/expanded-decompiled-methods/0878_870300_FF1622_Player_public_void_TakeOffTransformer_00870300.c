/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x870300
 * Type: Player
 * IL2CPP signature: public void TakeOffTransformer() { }
 * Ghidra function: FF1622_Player_public_void_TakeOffTransformer_00870300
 * Function entry: 00870300
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_void_TakeOffTransformer_00870300(void)

{
  int iVar1;
  int *unaff_r4;
  int iVar2;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_008704bc + 0x870314) = 1;
  iVar2 = unaff_r4[0x13d];
  if (iVar2 == 0) {
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_008704c0 + 0x870328));
    func_0x00bcecac(iVar1,**(undefined4 **)(_UNK_008704c4 + 0x87033c));
    iVar2 = _UNK_008704c8;
    unaff_r4[0x13d] = iVar1;
    if (((*(byte *)(**(int **)(iVar2 + 0x870354) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x870354) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000014,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcecb8(iVar1,uStack00000014,in_stack_00000018,in_stack_0000001c);
    iVar2 = unaff_r4[0x13d];
    func_0x00bcdfec(&uStack00000008,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcecb8(iVar2,uStack00000008,in_stack_0000000c,in_stack_00000010);
    iVar2 = unaff_r4[0x13d];
  }
  (**(code **)(*unaff_r4 + 0x548))(&uStack00000014);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecc4(iVar2,0,uStack00000014,in_stack_00000018);
  iVar1 = unaff_r4[0x72];
  iVar2 = unaff_r4[0x13d];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000008,iVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecc4(iVar2,1,uStack00000008,in_stack_0000000c);
  return unaff_r4[0x13d];
}


