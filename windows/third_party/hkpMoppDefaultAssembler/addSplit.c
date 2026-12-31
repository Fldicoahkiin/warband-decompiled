// hkpMoppDefaultAssembler::addSplit(int, int, HK_MOPP_SPLIT_DIRECTIONS, int, int)  Windows 0x72b8d0

void __thiscall
FUN_0072b8d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  uVar3 = iVar1 - param_6;
  if (param_4 < 3) {
    uVar2 = iVar1 - param_5;
    if ((((0 < (int)uVar2) || (0xf8 < (int)uVar3)) && ((int)uVar2 < 0x10000)) &&
       ((int)uVar3 < 0x10000)) {
      FUN_0072a6c0(uVar3 & 0xff);
      FUN_0072a6c0((int)uVar3 >> 8 & 0xff);
      FUN_0072a6c0(uVar2 & 0xff);
      FUN_0072a6c0((int)uVar2 >> 8 & 0xff);
      FUN_0072a6c0(param_2);
      FUN_0072a6c0(param_3);
      FUN_0072a6c0(param_4 + 0x23);
      return;
    }
    if (param_3 - param_2 == 1) {
      if (0xfb < (int)uVar3) {
        FUN_0072ae20(param_6);
        param_6 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
      }
      FUN_0072ae20(param_5);
      iVar1 = *(int *)(param_1 + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           *(char *)(iVar1 + 0xc) - (char)param_6;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_0072a3f0();
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (undefined1)param_2;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_0072a3f0();
      }
      param_4._0_1_ = (char)param_4 + ' ';
      goto LAB_0072baa7;
    }
  }
  if (0xfb < (int)uVar3) {
    FUN_0072ae20(param_6);
    param_6 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  FUN_0072ae20(param_5);
  iVar1 = *(int *)(param_1 + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(char *)(iVar1 + 0xc) - (char)param_6;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (undefined1)param_2;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (undefined1)param_3;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  param_4._0_1_ = (char)param_4 + '\x10';
LAB_0072baa7:
  iVar1 = *(int *)(param_1 + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (char)param_4;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  return;
}

