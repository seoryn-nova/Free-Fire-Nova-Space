/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BC940
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: private static string bytesToString(byte[] p) { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_private_static_string_bytesToString_019BC940
 * Function entry: 019bc940
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkCryptologyUtil_private_static_string_bytesToString_019BC940(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  char cVar6;
  undefined4 *unaff_r9;
  int unaff_r11;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_0000002c;
  int *in_stack_00000030;
  undefined4 *in_stack_00000034;
  int *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  int *in_stack_00000040;
  
  do {
    if (((*(byte *)(**(int **)(unaff_r11 + -0x28) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x28) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(unaff_r5,0);
    if (iVar2 == 0) {
      if (unaff_r4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(unaff_r4 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027af988(uVar3,0);
      if (iVar2 != 0) goto LAB_019bc9f4;
    }
    else {
      if (unaff_r4 == 0) {
        func_0x0079f71c(0);
      }
LAB_019bc9f4:
      if (*(int *)(unaff_r4 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      unaff_r5 = *(int *)(unaff_r4 + 0x10);
    }
    if (*(uint *)(unaff_r4 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar2 = *(int *)(unaff_r4 + 0x14);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x027afe78(iVar2,**(undefined4 **)(unaff_r11 + -0x2c),0);
    if (iVar2 == 1) {
      cVar6 = '\0';
      if (2 < (int)*(uint *)(unaff_r4 + 0xc)) {
        iVar2 = *(int *)(unaff_r4 + 0x18);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x027a6338(iVar2,0);
        cVar6 = '\0';
        if (0 < iVar2) {
          uVar3 = *in_stack_00000020;
          if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar3 = func_0x0358a594(uVar3,0);
          if (*(uint *)(unaff_r4 + 0xc) < 3) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          uVar4 = *(undefined4 *)(unaff_r4 + 0x18);
          if (((*(byte *)(*in_stack_0000001c + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_0000001c + 0x70) == 0)) {
            func_0x00785150();
          }
          cVar6 = '\0';
          iVar2 = func_0x02993408(uVar3,uVar4,0);
          if (iVar2 != 0) {
            pcVar5 = (char *)func_0x006733fc(iVar2,*in_stack_00000010);
            cVar6 = *pcVar5;
            if (cVar6 == '\x01') {
              cVar6 = '\x01';
              *(undefined1 *)(*(int *)(unaff_r11 + -0x24) + 0x34) = 1;
            }
          }
        }
        if (3 < *(int *)(unaff_r4 + 0xc)) {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
          if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x027a4704(uVar3,*in_stack_00000014,0);
        }
      }
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x027b0a6c(unaff_r5,**(undefined4 **)(unaff_r11 + -0x3c),
                              **(undefined4 **)(unaff_r11 + -0x38),0);
      if (*(uint *)(unaff_r4 + 0xc) < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = *(int *)(unaff_r4 + 0x14);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x027a6338(iVar2,0);
      if (4 < iVar2) {
        if (*(uint *)(unaff_r4 + 0xc) < 2) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        iVar2 = *(int *)(unaff_r4 + 0x14);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x027a7f70(iVar2,4,0);
        iVar2 = func_0x019bd028(*(undefined4 *)(unaff_r11 + -0x24),uVar4,unaff_r11 + -0x20);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(unaff_r11 + -0x20);
        }
      }
      if (*(int *)(unaff_r4 + 0xc) == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      func_0x019bdf40(*(undefined4 *)(unaff_r11 + -0x24),*(undefined4 *)(unaff_r4 + 0x10),uVar3,
                      cVar6);
      unaff_r8 = *(int **)(unaff_r11 + -0x30);
      unaff_r9 = *(undefined4 **)(unaff_r11 + -0x34);
    }
    else {
      if (*(uint *)(unaff_r4 + 0xc) < 2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
      if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027a4704(uVar3,*in_stack_0000003c,0);
      if (iVar2 == 0) {
        if (*(uint *)(unaff_r4 + 0xc) < 2) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
        if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027a4704(uVar3,*in_stack_0000002c,0);
        if (iVar2 != 1) goto LAB_019bcdd0;
      }
      iVar2 = *(int *)(*(int *)(unaff_r11 + -0x24) + 0x18);
      if (*(int *)(unaff_r4 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02ef14f0(iVar2,uVar3,unaff_r5,*in_stack_00000034);
    }
LAB_019bcdd0:
    if (unaff_r8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = (**(code **)(*unaff_r8 + 0x110))(unaff_r8,*(undefined4 *)(*unaff_r8 + 0x114));
    if (iVar2 == 0) {
      return;
    }
    iVar1 = func_0x007b3b9c(*unaff_r9,1);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    *(undefined2 *)(iVar1 + 0x10) = 0x2c;
    unaff_r4 = func_0x027ab4f8(iVar2,iVar1,0);
    if (unaff_r6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = (**(code **)(*unaff_r6 + 0x110))();
  } while( true );
}


