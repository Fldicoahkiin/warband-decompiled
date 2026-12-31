// hkMatrix3f::setMul(hkMatrix3f const&, hkMatrix3f const&)  Linux 0x110fe10

/* hkMatrix3f::setMul(hkMatrix3f const&, hkMatrix3f const&) */

void __thiscall hkMatrix3f::setMul(hkMatrix3f *this,hkMatrix3f *param_1,hkMatrix3f *param_2)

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
  float fVar14;
  float fVar15;
  
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x18);
  fVar11 = *(float *)(param_1 + 0x1c);
  fVar12 = *(float *)(param_1 + 0x20);
  fVar13 = *(float *)(param_1 + 0x24);
  fVar14 = *(float *)(param_1 + 0x28);
  fVar15 = *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x20) = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  *(float *)(this + 0x24) = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  *(float *)(this + 0x28) = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  *(float *)(this + 0x2c) = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  *(float *)(this + 0x10) = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  *(float *)(this + 0x14) = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  *(float *)(this + 0x18) = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  *(float *)(this + 0x1c) = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  *(float *)this = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  *(float *)(this + 4) = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  *(float *)(this + 8) = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  *(float *)(this + 0xc) = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  return;
}

