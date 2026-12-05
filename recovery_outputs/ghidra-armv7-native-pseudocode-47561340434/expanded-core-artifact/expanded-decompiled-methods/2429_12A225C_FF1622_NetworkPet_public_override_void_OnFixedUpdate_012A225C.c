/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A225C
 * Type: NetworkPet
 * IL2CPP signature: public override void OnFixedUpdate(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NetworkPet_public_override_void_OnFixedUpdate_012A225C
 * Function entry: 012a225c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x012a245c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x012a2460) */
/* WARNING: Removing unreachable block (ram,0x012a24a4) */
/* WARNING: Removing unreachable block (ram,0x012a24ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_override_void_OnFixedUpdate_012A225C(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x12a2268) = 1;
  func_0x01f00bc0();
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668d6c(iVar3,0,100,**(undefined4 **)(_UNK_012a24d8 + 0x12a2298));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668d6c(iVar3,1,100,**(undefined4 **)(_UNK_012a24dc + 0x12a22c8));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02666e40(iVar3,2,0,**(undefined4 **)(_UNK_012a24e0 + 0x12a22f8));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02666e40(iVar3,5,1,**(undefined4 **)(_UNK_012a24e4 + 0x12a2328));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a24e8 + 0x12a2340));
  func_0x01d12e2c(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e64770(iVar3,0,uVar1,**(undefined4 **)(_UNK_012a24f0 + 0x12a238c));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a24f4 + 0x12a23a4));
  func_0x01d12e2c(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e64770(iVar3,1,uVar1,**(undefined4 **)(_UNK_012a24fc + 0x12a23f0));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)
                            (_FF1622_NetworkPet_protected_void_pMaV_d_012A2500 + 0x12a2408));
  func_0x01d11a80(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01e64100 + 0x1e63ffc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e64104 + 0x1e64010),2,uVar1,
                    **(undefined4 **)(iRam012a250c + 0x12a2458));
    *(undefined1 *)(_UNK_01e64108 + 0x1e64024) = 1;
  }
  uStack_1c = 0;
  iVar4 = *(int *)(iVar3 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,2,&uStack_1c,**(undefined4 **)(_UNK_01e6410c + 0x1e64050));
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03298df4(iVar4,2,0,**(undefined4 **)(_UNK_01e64110 + 0x1e64088));
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x03297990(iVar3,2,**(undefined4 **)(_UNK_01e64114 + 0x1e640b4));
  uVar1 = func_0x0298cfdc(uVar2,uVar1,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03297ce4(iVar3,2,uVar1,**(undefined4 **)(_UNK_01e64118 + 0x1e640f0));
  return;
}


