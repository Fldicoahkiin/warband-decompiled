// hkSweptTransformUtil::lerp2Ha(hkSweptTransformf const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkTransformf&)  Windows 0x757580

void FUN_00757580(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  
  fVar1 = ((param_2 - param_1[3]) + param_3) * param_1[7];
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_24 = param_1[0xb];
  local_20 = param_1[0xc];
  local_1c = param_1[0xd];
  local_18 = param_1[0xe];
  local_14 = param_1[0xf];
  fVar2 = local_20 + local_30;
  fVar3 = local_1c + local_2c;
  fVar4 = local_18 + local_28;
  fVar5 = local_14 + local_24;
  fVar6 = fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar7 = fVar7 * (1.5 - fVar7 * fVar7 * fVar6 * 0.5);
  fVar6 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    fVar6 = fVar6 - 1.0;
    local_34 = 1.0 - fVar6;
    local_40 = fVar6 * local_20 + local_34 * fVar7 * fVar2;
    local_3c = fVar6 * local_1c + fVar7 * fVar3 * local_34;
    local_38 = local_18 * fVar6 + fVar4 * fVar7 * local_34;
    local_34 = local_34 * fVar7 * fVar5;
    fVar6 = local_14 * fVar6;
  }
  else {
    local_34 = 1.0 - fVar6;
    local_40 = local_34 * local_30 + fVar6 * fVar7 * fVar2;
    local_3c = local_34 * local_2c + fVar7 * fVar3 * fVar6;
    local_38 = local_34 * local_28 + fVar4 * fVar7 * fVar6;
    fVar6 = fVar7 * fVar5 * fVar6;
    local_34 = local_34 * local_24;
  }
  local_34 = local_34 + fVar6;
  fVar2 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0)
  {
    fVar8 = (float10)FUN_00623ff0();
    fVar2 = 1.0 / (float)fVar8;
  }
  local_40 = fVar2 * local_40;
  local_3c = fVar2 * local_3c;
  local_38 = fVar2 * local_38;
  local_34 = fVar2 * local_34;
  FUN_006484d0(&local_40);
  fVar2 = 1.0 - fVar1;
  param_4[0xc] = param_1[4] * fVar1 + fVar2 * *param_1;
  param_4[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_4[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_4[0xf] = fVar2 * param_1[3] + param_1[7] * fVar1;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_4[0xc] = param_4[0xc] - (fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8]);
  param_4[0xd] = param_4[0xd] - (param_4[9] * fVar3 + param_4[1] * fVar1 + param_4[5] * fVar2);
  param_4[0xe] = param_4[0xe] - (fVar1 * param_4[2] + param_4[6] * fVar2 + param_4[10] * fVar3);
  param_4[0xf] = param_4[0xf] - 0.0;
  return;
}

