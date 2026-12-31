// hkpSphereShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x12194d0

/* hkpSphereShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpSphereShape::getAabb(hkpSphereShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2 + *(float *)(this + 0x18);
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  *(float *)param_3 = *(float *)(param_1 + 0x30) - fVar4;
  *(float *)(param_3 + 4) = fVar1 - fVar4;
  *(float *)(param_3 + 8) = fVar2 - fVar4;
  *(float *)(param_3 + 0xc) = fVar3 - fVar4;
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x10) = fVar4 + *(float *)(param_1 + 0x30);
  *(float *)(param_3 + 0x14) = fVar4 + fVar1;
  *(float *)(param_3 + 0x18) = fVar4 + fVar2;
  *(float *)(param_3 + 0x1c) = fVar4 + fVar3;
  return;
}

