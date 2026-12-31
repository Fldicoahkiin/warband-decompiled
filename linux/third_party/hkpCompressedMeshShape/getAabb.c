// hkpCompressedMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x122a9c0

/* hkpCompressedMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpCompressedMeshShape::getAabb
          (hkpCompressedMeshShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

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
  
  fVar1 = (*(float *)(this + 0xd0) + *(float *)(this + 0xe0)) * (float)0x3f000000;
  fVar2 = (*(float *)(this + 0xd4) + *(float *)(this + 0xe4)) * (float)0x3f000000;
  fVar3 = (*(float *)(this + 0xd8) + *(float *)(this + 0xe8)) * (float)0x3f000000;
  fVar4 = (*(float *)(this + 0xe0) - *(float *)(this + 0xd0)) * (float)0x3f000000;
  fVar6 = (*(float *)(this + 0xe4) - *(float *)(this + 0xd4)) * (float)0x3f000000;
  fVar8 = (*(float *)(this + 0xe8) - *(float *)(this + 0xd8)) * (float)0x3f000000;
  fVar5 = ABS(fVar4 * *(float *)param_1) + ABS(fVar6 * *(float *)(param_1 + 0x10)) +
          param_2 + ABS(fVar8 * *(float *)(param_1 + 0x20));
  fVar7 = ABS(fVar4 * *(float *)(param_1 + 4)) + ABS(fVar6 * *(float *)(param_1 + 0x14)) +
          param_2 + ABS(fVar8 * *(float *)(param_1 + 0x24));
  fVar9 = ABS(fVar4 * *(float *)(param_1 + 8)) + ABS(fVar6 * *(float *)(param_1 + 0x18)) +
          param_2 + ABS(fVar8 * *(float *)(param_1 + 0x28));
  fVar10 = ABS(fVar4 * *(float *)(param_1 + 0xc)) + ABS(fVar6 * *(float *)(param_1 + 0x1c)) +
           param_2 + ABS(fVar8 * *(float *)(param_1 + 0x2c));
  fVar4 = fVar1 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
          fVar3 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  fVar6 = fVar1 * *(float *)(param_1 + 4) + fVar2 * *(float *)(param_1 + 0x14) +
          fVar3 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  fVar8 = fVar1 * *(float *)(param_1 + 8) + fVar2 * *(float *)(param_1 + 0x18) +
          fVar3 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  fVar1 = fVar1 * *(float *)(param_1 + 0xc) + fVar2 * *(float *)(param_1 + 0x1c) +
          fVar3 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x10) = fVar5 + fVar4;
  *(float *)(param_3 + 0x14) = fVar7 + fVar6;
  *(float *)(param_3 + 0x18) = fVar9 + fVar8;
  *(float *)(param_3 + 0x1c) = fVar10 + fVar1;
  *(float *)param_3 = -fVar5 + fVar4;
  *(float *)(param_3 + 4) = -fVar7 + fVar6;
  *(float *)(param_3 + 8) = -fVar9 + fVar8;
  *(float *)(param_3 + 0xc) = -fVar10 + fVar1;
  return;
}

