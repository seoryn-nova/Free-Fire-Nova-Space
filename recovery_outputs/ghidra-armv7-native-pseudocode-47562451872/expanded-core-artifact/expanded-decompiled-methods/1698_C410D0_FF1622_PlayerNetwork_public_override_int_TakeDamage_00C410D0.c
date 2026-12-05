/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC410D0
 * Type: PlayerNetwork
 * IL2CPP signature: public override int TakeDamage(int muvn{r, {QAb~u zlPiaN, woZmHkA JkgWmeJ, int dwdYABP = -1, Vector3 `oVk^H, Vector3 ft|sF}F, List<float> `KEFVvE, ohSG[ek {zLQM, uint ExBXjcs = 0) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_int_TakeDamage_00C410D0
 * Function entry: 00c410d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_int_TakeDamage_00C410D0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  ushort uVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4();
  if (iVar3 == 1) {
    iVar3 = *(int *)(unaff_r4 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00820aac(iVar3,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01009178(iVar3,1,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c41214 + 0xc40f2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c41214 + 0xc40f2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x01f91f84();
  if (iVar3 == 1 && unaff_r5 == 1) {
    iVar3 = *(int *)(unaff_r4 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00809b00(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011dd8cc(0);
      if (iVar3 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar1 = (int *)func_0x011dd8cc(0);
        if (piVar1 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = *piVar1;
        if (*(ushort *)(iVar3 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8) ==
                **(int **)(_UNK_00c41224 + 0xc41034)) {
              puVar2 = (undefined4 *)
                       (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c4114c;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar3 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(_UNK_00c41224 + 0xc41034),0);
LAB_00c4114c:
        uVar4 = (*(code *)*puVar2)(piVar1,puVar2[1]);
        uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
        if (((*(byte *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02920b48(uVar4,uVar6,0);
      }
    }
    iVar3 = *(int *)(unaff_r4 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar3);
  }
  return;
}


