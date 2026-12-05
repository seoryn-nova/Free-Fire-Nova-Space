/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC40EE4
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnGetOnVehicle(Vehicle lyabLZX) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnGetOnVehicle_00C40EE4
 * Function entry: 00c40ee4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnGetOnVehicle_00C40EE4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(unaff_r4 + 0xc);
  uVar7 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c41210 + 0xc40ef8) + 0x5c) + 0x21c0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00877e84(iVar5,0,0);
  iVar5 = **(int **)(_UNK_00c41214 + 0xc40f2c);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(_UNK_00c41218 + 0xc40f54);
  }
  iVar5 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar5 + 0x5c),0);
  if (iVar5 == 1 && unaff_r5 == 1) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00809b00(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c4121c + 0xc40fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x011dd8cc(0);
      uVar8 = 0x3f800000;
      if (iVar5 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41220 + 0xc40fec) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar1 = (int *)func_0x011dd8cc(0);
        if (piVar1 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar1;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar4 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar4 * 8) ==
                **(int **)(_UNK_00c41224 + 0xc41034)) {
              puVar2 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c4114c;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(_UNK_00c41224 + 0xc41034),0);
LAB_00c4114c:
        uVar3 = (*(code *)*puVar2)(piVar1,puVar2[1]);
        uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
        if (((*(byte *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c41228 + 0xc41170) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x02920b48(uVar3,uVar6,0);
        if (iVar5 == 1) {
          uVar8 = _UNK_00c4122c;
        }
      }
    }
    else {
      uVar8 = _UNK_00c4122c;
    }
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar5,uVar7,1,uVar8);
  }
  return;
}


