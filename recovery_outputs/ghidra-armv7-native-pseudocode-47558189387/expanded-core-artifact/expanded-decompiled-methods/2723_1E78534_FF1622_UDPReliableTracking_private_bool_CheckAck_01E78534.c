/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E78534
 * Type: UDPReliableTracking
 * IL2CPP signature: private bool CheckAck(ushort seq, ushort ack, uint ackBits) { }
 * Ghidra function: FF1622_UDPReliableTracking_private_bool_CheckAck_01E78534
 * Function entry: 01e78534
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPReliableTracking_private_bool_CheckAck_01E78534
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined8 *puVar2;
  undefined4 unaff_r6;
  int iVar3;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  float unaff_s16;
  float fVar4;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float unaff_s24;
  float unaff_s26;
  float unaff_s28;
  float fVar5;
  float fStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000060;
  int *in_stack_00000064;
  int *in_stack_00000068;
  int *in_stack_0000006c;
  int in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  int *in_stack_0000008c;
  int in_stack_00000090;
  uint in_stack_00000094;
  
  do {
    uStack00000030 = in_stack_00000074;
    uStack00000038 = 0;
    uStack00000014 = in_stack_00000088;
    uStack00000018 = in_stack_00000084;
    uStack0000001c = in_stack_00000080;
    fStack00000000 = (float)param_1;
    uStack00000004 = unaff_r5;
    uStack00000008 = unaff_r9;
    uStack0000000c = in_r12;
    uStack00000010 = unaff_lr;
    uStack0000002c = unaff_r6;
    uStack00000034 = unaff_r10;
    func_0x02926c28(unaff_r4,param_2,param_3,param_4);
    iVar3 = *(int *)(*(int *)(*in_stack_00000064 + 0x5c) + 4);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = (undefined8 *)(unaff_r11 + -0x80);
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000094) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar1 = *(undefined4 *)(iVar3 + in_stack_00000094 * 4 + 0x10);
    uStack00000004 = 0;
    fStack00000000 = unaff_s16 / unaff_s18;
    *puVar2 = unaff_d10;
    *(undefined8 *)(unaff_r11 + -0x78) = unaff_d11;
    func_0x02a08c04(puVar2,-unaff_s26 / unaff_s24,-unaff_s28 / unaff_s18,unaff_s16 / unaff_s24);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x78);
    uStack00000004 = *(undefined4 *)(unaff_r11 + -0x74);
    uStack00000008 = 0;
    func_0x02926b20(in_stack_00000090,uVar1,*(undefined4 *)(unaff_r11 + -0x80),
                    *(undefined4 *)(unaff_r11 + -0x7c));
    iVar3 = *(int *)(*(int *)(*in_stack_00000060 + 0x5c) + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000094) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar1 = *(undefined4 *)(iVar3 + in_stack_00000094 * 4 + 0x10);
    *(undefined8 *)(unaff_r11 + -0x90) = unaff_d10;
    *(undefined8 *)(unaff_r11 + -0x88) = unaff_d11;
    fStack00000000 = 1.0;
    uStack00000004 = 0;
    func_0x02a08c04((undefined8 *)(unaff_r11 + -0x90),*(undefined4 *)(unaff_r11 + -0x70),
                    *(undefined4 *)(unaff_r11 + -0x6c),0);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x88);
    uStack00000004 = *(undefined4 *)(unaff_r11 + -0x84);
    uStack00000008 = 0;
    func_0x02926b20(in_stack_00000090,uVar1,*(undefined4 *)(unaff_r11 + -0x90),
                    *(undefined4 *)(unaff_r11 + -0x8c));
    do {
      in_stack_00000094 = in_stack_00000094 + 1;
      do {
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r7 = func_0x025017d0(unaff_r7,0);
        if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x029326a4(unaff_r7,0,0);
        if (iVar3 == 0) {
          return;
        }
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x02501898(unaff_r7,0);
      } while (iVar3 != 1);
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
      func_0x0250215c(puVar2,unaff_r7,0);
      fVar4 = *(float *)(unaff_r11 + -0x80);
      fVar5 = *(float *)(unaff_r11 + -0x7c);
      func_0x029f4708(unaff_r11 + -0x70,0x447a0000,0x447a0000,0);
      if (0.0 < fVar4) {
        *(float *)(unaff_r11 + -0x70) = unaff_s24 / fVar4;
      }
      if (0.0 < fVar5) {
        *(float *)(unaff_r11 + -0x6c) = unaff_s18 / fVar5;
      }
      iVar3 = *(int *)(in_stack_00000070 + 0x14);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r4 = func_0x029f3d70(iVar3,0);
      iVar3 = *in_stack_0000008c;
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = *in_stack_00000044;
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
    } while (*(int *)(iVar3 + 0xc) <= (int)in_stack_00000094);
    iVar3 = *in_stack_00000068;
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = *in_stack_00000040;
    }
    iVar3 = **(int **)(iVar3 + 0x5c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000094) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    param_2 = *(undefined4 *)(iVar3 + in_stack_00000094 * 4 + 0x10);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    param_3 = *(undefined4 *)(unaff_r7 + 0x80);
    param_4 = *(undefined4 *)(unaff_r7 + 0x84);
    param_1 = *(undefined4 *)(unaff_r7 + 0x88);
    unaff_r5 = *(undefined4 *)(unaff_r7 + 0x8c);
    unaff_r9 = *(undefined4 *)(unaff_r7 + 0x90);
    in_r12 = *(undefined4 *)(unaff_r7 + 0x94);
    unaff_lr = *(undefined4 *)(unaff_r7 + 0x98);
    in_stack_00000088 = *(undefined4 *)(unaff_r7 + 0x9c);
    in_stack_00000084 = *(undefined4 *)(unaff_r7 + 0xa0);
    in_stack_00000080 = *(undefined4 *)(unaff_r7 + 0xa4);
    unaff_r6 = *(undefined4 *)(unaff_r7 + 0xb4);
    in_stack_00000074 = *(undefined4 *)(unaff_r7 + 0xb8);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0xbc);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000090 = unaff_r4;
  } while( true );
}


