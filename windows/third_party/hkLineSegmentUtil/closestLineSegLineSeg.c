// hkLineSegmentUtil::closestLineSegLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestLineSegLineSegResult&)  Windows 0x75b930

uint FUN_0075b930(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float local_34;
  
  fVar1 = param_2[2] * param_4[2] + *param_2 * *param_4 + param_2[1] * param_4[1];
  fVar2 = (param_3[1] - param_1[1]) * param_2[1] + (*param_3 - *param_1) * *param_2 +
          (param_3[2] - param_1[2]) * param_2[2];
  fVar7 = (param_3[1] - param_1[1]) * param_4[1] + *param_4 * (*param_3 - *param_1) +
          param_4[2] * (param_3[2] - param_1[2]);
  fVar3 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar4 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar5 = ABS(fVar4 * fVar3 - fVar1 * fVar1);
  local_34 = fVar4 * fVar2 - fVar7 * fVar1;
  if (local_34 * fVar5 < fVar5 * fVar5) {
    if (NAN(local_34) || local_34 < 0.0 == (local_34 == 0.0)) {
      if (fVar5 <= (fVar1 * fVar1 + fVar4 * fVar3) * 9.536743e-07) {
        uVar8 = 1;
        local_34 = 1.0;
      }
      else {
        local_34 = local_34 / fVar5;
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 2;
      local_34 = 0.0;
    }
  }
  else {
    uVar8 = 1;
    local_34 = 1.0;
  }
  fVar7 = local_34 * fVar1 - fVar7;
  if (fVar7 < fVar4) {
    if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
      fVar7 = fVar7 / fVar4;
      goto LAB_0075bb6e;
    }
    uVar8 = 8;
    local_34 = 0.0;
  }
  else {
    uVar8 = 4;
    local_34 = 1.0;
  }
  fVar2 = fVar2 + local_34 * fVar1;
  fVar7 = local_34;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
      local_34 = fVar2 / fVar3;
    }
    else {
      uVar8 = uVar8 | 1;
      local_34 = 1.0;
    }
  }
  else {
    uVar8 = uVar8 | 2;
    local_34 = 0.0;
  }
LAB_0075bb6e:
  *param_5 = *param_2 * local_34 + *param_1;
  param_5[1] = local_34 * param_2[1] + param_1[1];
  param_5[2] = param_2[2] * local_34 + param_1[2];
  param_5[3] = local_34 * param_2[3] + param_1[3];
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  fVar5 = param_4[3];
  fVar6 = param_3[3];
  param_5[4] = *param_5 - (*param_4 * fVar7 + *param_3);
  param_5[5] = param_5[1] - (fVar7 * fVar1 + fVar2);
  param_5[6] = param_5[2] - (fVar3 * fVar7 + fVar4);
  param_5[7] = param_5[3] - (fVar7 * fVar5 + fVar6);
  param_5[8] = param_5[6] * param_5[6] + param_5[4] * param_5[4] + param_5[5] * param_5[5];
  return uVar8;
}

