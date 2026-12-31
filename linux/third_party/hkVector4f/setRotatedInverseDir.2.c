// hkVector4f::setRotatedInverseDir(hkQuaternionf const&, hkVector4f const&)  Linux 0x11078c0

/* hkVector4f::setRotatedInverseDir(hkQuaternionf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setRotatedInverseDir(hkVector4f *this,hkQuaternionf *param_1,hkVector4f *param_2)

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
  
  fVar9 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  fVar11 = fVar9 * fVar3;
  fVar12 = fVar10 * fVar4;
  fVar13 = fVar1 * fVar5;
  fVar7 = (fVar2 * fVar2 - (float)0x3f000000) * fVar3 + (fVar13 + fVar12 + fVar11) * fVar9 +
          (fVar1 * fVar4 - fVar5 * fVar10) * fVar2;
  fVar8 = (fVar2 * fVar2 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar10 +
          (fVar9 * fVar5 - fVar3 * fVar1) * fVar2;
  fVar9 = (fVar2 * fVar2 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar10 * fVar3 - fVar4 * fVar9) * fVar2;
  fVar10 = (fVar2 * fVar2 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar2 +
           (fVar2 * fVar6 - fVar6 * fVar2) * fVar2;
  *(float *)this = fVar7 + fVar7;
  *(float *)(this + 4) = fVar8 + fVar8;
  *(float *)(this + 8) = fVar9 + fVar9;
  *(float *)(this + 0xc) = fVar10 + fVar10;
  return;
}

