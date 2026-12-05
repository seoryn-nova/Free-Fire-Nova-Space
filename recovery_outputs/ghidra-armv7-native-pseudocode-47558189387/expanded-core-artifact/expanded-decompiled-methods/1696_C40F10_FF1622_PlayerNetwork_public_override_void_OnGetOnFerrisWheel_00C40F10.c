/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC40F10
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnGetOnFerrisWheel(LevelFerrisWheel frKI|], byte pLk[NEu, byte V|VEcZZ) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnGetOnFerrisWheel_00C40F10
 * Function entry: 00c40f10
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnGetOnFerrisWheel_00C40F10(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  ushort uVar5;
  undefined4 uVar6;
  
  func_0x00877e84();
  if (((*(byte *)(**(int **)(_UNK_00c41214 + 0xc40f2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c41214 + 0xc40f2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01f91f84();
  if (iVar1 == 1 && unaff_r5 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00809b00(iVar1,0);
    if (iVar1 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dd8cc(0);
      if (iVar1 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dd8cc(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar2;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
                **(int **)(_UNK_00c41224 + 0xc41034)) {
              puVar3 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c4114c;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_00c41224 + 0xc41034),0);
LAB_00c4114c:
        uVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
        uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
        if (((*(byte *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02920b48(uVar4,uVar6,0);
      }
    }
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar1);
  }
  return;
}


