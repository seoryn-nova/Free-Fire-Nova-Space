/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CD60
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void JvV{pCM() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_JvV_pCM_0128CD60
 * Function entry: 0128cd60
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_MultiControllerVehicle_private_void_JvV_pCM_0128CD60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x01d154c8();
  if (((*(byte *)(**(int **)(iRam0128cef8 + 0x128cd74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0128cef8 + 0x128cd74) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam0128cefc + 0x128cd9c));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(iRam0128cf00 + 0x128cdb4),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(iRam0128cf04 + 0x128cde0),uVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fcd8dc(iVar1,uVar3,0);
  func_0x0128cf08();
  return;
}


