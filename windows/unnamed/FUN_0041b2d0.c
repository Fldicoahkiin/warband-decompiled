// FUN_0041b2d0  Windows 0x41b2d0

float10 __thiscall FUN_0041b2d0(int param_1,int param_2)

{
  int local_4;
  
  if (param_2 < 0x200) {
    return (float10)(*(float *)(param_1 + 0x18 + (param_2 + 4) * 0x1c) +
                    *(float *)(param_1 + (param_2 + 4) * 0x1c + 0x10));
  }
  local_4 = param_1;
  FUN_0041b150(&local_4,&param_2);
  if (local_4 == *(int *)(param_1 + 0x4c)) {
    return (float10)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x38));
  }
  return (float10)(*(float *)(local_4 + 0x24) + *(float *)(local_4 + 0x1c));
}

