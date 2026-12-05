/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BA848
 * Type: NetworkByteStream
 * IL2CPP signature: public byte[] CopyBytes(byte[] b) { }
 * Ghidra function: FF1622_NetworkByteStream_public_byte_CopyBytes_019BA848
 * Function entry: 019ba848
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019bab78) */
/* WARNING: Removing unreachable block (ram,0x019bab88) */
/* WARNING: Removing unreachable block (ram,0x019baba4) */
/* WARNING: Removing unreachable block (ram,0x019babac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkByteStream_public_byte_CopyBytes_019BA848(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + -0x2c) = param_2;
  uVar1 = func_0x007ade20(**(undefined4 **)(param_1 + 0x19ba854));
  iVar2 = _UNK_019babc8;
  *(undefined4 *)(unaff_r11 + -0x24) = uVar1;
  func_0x032e4034(uVar1,**(undefined4 **)(iVar2 + 0x19ba86c));
  uVar1 = **(undefined4 **)(_UNK_019babd0 + 0x19ba884);
  if (((*(byte *)(**(int **)(_UNK_019babcc + 0x19ba880) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019babcc + 0x19ba880) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x0358a594(uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_019babd4 + 0x19ba8c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019babd4 + 0x19ba8c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x0299276c(uVar1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x0265fcb4(iVar2,0);
  piVar10 = *(int **)(_UNK_019babd8 + 0x19ba918);
  piVar9 = *(int **)(_UNK_019babdc + 0x19ba920);
  puVar8 = *(undefined4 **)(_UNK_019babe0 + 0x19ba928);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(_UNK_019babe4 + 0x19ba930);
LAB_019ba930:
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar3;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == *piVar10) {
        puVar4 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 200);
        goto LAB_019ba99c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar3,*piVar10,1);
LAB_019ba99c:
  iVar2 = (*(code *)*puVar4)(piVar3,puVar4[1]);
  if (iVar2 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = *piVar3;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == *piVar9) {
          puVar4 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_019baa20;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(piVar3,*piVar9,0);
LAB_019baa20:
    uVar1 = (*(code *)*puVar4)(piVar3,puVar4[1]);
    puVar5 = (uint *)func_0x006733fc(uVar1,*puVar8);
    uVar7 = *puVar5;
    if (((0x13 < uVar7) || ((1 << (uVar7 & 0xff) & 0x90005U) == 0)) && (uVar7 != 999)) {
      if (*(int *)(unaff_r11 + -0x24) == 0) {
        func_0x0079f71c(0);
      }
      func_0x032e5094(*(undefined4 *)(unaff_r11 + -0x24),uVar7,**(undefined4 **)(unaff_r11 + -0x28))
      ;
    }
    goto LAB_019ba930;
  }
  **(undefined4 **)(unaff_r11 + -0x2c) = 0x9b;
  piVar3 = (int *)func_0x007ae0cc(piVar3,**(undefined4 **)(_UNK_019babe8 + 0x19baae0));
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(_UNK_019babec + 0x19bab04)) {
          puVar8 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_019bab58;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar8 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(_UNK_019babec + 0x19bab04),0);
LAB_019bab58:
    (*(code *)*puVar8)(piVar3,puVar8[1]);
  }
  return *(undefined4 *)(unaff_r11 + -0x24);
}


