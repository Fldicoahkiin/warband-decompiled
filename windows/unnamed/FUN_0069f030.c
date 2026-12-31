// FUN_0069f030  Windows 0x69f030

void __thiscall FUN_0069f030(int param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float local_2c;
  
  *param_4 = 3.40282e+38;
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  iVar7 = 0;
  param_4[3] = 3.40282e+38;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = -3.40282e+38;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar8 = 0;
    do {
      fVar1 = *(float *)(*(int *)(param_1 + 0x18) + iVar8);
      iVar6 = *(int *)(param_1 + 0x18) + iVar8;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      fVar4 = param_2[0xc] + fVar3 * param_2[8] + fVar2 * param_2[4] + fVar1 * *param_2;
      fVar5 = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1 + param_2[0xd];
      fVar1 = fVar2 * param_2[6] + param_2[2] * fVar1 + param_2[10] * fVar3 + param_2[0xe];
      if (fVar4 <= *param_4) {
        local_2c = fVar4;
      }
      else {
        local_2c = *param_4;
      }
      *param_4 = local_2c;
      if (fVar5 <= param_4[1]) {
        local_2c = fVar5;
      }
      else {
        local_2c = param_4[1];
      }
      param_4[1] = local_2c;
      if (fVar1 <= param_4[2]) {
        local_2c = fVar1;
      }
      else {
        local_2c = param_4[2];
      }
      param_4[2] = local_2c;
      if (0.0 <= param_4[3]) {
        local_2c = 0.0;
      }
      else {
        local_2c = param_4[3];
      }
      param_4[3] = local_2c;
      if (fVar4 < param_4[4]) {
        fVar4 = param_4[4];
      }
      param_4[4] = fVar4;
      if (fVar5 < param_4[5]) {
        fVar5 = param_4[5];
      }
      param_4[5] = fVar5;
      if (fVar1 < param_4[6]) {
        fVar1 = param_4[6];
      }
      param_4[6] = fVar1;
      if (param_4[7] <= 0.0) {
        local_2c = 0.0;
      }
      else {
        local_2c = param_4[7];
      }
      iVar7 = iVar7 + 1;
      param_4[7] = local_2c;
      iVar8 = iVar8 + 0x10;
    } while (iVar7 < *(int *)(param_1 + 0x1c));
  }
  param_3 = *(float *)(param_1 + 0x10) + param_3;
  *param_4 = *param_4 - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_4[5] + param_3;
  param_4[6] = param_3 + param_4[6];
  param_4[7] = param_3 + param_4[7];
  return;
}

