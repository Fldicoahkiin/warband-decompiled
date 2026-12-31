// hkpBoxMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&, float&) const  Linux 0x1280ed0

/* hkpBoxMotion::getProjectedPointVelocity(hkVector4f const&, hkVector4f const&, float&, float&)
   const */

void __thiscall
hkpBoxMotion::getProjectedPointVelocity
          (hkpBoxMotion *this,hkVector4f *param_1,hkVector4f *param_2,float *param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar8 = fVar2 * (*(float *)param_1 - *(float *)(this + 0x70)) -
          (*(float *)(param_1 + 4) - *(float *)(this + 0x74)) * fVar1;
  fVar9 = fVar3 * (*(float *)(param_1 + 4) - *(float *)(this + 0x74)) -
          (*(float *)(param_1 + 8) - *(float *)(this + 0x78)) * fVar2;
  fVar10 = fVar1 * (*(float *)(param_1 + 8) - *(float *)(this + 0x78)) -
           (*(float *)param_1 - *(float *)(this + 0x70)) * fVar3;
  fVar11 = fVar9 * *(float *)(this + 0x20) + *(float *)(this + 0x24) * fVar10 +
           *(float *)(this + 0x28) * fVar8;
  fVar12 = fVar9 * *(float *)(this + 0x30) + *(float *)(this + 0x34) * fVar10 +
           *(float *)(this + 0x38) * fVar8;
  fVar13 = fVar9 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar10 +
           *(float *)(this + 0x48) * fVar8;
  fVar4 = *(float *)(this + 0xd0);
  fVar5 = *(float *)(this + 0xd4);
  fVar6 = *(float *)(this + 0xd8);
  fVar7 = *(float *)(this + 0xdc);
  *param_3 = *(float *)(this + 0xf8) * fVar8 +
             *(float *)(this + 0xf4) * fVar10 + *(float *)(this + 0xf0) * fVar9 +
             fVar3 * *(float *)(this + 0xe8) +
             fVar2 * *(float *)(this + 0xe4) + fVar1 * *(float *)(this + 0xe0);
  *param_4 = fVar7 + fVar13 * fVar6 * fVar13 + fVar12 * fVar5 * fVar12 + fVar11 * fVar4 * fVar11;
  return;
}

