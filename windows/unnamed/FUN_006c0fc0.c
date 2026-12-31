// FUN_006c0fc0  Windows 0x6c0fc0

void __thiscall FUN_006c0fc0(int *param_1,float param_2,float *param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = param_2 * *param_3;
  local_1c = param_3[1] * param_2;
  local_18 = param_3[2] * param_2;
  local_14 = param_2 * param_3[3];
  (**(code **)(*param_1 + 0x54))(&local_20);
  return;
}

