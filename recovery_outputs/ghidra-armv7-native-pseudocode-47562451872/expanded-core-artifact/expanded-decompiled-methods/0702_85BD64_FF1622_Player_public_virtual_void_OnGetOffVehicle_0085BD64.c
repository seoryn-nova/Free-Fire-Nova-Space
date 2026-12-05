/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85BD64
 * Type: Player
 * IL2CPP signature: public virtual void OnGetOffVehicle() { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGetOffVehicle_0085BD64
 * Function entry: 0085bd64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGetOffVehicle_0085BD64(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *unaff_r11;
  
  pcVar2 = (char *)func_0x006733fc();
  cVar1 = *pcVar2;
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-3];
  unaff_r11[-3] = unaff_r11[-4];
  unaff_r11[-4] = unaff_r11[-5];
  unaff_r11[-5] = unaff_r11[-6];
  unaff_r11[-6] = unaff_r11[-7];
  if (*(char *)(_UNK_0085c5d0 + 0x85c498) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0085c5d4 + 0x85c4ac));
    *(undefined1 *)(_UNK_0085c5d8 + 0x85c4c0) = 1;
  }
  iVar5 = *(int *)(unaff_r4 + 0x218);
  if (iVar5 == 0) {
    func_0x00809b00();
    iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_0085c5dc + 0x85c4e0));
    func_0x00acff34();
    *(int *)(unaff_r4 + 0x218) = iVar5;
  }
  if (cVar1 == '\x01') {
    uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0085c5e0 + 0x85c510));
    func_0x00cb6f14(uVar3,0);
    iVar5 = *(int *)(unaff_r4 + 0x218);
    if (iVar5 == 0) {
      func_0x00809b00();
      iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_0085c5e4 + 0x85c544));
      func_0x00acff34();
      *(int *)(unaff_r4 + 0x218) = iVar5;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
        iVar5 = 0;
      }
    }
    func_0x00ad0dcc(iVar5,uVar3,0);
  }
  else {
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ad0268(iVar5,0);
  }
  piVar4 = (int *)func_0x00825e30();
  if (piVar4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0085c5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x298))(piVar4,cVar1,*(undefined4 *)(*piVar4 + 0x29c));
  return;
}


