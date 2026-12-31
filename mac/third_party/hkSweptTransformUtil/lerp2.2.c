// hkSweptTransformUtil::lerp2(hkSweptTransformf const&, hkSimdFloat32 const&, hkTransformf&)  macOS 0x100803470

void FUN_100803470(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_28 = param_1[8];
  fStack_24 = param_1[9];
  fStack_20 = param_1[10];
  fVar1 = param_1[0xb];
  fVar2 = local_28 + param_1[0xc];
  fVar3 = fStack_24 + param_1[0xd];
  fVar5 = fStack_20 + param_1[0xe];
  fVar6 = fVar1 + param_1[0xf];
  fVar7 = fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar4 = 0.75 - fVar7 * 0.125;
  fVar4 = (1.5 - fVar7 * 0.5 * fVar4 * fVar4) * fVar4;
  fVar2 = fVar4 * fVar2;
  fVar3 = fVar4 * fVar3;
  fVar5 = fVar4 * fVar5;
  fVar4 = fVar4 * fVar6;
  fVar6 = *param_2;
  fVar7 = fVar6 + fVar6;
  if (0.5 <= fVar6) {
    fVar7 = fVar7 - 1.0;
    local_28 = fVar2 + (param_1[0xc] - fVar2) * fVar7;
    fStack_24 = fVar3 + (param_1[0xd] - fVar3) * fVar7;
    fStack_20 = fVar5 + (param_1[0xe] - fVar5) * fVar7;
    fVar1 = fVar4 + (param_1[0xf] - fVar4) * fVar7;
  }
  else {
    local_28 = (fVar2 - local_28) * fVar7 + local_28;
    fStack_24 = (fVar3 - fStack_24) * fVar7 + fStack_24;
    fStack_20 = (fVar5 - fStack_20) * fVar7 + fStack_20;
    fVar1 = (fVar4 - fVar1) * fVar7 + fVar1;
  }
  fVar6 = fVar1 * fVar1 + fStack_20 * fStack_20 + fStack_24 * fStack_24 + local_28 * local_28;
  fVar2 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar2 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar2 * fVar6;
  fStack_1c = fVar6 * 1.5 - fVar6 * fVar6 * fVar2 * fVar6;
  local_28 = fStack_1c * local_28;
  fStack_24 = fStack_1c * fStack_24;
  fStack_20 = fStack_1c * fStack_20;
  fStack_1c = fStack_1c * fVar1;
  FUN_1008061a0(param_3,&local_28);
  fVar1 = param_1[5];
  fVar6 = param_1[1];
  fVar2 = param_1[6];
  fVar3 = param_1[2];
  fVar4 = param_1[7];
  fVar5 = param_1[3];
  fVar7 = *param_2;
  fVar8 = (param_1[4] - *param_1) * fVar7 + *param_1;
  param_3[0xc] = fVar8;
  fVar9 = (fVar1 - fVar6) * fVar7 + param_1[1];
  param_3[0xd] = fVar9;
  fVar3 = (fVar2 - fVar3) * fVar7 + param_1[2];
  param_3[0xe] = fVar3;
  fVar4 = (fVar4 - fVar5) * fVar7 + param_1[3];
  param_3[0xf] = fVar4;
  fVar1 = param_1[0x10];
  fVar6 = param_1[0x11];
  fVar2 = param_1[0x12];
  param_3[0xc] = fVar8 - (param_3[8] * fVar2 + param_3[4] * fVar6 + *param_3 * fVar1);
  param_3[0xd] = fVar9 - (param_3[9] * fVar2 + param_3[5] * fVar6 + param_3[1] * fVar1);
  param_3[0xe] = fVar3 - (param_3[10] * fVar2 + param_3[6] * fVar6 + param_3[2] * fVar1);
  param_3[0xf] = fVar4 - (fVar2 * param_3[0xb] + fVar6 * param_3[7] + fVar1 * param_3[3]);
  return;
}

