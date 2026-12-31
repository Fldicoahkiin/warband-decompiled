// FUN_006a64d0  Windows 0x6a64d0

void __thiscall FUN_006a64d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *(float *)(*(int *)(param_1 + 8) + 0x18);
  local_20 = *(float *)(*(int *)(param_1 + 8) + 0x18);
  local_18 = local_1c - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(param_2,param_3,param_1,&local_20,1);
  return;
}

