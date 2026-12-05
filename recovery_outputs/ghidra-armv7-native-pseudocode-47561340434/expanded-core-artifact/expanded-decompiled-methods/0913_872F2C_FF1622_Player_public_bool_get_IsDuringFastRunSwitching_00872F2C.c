/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x872F2C
 * Type: Player
 * IL2CPP signature: public bool get_IsDuringFastRunSwitching() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsDuringFastRunSwitching_00872F2C
 * Function entry: 00872f2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsDuringFastRunSwitching_00872F2C(uint param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r6;
  int unaff_r8;
  bool in_ZR;
  undefined4 uStack00000018;
  undefined1 uStack0000001c;
  
  if (in_ZR) {
    param_2 = param_1 & unaff_r8 << (unaff_r6 & 0xff);
  }
  _uStack0000001c = 0;
  iVar7 = *(int *)(unaff_r6 + 0x20);
  if (iVar7 == 0) {
    func_0x0079f71c(0,param_2);
  }
  iVar7 = func_0x00bce6f4(iVar7,**(undefined4 **)(_UNK_00873f68 + 0x872f88));
  if (0 < iVar7) {
    iVar7 = *(int *)(unaff_r6 + 0x20);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    _uStack0000001c = func_0x00bce994(iVar7,0,**(undefined4 **)(_UNK_00873f6c + 0x872fbc));
  }
  uVar2 = 0x3f800000;
  if (*(char *)(unaff_r6 + 0x18) == '\0') {
    iVar7 = *(int *)(unaff_r6 + 0x20);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00bce6f4(iVar7,**(undefined4 **)(_UNK_00873fd0 + 0x872ff8));
    if (1 < iVar7) {
      iVar7 = *(int *)(unaff_r6 + 0x20);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      sVar1 = func_0x00bce994(iVar7,1,**(undefined4 **)(_UNK_00873fd4 + 0x87302c));
      uVar2 = func_0x02022358((int)sVar1,0);
    }
  }
  iVar7 = *(int *)(unaff_r8 + 0x20c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00c3ece4(iVar7,3,0);
  uStack00000018 = 5;
  piVar3 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_00874038 + 0x873084),&uStack00000018);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar4 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar5 = (undefined4 *)func_0x007ae300(piVar3);
  uStack00000018 = *puVar5;
  uVar6 = func_0x0278350c(&uStack0000001c,0);
  if (((*(byte *)(**(int **)(_UNK_0087409c + 0x8730f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087409c + 0x8730f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x027a5c5c(uVar4,uVar6,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898(iVar7,uVar4,uVar2,0);
  return;
}


