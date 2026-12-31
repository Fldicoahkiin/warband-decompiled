// hkQuaternionf::setFromEulerAngles_Approximate(hkSimdFloat32 const&, hkSimdFloat32 const&, hkSimdFloat32 const&)  Linux 0x111e0a0

/* hkQuaternionf::setFromEulerAngles_Approximate(hkSimdFloat32 const&, hkSimdFloat32 const&,
   hkSimdFloat32 const&) */

void __thiscall
hkQuaternionf::setFromEulerAngles_Approximate
          (hkQuaternionf *this,hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)param_2 * (float)0x3f000000 + 0.0;
  fVar2 = *(float *)param_2 * (float)0x3f000000 + 1.5707964;
  fVar3 = *(float *)param_1 * (float)0x3f000000 + 0.0;
  fVar4 = *(float *)param_1 * (float)0x3f000000 + 1.5707964;
  fVar5 = *(float *)param_3 * (float)0x3f000000 + 0.0;
  fVar6 = *(float *)(param_3 + 4) * (float)0x3f000000 + 1.5707964;
  fVar5 = fVar5 - (float)(-(uint)((float)0x40490fdb <= fVar5) & 0x40c90fdb);
  fVar6 = fVar6 - (float)(-(uint)((float)0x40490fdb <= fVar6) & 0x40c90fdb);
  fVar5 = fVar5 * (float)0x3fa2f983 + ABS(fVar5) * fVar5 * -0.40528473;
  fVar6 = fVar6 * (float)0x3fa2f983 + ABS(fVar6) * fVar6 * -0.40528473;
  fVar5 = (ABS(fVar5) * fVar5 - fVar5) * 0.225 + fVar5;
  fVar6 = (ABS(fVar6) * fVar6 - fVar6) * 0.225 + fVar6;
  fVar1 = fVar1 - (float)(-(uint)((float)0x40490fdb <= fVar1) & 0x40c90fdb);
  fVar2 = fVar2 - (float)(-(uint)((float)0x40490fdb <= fVar2) & 0x40c90fdb);
  fVar3 = fVar3 - (float)(-(uint)((float)0x40490fdb <= fVar3) & 0x40c90fdb);
  fVar4 = fVar4 - (float)(-(uint)((float)0x40490fdb <= fVar4) & 0x40c90fdb);
  fVar1 = fVar1 * (float)0x3fa2f983 + ABS(fVar1) * fVar1 * -0.40528473;
  fVar2 = fVar2 * (float)0x3fa2f983 + ABS(fVar2) * fVar2 * -0.40528473;
  fVar3 = fVar3 * (float)0x3fa2f983 + ABS(fVar3) * fVar3 * -0.40528473;
  fVar4 = fVar4 * (float)0x3fa2f983 + ABS(fVar4) * fVar4 * -0.40528473;
  fVar1 = (ABS(fVar1) * fVar1 - fVar1) * 0.225 + fVar1;
  fVar2 = (ABS(fVar2) * fVar2 - fVar2) * 0.225 + fVar2;
  fVar3 = (ABS(fVar3) * fVar3 - fVar3) * 0.225 + fVar3;
  fVar4 = (ABS(fVar4) * fVar4 - fVar4) * 0.225 + fVar4;
  fVar7 = fVar4 * fVar2;
  fVar4 = fVar4 * fVar1;
  fVar2 = fVar3 * fVar2;
  fVar3 = fVar3 * fVar1;
  *(float *)this = fVar5 * fVar7 + fVar6 * fVar3;
  *(float *)(this + 4) = fVar5 * fVar4 + fVar6 * fVar2;
  *(float *)(this + 8) = -(fVar5 * fVar2) + fVar6 * fVar7;
  *(float *)(this + 0xc) = -(fVar5 * fVar3) + fVar6 * fVar4;
  return;
}

