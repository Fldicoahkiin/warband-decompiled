// FUN_00774470  Windows 0x774470

void FUN_00774470(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2 * 8) = 0x7fffffff;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = 0;
  return;
}

