// FUN_0072cea0  Windows 0x72cea0

/* WARNING: Removing unreachable block (ram,0x0072d194) */
/* WARNING: Removing unreachable block (ram,0x0072d286) */

void __thiscall FUN_0072cea0(int *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *unaff_ESI;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_18a [10];
  int iStack_180;
  undefined1 uStack_17c;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_138;
  undefined1 uStack_134;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_d8 [32];
  int iStack_b8;
  undefined1 uStack_b4;
  int iStack_70;
  undefined1 uStack_6c;
  
  param_1[3] = param_3;
  pcVar1 = *(code **)(*param_1 + 0x18);
  param_1[9] = param_4;
  param_1[10] = 0;
  (*pcVar1)(param_2,param_1 + 0xc);
  if (param_2 != 0) {
    param_1[6] = 0;
    uVar3 = *(uint *)(param_2 + 0x28);
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        uVar3 = uVar3 >> 1;
        iVar4 = iVar4 + 1;
      } while (uVar3 != 0);
      param_1[6] = iVar4;
    }
    param_1[7] = param_1[6] >> 1;
    param_1[6] = (param_1[6] / param_1[0x18] + 2) * param_1[0x18] + -1;
    FUN_0072d2c0(param_2,param_1 + 0xc);
    uStack_15c = 0x10;
    uStack_150 = 0;
    uStack_154 = 0;
    uStack_158 = 0;
    iStack_180 = -1;
    uStack_14c = 0;
    uStack_17c = 0;
    FUN_0072a630(param_2);
    FUN_0072d360((int)&iStack_180);
    piVar5 = &iStack_180;
    piVar6 = &iStack_138;
    for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_0072a630(param_2);
    FUN_0072d2c0(param_2,(int)unaff_ESI + 0x30);
    iStack_138 = iStack_180 + 1;
    uStack_134 = 0;
    FUN_0072d360((int)&iStack_138);
    FUN_0072b3b0(param_2,&iStack_180,&iStack_138);
    FUN_0072d2c0(param_2,(int)unaff_ESI + 0x30);
    uStack_114 = 0x10;
    uStack_108 = 0;
    uStack_10c = 0;
    uStack_110 = 0;
    iStack_138 = -1;
    uStack_104 = 0;
    uStack_134 = 0;
    FUN_0072a630(param_2);
    FUN_0072d360((int)&iStack_138);
    piVar5 = &iStack_138;
    piVar6 = &iStack_70;
    for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_0072a630(param_2);
    FUN_0072d2c0(param_2,(int)unaff_ESI + 0x30);
    iStack_70 = iStack_138 + 1;
    uStack_6c = 0;
    FUN_0072d360((int)&iStack_70);
    FUN_0072bfb0(unaff_ESI,param_2,(int)&iStack_138,&iStack_70);
    piVar5 = &iStack_180;
    piVar6 = &iStack_b8;
    for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_0072a630(param_2);
    FUN_0072d2c0(param_2,(int)unaff_ESI + 0x30);
    iStack_b8 = iStack_180 + 1;
    uStack_b4 = 0;
    FUN_0072d360((int)&iStack_b8);
    if (*(int *)((int)unaff_ESI + 0x14) == 0) {
      FUN_0072c250(param_2,&iStack_180,&iStack_b8);
      return;
    }
    *(undefined4 *)(param_2 + 0x40) = 0;
    iVar4 = *(int *)((int)unaff_ESI + 0x14);
    if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
      FUN_00645410(iVar4 + 0x10,8);
    }
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
    uVar2 = *(undefined4 *)((int)unaff_ESI + 0x10);
    FUN_0072d3f0(&iStack_180,param_2,(int)unaff_ESI + 0x30);
    FUN_0072a460(0x100000);
    *(undefined1 **)((int)unaff_ESI + 0x10) = auStack_d8;
    FUN_0072c610(param_2,&iStack_180,&iStack_138,auStack_18a + -6);
    FUN_0072c450(param_2,*(undefined4 *)(param_2 + 0x40),0);
    FUN_0072a4c0();
    FUN_0072a460(0x100000);
    *(undefined1 **)((int)unaff_ESI + 0x10) = auStack_d8;
    FUN_0072cc50(param_2,&iStack_180,&iStack_b8,*(undefined4 *)(param_2 + 0x40),auStack_18a + -6);
    if (*(int *)(*(int *)((int)unaff_ESI + 0x14) + 0x1c) != 0) {
      iVar4 = *(int *)(*(int *)((int)unaff_ESI + 0x10) + 0xc) + 5;
      FUN_0072ab90((-iVar4 & 3U) + iVar4,0);
    }
    *(undefined4 *)((int)unaff_ESI + 0x10) = uVar2;
    FUN_0072cb20(*(undefined4 *)((int)unaff_ESI + 0x14),auStack_d8,auStack_18a + -6);
    piVar5 = (int *)(*(int *)(*(int *)((int)unaff_ESI + 0x14) + 0x10) + *(int *)(param_2 + 0x40) * 8
                    );
    iVar4 = *(int *)((int)unaff_ESI + 0x10);
    *piVar5 = iVar4;
    FUN_00644790(iVar4);
    piVar5[1] = *(int *)(*(int *)((int)unaff_ESI + 0x10) + 0xc);
    FUN_0072a4c0();
  }
  return;
}

