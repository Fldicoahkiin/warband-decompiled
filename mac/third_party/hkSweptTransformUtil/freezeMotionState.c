// hkSweptTransformUtil::freezeMotionState(hkSimdFloat32 const&, hkMotionState&)  macOS 0x100802ae0

void FUN_100802ae0(float *param_1,float *param_2)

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
  float fVar15;
  float fVar16;
  
  fVar1 = param_2[0x13];
  fVar15 = *param_1;
  if (*param_1 <= fVar1) {
    fVar15 = fVar1;
  }
  fVar13 = param_2[0x18];
  fVar12 = param_2[0x19];
  fVar10 = param_2[0x1a];
  fVar8 = param_2[0x1b];
  fVar2 = param_2[0x1c];
  fVar3 = param_2[0x1d];
  fVar4 = param_2[0x1e];
  fVar5 = param_2[0x1f];
  fVar6 = fVar13 + fVar2;
  param_2[0x1c] = fVar6;
  fVar9 = fVar12 + fVar3;
  param_2[0x1d] = fVar9;
  fVar11 = fVar10 + fVar4;
  param_2[0x1e] = fVar11;
  fVar7 = fVar8 + fVar5;
  param_2[0x1f] = fVar7;
  fVar6 = fVar7 * fVar7 + fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar16 = (fVar15 - fVar1) * param_2[0x17];
  fVar7 = (1.5 - fVar6 * 0.5 * fVar7 * fVar7) * fVar7;
  fVar9 = fVar7 * param_2[0x1c];
  fVar11 = fVar7 * param_2[0x1d];
  fVar14 = fVar7 * param_2[0x1e];
  fVar7 = fVar7 * param_2[0x1f];
  param_2[0x1c] = fVar9;
  param_2[0x1d] = fVar11;
  param_2[0x1e] = fVar14;
  param_2[0x1f] = fVar7;
  fVar6 = fVar16 + fVar16;
  if (0.5 <= fVar16) {
    fVar6 = fVar6 - 1.0;
    fVar13 = fVar9 + (fVar2 - fVar9) * fVar6;
    param_2[0x1c] = fVar13;
    fVar12 = fVar11 + (fVar3 - fVar11) * fVar6;
    param_2[0x1d] = fVar12;
    fVar10 = fVar14 + (fVar4 - fVar14) * fVar6;
    param_2[0x1e] = fVar10;
    fVar8 = fVar7 + (fVar5 - fVar7) * fVar6;
  }
  else {
    fVar13 = (fVar9 - fVar13) * fVar6 + fVar13;
    param_2[0x1c] = fVar13;
    fVar12 = (fVar11 - fVar12) * fVar6 + fVar12;
    param_2[0x1d] = fVar12;
    fVar10 = (fVar14 - fVar10) * fVar6 + fVar10;
    param_2[0x1e] = fVar10;
    fVar8 = (fVar7 - fVar8) * fVar6 + fVar8;
  }
  param_2[0x1f] = fVar8;
  fVar13 = fVar8 * fVar8 + fVar10 * fVar10 + fVar12 * fVar12 + fVar13 * fVar13;
  fVar12 = fVar13 * 0.5;
  fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
  fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
  fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
  fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
  param_2[0x1c] = fVar13 * param_2[0x1c];
  param_2[0x1d] = fVar13 * param_2[0x1d];
  param_2[0x1e] = fVar13 * param_2[0x1e];
  param_2[0x1f] = fVar13 * param_2[0x1f];
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(param_2 + 0x1e);
  param_2[0x14] = (param_2[0x14] - param_2[0x10]) * fVar16 + param_2[0x10];
  param_2[0x15] = (param_2[0x15] - param_2[0x11]) * fVar16 + param_2[0x11];
  param_2[0x16] = (param_2[0x16] - param_2[0x12]) * fVar16 + param_2[0x12];
  param_2[0x17] = (param_2[0x17] - fVar1) * fVar16 + fVar1;
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x16);
  param_2[0x13] = fVar15;
  param_2[0x17] = 0.0;
  FUN_1008061a0(param_2);
  fVar1 = param_2[0x20];
  fVar15 = param_2[0x21];
  fVar13 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (param_2[8] * fVar13 + param_2[4] * fVar15 + *param_2 * fVar1);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar13 + param_2[5] * fVar15 + param_2[1] * fVar1);
  param_2[0xe] = param_2[0x16] - (param_2[10] * fVar13 + param_2[6] * fVar15 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0x17] - (fVar13 * param_2[0xb] + fVar15 * param_2[7] + fVar1 * param_2[3]);
  return;
}

