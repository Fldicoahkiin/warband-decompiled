// FUN_00774180  Windows 0x774180

void FUN_00774180(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + param_2 * 8) = *param_3;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_3[1];
  return;
}

