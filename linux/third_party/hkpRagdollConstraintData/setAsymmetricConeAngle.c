// hkpRagdollConstraintData::setAsymmetricConeAngle(float, float)  Linux 0x123d940

/* hkpRagdollConstraintData::setAsymmetricConeAngle(float, float) */

void __thiscall
hkpRagdollConstraintData::setAsymmetricConeAngle
          (hkpRagdollConstraintData *this,float param_1,float param_2)

{
  hkQuaternionf local_18 [16];
  
  hkQuaternionf::setAxisAngle(local_18,(hkVector4f *)(this + 0x80),-((param_2 + param_1) * 0.5));
  hkVector4f::setRotatedDir((hkVector4f *)(this + 0x70),local_18,(hkVector4f *)(this + 0x70));
  *(float *)(this + 0x90) =
       *(float *)(this + 0x88) * *(float *)(this + 0x74) -
       *(float *)(this + 0x78) * *(float *)(this + 0x84);
  *(float *)(this + 0x94) =
       *(float *)(this + 0x80) * *(float *)(this + 0x78) -
       *(float *)(this + 0x70) * *(float *)(this + 0x88);
  *(float *)(this + 0x98) =
       *(float *)(this + 0x84) * *(float *)(this + 0x70) -
       *(float *)(this + 0x74) * *(float *)(this + 0x80);
  *(float *)(this + 0x9c) =
       *(float *)(this + 0x8c) * *(float *)(this + 0x7c) -
       *(float *)(this + 0x7c) * *(float *)(this + 0x8c);
  *(float *)(this + 0x15c) = (param_2 - param_1) * 0.5;
  return;
}

