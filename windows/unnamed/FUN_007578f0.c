// FUN_007578f0  Windows 0x7578f0

void FUN_007578f0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_24 = param_1[0xb];
  local_20 = param_1[0xc];
  local_1c = param_1[0xd];
  local_18 = param_1[0xe];
  local_14 = param_1[0xf];
  fVar1 = local_20 + local_30;
  fVar2 = local_1c + local_2c;
  fVar3 = local_18 + local_28;
  fVar4 = local_14 + local_24;
  fVar5 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4;
  fVar6 = 0.75 - fVar5 * 0.125;
  fVar6 = fVar6 * (1.5 - fVar6 * fVar6 * fVar5 * 0.5);
  fVar5 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar5 = fVar5 - 1.0;
    local_34 = 1.0 - fVar5;
    local_40 = fVar5 * local_20 + local_34 * fVar6 * fVar1;
    local_3c = fVar5 * local_1c + fVar6 * fVar2 * local_34;
    local_38 = local_18 * fVar5 + fVar3 * fVar6 * local_34;
    local_34 = local_34 * fVar6 * fVar4;
    fVar5 = local_14 * fVar5;
  }
  else {
    local_34 = 1.0 - fVar5;
    local_40 = local_34 * local_30 + fVar5 * fVar6 * fVar1;
    local_3c = local_34 * local_2c + fVar6 * fVar2 * fVar5;
    local_38 = local_34 * local_28 + fVar3 * fVar6 * fVar5;
    fVar5 = fVar6 * fVar4 * fVar5;
    local_34 = local_34 * local_24;
  }
  local_34 = local_34 + fVar5;
  fVar1 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0)
  {
    fVar7 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar7;
  }
  local_40 = fVar1 * local_40;
  local_3c = local_3c * fVar1;
  local_38 = local_38 * fVar1;
  local_34 = fVar1 * local_34;
  FUN_006484d0(&local_40);
  fVar1 = 1.0 - param_2;
  param_3[0xc] = param_1[4] * param_2 + fVar1 * *param_1;
  param_3[0xd] = param_1[5] * param_2 + param_1[1] * fVar1;
  param_3[0xe] = param_1[6] * param_2 + param_1[2] * fVar1;
  param_3[0xf] = fVar1 * param_1[3] + param_1[7] * param_2;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar1 * param_3[2] + param_3[6] * fVar2 + param_3[10] * fVar3);
  param_3[0xf] = param_3[0xf] - 0.0;
  return;
}

