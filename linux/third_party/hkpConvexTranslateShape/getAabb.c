// hkpConvexTranslateShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1203e00

/* hkpConvexTranslateShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexTranslateShape::getAabb
          (hkpConvexTranslateShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  (**(code **)(**(long **)(this + 0x28) + 0x30))();
  fVar6 = *(float *)(this + 0x40);
  fVar1 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  fVar3 = fVar6 * *(float *)param_1 + fVar1 * *(float *)(param_1 + 0x10) +
          fVar2 * *(float *)(param_1 + 0x20);
  fVar4 = fVar6 * *(float *)(param_1 + 4) + fVar1 * *(float *)(param_1 + 0x14) +
          fVar2 * *(float *)(param_1 + 0x24);
  fVar5 = fVar6 * *(float *)(param_1 + 8) + fVar1 * *(float *)(param_1 + 0x18) +
          fVar2 * *(float *)(param_1 + 0x28);
  fVar6 = fVar6 * *(float *)(param_1 + 0xc) + fVar1 * *(float *)(param_1 + 0x1c) +
          fVar2 * *(float *)(param_1 + 0x2c);
  *(float *)param_3 = *(float *)param_3 + fVar3;
  *(float *)(param_3 + 4) = *(float *)(param_3 + 4) + fVar4;
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) + fVar5;
  *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc) + fVar6;
  *(float *)(param_3 + 0x10) = fVar3 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) = fVar4 + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = fVar5 + *(float *)(param_3 + 0x18);
  *(float *)(param_3 + 0x1c) = fVar6 + *(float *)(param_3 + 0x1c);
  return;
}

