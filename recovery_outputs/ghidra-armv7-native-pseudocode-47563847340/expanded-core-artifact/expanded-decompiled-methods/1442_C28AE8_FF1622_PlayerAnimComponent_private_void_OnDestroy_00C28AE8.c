/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28AE8
 * Type: PlayerAnimComponent
 * IL2CPP signature: private void OnDestroy() { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_void_OnDestroy_00C28AE8
 * Function entry: 00c28ae8
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_PlayerAnimComponent_private_void_OnDestroy_00C28AE8(void)

{
  undefined1 uVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  bool in_ZR;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(unaff_r8 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0xc) = uVar6;
  iVar3 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar1 = *(undefined1 *)(unaff_r8 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar3 + 0x10) = uVar1;
  iVar3 = func_0x011dcbb0(0);
  iVar4 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar4 + 0xc);
  if (((*(byte *)(**(int **)(iRam00c29028 + 0xc28b94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29028 + 0xc28b94) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar6,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x009fab20(iVar3,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(iRam00c2902c + 0xc28c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2902c + 0xc28c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = 0;
  iVar4 = func_0x029326a4(iVar3,0,0);
  if (iVar4 == 1) {
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = 0;
    iVar4 = func_0x0082d2f4(iVar3,0);
    if (iVar4 == 1) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x008223a4(iVar3,0);
      if (((*(byte *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29030 + 0xc28c9c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x02920b48(uVar6);
    }
  }
  if (((*(byte *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29034 + 0xc28cd8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011dcbb0(0);
  iVar5 = *(int *)(unaff_r9 + 0x1c8);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar5 + 0xc);
  if (((*(byte *)(**(int **)(iRam00c29038 + 0xc28d38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c29038 + 0xc28d38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar6,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x009fab20(iVar4,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(iRam00c2903c + 0xc28db4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2903c + 0xc28db4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(iVar4,0,0);
  iVar7 = 5;
  if (iVar5 == 1) {
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0082d2f4(iVar4,0);
    if (iVar5 == 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x008223a4(iVar4,0);
      if (((*(byte *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c29040 + 0xc28e3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x02920b48(uVar6);
      iVar7 = 5;
      if (iVar5 != 0) {
        iVar7 = 0;
      }
    }
  }
  if (iVar8 != 0) {
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580(iVar3,1,0);
    }
    iVar8 = func_0x008216e4(iVar3,0);
    if (iVar8 == 1) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x00808cc0(iVar3,0);
      if (iVar8 == 1) {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        piVar2 = (int *)func_0x00825e30(iVar3,0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  if (iVar7 == 0) {
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,1,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580(iVar4,1,0);
    }
    iVar3 = func_0x008216e4(iVar4,0);
    if (iVar3 == 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00808cc0(iVar4,0);
      if (iVar3 == 1) {
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        piVar2 = (int *)func_0x00825e30(iVar4,0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
      }
    }
  }
  return;
}


