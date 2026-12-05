/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC41C18
 * Type: PlayerNetwork
 * IL2CPP signature: public override void StartFiring(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_StartFiring_00C41C18
 * Function entry: 00c41c18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_StartFiring_00C41C18(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  
  if (*(char *)(_UNK_00c41d24 + 0xc41c4c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c41d28 + 0xc41c60));
    *(undefined1 *)(_UNK_00c41d2c + 0xc41c74) = 1;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = (**(code **)(*piVar3 + 0x688))(piVar3,*(undefined4 *)(*piVar3 + 0x68c));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00821050(iVar1,0);
    bVar5 = iVar1 == 1;
    if (bVar5) {
      iVar1 = 0x21e8;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if (!bVar5) {
      iVar1 = 0x21e4;
    }
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c41d30 + 0xc41cdc) + 0x5c) + iVar1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar2,uVar4,1,0x3f800000,0,0,0,0);
  }
  return;
}


