// hkSweptTransformUtil::freezeMotionState(hkSimdFloat32 const&, hkMotionState&)  Windows 0x758000

void FUN_00758000(float param_1,float *param_2)

{
  float *pfVar1;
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
  float10 fVar13;
  float local_44;
  
  if (param_1 <= param_2[0x13]) {
    param_1 = param_2[0x13];
  }
  pfVar1 = param_2 + 0x1c;
  fVar6 = (param_1 - param_2[0x13]) * param_2[0x17];
  fVar2 = *pfVar1;
  fVar3 = param_2[0x1d];
  fVar4 = param_2[0x1e];
  fVar5 = param_2[0x1f];
  fVar7 = fVar2 + param_2[0x18];
  fVar8 = fVar3 + param_2[0x19];
  fVar9 = fVar4 + param_2[0x1a];
  fVar10 = fVar5 + param_2[0x1b];
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = 0.75 - fVar11 * 0.125;
  fVar12 = fVar12 * (1.5 - fVar12 * fVar12 * fVar11 * 0.5);
  *pfVar1 = fVar12 * fVar7;
  param_2[0x1d] = fVar12 * fVar8;
  param_2[0x1e] = fVar9 * fVar12;
  param_2[0x1f] = fVar12 * fVar10;
  fVar7 = fVar6 + fVar6;
  if (0.5 <= fVar6) {
    fVar7 = fVar7 - 1.0;
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar7 * fVar2 + fVar8 * *pfVar1;
    param_2[0x1d] = fVar3 * fVar7 + param_2[0x1d] * fVar8;
    param_2[0x1e] = fVar4 * fVar7 + param_2[0x1e] * fVar8;
    fVar2 = fVar8 * param_2[0x1f] + fVar5 * fVar7;
  }
  else {
    fVar2 = 1.0 - fVar7;
    *pfVar1 = fVar2 * param_2[0x18] + *pfVar1 * fVar7;
    param_2[0x1d] = fVar2 * param_2[0x19] + param_2[0x1d] * fVar7;
    param_2[0x1e] = fVar2 * param_2[0x1a] + param_2[0x1e] * fVar7;
    fVar2 = fVar2 * param_2[0x1b] + param_2[0x1f] * fVar7;
  }
  param_2[0x1f] = fVar2;
  if (param_2[0x1f] * param_2[0x1f] +
      param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d] == 0.0) {
    local_44 = 0.0;
  }
  else {
    fVar13 = (float10)FUN_00623ff0();
    local_44 = 1.0 / (float)fVar13;
  }
  *pfVar1 = local_44 * *pfVar1;
  param_2[0x1d] = param_2[0x1d] * local_44;
  param_2[0x1e] = param_2[0x1e] * local_44;
  param_2[0x1f] = local_44 * param_2[0x1f];
  param_2[0x18] = *pfVar1;
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  fVar2 = 1.0 - fVar6;
  param_2[0x14] = fVar6 * param_2[0x14] + fVar2 * param_2[0x10];
  param_2[0x15] = param_2[0x11] * fVar2 + param_2[0x15] * fVar6;
  param_2[0x16] = fVar2 * param_2[0x12] + param_2[0x16] * fVar6;
  param_2[0x17] = fVar2 * param_2[0x13] + param_2[0x17] * fVar6;
  param_2[0x10] = param_2[0x14];
  param_2[0x11] = param_2[0x15];
  param_2[0x12] = param_2[0x16];
  param_2[0x13] = param_2[0x17];
  param_2[0x13] = param_1;
  param_2[0x17] = 0.0;
  FUN_006484d0(pfVar1);
  fVar2 = param_2[0x20];
  fVar3 = param_2[0x21];
  fVar4 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar2 * *param_2 + fVar3 * param_2[4] + fVar4 * param_2[8]);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar4 + param_2[1] * fVar2 + param_2[5] * fVar3);
  param_2[0xe] = param_2[0x16] - (fVar2 * param_2[2] + param_2[6] * fVar3 + param_2[10] * fVar4);
  param_2[0xf] = param_2[0x17] - 0.0;
  return;
}

