// hkQuaternionf::setAxisAngle_Approximate(hkVector4f const&, hkSimdFloat32 const&)  Linux 0x111dc80

/* hkQuaternionf::setAxisAngle_Approximate(hkVector4f const&, hkSimdFloat32 const&) */

void __thiscall
hkQuaternionf::setAxisAngle_Approximate
          (hkQuaternionf *this,hkVector4f *param_1,hkSimdFloat32 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)param_2 * (float)0x3f000000 + 0.0;
  fVar3 = *(float *)(param_2 + 4) * (float)0x3f000000 + 1.5707964;
  fVar1 = fVar1 - (float)(-(uint)((float)0x40490fdb <= fVar1) & 0x40c90fdb);
  fVar3 = fVar3 - (float)(-(uint)((float)0x40490fdb <= fVar3) & 0x40c90fdb);
  fVar2 = fVar1 * (float)0x3fa2f983 + ABS(fVar1) * fVar1 * -0.40528473;
  fVar4 = fVar3 * (float)0x3fa2f983 + ABS(fVar3) * fVar3 * -0.40528473;
  fVar2 = (ABS(fVar2) * fVar2 - fVar2) * 0.225 + fVar2;
  fVar1 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  *(float *)this = fVar2 * *(float *)param_1;
  *(float *)(this + 4) = fVar2 * fVar1;
  *(float *)(this + 8) = fVar2 * fVar3;
  *(float *)(this + 0xc) = (ABS(fVar4) * fVar4 - fVar4) * 0.225 + fVar4;
  return;
}

