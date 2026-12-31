// FUN_00464c00  Windows 0x464c00

void __thiscall FUN_00464c00(int param_1,float *param_2)

{
  float local_8;
  float local_4;
  
  local_8 = *param_2 * 0.02;
  local_4 = param_2[1] * 0.02;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0x7c))(&local_8);
  *(float *)(param_1 + 0x194) = *param_2;
  *(float *)(param_1 + 0x198) = param_2[1];
  FUN_00464940();
  return;
}

