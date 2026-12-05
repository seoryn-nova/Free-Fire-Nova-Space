/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128C008
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void sBTC}E(CarAudioComponent G||AM^P, CarAudioComponent xEi[IKw) { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_sBTC_E_0128C008
 * Function entry: 0128c008
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_sBTC_E_0128C008(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  bool in_ZR;
  undefined4 uStack00000014;
  
  if (!in_ZR) {
    func_0x007d5514(&uStack00000014,*(undefined4 *)(param_1 + 0x20));
    uVar1 = func_0x007a0650(uStack00000014);
    unaff_r5 = 0;
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack00000014);
  }
  iVar2 = _UNK_0128c16c;
  unaff_r4[0xe] = unaff_r5;
  iVar4 = unaff_r4[0xc];
  if (((*(byte *)(**(int **)(iVar2 + 0x128c054) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x128c054) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(iVar4,0,0);
  if (iVar2 == 0) {
    iVar2 = unaff_r4[0xc];
  }
  else {
    func_0x0280a17c();
    puVar3 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r4 +
                               (uint)*(ushort *)(**(int **)(_UNK_0128c170 + 0x128c0ac) + 0x28) * 8 +
                              0xc4));
    iVar2 = (*(code *)*puVar3)();
    unaff_r4[0xc] = iVar2;
  }
  uVar1 = func_0x01baa758(unaff_r4[0xe],0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00ca5374(iVar2,uVar1,0,0);
  return;
}


