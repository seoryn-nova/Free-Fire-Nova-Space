/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x164686C
 * Type: LevelObjectAttackableEntity
 * IL2CPP signature: public override void TakeHealing(int wE~rpy, {QAb~u auxIoj, int OhggZRq, Vector3 `oVk^H, Vector3 ft|sF}F, List<float> `KEFVvE) { }
 * Ghidra function: FF1622_LevelObjectAttackableEntity_public_override_void_TakeHealing_0164686C
 * Function entry: 0164686c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelObjectAttackableEntity_public_override_void_TakeHealing_0164686C(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (*(char *)(_UNK_016469fc + 0x1646888) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01646a00 + 0x164689c));
    *(undefined1 *)(_UNK_01646a04 + 0x16468b0) = 1;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = 0;
  if (((*(byte *)(**(int **)(_UNK_01646a08 + 0x16468c8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01646a08 + 0x16468c8) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar4 = false;
  iVar1 = func_0x011de59c(0);
  if (((*(byte *)(**(int **)(_UNK_01646a0c + 0x164690c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01646a0c + 0x164690c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  uVar3 = 0;
  if (iVar2 == 1) {
    uVar3 = 0;
    iVar2 = func_0x008a5f40(param_1 + 0x50,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0081e288(&uStack_50,iVar1,0);
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    iVar1 = func_0x008a5f40(&uStack_38,0);
    bVar4 = iVar2 != iVar1;
    if (!bVar4) {
      uVar3 = 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,bVar4,0);
  return;
}


