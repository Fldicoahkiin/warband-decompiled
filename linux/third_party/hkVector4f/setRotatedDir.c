// hkVector4f::setRotatedDir(hkMatrix3f const&, hkVector4f const&)  Linux 0x1107520

/* hkVector4f::setRotatedDir(hkMatrix3f const&, hkVector4f const&) */

void __thiscall hkVector4f::setRotatedDir(hkVector4f *this,hkMatrix3f *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x24);
  fVar11 = *(float *)(param_1 + 0x28);
  fVar12 = *(float *)(param_1 + 0x2c);
  *(float *)this =
       fVar1 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
       fVar3 * *(float *)(param_1 + 0x20);
  *(float *)(this + 4) = fVar1 * fVar4 + fVar2 * fVar7 + fVar3 * fVar10;
  *(float *)(this + 8) = fVar1 * fVar5 + fVar2 * fVar8 + fVar3 * fVar11;
  *(float *)(this + 0xc) = fVar1 * fVar6 + fVar2 * fVar9 + fVar3 * fVar12;
  return;
}

