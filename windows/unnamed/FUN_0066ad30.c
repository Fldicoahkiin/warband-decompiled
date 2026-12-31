// FUN_0066ad30  Windows 0x66ad30

void __thiscall FUN_0066ad30(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_4 = 3.40282e+38;
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  iVar2 = 0;
  param_4[3] = 0.0;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = 0.0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    local_28 = 0;
    do {
      FUN_00646150(param_2,*(int *)(param_1 + 0x18) + local_28);
      if (local_20 <= *param_4) {
        local_24 = local_20;
      }
      else {
        local_24 = *param_4;
      }
      *param_4 = local_24;
      if (local_1c <= param_4[1]) {
        local_24 = local_1c;
      }
      else {
        local_24 = param_4[1];
      }
      param_4[1] = local_24;
      if (local_18 <= param_4[2]) {
        local_24 = local_18;
      }
      else {
        local_24 = param_4[2];
      }
      param_4[2] = local_24;
      if (local_14 <= param_4[3]) {
        local_24 = local_14;
      }
      else {
        local_24 = param_4[3];
      }
      param_4[3] = local_24;
      if (param_4[4] <= local_20) {
        fVar1 = local_20;
      }
      else {
        fVar1 = param_4[4];
      }
      param_4[4] = fVar1;
      if (param_4[5] <= local_1c) {
        fVar1 = local_1c;
      }
      else {
        fVar1 = param_4[5];
      }
      param_4[5] = fVar1;
      fVar1 = local_18;
      if (local_18 < param_4[6]) {
        fVar1 = param_4[6];
      }
      param_4[6] = fVar1;
      fVar1 = local_14;
      if (local_14 < param_4[7]) {
        fVar1 = param_4[7];
      }
      local_28 = local_28 + 0x10;
      iVar2 = iVar2 + 1;
      param_4[7] = fVar1;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  param_3 = *(float *)(param_1 + 0x3c) + param_3;
  *param_4 = *param_4 - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_3 + param_4[5];
  param_4[6] = param_4[6] + param_3;
  param_4[7] = param_3 + param_4[7];
  return;
}

