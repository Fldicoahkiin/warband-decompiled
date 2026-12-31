// FUN_004066e0  Windows 0x4066e0

undefined4 * FUN_004066e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 6)) {
    *param_3 = *param_1;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + 1);
    param_3 = (undefined4 *)((int)param_3 + 6);
  }
  return param_3;
}

