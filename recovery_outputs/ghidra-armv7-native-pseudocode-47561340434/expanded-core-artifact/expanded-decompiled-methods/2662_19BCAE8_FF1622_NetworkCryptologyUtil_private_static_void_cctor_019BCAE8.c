/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BCAE8
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: private static void .cctor() { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_private_static_void_cctor_019BCAE8
 * Function entry: 019bcae8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkCryptologyUtil_private_static_void_cctor_019BCAE8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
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
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
    if (((*(byte *)(*in_stack_0000001c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000001c + 0x70) == 0)) {
      func_0x00785150();
    }
    cVar7 = '\0';
    iVar3 = func_0x02993408(unaff_r10,uVar2,0);
    if (iVar3 != 0) {
      pcVar4 = (char *)func_0x006733fc(iVar3,*in_stack_00000010);
      cVar7 = *pcVar4;
      if (cVar7 == '\x01') {
        cVar7 = '\x01';
        *(undefined1 *)(*(int *)(unaff_r11 + -0x24) + 0x34) = 1;
      }
    }
    do {
      if (3 < *(int *)(unaff_r4 + 0xc)) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
        if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x027a4704(uVar2,*in_stack_00000014,0);
      }
      do {
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x027b0a6c(unaff_r5,**(undefined4 **)(unaff_r11 + -0x3c),
                                **(undefined4 **)(unaff_r11 + -0x38),0);
        if (*(uint *)(unaff_r4 + 0xc) < 2) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar3 = *(int *)(unaff_r4 + 0x14);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x027a6338(iVar3,0);
        if (4 < iVar3) {
          if (*(uint *)(unaff_r4 + 0xc) < 2) {
            uVar5 = func_0x007a068c();
            func_0x0079f670(uVar5,0,0);
          }
          iVar3 = *(int *)(unaff_r4 + 0x14);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x027a7f70(iVar3,4,0);
          iVar3 = func_0x019bd028(*(undefined4 *)(unaff_r11 + -0x24),uVar5,unaff_r11 + -0x20);
          if (iVar3 != 0) {
            uVar2 = *(undefined4 *)(unaff_r11 + -0x20);
          }
        }
        if (*(int *)(unaff_r4 + 0xc) == 0) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        func_0x019bdf40(*(undefined4 *)(unaff_r11 + -0x24),*(undefined4 *)(unaff_r4 + 0x10),uVar2,
                        cVar7);
        piVar6 = *(int **)(unaff_r11 + -0x30);
        puVar8 = *(undefined4 **)(unaff_r11 + -0x34);
LAB_019bcdd0:
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = (**(code **)(*piVar6 + 0x110))(piVar6,*(undefined4 *)(*piVar6 + 0x114));
        if (iVar3 == 0) {
          return;
        }
        iVar1 = func_0x007b3b9c(*puVar8,1);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(int *)(iVar1 + 0xc) == 0) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        *(undefined2 *)(iVar1 + 0x10) = 0x2c;
        unaff_r4 = func_0x027ab4f8(iVar3,iVar1,0);
        if (unaff_r6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        unaff_r5 = (**(code **)(*unaff_r6 + 0x110))();
        if (((*(byte *)(**(int **)(unaff_r11 + -0x28) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(unaff_r11 + -0x28) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x027af988(unaff_r5,0);
        if (iVar3 == 0) {
          if (unaff_r4 == 0) {
            func_0x0079f71c(0);
          }
          if (*(int *)(unaff_r4 + 0xc) == 0) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
          if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x027af988(uVar2,0);
          if (iVar3 != 0) goto LAB_019bc9f4;
        }
        else {
          if (unaff_r4 == 0) {
            func_0x0079f71c(0);
          }
LAB_019bc9f4:
          if (*(int *)(unaff_r4 + 0xc) == 0) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          unaff_r5 = *(int *)(unaff_r4 + 0x10);
        }
        if (*(uint *)(unaff_r4 + 0xc) < 2) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        iVar3 = *(int *)(unaff_r4 + 0x14);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x027afe78(iVar3,**(undefined4 **)(unaff_r11 + -0x2c),0);
        if (iVar3 != 1) {
          if (*(uint *)(unaff_r4 + 0xc) < 2) {
            uVar2 = func_0x007a068c();
            func_0x0079f670(uVar2,0,0);
          }
          uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
          if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x027a4704(uVar2,*in_stack_0000003c,0);
          if (iVar3 == 0) goto code_r0x019bcd20;
          goto LAB_019bcd80;
        }
        cVar7 = '\0';
      } while ((int)*(uint *)(unaff_r4 + 0xc) < 3);
      iVar3 = *(int *)(unaff_r4 + 0x18);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x027a6338(iVar3,0);
      cVar7 = '\0';
    } while (iVar3 < 1);
    uVar2 = *in_stack_00000020;
    if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r10 = func_0x0358a594(uVar2,0);
    in_CY = 1 < *(uint *)(unaff_r4 + 0xc);
    in_ZR = *(uint *)(unaff_r4 + 0xc) == 2;
  } while( true );
code_r0x019bcd20:
  if (*(uint *)(unaff_r4 + 0xc) < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
  if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
     (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027a4704(uVar2,*in_stack_0000002c,0);
  if (iVar3 == 1) {
LAB_019bcd80:
    iVar3 = *(int *)(*(int *)(unaff_r11 + -0x24) + 0x18);
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02ef14f0(iVar3,uVar2,unaff_r5,*in_stack_00000034);
  }
  goto LAB_019bcdd0;
}


