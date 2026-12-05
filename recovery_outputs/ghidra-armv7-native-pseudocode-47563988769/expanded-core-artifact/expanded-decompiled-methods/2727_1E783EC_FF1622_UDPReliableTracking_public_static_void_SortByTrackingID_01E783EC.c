/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E783EC
 * Type: UDPReliableTracking
 * IL2CPP signature: public static void SortByTrackingID(LinkedList<UDPMsgPacketTrackingData> list) { }
 * Ghidra function: FF1622_UDPReliableTracking_public_static_void_SortByTrackingID_01E783EC
 * Function entry: 01e783ec
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPReliableTracking_public_static_void_SortByTrackingID_01E783EC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined8 *unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar5;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float unaff_s24;
  float unaff_s26;
  float unaff_s28;
  float fVar6;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000060;
  int *in_stack_00000064;
  int *in_stack_00000068;
  int *in_stack_0000006c;
  int in_stack_00000070;
  int *in_stack_0000008c;
  int in_stack_00000090;
  uint in_stack_00000094;
  
  do {
    if ((int)in_stack_00000094 < param_1) {
      iVar1 = *in_stack_00000068;
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = *in_stack_00000040;
      }
      iVar1 = **(int **)(iVar1 + 0x5c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000094) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      uVar2 = *(undefined4 *)(iVar1 + in_stack_00000094 * 4 + 0x10);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x80);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x84);
      if (in_stack_00000090 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02926c28(in_stack_00000090,uVar2,uVar3,uVar4);
      iVar1 = *(int *)(*(int *)(*in_stack_00000064 + 0x5c) + 4);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r9 = (undefined8 *)(unaff_r11 + -0x80);
      unaff_r10 = 0x447a0000;
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000094) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      uVar2 = *(undefined4 *)(iVar1 + in_stack_00000094 * 4 + 0x10);
      *unaff_r9 = unaff_d10;
      *(undefined8 *)(unaff_r11 + -0x78) = unaff_d11;
      func_0x02a08c04(unaff_r9,-unaff_s26 / unaff_s24,-unaff_s28 / unaff_s18,unaff_s16 / unaff_s24);
      if (in_stack_00000090 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02926b20(in_stack_00000090,uVar2,*(undefined4 *)(unaff_r11 + -0x80),
                      *(undefined4 *)(unaff_r11 + -0x7c));
      iVar1 = *(int *)(*(int *)(*in_stack_00000060 + 0x5c) + 8);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000094) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      uVar2 = *(undefined4 *)(iVar1 + in_stack_00000094 * 4 + 0x10);
      *(undefined8 *)(unaff_r11 + -0x90) = unaff_d10;
      *(undefined8 *)(unaff_r11 + -0x88) = unaff_d11;
      func_0x02a08c04((undefined8 *)(unaff_r11 + -0x90),*(undefined4 *)(unaff_r11 + -0x70),
                      *(undefined4 *)(unaff_r11 + -0x6c),0);
      if (in_stack_00000090 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02926b20(in_stack_00000090,uVar2,*(undefined4 *)(unaff_r11 + -0x90),
                      *(undefined4 *)(unaff_r11 + -0x8c));
      unaff_r6 = in_stack_00000070;
      unaff_r8 = in_stack_0000006c;
    }
    in_stack_00000094 = in_stack_00000094 + 1;
    do {
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x025017d0(unaff_r7,0);
      if (((*(byte *)(*unaff_r8 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(unaff_r7,0,0);
      if (iVar1 == 0) {
        return;
      }
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02501898(unaff_r7,0);
    } while (iVar1 != 1);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    unaff_s26 = *(float *)(unaff_r7 + 0xc0);
    unaff_s28 = *(float *)(unaff_r7 + 0xc4);
    unaff_s24 = *(float *)(unaff_r7 + 200);
    unaff_s18 = *(float *)(unaff_r7 + 0xcc);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0250215c(unaff_r9,unaff_r7,0);
    fVar5 = *(float *)(unaff_r11 + -0x80);
    fVar6 = *(float *)(unaff_r11 + -0x7c);
    func_0x029f4708(unaff_r11 + -0x70,unaff_r10,unaff_r10,0);
    if (0.0 < fVar5) {
      *(float *)(unaff_r11 + -0x70) = unaff_s24 / fVar5;
    }
    if (0.0 < fVar6) {
      *(float *)(unaff_r11 + -0x6c) = unaff_s18 / fVar6;
    }
    iVar1 = *(int *)(unaff_r6 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000090 = func_0x029f3d70(iVar1,0);
    iVar1 = *in_stack_0000008c;
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = *in_stack_00000044;
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = *(int *)(iVar1 + 0xc);
  } while( true );
}


