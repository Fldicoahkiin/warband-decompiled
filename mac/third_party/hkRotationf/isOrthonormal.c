// hkRotationf::isOrthonormal(float) const  macOS 0x1008062a0

bool FUN_1008062a0(float param_1,float *param_2)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  if (param_1 < (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) - 1.0) {
    return false;
  }
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  if (param_1 < (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) - 1.0) {
    return false;
  }
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  if (param_1 < (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) - 1.0) {
    return false;
  }
  return (byte)((ABS((fVar1 * fVar5 - fVar2 * fVar4) - fVar9) <= param_1) << 2 |
               (ABS((fVar3 * fVar4 - fVar6 * fVar1) - fVar8) <= param_1) * '\x02' |
               ABS((fVar2 * fVar6 - fVar3 * fVar5) - fVar7) <= param_1) == 7;
}

