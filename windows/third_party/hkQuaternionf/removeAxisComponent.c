// hkQuaternionf::removeAxisComponent(hkVector4f const&)  Windows 0x653c10

void __thiscall FUN_00653c10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar1 = param_1[3];
  fVar2 = fVar1 * fVar1 - 0.5;
  fVar3 = param_2[2] * param_1[2] + *param_2 * *param_1 + param_2[1] * param_1[1];
  local_30 = (param_2[2] * param_1[1] - param_2[1] * param_1[2]) * fVar1 +
             fVar2 * *param_2 + fVar3 * *param_1;
  local_2c = (param_1[2] * *param_2 - param_2[2] * *param_1) * fVar1 +
             param_1[1] * fVar3 + param_2[1] * fVar2;
  local_28 = fVar1 * (param_2[1] * *param_1 - param_1[1] * *param_2) +
             fVar3 * param_1[2] + fVar2 * param_2[2];
  local_20[0] = local_30 + local_30;
  local_20[1] = local_2c + local_2c;
  local_20[2] = local_28 + local_28;
  fVar1 = param_2[2] * local_20[2] + *param_2 * local_20[0] + param_2[1] * local_20[1];
  if (-0.001 < fVar1 - 1.0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 1.0;
    return;
  }
  if (fVar1 + 1.0 < 0.001) {
    fVar1 = ABS(*param_2);
    fVar2 = ABS(param_2[1]);
    bVar5 = fVar1 <= fVar2;
    local_3c = fVar1;
    if (!bVar5) {
      local_3c = fVar2;
    }
    uVar4 = 2;
    if (ABS(param_2[2]) < local_3c) {
      uVar4 = (uint)(fVar2 < fVar1);
    }
    local_20[3] = 0.0;
    local_20[2] = 0.0;
    local_20[1] = 0.0;
    local_20[0] = 0.0;
    local_20[bVar5] = param_2[uVar4];
    local_20[uVar4] = -param_2[bVar5];
    FUN_00653580(local_20,0x40490fdb);
    return;
  }
  fVar6 = (float10)FUN_006533a0(fVar1);
  local_30 = local_20[2] * param_2[1] - local_20[1] * param_2[2];
  local_2c = local_20[0] * param_2[2] - *param_2 * local_20[2];
  local_28 = *param_2 * local_20[1] - local_20[0] * param_2[1];
  local_24 = 0.0;
  if (local_28 * local_28 + local_30 * local_30 + local_2c * local_2c != 0.0) {
    fVar7 = (float10)FUN_00623ff0();
    local_24 = 1.0 / (float)fVar7;
  }
  local_30 = local_24 * local_30;
  local_2c = local_24 * local_2c;
  local_28 = local_24 * local_28;
  local_24 = local_24 * 0.0;
  FUN_00653580(&local_30,(float)fVar6);
  return;
}

