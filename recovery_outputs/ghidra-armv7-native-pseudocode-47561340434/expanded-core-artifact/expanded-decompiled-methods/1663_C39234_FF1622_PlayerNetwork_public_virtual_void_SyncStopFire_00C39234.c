/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC39234
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncStopFire() { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncStopFire_00C39234
 * Function entry: 00c39234
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_SyncStopFire_00C39234(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r11;
  
  func_0x00ff0e30();
  iVar1 = func_0x00c392b4();
  uVar5 = unaff_r11[-2];
  uVar6 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-3];
  unaff_r11[-2] = unaff_r11[-4];
  if (*(char *)(_UNK_0292e0dc + 0x292e00c) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0292e0e0 + 0x292e020),iVar1,0);
    *(undefined1 *)(_UNK_0292e0e4 + 0x292e034) = 1;
  }
  if (iVar1 == 0) {
    uVar5 = func_0x02aecc14(**(undefined4 **)(_UNK_0292e0f4 + 0x292e064));
    func_0x0278fb84(uVar5,**(undefined4 **)(_UNK_0292e0f8 + 0x292e07c),0);
    puVar2 = *(undefined4 **)(_UNK_0292e0fc + 0x292e090);
  }
  else {
    iVar1 = func_0x0292def0();
    if (iVar1 != 0) {
      uVar3 = unaff_r11[-2];
      uVar4 = unaff_r11[-1];
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = uVar6;
      unaff_r11[-2] = uVar5;
      unaff_r11[-3] = uVar4;
      unaff_r11[-4] = uVar3;
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0292e170 + 0x292e11c);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(_UNK_0292e174 + 0x292e12c);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          uVar5 = func_0x02aecc5c(_UNK_0292e178 + 0x292e148);
          func_0x02aecb30(uVar5,0,0);
        }
        *(code **)(_UNK_0292e17c + 0x292e164) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x0292e16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar5 = func_0x02aecc14(**(undefined4 **)(_UNK_0292e0e8 + 0x292e09c));
    func_0x026490d8(uVar5,**(undefined4 **)(_UNK_0292e0ec + 0x292e0b4),0);
    puVar2 = *(undefined4 **)(_UNK_0292e0f0 + 0x292e0c8);
  }
  func_0x02aecb30(uVar5,0,*puVar2);
                    /* WARNING: Could not recover jumptable at 0x02aecc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_02aecc74 + _UNK_02aecc70))();
  return;
}


