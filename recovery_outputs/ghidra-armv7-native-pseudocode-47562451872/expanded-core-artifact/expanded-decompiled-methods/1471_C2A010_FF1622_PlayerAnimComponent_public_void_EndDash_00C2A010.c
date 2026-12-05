/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A010
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void EndDash() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_EndDash_00C2A010
 * Function entry: 00c2a010
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_EndDash_00C2A010(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  int unaff_r6;
  int iVar3;
  float fVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = func_0x0280a17c();
  iVar3 = *(int *)(unaff_r6 + 0x1a4);
  if ((iVar3 == 0) || ((int)*(uint *)(iVar3 + 0xc) <= (int)unaff_r5)) {
    iVar3 = func_0x01f6d890();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03234(iVar1,iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00c2a250 + 0xc2a14c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a250 + 0xc2a14c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
    fVar4 = 1.0;
    if (unaff_r5 == 0) {
      fVar4 = -1.0;
    }
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a030c4(&uStack00000018,iVar3,0);
    in_stack_0000000c = 0;
    uStack00000008 = 0;
    in_stack_00000010 = 0;
    func_0x02a03914(&uStack00000008,fVar4 * uStack00000018 * 1.5,0,0);
  }
  else {
    if (*(uint *)(iVar3 + 0xc) <= unaff_r5) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(iVar3 + unaff_r5 * 4 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03234(iVar1,uVar2,0);
    if (((*(byte *)(**(int **)(FF1622_PlayerAnimComponent_public_void_SetSwimDash_00C2A07C +
                              _UNK_00c2a248 + 4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_PlayerAnimComponent_public_void_SetSwimDash_00C2A07C +
                           _UNK_00c2a248 + 4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
    if (((*(byte *)(**(int **)(_UNK_00c2a24c + 0xc2a0e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a24c + 0xc2a0e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack00000008,0);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


