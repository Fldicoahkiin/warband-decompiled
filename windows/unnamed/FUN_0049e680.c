// FUN_0049e680  Windows 0x49e680

void FUN_0049e680(float *param_1)

{
  if (3.1415927 < *param_1) {
    *param_1 = *param_1 - 6.2831855;
    return;
  }
  if (*param_1 < -3.1415927) {
    *param_1 = *param_1 + 6.2831855;
  }
  return;
}

