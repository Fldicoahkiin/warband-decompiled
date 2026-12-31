// hkpBoxShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x11ecc10

/* hkpBoxShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpBoxShape::getAabb(hkpBoxShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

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
  
  fVar7 = param_2 + *(float *)(this + 0x18);
  fVar11 = *(float *)(this + 0x20);
  fVar1 = *(float *)(this + 0x24);
  fVar2 = *(float *)(this + 0x28);
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x3c);
  fVar8 = ABS(fVar11 * *(float *)param_1) + ABS(fVar1 * *(float *)(param_1 + 0x10)) +
          fVar7 + ABS(fVar2 * *(float *)(param_1 + 0x20));
  fVar9 = ABS(fVar11 * *(float *)(param_1 + 4)) + ABS(fVar1 * *(float *)(param_1 + 0x14)) +
          fVar7 + ABS(fVar2 * *(float *)(param_1 + 0x24));
  fVar10 = ABS(fVar11 * *(float *)(param_1 + 8)) + ABS(fVar1 * *(float *)(param_1 + 0x18)) +
           fVar7 + ABS(fVar2 * *(float *)(param_1 + 0x28));
  fVar11 = ABS(fVar11 * *(float *)(param_1 + 0xc)) + ABS(fVar1 * *(float *)(param_1 + 0x1c)) +
           fVar7 + ABS(fVar2 * *(float *)(param_1 + 0x2c));
  *(float *)(param_3 + 0x10) = fVar8 + fVar3;
  *(float *)(param_3 + 0x14) = fVar9 + fVar4;
  *(float *)(param_3 + 0x18) = fVar10 + fVar5;
  *(float *)(param_3 + 0x1c) = fVar11 + fVar6;
  *(float *)param_3 = -fVar8 + fVar3;
  *(float *)(param_3 + 4) = -fVar9 + fVar4;
  *(float *)(param_3 + 8) = -fVar10 + fVar5;
  *(float *)(param_3 + 0xc) = -fVar11 + fVar6;
  return;
}

