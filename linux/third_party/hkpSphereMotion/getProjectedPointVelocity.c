// hkpSphereMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&, float&) const  Linux 0x12664c0

/* hkpSphereMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&, float&)
   const */

void __thiscall
hkpSphereMotion::getProjectedPointVelocity
          (hkpSphereMotion *this,hkVector4f *param_1,hkVector4f *param_2,float *param_3,
          float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = (*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar1 -
          fVar2 * (*(float *)param_1 - *(float *)(this + 0x70));
  fVar5 = (*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar2 -
          fVar3 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74));
  fVar6 = (*(float *)param_1 - *(float *)(this + 0x70)) * fVar3 -
          fVar1 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78));
  *param_3 = *(float *)(this + 0xf8) * fVar4 +
             *(float *)(this + 0xf4) * fVar6 + *(float *)(this + 0xf0) * fVar5 +
             fVar3 * *(float *)(this + 0xe8) +
             fVar2 * *(float *)(this + 0xe4) + fVar1 * *(float *)(this + 0xe0);
  *param_4 = *(float *)(this + 0xdc) +
             *(float *)(this + 0xd0) * (fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
  return;
}

