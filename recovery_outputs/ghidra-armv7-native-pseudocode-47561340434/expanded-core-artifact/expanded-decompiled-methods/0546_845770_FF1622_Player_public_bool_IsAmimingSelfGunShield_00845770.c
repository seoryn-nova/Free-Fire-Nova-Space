/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x845770
 * Type: Player
 * IL2CPP signature: public bool IsAmimingSelfGunShield(Collider XRNiDep) { }
 * Ghidra function: FF1622_Player_public_bool_IsAmimingSelfGunShield_00845770
 * Function entry: 00845770
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsAmimingSelfGunShield_00845770(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r9;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float unaff_s16;
  float unaff_s18;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined1 uStack00000040;
  float in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000054;
  
  func_0x00bce9dc();
  iVar5 = unaff_r9[0x3a];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0280a17c(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000040,iVar5,0);
  fVar1 = in_stack_00000044;
  iVar5 = func_0x00809b00();
  if ((unaff_s16 <= 0.0) && (iVar5 != 0)) {
    bVar8 = unaff_s18 < fVar1;
    bVar6 = unaff_s18 == fVar1;
    bVar7 = NAN(unaff_s18) || NAN(fVar1);
    if (!bVar6 && !bVar8) {
      unaff_s16 = unaff_s16 + (unaff_s18 - fVar1);
      bVar8 = unaff_s16 < _UNK_00845af4;
      bVar6 = unaff_s16 == _UNK_00845af4;
      bVar7 = NAN(unaff_s16) || NAN(_UNK_00845af4);
    }
    if (!bVar6 && bVar8 == bVar7) {
      if (((*(byte *)(**(int **)(_UNK_00845af8 + 0x845808) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00845af8 + 0x845808) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack0000004c,0);
      uVar3 = in_stack_00000054;
      uVar2 = uStack0000004c;
      iVar5 = unaff_r9[0x3a];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce9dc(iVar5,uVar2,unaff_s16,uVar3);
    }
  }
  iVar5 = unaff_r9[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00c377b0(iVar5,0);
  if (iVar5 == 0xf) {
    func_0x01f6d9c8(&uStack0000004c);
    uVar2 = uStack0000004c;
    func_0x01f6d9c8(&uStack00000040);
    in_stack_00000034 = 0;
    uStack00000030 = 0;
    in_stack_00000038 = 0;
    func_0x00bce010(&uStack00000030,uVar2,0,in_stack_00000048);
    func_0x01f6da04();
  }
  iVar5 = unaff_r9[0x3a];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00bce9e8(iVar5,0);
  if (iVar5 == 1) {
    (**(code **)(*unaff_r9 + 0x780))();
    iVar5 = unaff_r9[0x82];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x0173cb94(iVar5,0);
    bVar8 = uVar4 == 0;
    if (bVar8) {
      uVar4 = (uint)*(byte *)((int)unaff_r9 + 0x32e);
    }
    if (!bVar8 || uVar4 != 0) {
      (**(code **)(*unaff_r9 + 0x420))();
    }
  }
  else {
    func_0x00887e48();
  }
  return;
}


