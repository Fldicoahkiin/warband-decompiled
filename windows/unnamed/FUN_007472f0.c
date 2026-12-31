// FUN_007472f0  Windows 0x7472f0

void __thiscall FUN_007472f0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_00746ba0(param_2,param_3,param_4);
  if (iVar1 != 0) {
    if ((1.0 <= *(float *)(iVar1 + 0x1ac) * *(float *)(param_1 + 0x30)) &&
       (*(int *)(param_1 + 0x24) < *(int *)(param_1 + 0x2c))) {
      FUN_00747290(iVar1);
      return;
    }
    local_14 = -*(float *)(param_1 + 0x38);
    local_20 = local_14 * *param_2;
    local_1c = param_2[1] * local_14;
    local_18 = local_14 * param_2[2];
    local_14 = local_14 * param_2[3];
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar1 + 0xe0) + 0x4c))(&local_20);
  }
  return;
}

