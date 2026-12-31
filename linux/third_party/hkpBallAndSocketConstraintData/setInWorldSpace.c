// hkpBallAndSocketConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&)  Linux 0x1241860

/* hkpBallAndSocketConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkVector4f const&) */

void __thiscall
hkpBallAndSocketConstraintData::setInWorldSpace
          (hkpBallAndSocketConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3)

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
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)param_3 - *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_3 + 4) - *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_3 + 8) - *(float *)(param_1 + 0x38);
  *(float *)(this + 0x30) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 0x34) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x38) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x3c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)param_3 - *(float *)(param_2 + 0x30);
  fVar9 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x34);
  fVar10 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x38);
  *(float *)(this + 0x40) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0x44) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x48) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x4c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  return;
}

