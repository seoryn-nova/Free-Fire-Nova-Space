/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819E98
 * Type: Player
 * IL2CPP signature: public static bool ShowSkinForQualityAndMemory() { }
 * Ghidra function: FF1622_Player_public_static_bool_ShowSkinForQualityAndMemory_00819E98
 * Function entry: 00819e98
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_static_bool_ShowSkinForQualityAndMemory_00819E98(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  int *piVar5;
  undefined4 unaff_r6;
  ushort uVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  
  *(undefined1 *)(_UNK_0081a05c + 0x819ea8) = 1;
  if (((*(byte *)(**(int **)(_UNK_0081a060 + 0x819eb0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081a060 + 0x819eb0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f993c0(0);
  iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_0081a064 + 0x819ee4));
  func_0x0242fbd4(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = unaff_r4;
    func_0x0079f71c(0);
    uRam0000000c = uVar1;
    func_0x0079f71c(0);
    uRam00000010 = unaff_r6;
    func_0x0079f71c(0);
    uRam00000014 = unaff_r8;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar2 + 8) = unaff_r4;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    *(undefined4 *)(iVar2 + 0x10) = unaff_r6;
    *(undefined4 *)(iVar2 + 0x14) = unaff_r8;
  }
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_r11 + 8);
  func_0x00819b6c();
  piVar5 = *(int **)(unaff_r7 + 0xc);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0081a068 + 0x819f88));
  func_0x0260cdc4(uVar3);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar5;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == **(int **)(_UNK_0081a074 + 0x819fd4)
         ) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0x118);
        goto LAB_0081a028;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_0081a074 + 0x819fd4),0xb);
LAB_0081a028:
  (*(code *)*puVar4)(piVar5,unaff_r4,unaff_r6,uVar1);
  return;
}


