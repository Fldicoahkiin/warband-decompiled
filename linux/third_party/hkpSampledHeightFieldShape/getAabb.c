// hkpSampledHeightFieldShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1212af0

/* hkpSampledHeightFieldShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpSampledHeightFieldShape::getAabb
          (hkpSampledHeightFieldShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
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
  
  fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,0,0);
  if (*(float *)(this + 0x84) <= 0.0 && *(float *)(this + 0x84) != 0.0) {
    iVar3 = 0;
    fVar5 = fVar4;
    if (0 < *(int *)(this + 0x34)) {
      do {
        iVar1 = 0;
        if (0 < *(int *)(this + 0x38)) {
          do {
            iVar2 = iVar1 + 1;
            fVar6 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar3,iVar1);
            if (fVar6 <= fVar5) {
              fVar5 = fVar6;
            }
            if (fVar4 <= fVar6) {
              fVar4 = fVar6;
            }
            iVar1 = iVar2;
          } while (iVar2 < *(int *)(this + 0x38));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this + 0x34));
    }
    *(float *)(this + 0x2c) = fVar5;
    *(float *)(this + 0x30) = fVar4;
    fVar5 = fVar5 * *(float *)(this + 0x54);
    fVar4 = fVar4 * *(float *)(this + 0x54);
    fVar6 = fVar5;
    if (fVar5 <= fVar4) {
      fVar6 = fVar4;
    }
    if (fVar4 <= fVar5) {
      fVar5 = fVar4;
    }
    *(float *)(this + 0x84) = fVar6 - fVar5;
    fVar4 = (fVar6 + fVar5) * 0.5;
    *(float *)(this + 0x3c) = fVar4;
  }
  else {
    fVar4 = *(float *)(this + 0x3c);
  }
  fVar5 = *(float *)(this + 0x80) * (float)0x3f000000;
  fVar6 = *(float *)(this + 0x84) * (float)0x3f000000;
  fVar8 = *(float *)(this + 0x88) * (float)0x3f000000;
  fVar10 = ABS(fVar6 * *(float *)(param_1 + 0x10)) + ABS(fVar5 * *(float *)param_1) +
           param_2 + ABS(fVar8 * *(float *)(param_1 + 0x20));
  fVar11 = ABS(fVar6 * *(float *)(param_1 + 0x14)) + ABS(fVar5 * *(float *)(param_1 + 4)) +
           param_2 + ABS(fVar8 * *(float *)(param_1 + 0x24));
  fVar12 = ABS(fVar6 * *(float *)(param_1 + 0x18)) + ABS(fVar5 * *(float *)(param_1 + 8)) +
           param_2 + ABS(fVar8 * *(float *)(param_1 + 0x28));
  fVar13 = ABS(fVar6 * *(float *)(param_1 + 0x1c)) + ABS(fVar5 * *(float *)(param_1 + 0xc)) +
           param_2 + ABS(fVar8 * *(float *)(param_1 + 0x2c));
  fVar6 = fVar5 * *(float *)param_1 + fVar4 * *(float *)(param_1 + 0x10) +
          fVar8 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  fVar7 = fVar5 * *(float *)(param_1 + 4) + fVar4 * *(float *)(param_1 + 0x14) +
          fVar8 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  fVar9 = fVar5 * *(float *)(param_1 + 8) + fVar4 * *(float *)(param_1 + 0x18) +
          fVar8 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  fVar4 = fVar5 * *(float *)(param_1 + 0xc) + fVar4 * *(float *)(param_1 + 0x1c) +
          fVar8 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x10) = fVar10 + fVar6;
  *(float *)(param_3 + 0x14) = fVar11 + fVar7;
  *(float *)(param_3 + 0x18) = fVar12 + fVar9;
  *(float *)(param_3 + 0x1c) = fVar13 + fVar4;
  *(float *)param_3 = -fVar10 + fVar6;
  *(float *)(param_3 + 4) = -fVar11 + fVar7;
  *(float *)(param_3 + 8) = -fVar12 + fVar9;
  *(float *)(param_3 + 0xc) = -fVar13 + fVar4;
  return;
}

