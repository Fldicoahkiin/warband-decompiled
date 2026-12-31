// FUN_006b75f0  Windows 0x6b75f0

void FUN_006b75f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_4c;
  float local_40 [4];
  float local_30 [5];
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_40[1] = param_4[1];
  local_40[0] = *param_4;
  local_40[2] = param_4[2];
  local_40[3] = param_4[3];
  if (local_40[2] * local_40[2] + local_40[0] * local_40[0] + local_40[1] * local_40[1] == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_4c = 1.0 / (float)fVar5;
  }
  local_40[0] = local_4c * local_40[0];
  local_40[1] = local_4c * local_40[1];
  local_40[2] = local_4c * local_40[2];
  local_40[3] = local_4c * local_40[3];
  fVar2 = ABS(local_40[0]);
  fVar1 = ABS(local_40[1]);
  bVar4 = fVar2 <= fVar1;
  if (bVar4) {
    local_4c = fVar2;
  }
  else {
    local_4c = fVar1;
  }
  uVar3 = 2;
  if (ABS(local_40[2]) < local_4c) {
    uVar3 = (uint)(fVar1 < fVar2);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = local_40[uVar3];
  local_30[uVar3] = -local_40[bVar4];
  if (local_30[2] * local_30[2] + local_30[0] * local_30[0] + local_30[1] * local_30[1] == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_4c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_4c * local_30[0];
  local_30[1] = local_30[1] * local_4c;
  local_30[2] = local_30[2] * local_4c;
  local_30[3] = local_4c * local_30[3];
  local_30[4] = local_30[2] * local_40[1] - local_30[1] * local_40[2];
  local_1c = local_30[0] * local_40[2] - local_40[0] * local_30[2];
  local_18 = local_30[1] * local_40[0] - local_40[1] * local_30[0];
  local_14 = 0;
  FUN_00686110(param_1,local_40);
  FUN_00686110(param_1,local_30);
  FUN_00686110(param_1,local_30 + 4);
  FUN_006461e0(param_1,param_3);
  FUN_00686110(param_2,local_40);
  FUN_00686110(param_2,local_30);
  FUN_00686110(param_2,local_30 + 4);
  FUN_006461e0(param_2,param_3);
  return;
}

