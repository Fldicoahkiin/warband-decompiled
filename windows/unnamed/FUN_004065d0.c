// FUN_004065d0  Windows 0x4065d0

void FUN_004065d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_00452fb0(param_1 + 1,param_3 + 1);
      param_1[0x25] = param_3[0x25];
      param_1[0x26] = param_3[0x26];
      param_1[0x27] = param_3[0x27];
      param_1 = param_1 + 0x28;
    } while (param_1 != param_2);
  }
  return;
}

