// hkpSphereMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) const  Linux 0x1266410

/* hkpSphereMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&,
   hkSimdFloat32&, hkSimdFloat32&) const */

void __thiscall
hkpSphereMotion::getProjectedPointVelocitySimd
          (hkpSphereMotion *this,hkVector4f *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3,
          hkSimdFloat32 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = *(float *)param_2;
  fVar7 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = fVar5 * *(float *)(this + 0xe0);
  fVar6 = fVar7 * *(float *)(this + 0xe4);
  fVar8 = fVar3 * *(float *)(this + 0xe8);
  fVar1 = (*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar5 -
          fVar7 * (*(float *)param_1 - *(float *)(this + 0x70));
  fVar2 = (*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar7 -
          fVar3 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74));
  fVar3 = (*(float *)param_1 - *(float *)(this + 0x70)) * fVar3 -
          fVar5 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78));
  fVar5 = *(float *)(this + 0xf0) * fVar2;
  fVar7 = *(float *)(this + 0xf4) * fVar3;
  fVar9 = *(float *)(this + 0xf8) * fVar1;
  fVar2 = fVar2 * fVar2;
  fVar3 = fVar3 * fVar3;
  fVar1 = fVar1 * fVar1;
  *(float *)param_3 = fVar9 + fVar7 + fVar5 + fVar8 + fVar6 + fVar4;
  *(float *)(param_3 + 4) = fVar9 + fVar7 + fVar5 + fVar8 + fVar6 + fVar4;
  *(float *)(param_3 + 8) = fVar9 + fVar7 + fVar5 + fVar8 + fVar6 + fVar4;
  *(float *)(param_3 + 0xc) = fVar9 + fVar7 + fVar5 + fVar8 + fVar6 + fVar4;
  fVar5 = *(float *)(this + 0xd0);
  fVar7 = *(float *)(this + 0xdc);
  *(float *)param_4 = fVar7 + fVar5 * (fVar1 + fVar3 + fVar2);
  *(float *)(param_4 + 4) = fVar7 + fVar5 * (fVar1 + fVar3 + fVar2);
  *(float *)(param_4 + 8) = fVar7 + fVar5 * (fVar1 + fVar3 + fVar2);
  *(float *)(param_4 + 0xc) = fVar7 + fVar5 * (fVar1 + fVar3 + fVar2);
  return;
}

