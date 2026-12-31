// hkSweptTransformUtil::backStepMotionState(hkSimdFloat32 const&, hkMotionState&)  macOS 0x1008026c0

void FUN_1008026c0(float *param_1,float *param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar10 = param_2[0x18];
  fVar8 = (*param_1 - param_2[0x13]) * param_2[0x17];
  if (fVar8 <= 1.1920929e-07) {
    fVar8 = 1.1920929e-07;
  }
  fVar14 = param_2[0x19];
  fVar12 = param_2[0x1a];
  fVar7 = param_2[0x1b];
  fVar1 = param_2[0x1c];
  fVar2 = param_2[0x1d];
  fVar3 = param_2[0x1e];
  fVar4 = param_2[0x1f];
  fVar5 = fVar10 + fVar1;
  param_2[0x1c] = fVar5;
  fVar6 = fVar14 + fVar2;
  param_2[0x1d] = fVar6;
  fVar9 = fVar12 + fVar3;
  param_2[0x1e] = fVar9;
  fVar13 = fVar7 + fVar4;
  param_2[0x1f] = fVar13;
  fVar5 = fVar13 * fVar13 + fVar9 * fVar9 + fVar6 * fVar6 + fVar5 * fVar5;
  fVar6 = 0.75 - fVar5 * 0.125;
  fVar6 = (1.5 - fVar5 * 0.5 * fVar6 * fVar6) * fVar6;
  fVar9 = fVar6 * param_2[0x1c];
  fVar13 = fVar6 * param_2[0x1d];
  fVar11 = fVar6 * param_2[0x1e];
  fVar6 = fVar6 * param_2[0x1f];
  param_2[0x1c] = fVar9;
  param_2[0x1d] = fVar13;
  param_2[0x1e] = fVar11;
  param_2[0x1f] = fVar6;
  fVar5 = fVar8 + fVar8;
  if (0.5 <= fVar8) {
    fVar5 = fVar5 - 1.0;
    fVar10 = fVar9 + (fVar1 - fVar9) * fVar5;
    param_2[0x1c] = fVar10;
    fVar14 = fVar13 + (fVar2 - fVar13) * fVar5;
    param_2[0x1d] = fVar14;
    fVar12 = fVar11 + (fVar3 - fVar11) * fVar5;
    param_2[0x1e] = fVar12;
    fVar7 = fVar6 + (fVar4 - fVar6) * fVar5;
  }
  else {
    fVar10 = (fVar9 - fVar10) * fVar5 + fVar10;
    param_2[0x1c] = fVar10;
    fVar14 = (fVar13 - fVar14) * fVar5 + fVar14;
    param_2[0x1d] = fVar14;
    fVar12 = (fVar11 - fVar12) * fVar5 + fVar12;
    param_2[0x1e] = fVar12;
    fVar7 = (fVar6 - fVar7) * fVar5 + fVar7;
  }
  param_2[0x1f] = fVar7;
  fVar10 = fVar7 * fVar7 + fVar12 * fVar12 + fVar14 * fVar14 + fVar10 * fVar10;
  fVar14 = fVar10 * 0.5;
  fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
  fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
  fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
  fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
  param_2[0x1c] = fVar10 * param_2[0x1c];
  param_2[0x1d] = fVar10 * param_2[0x1d];
  param_2[0x1e] = fVar10 * param_2[0x1e];
  param_2[0x1f] = fVar10 * param_2[0x1f];
  fVar10 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8)
  ;
  fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
  param_2[0x14] = (param_2[0x14] - param_2[0x10]) * fVar8 + param_2[0x10];
  param_2[0x15] = (param_2[0x15] - param_2[0x11]) * fVar8 + param_2[0x11];
  param_2[0x16] = (param_2[0x16] - param_2[0x12]) * fVar8 + param_2[0x12];
  param_2[0x17] = (2.0 - fVar8 * fVar10) * fVar10 * param_2[0x17];
  param_2[0x24] = fVar8 * param_2[0x24];
  param_2[0x25] = fVar8 * param_2[0x25];
  param_2[0x26] = fVar8 * param_2[0x26];
  param_2[0x27] = fVar8 * param_2[0x27];
  FUN_1008061a0(param_2,param_2 + 0x1c);
  fVar10 = param_2[0x20];
  fVar8 = param_2[0x21];
  fVar14 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (param_2[8] * fVar14 + param_2[4] * fVar8 + *param_2 * fVar10);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar14 + param_2[5] * fVar8 + param_2[1] * fVar10);
  param_2[0xe] = param_2[0x16] - (param_2[10] * fVar14 + param_2[6] * fVar8 + param_2[2] * fVar10);
  param_2[0xf] = param_2[0x17] - (fVar14 * param_2[0xb] + fVar8 * param_2[7] + fVar10 * param_2[3]);
  return;
}

