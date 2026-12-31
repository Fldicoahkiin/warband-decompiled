// hkpPlaneShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1210420

/* hkpPlaneShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpPlaneShape::getAabb(hkpPlaneShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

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
  
  fVar3 = *(float *)(this + 0x40);
  fVar4 = *(float *)(this + 0x44);
  fVar5 = *(float *)(this + 0x48);
  fVar6 = *(float *)(this + 0x30);
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  fVar7 = ABS(fVar4 * *(float *)(param_1 + 0x10)) + ABS(fVar3 * *(float *)param_1) +
          param_2 + ABS(fVar5 * *(float *)(param_1 + 0x20));
  fVar8 = ABS(fVar4 * *(float *)(param_1 + 0x14)) + ABS(fVar3 * *(float *)(param_1 + 4)) +
          param_2 + ABS(fVar5 * *(float *)(param_1 + 0x24));
  fVar9 = ABS(fVar4 * *(float *)(param_1 + 0x18)) + ABS(fVar3 * *(float *)(param_1 + 8)) +
          param_2 + ABS(fVar5 * *(float *)(param_1 + 0x28));
  fVar10 = ABS(fVar4 * *(float *)(param_1 + 0x1c)) + ABS(fVar3 * *(float *)(param_1 + 0xc)) +
           param_2 + ABS(fVar5 * *(float *)(param_1 + 0x2c));
  fVar3 = fVar6 * *(float *)param_1 + fVar1 * *(float *)(param_1 + 0x10) +
          fVar2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  fVar4 = fVar6 * *(float *)(param_1 + 4) + fVar1 * *(float *)(param_1 + 0x14) +
          fVar2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  fVar5 = fVar6 * *(float *)(param_1 + 8) + fVar1 * *(float *)(param_1 + 0x18) +
          fVar2 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  fVar6 = fVar6 * *(float *)(param_1 + 0xc) + fVar1 * *(float *)(param_1 + 0x1c) +
          fVar2 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x10) = fVar7 + fVar3;
  *(float *)(param_3 + 0x14) = fVar8 + fVar4;
  *(float *)(param_3 + 0x18) = fVar9 + fVar5;
  *(float *)(param_3 + 0x1c) = fVar10 + fVar6;
  *(float *)param_3 = -fVar7 + fVar3;
  *(float *)(param_3 + 4) = -fVar8 + fVar4;
  *(float *)(param_3 + 8) = -fVar9 + fVar5;
  *(float *)(param_3 + 0xc) = -fVar10 + fVar6;
  return;
}

