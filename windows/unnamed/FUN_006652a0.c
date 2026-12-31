// FUN_006652a0  Windows 0x6652a0

void FUN_006652a0(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)((int)param_1 + 0x22) = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *param_1 = 1;
    param_1[4] = 0;
  }
  return;
}

