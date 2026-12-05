/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC427FC
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncStartGrenade() { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncStartGrenade_00C427FC
 * Function entry: 00c427fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_SyncStartGrenade_00C427FC(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint extraout_r1;
  int iVar7;
  int unaff_r5;
  undefined4 uVar8;
  float unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  *(undefined4 *)(unaff_r5 + 0x10) =
       *(undefined4 *)(*(int *)(**(int **)(&LAB_00c4280c + _UNK_00c42e30) + 0x5c) + 0x23c8);
  iVar7 = *(int *)(unaff_r10 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x008240d0(iVar7,0);
  if (*(uint *)(unaff_r5 + 0xc) < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  if (iVar7 == 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar7 = 0x23b4;
    piVar4 = *(int **)(_UNK_00c42e34 + 0xc42980);
  }
  else {
    iVar7 = 0x23cc;
    piVar4 = *(int **)(&LAB_00c428b8 + _UNK_00c42e38);
  }
  *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
  iVar7 = *(int *)(unaff_r10 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x008240d0(iVar7,0);
  if (*(uint *)(unaff_r5 + 0xc) < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  if (iVar7 == 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 3) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar7 = 0x23b8;
    piVar4 = *(int **)(&LAB_00c42ab0 + _UNK_00c42e3c);
  }
  else {
    iVar7 = 0x23d0;
    piVar4 = *(int **)(&LAB_00c429ec + _UNK_00c42e40);
  }
  piVar6 = *(int **)(_UNK_00c42e44 + 0xc42af4);
  *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = _UNK_00c42e10;
  iVar7 = func_0x01d154c8(**(undefined4 **)(_UNK_00c42e48 + 0xc42b28));
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00d461d8(iVar7);
  if ((unaff_r8 == 0) && (iVar7 != 0)) {
    uVar3 = *(undefined4 *)(iVar7 + 0x58);
    if (((*(byte *)(**(int **)(_UNK_00c42e4c + 0xc42b78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c42e4c + 0xc42b78) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x015fe88c(uVar3,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(unaff_r10 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x0280a17c(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0269c(&uStack00000014,iVar5,0);
      uVar2 = in_stack_0000001c;
      uVar8 = in_stack_00000018;
      uVar3 = uStack00000014;
      if (((*(byte *)(**(int **)(_UNK_00c42e50 + 0xc42c10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c42e50 + 0xc42c10) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a074fc(&uStack00000014,uVar3,uVar8,uVar2);
      func_0x00c42e74();
    }
  }
  func_0x0293b668(0);
  uVar3 = 0x3f800000;
  iVar5 = func_0x00c42404();
  if (iVar5 == 1) {
    func_0x0058f0d0((int)(unaff_r6 * fVar1),*(undefined4 *)(unaff_r5 + 0xc));
    iVar5 = **(int **)(_UNK_00c42e60 + 0xc42cc0);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(_UNK_00c42e64 + 0xc42ce8);
    }
    piVar4 = (int *)**(undefined4 **)(iVar5 + 0x5c);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = (**(code **)(*piVar4 + 400))(piVar4,*(undefined4 *)(*piVar4 + 0x194));
    if (iVar5 == 1) {
      iVar5 = **(int **)(_UNK_00c42e68 + 0xc42d28);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = **(int **)(_UNK_00c42e6c + 0xc42d50);
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x610);
    }
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x58) != 0x15)) {
      iVar7 = *(int *)(unaff_r10 + 0xc);
      if (*(uint *)(unaff_r5 + 0xc) <= extraout_r1) {
        uVar8 = func_0x007a068c();
        func_0x0079f670(uVar8,0,0);
      }
      uVar8 = *(undefined4 *)(unaff_r5 + extraout_r1 * 4 + 0x10);
    }
    else {
      iVar7 = *(int *)(unaff_r10 + 0xc);
      uVar8 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c42e70 + 0xc42d84) + 0x5c) + 0x2398);
    }
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar7,uVar8,1,uVar3);
  }
  return;
}


