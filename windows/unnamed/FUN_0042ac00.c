// FUN_0042ac00  Windows 0x42ac00

undefined4 * FUN_0042ac00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    FUN_00438bf0(param_1 + 3);
    FUN_00438bf0(param_1 + 7);
    param_3[0xb] = param_1[0xb];
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

