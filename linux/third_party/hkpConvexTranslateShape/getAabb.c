// hkpConvexTranslateShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1203e00

/* hkpConvexTranslateShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void hkpConvexTranslateShape::getAabb(hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float fVar1;
  float fVar2;
  float *in_RDX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0x30))();
  fVar6 = *(float *)(param_1 + 0x40);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = fVar6 * *(float *)param_3 + fVar1 * *(float *)(param_3 + 0x10) +
          fVar2 * *(float *)(param_3 + 0x20);
  fVar4 = fVar6 * *(float *)(param_3 + 4) + fVar1 * *(float *)(param_3 + 0x14) +
          fVar2 * *(float *)(param_3 + 0x24);
  fVar5 = fVar6 * *(float *)(param_3 + 8) + fVar1 * *(float *)(param_3 + 0x18) +
          fVar2 * *(float *)(param_3 + 0x28);
  fVar6 = fVar6 * *(float *)(param_3 + 0xc) + fVar1 * *(float *)(param_3 + 0x1c) +
          fVar2 * *(float *)(param_3 + 0x2c);
  *in_RDX = *in_RDX + fVar3;
  in_RDX[1] = in_RDX[1] + fVar4;
  in_RDX[2] = in_RDX[2] + fVar5;
  in_RDX[3] = in_RDX[3] + fVar6;
  in_RDX[4] = fVar3 + in_RDX[4];
  in_RDX[5] = fVar4 + in_RDX[5];
  in_RDX[6] = fVar5 + in_RDX[6];
  in_RDX[7] = fVar6 + in_RDX[7];
  return;
}

