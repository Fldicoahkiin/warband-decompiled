// Agent::compute_slope(float)  Linux 0x1085280

/* Agent::compute_slope(float) */

void __thiscall Agent::compute_slope(Agent *this,float param_1)

{
  byte bVar1;
  long lVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((*(int *)(this + 0x2c) == 0) || (lVar2 = *(long *)(this + 0x370), lVar2 == 0)) {
    return;
  }
  fVar3 = *(float *)(lVar2 + 0xd4);
  fVar5 = *(float *)(lVar2 + 0xd8);
  fVar10 = fVar3 * *(float *)(this + 0x1c) - fVar5 * *(float *)(this + 0x18);
  fVar6 = *(float *)(lVar2 + 0xd0);
  fVar7 = fVar5 * *(float *)(this + 0x14) - *(float *)(this + 0x1c) * fVar6;
  fVar8 = *(float *)(this + 0x18) * fVar6 - *(float *)(this + 0x14) * fVar3;
  fVar9 = fVar3 * fVar8 - fVar5 * fVar7;
  fVar5 = fVar5 * fVar10 - fVar8 * fVar6;
  fVar6 = fVar7 * fVar6 - fVar10 * fVar3;
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar9 * fVar9;
  fVar5 = SQRT(fVar3);
  if (NAN(fVar5)) {
    fVar5 = sqrtf(fVar3);
  }
  fVar3 = 0.0;
  if (1e-10 < fVar5) {
    fVar3 = (1.0 / fVar5) * fVar6;
  }
  fVar3 = asinf(fVar3);
  bVar1 = *(byte *)(*(long *)(this + 0x370) + 0xc);
  fVar3 = (fVar3 - *(float *)(this + 0x9244)) * 8.0 * param_1 + *(float *)(this + 0x9244);
  *(float *)(this + 0x9244) = fVar3;
  if ((bVar1 & 0x10) == 0) {
    if (fVar3 < -0.34) {
      uVar4 = 0xbeae147b;
    }
    else {
      uVar4 = (uint)fVar3 & -(uint)(fVar3 < 0.34) | ~-(uint)(fVar3 < 0.34) & 0x3eae147b;
    }
    *(uint *)(this + 0x9244) = uVar4;
  }
  return;
}

