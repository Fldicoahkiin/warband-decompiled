// hkRotationf::set(hkQuaternionf const&)  macOS 0x1008061a0

void FUN_1008061a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = fVar1 * (fVar1 + fVar1);
  fVar6 = (fVar1 + fVar1) * fVar4;
  *param_1 = 1.0 - (fVar2 * fVar5 + fVar3 * fVar7);
  param_1[1] = fVar1 * fVar5 + fVar7 * fVar4;
  param_1[2] = fVar1 * fVar7 - fVar5 * fVar4;
  param_1[3] = 0.0;
  param_1[4] = fVar1 * fVar5 - fVar7 * fVar4;
  param_1[5] = 1.0 - (fVar3 * fVar7 + fVar8);
  param_1[6] = fVar2 * fVar7 + fVar6;
  param_1[7] = 0.0;
  param_1[8] = fVar5 * fVar4 + fVar1 * fVar7;
  param_1[9] = fVar2 * fVar7 - fVar6;
  param_1[10] = 1.0 - (fVar2 * fVar5 + fVar8);
  param_1[0xb] = 0.0;
  return;
}

