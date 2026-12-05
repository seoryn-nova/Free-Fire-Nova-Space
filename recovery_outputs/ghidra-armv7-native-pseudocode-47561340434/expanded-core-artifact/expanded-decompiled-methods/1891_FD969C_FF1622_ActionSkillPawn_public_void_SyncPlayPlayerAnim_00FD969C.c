/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD969C
 * Type: ActionSkillPawn
 * IL2CPP signature: public void SyncPlayPlayerAnim(AnimationID qgIdaE) { }
 * Ghidra function: FF1622_ActionSkillPawn_public_void_SyncPlayPlayerAnim_00FD969C
 * Function entry: 00fd969c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActionSkillPawn_public_void_SyncPlayPlayerAnim_00FD969C
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool in_ZR;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (in_ZR) {
    param_4 = 0xa84c;
  }
  if (FF1622_ActionSkillPawn_public_void_PlayAnimByID_00FD96D8[_UNK_00fd9d24] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00fd9d28 + 0xfd96ec),param_2,param_3,param_4);
    *(undefined1 *)(_UNK_00fd9d2c + 0xfd9700) = 1;
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00fd9d30 + 0xfd9708));
  func_0x01399b6c(uVar2,**(undefined4 **)(_UNK_00fd9d34 + 0xfd971c));
  iVar3 = _UNK_00fd9d38;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar3 + 0xfd9734));
  func_0x01399b6c(uVar2,**(undefined4 **)(_UNK_00fd9d3c + 0xfd9748));
  iVar3 = _UNK_00fd9d40;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  iVar3 = func_0x007ade20(**(undefined4 **)(iVar3 + 0xfd9760));
  func_0x01399cb0(iVar3,**(undefined4 **)(_UNK_00fd9d44 + 0xfd9774));
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  func_0x02a03914(&uStack_28,0,0xc1900000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_28,uStack_24,uStack_20,**(undefined4 **)(_UNK_00fd9d48 + 0xfd97cc));
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  func_0x02a03914(&uStack_38,0,0xc1800000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_38,uStack_34,uStack_30,**(undefined4 **)(_UNK_00fd9d4c + 0xfd9824));
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  func_0x02a03914(&uStack_48,0,0xc1600000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_48,uStack_44,uStack_40,**(undefined4 **)(_UNK_00fd9d50 + 0xfd9880));
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  func_0x02a03914(&uStack_58,0,0xc1300000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_58,uStack_54,uStack_50,**(undefined4 **)(_UNK_00fd9d54 + 0xfd98d8));
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  func_0x02a03914(&uStack_68,0xbf800000,0xc1100000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_68,uStack_64,uStack_60,**(undefined4 **)(_UNK_00fd9d58 + 0xfd9938));
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  func_0x02a03914(&uStack_78,0,0xc0c00000,0,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_78,uStack_74,uStack_70,**(undefined4 **)(_UNK_00fd9d5c + 0xfd9990));
  if (((*(byte *)(**(int **)(_UNK_00fd9d60 + 0xfd99a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fd9d60 + 0xfd99a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack_84,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_84,uStack_80,uStack_7c,**(undefined4 **)(_UNK_00fd9d64 + 0xfd99f8));
  iVar1 = _UNK_00fd9d68;
  *(int *)(param_1 + 0x3c) = iVar3;
  iVar3 = func_0x007ade20(**(undefined4 **)(iVar1 + 0xfd9a14));
  func_0x01399cb0(iVar3,**(undefined4 **)(_UNK_00fd9d6c + 0xfd9a28));
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  func_0x02a03914(&uStack_90,0x3f333333,0x3dcccccd,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_90,uStack_8c,uStack_88,**(undefined4 **)(_UNK_00fd9d70 + 0xfd9a80));
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  func_0x02a03914(&uStack_a0,0x3f333333,0x3e4ccccd,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_a0,uStack_9c,uStack_98,**(undefined4 **)(_UNK_00fd9d74 + 0xfd9ae0));
  uStack_ac = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  func_0x02a03914(&uStack_b0,0x3f333333,0x3e99999a,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_b0,uStack_ac,uStack_a8,**(undefined4 **)(_UNK_00fd9d78 + 0xfd9b3c));
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  func_0x02a03914(&uStack_c0,0x3f4ccccd,0x3ecccccd,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_c0,uStack_bc,uStack_b8,**(undefined4 **)(_UNK_00fd9d7c + 0xfd9b9c));
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  func_0x02a03914(&uStack_d0,0x3f4ccccd,0x3f000000,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_d0,uStack_cc,uStack_c8,**(undefined4 **)(_UNK_00fd9d80 + 0xfd9bf4));
  uStack_dc = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  func_0x02a03914(&uStack_e0,0x3f59999a,0x3f19999a,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_e0,uStack_dc,uStack_d8,**(undefined4 **)(_UNK_00fd9d84 + 0xfd9c54));
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  func_0x02a03914(&uStack_f0,0x3f800000,0x3f800000,0x3f800000,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399cbc(iVar3,uStack_f0,uStack_ec,uStack_e8,**(undefined4 **)(_UNK_00fd9d88 + 0xfd9ca8));
  iVar1 = _UNK_00fd9d8c;
  *(int *)(param_1 + 0x40) = iVar3;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0xfd9cc4));
  func_0x01399cc8(uVar2,**(undefined4 **)(_UNK_00fd9d90 + 0xfd9cd8));
  iVar3 = _UNK_00fd9d94;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar3 + 0xfd9cf0));
  func_0x01399b6c(uVar2,**(undefined4 **)(_UNK_00fd9d98 + 0xfd9d04));
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  func_0x01e914e0(param_1,0);
  return;
}


