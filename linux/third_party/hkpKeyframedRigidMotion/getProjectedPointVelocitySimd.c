// hkpKeyframedRigidMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) const  Linux 0x1256cd0

/* hkpKeyframedRigidMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&,
   hkSimdFloat32&, hkSimdFloat32&) const */

void __thiscall
hkpKeyframedRigidMotion::getProjectedPointVelocitySimd
          (hkpKeyframedRigidMotion *this,hkVector4f *param_1,hkVector4f *param_2,
          hkSimdFloat32 *param_3,hkSimdFloat32 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar5 = fVar4 * *(float *)(this + 0xe0);
  fVar6 = fVar1 * *(float *)(this + 0xe4);
  fVar7 = fVar3 * *(float *)(this + 0xe8);
  fVar2 = ((*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar1 -
          fVar3 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74))) * *(float *)(this + 0xf0);
  fVar3 = ((*(float *)param_1 - *(float *)(this + 0x70)) * fVar3 -
          fVar4 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78))) * *(float *)(this + 0xf4);
  fVar4 = ((*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar4 -
          fVar1 * (*(float *)param_1 - *(float *)(this + 0x70))) * *(float *)(this + 0xf8);
  *(float *)param_3 = fVar4 + fVar3 + fVar2 + fVar7 + fVar6 + fVar5;
  *(float *)(param_3 + 4) = fVar4 + fVar3 + fVar2 + fVar7 + fVar6 + fVar5;
  *(float *)(param_3 + 8) = fVar4 + fVar3 + fVar2 + fVar7 + fVar6 + fVar5;
  *(float *)(param_3 + 0xc) = fVar4 + fVar3 + fVar2 + fVar7 + fVar6 + fVar5;
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  return;
}

