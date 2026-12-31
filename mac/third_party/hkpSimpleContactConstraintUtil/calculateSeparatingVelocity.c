// hkpSimpleContactConstraintUtil::calculateSeparatingVelocity(hkpRigidBody const*, hkpRigidBody const*, hkVector4f const&, hkVector4f const&, hkContactPoint const*)  macOS 0x1007e92b0

float FUN_1007e92b0(long param_1,long param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_5 - *param_3;
  fVar1 = param_5[1] - param_3[1];
  fVar4 = param_5[2] - param_3[2];
  fVar5 = *param_5 - *param_4;
  fVar2 = param_5[1] - param_4[1];
  fVar6 = param_5[2] - param_4[2];
  return (((fVar1 * *(float *)(param_1 + 0x240) - fVar3 * *(float *)(param_1 + 0x244)) +
          *(float *)(param_1 + 0x238)) -
         ((fVar2 * *(float *)(param_2 + 0x240) - fVar5 * *(float *)(param_2 + 0x244)) +
         *(float *)(param_2 + 0x238))) * param_5[6] +
         (((*(float *)(param_1 + 0x248) * fVar3 - fVar4 * *(float *)(param_1 + 0x240)) +
          *(float *)(param_1 + 0x234)) -
         ((*(float *)(param_2 + 0x248) * fVar5 - fVar6 * *(float *)(param_2 + 0x240)) +
         *(float *)(param_2 + 0x234))) * param_5[5] +
         (((*(float *)(param_1 + 0x244) * fVar4 - fVar1 * *(float *)(param_1 + 0x248)) +
          *(float *)(param_1 + 0x230)) -
         ((*(float *)(param_2 + 0x244) * fVar6 - fVar2 * *(float *)(param_2 + 0x248)) +
         *(float *)(param_2 + 0x230))) * param_5[4];
}

