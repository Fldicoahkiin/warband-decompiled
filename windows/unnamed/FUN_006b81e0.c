// FUN_006b81e0  Windows 0x6b81e0

void FUN_006b81e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  fVar1 = ABS(*param_4);
  fVar2 = ABS(param_4[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_4[1] - local_30[1] * param_4[2];
  local_1c = local_30[0] * param_4[2] - *param_4 * local_30[2];
  local_18 = *param_4 * local_30[1] - local_30[0] * param_4[1];
  local_14 = 0;
  FUN_00686110(param_1,param_4);
  FUN_00686110(param_1,local_30);
  FUN_00686110(param_1,local_30 + 4);
  FUN_006461e0(param_1,param_3);
  FUN_00686110(param_2,param_4);
  FUN_00686110(param_2,local_30);
  FUN_00686110(param_2,local_30 + 4);
  FUN_006461e0(param_2,param_3);
  return;
}

