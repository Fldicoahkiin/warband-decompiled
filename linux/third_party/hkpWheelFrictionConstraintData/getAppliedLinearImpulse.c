// hkpWheelFrictionConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1249c60

/* hkpWheelFrictionConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkpWheelFrictionConstraintData::getAppliedLinearImpulse
          (hkpWheelFrictionConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkpConstraintRuntime *param_3,hkVector4f *param_4)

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
  float fVar12;
  
  fVar1 = *(float *)(this + 0x40);
  fVar2 = *(float *)(this + 0x44);
  fVar3 = *(float *)(this + 0x48);
  fVar5 = fVar1 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
          fVar3 * *(float *)(param_1 + 0x20);
  fVar6 = fVar1 * *(float *)(param_1 + 4) + fVar2 * *(float *)(param_1 + 0x14) +
          fVar3 * *(float *)(param_1 + 0x24);
  fVar7 = fVar1 * *(float *)(param_1 + 8) + fVar2 * *(float *)(param_1 + 0x18) +
          fVar3 * *(float *)(param_1 + 0x28);
  fVar8 = fVar1 * *(float *)(param_1 + 0xc) + fVar2 * *(float *)(param_1 + 0x1c) +
          fVar3 * *(float *)(param_1 + 0x2c);
  fVar1 = *(float *)(this + 0x50);
  fVar2 = *(float *)(this + 0x54);
  fVar3 = *(float *)(this + 0x58);
  fVar9 = fVar1 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
          fVar3 * *(float *)(param_1 + 0x20);
  fVar10 = fVar1 * *(float *)(param_1 + 4) + fVar2 * *(float *)(param_1 + 0x14) +
           fVar3 * *(float *)(param_1 + 0x24);
  fVar11 = fVar1 * *(float *)(param_1 + 8) + fVar2 * *(float *)(param_1 + 0x18) +
           fVar3 * *(float *)(param_1 + 0x28);
  fVar12 = fVar1 * *(float *)(param_1 + 0xc) + fVar2 * *(float *)(param_1 + 0x1c) +
           fVar3 * *(float *)(param_1 + 0x2c);
  fVar1 = (float)getForwardFrictionImpulse(this);
  fVar2 = (float)getSideFrictionImpulse(this);
  fVar3 = (float)getForwardSlipImpulse(this);
  fVar4 = (float)getSideSlipImpulse(this);
  *(float *)param_4 = fVar4 * fVar9 + fVar3 * fVar5 + fVar1 * fVar5 + fVar2 * fVar9;
  *(float *)(param_4 + 4) = fVar4 * fVar10 + fVar3 * fVar6 + fVar1 * fVar6 + fVar2 * fVar10;
  *(float *)(param_4 + 8) = fVar4 * fVar11 + fVar3 * fVar7 + fVar1 * fVar7 + fVar2 * fVar11;
  *(float *)(param_4 + 0xc) = fVar4 * fVar12 + fVar3 * fVar8 + fVar1 * fVar8 + fVar2 * fVar12;
  return;
}

