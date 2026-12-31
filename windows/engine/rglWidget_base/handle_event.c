// rglWidget_base::handle_event(rglWindow_event)  Windows 0x457ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00457ba0(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (((param_2 & 2) != 0) && (0 < param_1[0x3d])) {
    if (DAT_0086cd9c == 0) {
      if (0.1001 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[DAT_0086cda0 * 2] - _DAT_0086cdac) -
                                              (uint)((uint)(&DAT_008b84c8)[DAT_0086cda0 * 2] <
                                                    _DAT_0086cda8),
                                              (&DAT_008b84c8)[DAT_0086cda0 * 2] - _DAT_0086cda8) /
                           (float10)100000.0)) {
        param_1[0x5e] = 1;
        param_1[0x62] = (&DAT_008b84c8)[param_1[0x60] * 2];
        param_1[99] = (&DAT_008b84cc)[param_1[0x60] * 2];
        goto LAB_00457c45;
      }
    }
    (**(code **)(*param_1 + 0x10))();
  }
LAB_00457c45:
  if ((param_2 & 4) != 0) {
    if ((param_1[0x5e] == 2) && (DAT_00870bbc == '\0')) {
      FUN_00456dc0(0,1);
    }
    param_1[0x5e] = 0;
  }
  if ((param_2 & 0x10) != 0) {
    if (0.4 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[2] * 2] - param_1[5]) -
                                         (uint)((uint)(&DAT_008b84c8)[param_1[2] * 2] <
                                               (uint)param_1[4]),
                                         (&DAT_008b84c8)[param_1[2] * 2] - param_1[4]) /
                      (float10)100000.0)) {
      param_1[4] = (&DAT_008b84c8)[param_1[2] * 2];
      iVar2 = (&DAT_008b84cc)[param_1[2] * 2];
    }
    else {
      (**(code **)(*param_1 + 0x5c))(0x40000);
      iVar2 = (&DAT_008b84cc)[param_1[2] * 2] -
              (uint)((uint)(&DAT_008b84c8)[param_1[2] * 2] < 100000);
      param_1[4] = (&DAT_008b84c8)[param_1[2] * 2] - 100000;
    }
    param_1[5] = iVar2;
  }
  (**(code **)(*param_1 + 0x5c))(param_2);
  uVar1 = (**(code **)(*param_1 + 0xac))();
  return uVar1 & 0xffffff00;
}

