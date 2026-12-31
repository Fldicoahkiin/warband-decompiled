// hkpCharacterProxy::moveToLinearCastHitPosition(hkSimplexSolverOutput const&, hkpRootCdPoint const&, hkpLinearCastInput const&, hkVector4f&)  macOS 0x1008222f0

float FUN_1008222f0(long param_1,float *param_2,long param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar1 = param_2[2];
  fVar5 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = SQRT(fVar5);
  }
  fVar5 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4);
  fVar5 = (2.0 - fVar4 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar4 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar4 * fVar5) * fVar5;
  fVar3 = (fVar1 * *(float *)(param_3 + 0x18) +
          fVar3 * *(float *)(param_3 + 0x14) + fVar2 * *(float *)(param_3 + 0x10)) * fVar5;
  fVar2 = -fVar3;
  fVar2 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar2 = (fVar2 * fVar3 + 2.0) * fVar2;
  fVar2 = (fVar2 * fVar3 + 2.0) * fVar2;
  fVar3 = *(float *)(param_3 + 0xc) -
          (fVar3 * fVar2 + 2.0) * fVar2 * *(float *)(param_1 + 0xa8) * fVar5;
  fVar2 = 0.0;
  if (0.0 <= fVar3) {
    fVar2 = fVar3;
  }
  fVar3 = 1.0;
  if (fVar2 <= 1.0) {
    fVar3 = fVar2;
  }
  fVar2 = param_4[1];
  fVar1 = param_4[2];
  fVar4 = param_4[3];
  *param_5 = fVar3 * (*param_4 - *param_5) + *param_5;
  param_5[1] = fVar3 * (fVar2 - param_5[1]) + param_5[1];
  param_5[2] = fVar3 * (fVar1 - param_5[2]) + param_5[2];
  param_5[3] = fVar3 * (fVar4 - param_5[3]) + param_5[3];
  return fVar3 * param_2[8];
}

