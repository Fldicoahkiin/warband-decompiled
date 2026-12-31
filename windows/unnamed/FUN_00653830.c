// FUN_00653830  Windows 0x653830

void __thiscall FUN_00653830(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  fVar2 = ABS(*param_2);
  fVar3 = ABS(param_2[1]);
  bVar1 = fVar2 <= fVar3;
  local_2c = fVar2;
  if (!bVar1) {
    local_2c = fVar3;
  }
  uVar4 = 2;
  if (ABS(param_2[2]) < local_2c) {
    uVar4 = (uint)(fVar3 < fVar2);
  }
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[bVar1] = param_2[uVar4];
  local_20[uVar4] = -param_2[bVar1];
  if (local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_2c = 1.0 / (float)fVar5;
  }
  *param_1 = local_2c * local_20[0];
  param_1[1] = local_2c * local_20[1];
  param_1[2] = local_2c * local_20[2];
  param_1[3] = 0.0;
  return;
}

