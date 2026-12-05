/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x859344
 * Type: Player
 * IL2CPP signature: public virtual void OnGetOffFerrisWheel(byte pLk[NEu, byte V|VEcZZ) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGetOffFerrisWheel_00859344
 * Function entry: 00859344
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGetOffFerrisWheel_00859344(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (!in_ZR) {
    (**(code **)(*param_1 + 0x280))(param_1,0,*(undefined4 *)(*param_1 + 0x284));
  }
  uVar5 = *(undefined4 *)(unaff_r8 + 0x4a0);
  if (((*(byte *)(**(int **)(_UNK_00859420 + 0x85936c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00859420 + 0x85936c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar5,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00859424 + 0x8593ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00859424 + 0x8593ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar5 = *(undefined4 *)(unaff_r8 + 0x4a0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  unaff_r11[-5] = unaff_r11[-5];
  unaff_r11[-6] = unaff_r11[-6];
  if (*(char *)(_UNK_01744f90 + 0x1744edc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01744f94 + 0x1744ef0),uVar5,0,0);
    *(undefined1 *)(_UNK_01744f98 + 0x1744f04) = 1;
  }
  piVar2 = (int *)func_0x01744130();
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar2;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) ==
          **(int **)(_UNK_01744f9c + 0x1744f20)) {
        puVar3 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0x148);
        goto LAB_01744f78;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_01744f9c + 0x1744f20),0x11);
LAB_01744f78:
                    /* WARNING: Could not recover jumptable at 0x01744f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar2,uVar5,puVar3[1]);
  return;
}


