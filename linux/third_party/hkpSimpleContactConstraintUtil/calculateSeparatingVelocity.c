// hkpSimpleContactConstraintUtil::calculateSeparatingVelocity(hkpRigidBody const*, hkpRigidBody const*, hkVector4f const&, hkVector4f const&, hkContactPoint const*)  Linux 0x12622f0

/* hkpSimpleContactConstraintUtil::calculateSeparatingVelocity(hkpRigidBody const*, hkpRigidBody
   const*, hkVector4f const&, hkVector4f const&, hkContactPoint const*) */

undefined8
hkpSimpleContactConstraintUtil::calculateSeparatingVelocity
          (hkpRigidBody *param_1,hkpRigidBody *param_2,hkVector4f *param_3,hkVector4f *param_4,
          hkContactPoint *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)param_5 - *(float *)param_4;
  fVar6 = *(float *)(param_5 + 4) - *(float *)(param_4 + 4);
  fVar7 = *(float *)(param_5 + 8) - *(float *)(param_4 + 8);
  fVar2 = *(float *)param_5 - *(float *)param_3;
  fVar3 = *(float *)(param_5 + 4) - *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_5 + 8) - *(float *)(param_3 + 8);
  fVar1 = (((fVar4 * *(float *)(param_1 + 0x244) - *(float *)(param_1 + 0x248) * fVar3) +
           *(float *)(param_1 + 0x230)) -
          ((fVar7 * *(float *)(param_2 + 0x244) - *(float *)(param_2 + 0x248) * fVar6) +
          *(float *)(param_2 + 0x230))) * *(float *)(param_5 + 0x10);
  fVar4 = (((fVar2 * *(float *)(param_1 + 0x248) - *(float *)(param_1 + 0x240) * fVar4) +
           *(float *)(param_1 + 0x234)) -
          ((fVar5 * *(float *)(param_2 + 0x248) - *(float *)(param_2 + 0x240) * fVar7) +
          *(float *)(param_2 + 0x234))) * *(float *)(param_5 + 0x14);
  fVar2 = (((fVar3 * *(float *)(param_1 + 0x240) - *(float *)(param_1 + 0x244) * fVar2) +
           *(float *)(param_1 + 0x238)) -
          ((fVar6 * *(float *)(param_2 + 0x240) - *(float *)(param_2 + 0x244) * fVar5) +
          *(float *)(param_2 + 0x238))) * *(float *)(param_5 + 0x18);
  return CONCAT44(fVar2 + fVar4 + fVar1,fVar2 + fVar4 + fVar1);
}

