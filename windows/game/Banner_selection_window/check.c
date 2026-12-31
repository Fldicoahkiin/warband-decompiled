// Banner_selection_window::check(float)  Windows 0x5cee30

/* WARNING: Removing unreachable block (ram,0x005ceec1) */

void __thiscall FUN_005cee30(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0059bed0(&param_2);
  param_2 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x158) * 2] -
                                      *(int *)(param_1 + 0x164)) -
                                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] <
                                            *(uint *)(param_1 + 0x160)),
                                      (&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] -
                                      *(uint *)(param_1 + 0x160)) / (float10)100000.0);
  if (*(float *)(param_1 + 0x168) < param_2) {
    DAT_008b8518 = 0;
    if (*(int *)(param_1 + 0x144) != *(int *)(param_1 + 0x148)) {
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144);
    }
    if (*(int **)(param_1 + 0x16c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xec))();
    }
    if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) ||
       (iVar1 = *(int *)(DAT_008b82a0 + 0x7ac), *(int *)(iVar1 + -8) != 0xf)) {
      param_2 = 3.50325e-44;
      FUN_00551890();
      return;
    }
    if (iVar1 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + -4);
    }
    *(undefined4 *)(param_1 + 4) = uVar2;
    FUN_00597000();
    FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 4),0);
  }
  return;
}

