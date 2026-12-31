// hkpCharacterMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&, float&) const  Linux 0x1284430

/* hkpCharacterMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&,
   float&) const */

void __thiscall
hkpCharacterMotion::getProjectedPointVelocity
          (hkpCharacterMotion *this,hkVector4f *param_1,hkVector4f *param_2,float *param_3,
          float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  *param_3 = ((*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar1 -
             fVar2 * (*(float *)param_1 - *(float *)(this + 0x70))) * *(float *)(this + 0xf8) +
             ((*(float *)param_1 - *(float *)(this + 0x70)) * fVar3 -
             fVar1 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78))) * *(float *)(this + 0xf4)
             + ((*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar2 -
               fVar3 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74))) *
               *(float *)(this + 0xf0) +
             fVar3 * *(float *)(this + 0xe8) +
             fVar2 * *(float *)(this + 0xe4) + fVar1 * *(float *)(this + 0xe0);
  *param_4 = *(float *)(this + 0xdc);
  return;
}

