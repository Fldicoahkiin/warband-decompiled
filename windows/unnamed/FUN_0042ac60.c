// FUN_0042ac60  Windows 0x42ac60

void FUN_0042ac60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      FUN_00438bf0(param_3 + 3);
      FUN_00438bf0(param_3 + 7);
      param_1[0xb] = param_3[0xb];
      param_1 = param_1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

