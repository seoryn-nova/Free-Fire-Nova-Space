/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1297C00
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void TakeDamage(int muvn{r, {QAb~u zlPiaN, TNugLVg |~^OIy = 0, int dwdYABP = -1, Vector3 `oVk^H, Vector3 ft|sF}F, List<float> `KEFVvE, uint iYO}d|F = 0) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_TakeDamage_01297C00
 * Function entry: 01297c00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_TakeDamage_01297C00(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 != 0) {
    if (((*(byte *)(**(int **)(_UNK_01297d00 + 0x1297c1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01297d00 + 0x1297c1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcbb0(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x009fb39c(iVar1);
  }
  if (((*(byte *)(**(int **)(_UNK_01297d04 + 0x1297c70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01297d04 + 0x1297c70) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01297d08 + 0x1297ca4));
  func_0x01f6f9c0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01f6f818 + 0x1f6f6cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6f81c + 0x1f6f6e0),0xe,uVar2,0);
    *(undefined1 *)(_UNK_01f6f820 + 0x1f6f6f4) = 1;
  }
  uStack_8 = 0;
  iVar4 = *(int *)(iVar1 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,0xe,&uStack_8,**(undefined4 **)(_UNK_01f6f824 + 0x1f6f720));
  if (iVar4 == 1) {
    piVar3 = (int *)func_0x0298d228(uStack_8,uVar2,0);
    piVar5 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == **(int **)(_UNK_01f6f828 + 0x1f6f758)) {
        piVar5 = piVar3;
      }
      else {
        func_0x007d5514(&uStack_4,*(undefined4 *)(*piVar3 + 0x20));
        uVar2 = func_0x007a0650(uStack_4);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack_4);
        piVar5 = (int *)0x0;
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (piVar5 == (int *)0x0) {
      func_0x03299f14(iVar1,0xe,**(undefined4 **)(_UNK_01f6f830 + 0x1f6f7e4));
    }
    else {
      func_0x03297ce4(iVar1,0xe,piVar5,**(undefined4 **)(_UNK_01f6f82c + 0x1f6f7c8));
    }
  }
  return;
}


