// Quick_battle_window::check(float)  Windows 0x6107f0

/* WARNING: Removing unreachable block (ram,0x0061087f) */

void __thiscall FUN_006107f0(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  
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
       (iVar2 = *(int *)(DAT_008b82a0 + 0x7ac), *(int *)(iVar2 + -8) == 0)) {
      FUN_0053fe40(0xdd9af0);
      iVar2 = DAT_008b82a0;
      if (DAT_008b82a0 != 0) {
        FUN_0054dab0();
        FUN_00624159(iVar2);
        DAT_008b82a0 = 0;
      }
      param_2 = 5.60519e-45;
      FUN_00551890();
      return;
    }
    if ((iVar2 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) && (*(int *)(iVar2 + -8) == 0xf)) {
      if (iVar2 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar2 + -4);
      }
      *(undefined4 *)(param_1 + 4) = uVar1;
      FUN_00597000();
      FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 4),0);
      return;
    }
    if ((iVar2 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) || (*(int *)(iVar2 + -8) != 0xd)) {
      iVar2 = FUN_004e0610();
      if (iVar2 == 0x12) {
        FUN_005a8d40();
        *(undefined4 *)(DAT_008b82a0 + 0x14378) = 0;
        if (*(int *)(param_1 + 0x18) == 100) {
          FUN_00608bf0(&param_2);
          return;
        }
        param_2 = 2.52234e-44;
        FUN_00551890();
        return;
      }
    }
    else {
      FUN_005a8d40();
      DAT_00dd8484 = DAT_00dd8484 | 8;
      FUN_00608bf0(&param_2);
    }
  }
  return;
}

