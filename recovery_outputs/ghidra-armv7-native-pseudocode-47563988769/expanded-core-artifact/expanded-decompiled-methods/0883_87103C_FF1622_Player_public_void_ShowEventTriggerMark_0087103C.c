/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87103C
 * Type: Player
 * IL2CPP signature: public void ShowEventTriggerMark(zv^S^X ^E}Zzs, Vector3 efFU^) { }
 * Ghidra function: FF1622_Player_public_void_ShowEventTriggerMark_0087103C
 * Function entry: 0087103c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Removing unreachable block (ram,0x00ad38b8) */
/* WARNING: Removing unreachable block (ram,0x00ad38dc) */
/* WARNING: Removing unreachable block (ram,0x00ad38e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowEventTriggerMark_0087103C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x174) = 0;
  iVar1 = (**(code **)(param_1 + 0x250))();
  if (iVar1 != 1) {
    return;
  }
  func_0x0085c18c();
  iVar1 = *(int *)(unaff_r4 + 0x208);
  uVar2 = func_0x00870918();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b5be4(iVar1,uVar2,0,0);
  if (*(int *)(unaff_r4 + 0x218) == 0) {
    func_0x00809b00();
    uVar2 = func_0x007ade20(**(undefined4 **)(iRam008713c4 + 0x8710c8));
    func_0x00acff34();
    *(undefined4 *)(unaff_r4 + 0x218) = uVar2;
  }
  if (((*(byte *)(**(int **)(FF1622_Player_public_void_TryRemoveAssistantMark_008710EC +
                            iRam008713c8 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_void_TryRemoveAssistantMark_008710EC +
                         iRam008713c8 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = 0;
  iVar1 = func_0x011def1c(0);
  if (iVar1 == 1) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x210);
    if (((*(byte *)(**(int **)(iRam008713cc + 0x871130) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008713cc + 0x871130) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x210);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00ffe598(iVar1,0);
      goto LAB_0087123c;
    }
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(iRam008713d0 + 0x8711b0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008713d0 + 0x8711b0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(iRam008713d4 + 0x8711d8));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam008713d8 + 0x8711fc));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01da0970(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_0087123c:
  if (((*(byte *)(**(int **)(iRam008713dc + 0x871248) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam008713dc + 0x871248) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam008713e0 + 0x871270));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00a2a668(iVar1,uVar2,0);
  iVar3 = *(int *)(unaff_r4 + 0x21c);
  if (iVar3 == 0) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar2 = uRam0000004c;
      func_0x0079f71c(0);
      uVar4 = uRam00000050;
      func_0x0079f71c(0);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x4c);
      uVar4 = *(undefined4 *)(iVar1 + 0x50);
    }
    uVar5 = *(undefined4 *)(iVar1 + 0x48);
    if (((*(byte *)(**(int **)(iRam008713e4 + 0x8712f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008713e4 + 0x8712f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x007ade20(**(undefined4 **)(iRam008713ec + 0x87132c));
    func_0x00cb7024(iVar3,uVar2,uVar4,uVar5);
    *(int *)(unaff_r4 + 0x21c) = iVar3;
  }
  iVar1 = *(int *)(unaff_r4 + 0x218);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00ad0dcc(iVar1,iVar3,0);
  iVar1 = *(int *)(unaff_r4 + 0x218);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(_UNK_00ad3904 + 0xad3808) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ad3908 + 0xad381c),1,0);
    *(undefined1 *)(_UNK_00ad390c + 0xad3830) = 1;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(uVar2,0,0);
  if (iVar3 == 1) {
    iVar1 = *(int *)(iVar1 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = **(undefined4 **)(_UNK_00ad391c + 0xad38a0);
    unaff_r11[-6] = 0;
    func_0x00bcfd44(iVar1,uVar2,0xffffffff,0);
  }
  return;
}


