/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29FA4
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void StartDash() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_StartDash_00C29FA4
 * Function entry: 00c29fa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_StartDash_00C29FA4
               (int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool in_ZR;
  float fVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (in_ZR) {
    param_3 = param_3 & 0xffff | 0x3cbc0000;
  }
  if (*(char *)(_UNK_00c2a23c + 0xc29fdc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c2a240 + 0xc29ff0));
    *(undefined1 *)(_UNK_00c2a244 + 0xc2a004) = 1;
  }
  if (param_3 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a17c(param_3,0);
  iVar3 = *(int *)(param_1 + 0x1a4);
  if ((iVar3 == 0) || ((int)*(uint *)(iVar3 + 0xc) <= (int)param_2)) {
    iVar3 = func_0x01f6d890(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03234(iVar1,iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00c2a250 + 0xc2a14c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a250 + 0xc2a14c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&fStack_30,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,fStack_30,uStack_2c,uStack_28,uStack_24,0);
    fVar4 = 1.0;
    if (param_2 == 0) {
      fVar4 = -1.0;
    }
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a030c4(&fStack_30,iVar3,0);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x02a03914(&uStack_40,fVar4 * fStack_30 * 1.5,0,0,0);
  }
  else {
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(iVar3 + param_2 * 4 + 0x10);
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
    func_0x0293a258(&fStack_30,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,fStack_30,uStack_2c,uStack_28,uStack_24,0);
    if (((*(byte *)(**(int **)(_UNK_00c2a24c + 0xc2a0e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a24c + 0xc2a0e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack_40,0);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack_40,uStack_3c,uStack_38,0);
  return;
}


