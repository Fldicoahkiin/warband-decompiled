// FUN_00746e60  Windows 0x746e60

void __thiscall FUN_00746e60(int param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = FUN_00746e00(0);
    fVar1 = *(float *)(param_1 + 0x3c);
    local_20 = *(float *)(param_3 + 0x1b0) + fVar1 * *param_2;
    local_1c = *(float *)(param_3 + 0x1b4) + param_2[1] * fVar1 + 0.5;
    local_18 = *(float *)(param_3 + 0x1b8) + param_2[2] * fVar1;
    local_14 = *(float *)(param_3 + 0x1bc) + fVar1 * param_2[3];
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x40))(&local_20);
    *(undefined1 *)(iVar2 + 0x2a) = 6;
    return;
  }
  iVar2 = FUN_00746ba0(param_2,param_3,param_4);
  if (iVar2 != 0) {
    local_14 = *(float *)(param_1 + 0x38);
    local_20 = local_14 * *param_2;
    local_1c = param_2[1] * local_14;
    local_18 = param_2[2] * local_14;
    local_14 = local_14 * param_2[3];
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(&local_20);
  }
  return;
}

