/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A182C
 * Type: NetworkPet
 * IL2CPP signature: public void RequestPlayAnim(uint {NRRyd, bool NA{Sbs{ = False) { }
 * Ghidra function: FF1622_NetworkPet_public_void_RequestPlayAnim_012A182C
 * Function entry: 012a182c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_RequestPlayAnim_012A182C
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  func_0x012a1858(param_1,param_3);
  uStack_4 = param_6;
  uStack_8 = param_5;
  if (*(char *)(_UNK_012a2020 + 0x12a1c50) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a2024 + 0x12a1c64));
    *(undefined1 *)(_UNK_012a2028 + 0x12a1c78) = 1;
  }
  if ((char)param_1[0x45] != '\0') {
    iVar1 = func_0x0280a20c(param_1,0);
    if (param_3 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01399bc0((undefined4 *)(param_3 + 0xc),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x029314f4(iVar1,uVar2,0);
    iVar1 = func_0x0280a17c(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03234(iVar1,param_2,0);
    if (param_3 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    if (((*(byte *)(**(int **)(_UNK_012a202c + 0x12a1d24) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a202c + 0x12a1d24) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x008a5ce8(&uStack_20,uVar2,0);
    *(ulonglong *)(param_1 + 0x12) = CONCAT44(uStack_1c,uStack_20);
    *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_14,uStack_18);
    param_1[0x17] = iStack_c;
    param_1[0x16] = iStack_10;
    param_1[0x18] = (uint)*(byte *)(param_3 + 0x1b);
    param_1[0x19] = (uint)*(byte *)(param_3 + 0x18);
    func_0x01f6dffc(param_1,0);
    func_0x02021f98(&uStack_2c,*(undefined4 *)(param_3 + 0x10),0);
    func_0x01f6d974(param_1,uStack_2c,uStack_28,uStack_24,0);
    func_0x02021d68(&uStack_38,*(undefined4 *)(param_3 + 0x14),0);
    if (((*(byte *)(**(int **)(_UNK_012a2030 + 0x12a1dd0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a2030 + 0x12a1dd0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x019c9670(&uStack_48,uStack_38,uStack_34,uStack_30,0);
    func_0x01f6dbb4(param_1,uStack_48,uStack_44,uStack_40,uStack_3c,0);
    func_0x00ff1558(param_1,0,0);
    param_1[0x36] = -1;
    *(undefined2 *)(param_1 + 0x37) = 0;
    func_0x012a2ec0(param_1);
    iVar1 = param_1[0x30];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139ab5c(iVar1,**(undefined4 **)(_UNK_012a2034 + 0x12a1e64));
    iVar1 = param_1[0x3b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139a988(iVar1,**(undefined4 **)(_UNK_012a2038 + 0x12a1e8c));
    iVar1 = param_1[0x3c];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02fbd460(iVar1,**(undefined4 **)(_UNK_012a203c + 0x12a1eb4));
    iVar1 = param_1[0x3e];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x011f1474(iVar1,0);
    iVar1 = param_1[0x40];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139ab68(iVar1,**(undefined4 **)(_UNK_012a2040 + 0x12a1efc));
    iVar1 = param_1[0x3f];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00cf0d40(iVar1,0);
    *(undefined1 *)(param_1 + 0x49) = 0;
    param_1[0x48] = 0x3f800000;
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    *(undefined1 *)((int)param_1 + 0x115) = 0;
    param_1[0x54] = 0;
    func_0x012a2ffc(param_1,param_1[0x4e]);
    iVar1 = (**(code **)(*param_1 + 0x318))(param_1,*(undefined4 *)(*param_1 + 0x31c));
    if (iVar1 == 1) {
      uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_012a2044 + 0x12a1f7c) + 0x5c) + 0x2c78);
      func_0x01f6d938(&uStack_20,param_1,0);
      func_0x012a31a0(uStack_18,uVar2,uStack_20,uStack_1c,uStack_18);
    }
    func_0x012a2ca8(param_1,0);
    func_0x012a3328(param_1,1);
    func_0x012a33e4(param_1,*(undefined4 *)(param_3 + 0x1c));
    param_1[0x4d] = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_012a2048 + 0x12a1fe8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a2048 + 0x12a1fe8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = **(undefined4 **)(_UNK_012a204c + 0x12a2014);
  if (*(char *)(_UNK_0280c930 + 0x280c84c) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280c934 + 0x280c860),0);
    *(undefined1 *)(_UNK_0280c938 + 0x280c874) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280c93c + 0x280c87c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280c93c + 0x280c87c) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar3 = (int *)func_0x0280bc94();
  if (piVar3 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar1 = *piVar3;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
          **(int **)(_UNK_0280c940 + 0x280c8c0)) {
        puVar4 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xd0);
        goto LAB_0280c914;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x02aeca64(piVar3,**(int **)(_UNK_0280c940 + 0x280c8c0),2);
LAB_0280c914:
                    /* WARNING: Could not recover jumptable at 0x0280c92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar3,2,uVar2,puVar4[1]);
  return;
}


