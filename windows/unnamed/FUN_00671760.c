// FUN_00671760  Windows 0x671760

void __thiscall FUN_00671760(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_14;
  
  *param_4 = 3.40282e+38;
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  param_4[3] = 0.0;
  local_14 = 0;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = 0.0;
  if (0 < *(int *)(param_1 + 0x38)) {
    local_1c = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x34) + local_1c;
      local_20 = 0;
      if (0 < *(int *)(iVar1 + 0x1c)) {
        do {
          FUN_00671610(param_2);
          FUN_00671610(param_2);
          FUN_00671610(param_2);
          local_20 = local_20 + 1;
        } while (local_20 < *(int *)(iVar1 + 0x1c));
      }
      local_1c = local_1c + 0x38;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(param_1 + 0x38));
  }
  param_3 = *(float *)(param_1 + 0x50) + param_3;
  *param_4 = *param_4 - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_4[5] + param_3;
  param_4[6] = param_4[6] + param_3;
  param_4[7] = param_3 + param_4[7];
  return;
}

