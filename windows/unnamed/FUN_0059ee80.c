// FUN_0059ee80  Windows 0x59ee80

float10 __thiscall FUN_0059ee80(int param_1,int *param_2,int *param_3)

{
  float local_4;
  
  local_4 = 0.0;
  if (*(int *)(param_1 + 0x94) != 0) {
    local_4 = *(float *)(*(int *)(param_1 + 0x94) + (*param_2 * 0x1a4 + *param_3) * 4);
  }
  return (float10)local_4;
}

