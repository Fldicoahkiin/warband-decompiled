// FUN_0041e570  Windows 0x41e570

void FUN_0041e570(int *param_1,short *param_2,undefined2 *param_3)

{
  *param_3 = (short)*param_1;
  *param_1 = (int)*(short *)((int)param_1 + 2);
  *param_2 = *(short *)((int)param_1 + 2);
  return;
}

