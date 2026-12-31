// FUN_00505ec0  Windows 0x505ec0

void FUN_00505ec0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    do {
      if (param_1[1] == 0) {
        iVar1 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[2] * 0xa4 >> 0x20) != 0) |
                             (uint)((ulonglong)(uint)param_1[2] * 0xa4));
        param_1[1] = iVar1;
      }
      FUN_00505870(param_1,iVar2,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  return;
}

