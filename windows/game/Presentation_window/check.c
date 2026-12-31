// Presentation_window::check(float)  Windows 0x610170

void __thiscall FUN_00610170(int param_1,float param_2)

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
  if (param_2 <= *(float *)(param_1 + 0x168)) {
    if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
       (iVar2 = *(int *)(DAT_008b82a0 + 0x7ac), *(int *)(iVar2 + -8) == 0xf)) {
      if (iVar2 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar2 + -4);
      }
      *(undefined4 *)(DAT_00dd9b48 + 4) = uVar1;
      FUN_00597000();
      param_2 = 3.08286e-44;
      FUN_00551890();
      return;
    }
    if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
       (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0x12)) {
      FUN_00597000();
      *(undefined4 *)(DAT_00dd9b38 + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
      param_2 = 2.52234e-44;
      FUN_00551890();
      return;
    }
    if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
       (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0x10)) {
      FUN_00597000();
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
      param_2 = 2.94273e-44;
      FUN_00551890();
      return;
    }
    iVar2 = FUN_004e0610();
    if (iVar2 == 3) {
      FUN_00597000();
      *(undefined4 *)(DAT_00dd9b0c + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
      *(undefined4 *)(DAT_00dd9b0c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x14370);
      *(undefined4 *)(DAT_00dd9b0c + 4) = 4;
      param_2 = 9.80909e-45;
      FUN_00551890();
      return;
    }
    iVar2 = FUN_004e0610();
    if (iVar2 == 4) {
      FUN_00597000();
      *(undefined4 *)(DAT_00dd9b0c + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
      *(undefined4 *)(DAT_00dd9b0c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x14370);
      *(undefined4 *)(DAT_00dd9b0c + 4) = 2;
      param_2 = 9.80909e-45;
      FUN_00551890();
      return;
    }
    iVar2 = FUN_004e0610();
    if ((iVar2 == 0xb) || (iVar2 = FUN_004e0610(), iVar2 == 0xc)) {
      FUN_00597000();
      DAT_00dd9b1c[6] = *(int *)(DAT_00dd9b48 + 0x18);
      DAT_00dd9b1c[5] = *(int *)(DAT_008b82a0 + 0x14370);
      iVar2 = FUN_004e0610();
      DAT_00dd9b1c[1] = (iVar2 != 0xb) + 1;
      (**(code **)(*DAT_00dd9b1c + 0x18))();
      param_2 = 1.54143e-44;
      FUN_00551890();
      return;
    }
    iVar2 = FUN_004e0610();
    if (iVar2 != 0xd) {
      iVar2 = FUN_004e0610();
      if (iVar2 == 0xe) {
        FUN_005a8d40();
        DAT_00dd8484 = DAT_00dd8484 | 0x800;
        FUN_00608bf0(&param_2);
        return;
      }
      iVar2 = FUN_004e0610();
      if (iVar2 == 0x13) {
        FUN_00597000();
        *(undefined4 *)(DAT_00dd9b2c + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
        param_2 = 2.10195e-44;
        FUN_00551890();
        return;
      }
      iVar2 = FUN_004e0610();
      if (iVar2 == 0x14) {
        FUN_00597000();
        *(undefined4 *)(DAT_00dd9b24 + 0x18) = *(undefined4 *)(DAT_00dd9b48 + 0x18);
        param_2 = 1.82169e-44;
        FUN_00551890();
        return;
      }
      return;
    }
    FUN_005a8d40();
    DAT_00dd8484 = DAT_00dd8484 | 8;
  }
  else if (*(int *)(param_1 + 0x18) != 100) {
    FUN_00551890(*(int *)(param_1 + 0x18));
    return;
  }
  FUN_00608bf0(&param_2);
  return;
}

