// hkpConvexVerticesShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1230560

/* hkpConvexVerticesShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexVerticesShape::getAabb
          (hkpConvexVerticesShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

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
  
  fVar3 = param_2 + *(float *)(this + 0x18);
  fVar4 = *(float *)(this + 0x20);
  fVar5 = *(float *)(this + 0x24);
  fVar6 = *(float *)(this + 0x28);
  fVar7 = *(float *)(this + 0x30);
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  fVar8 = ABS(fVar5 * *(float *)(param_1 + 0x10)) + ABS(fVar4 * *(float *)param_1) +
          fVar3 + ABS(fVar6 * *(float *)(param_1 + 0x20));
  fVar9 = ABS(fVar5 * *(float *)(param_1 + 0x14)) + ABS(fVar4 * *(float *)(param_1 + 4)) +
          fVar3 + ABS(fVar6 * *(float *)(param_1 + 0x24));
  fVar10 = ABS(fVar5 * *(float *)(param_1 + 0x18)) + ABS(fVar4 * *(float *)(param_1 + 8)) +
           fVar3 + ABS(fVar6 * *(float *)(param_1 + 0x28));
  fVar3 = ABS(fVar5 * *(float *)(param_1 + 0x1c)) + ABS(fVar4 * *(float *)(param_1 + 0xc)) +
          fVar3 + ABS(fVar6 * *(float *)(param_1 + 0x2c));
  fVar4 = fVar7 * *(float *)param_1 + fVar1 * *(float *)(param_1 + 0x10) +
          fVar2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  fVar5 = fVar7 * *(float *)(param_1 + 4) + fVar1 * *(float *)(param_1 + 0x14) +
          fVar2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  fVar6 = fVar7 * *(float *)(param_1 + 8) + fVar1 * *(float *)(param_1 + 0x18) +
          fVar2 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  fVar7 = fVar7 * *(float *)(param_1 + 0xc) + fVar1 * *(float *)(param_1 + 0x1c) +
          fVar2 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x10) = fVar8 + fVar4;
  *(float *)(param_3 + 0x14) = fVar9 + fVar5;
  *(float *)(param_3 + 0x18) = fVar10 + fVar6;
  *(float *)(param_3 + 0x1c) = fVar3 + fVar7;
  *(float *)param_3 = -fVar8 + fVar4;
  *(float *)(param_3 + 4) = -fVar9 + fVar5;
  *(float *)(param_3 + 8) = -fVar10 + fVar6;
  *(float *)(param_3 + 0xc) = -fVar3 + fVar7;
  return;
}

