// FUN_004a61c0  Windows 0x4a61c0

undefined4 * FUN_004a61c0(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 != param_3) {
    while (piVar1 = param_2 + 1, piVar1 != param_3) {
      if (*param_2 == *piVar1) {
        for (piVar1 = param_2 + 2; piVar1 != param_3; piVar1 = piVar1 + 1) {
          if (*param_2 != *piVar1) {
            param_2 = param_2 + 1;
            *param_2 = *piVar1;
          }
        }
        *param_1 = param_2 + 1;
        return param_1;
      }
      param_2 = piVar1;
    }
  }
  *param_1 = param_3;
  return param_1;
}

