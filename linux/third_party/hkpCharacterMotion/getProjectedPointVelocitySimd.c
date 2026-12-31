// hkpCharacterMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) const  Linux 0x1284320

/* hkpCharacterMotion::getProjectedPointVelocitySimd(hkVector4f const&, hkVector4f const&,
   hkSimdFloat32&, hkSimdFloat32&) const */

void __thiscall
hkpCharacterMotion::getProjectedPointVelocitySimd
          (hkpCharacterMotion *this,hkVector4f *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3,
          hkSimdFloat32 *param_4)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar6 = fVar5 * *(float *)(this + 0xe0);
  fVar7 = fVar1 * *(float *)(this + 0xe4);
  fVar8 = fVar4 * *(float *)(this + 0xe8);
  fVar3 = ((*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar1 -
          fVar4 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74))) * *(float *)(this + 0xf0);
  fVar4 = ((*(float *)param_1 - *(float *)(this + 0x70)) * fVar4 -
          fVar5 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78))) * *(float *)(this + 0xf4);
  fVar5 = ((*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar5 -
          fVar1 * (*(float *)param_1 - *(float *)(this + 0x70))) * *(float *)(this + 0xf8);
  *(float *)param_3 = fVar5 + fVar4 + fVar3 + fVar8 + fVar7 + fVar6;
  *(float *)(param_3 + 4) = fVar5 + fVar4 + fVar3 + fVar8 + fVar7 + fVar6;
  *(float *)(param_3 + 8) = fVar5 + fVar4 + fVar3 + fVar8 + fVar7 + fVar6;
  *(float *)(param_3 + 0xc) = fVar5 + fVar4 + fVar3 + fVar8 + fVar7 + fVar6;
  uVar2 = *(undefined4 *)(this + 0xdc);
  *(undefined4 *)param_4 = uVar2;
  *(undefined4 *)(param_4 + 4) = uVar2;
  *(undefined4 *)(param_4 + 8) = uVar2;
  *(undefined4 *)(param_4 + 0xc) = uVar2;
  return;
}

