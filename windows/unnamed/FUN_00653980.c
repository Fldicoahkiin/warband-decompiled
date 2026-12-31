// FUN_00653980  Windows 0x653980

void __thiscall FUN_00653980(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_2[3] * param_3[3] +
          param_2[2] * param_3[2] + param_2[1] * param_3[1] + *param_2 * *param_3;
  local_2c = 1.0;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
    local_2c = -1.0;
  }
  if (0.999 <= fVar1) {
    fVar1 = 1.0 - param_4;
    param_4 = param_4 * local_2c;
    local_20 = fVar1 * *param_2 + param_4 * *param_3;
    local_1c = param_4 * param_3[1] + fVar1 * param_2[1];
    local_18 = param_3[2] * param_4 + param_2[2] * fVar1;
    local_14 = param_4 * param_3[3] + fVar1 * param_2[3];
  }
  else {
    FUN_006533a0(fVar1);
    fVar6 = (float10)FUN_00623ff0();
    fVar7 = (float10)FUN_00629f00();
    fVar5 = (float)fVar7 * (1.0 / (float)fVar6);
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = param_2[3];
    fVar7 = (float10)FUN_00629f00();
    local_2c = (float)fVar7 * (1.0 / (float)fVar6) * local_2c;
    local_20 = fVar5 * fVar1 + local_2c * *param_3;
    local_1c = local_2c * param_3[1] + fVar5 * fVar2;
    local_18 = param_3[2] * local_2c + fVar3 * fVar5;
    local_14 = local_2c * param_3[3] + fVar5 * fVar4;
  }
  fVar1 = 0.0;
  if (local_18 * local_18 + local_1c * local_1c + local_20 * local_20 + local_14 * local_14 != 0.0)
  {
    fVar6 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar6;
  }
  *param_1 = fVar1 * local_20;
  param_1[1] = fVar1 * local_1c;
  param_1[2] = fVar1 * local_18;
  param_1[3] = fVar1 * local_14;
  return;
}

