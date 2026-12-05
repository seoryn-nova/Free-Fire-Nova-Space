/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8540
 * Type: GameConfig
 * IL2CPP signature: public static bool get_MambetDebugVoiceOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_MambetDebugVoiceOverride_011C8540
 * Function entry: 011c8540
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_MambetDebugVoiceOverride_011C8540(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if (*(char *)(iRam011c884c + 0x11c854c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c8850 + 0x11c8560));
    *(undefined1 *)(iRam011c8854 + 0x11c8574) = 1;
  }
  iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam011c8858 + 0x11c8580),1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = **(undefined4 **)(**(int **)(iRam011c885c + 0x11c85a8) + 0x5c);
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = iRam011c8860;
  *(undefined4 *)(iVar2 + 0x10) = uVar5;
  puVar4 = *(undefined4 **)(iRam011c8864 + 0x11c85e0);
  **(int **)(**(int **)(iVar1 + 0x11c85dc) + 0x5c) = iVar2;
  iVar2 = func_0x007ade20(*puVar4);
  func_0x01399b6c(iVar2,**(undefined4 **)(iRam011c8868 + 0x11c8600));
  uVar5 = **(undefined4 **)(iRam011c8870 + 0x11c861c);
  if (((*(byte *)(**(int **)(iRam011c886c + 0x11c8618) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c886c + 0x11c8618) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x01399ac4(uVar5,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c8874 + 0x11c866c));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c8878 + 0x11c8684),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c887c + 0x11c86ac));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c8880 + 0x11c86c4),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c8884 + 0x11c86ec));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c8888 + 0x11c8704),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c888c + 0x11c872c));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c8890 + 0x11c8744),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c8894 + 0x11c876c));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c8898 + 0x11c8784),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c889c + 0x11c87ac));
  uVar5 = func_0x01399ac4(**(undefined4 **)(iRam011c88a0 + 0x11c87c4),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c88a4 + 0x11c87ec));
  uVar5 = func_0x01399ac4(**(undefined4 **)
                            (FF1622_GameConfig_public_static_bool_get_AccountGuestAllowed_011C8804 +
                            iRam011c88a8),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399b54(iVar2,uVar5,**(undefined4 **)(iRam011c88ac + 0x11c882c));
  *(int *)(*(int *)(**(int **)(iRam011c88b0 + 0x11c8840) + 0x5c) + 4) = iVar2;
  return;
}


