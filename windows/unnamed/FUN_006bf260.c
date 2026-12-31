// FUN_006bf260  Windows 0x6bf260

void __thiscall FUN_006bf260(int param_1,undefined4 *param_2)

{
  param_2[4] = param_1 + 0xc;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[5] = 0xc;
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = *(undefined4 *)(param_1 + 0x1c);
  param_2[2] = *(undefined4 *)(param_1 + 0x20);
  param_2[3] = *(undefined4 *)(param_1 + 0x24);
  return;
}

