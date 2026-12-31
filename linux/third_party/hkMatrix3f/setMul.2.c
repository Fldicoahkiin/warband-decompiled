// hkMatrix3f::setMul(hkQuaternionf const&, hkMatrix3f const&)  Linux 0x110fea0

/* hkMatrix3f::setMul(hkQuaternionf const&, hkMatrix3f const&) */

void __thiscall hkMatrix3f::setMul(hkMatrix3f *this,hkQuaternionf *param_1,hkMatrix3f *param_2)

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
          (fVar5 * fVar10 - fVar1 * fVar4) * fVar2;
  fVar8 = (fVar2 * fVar2 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar10 +
          (fVar3 * fVar1 - fVar9 * fVar5) * fVar2;
  fVar9 = (fVar2 * fVar2 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar4 * fVar9 - fVar10 * fVar3) * fVar2;
  fVar10 = (fVar2 * fVar2 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar2 +
           (fVar6 * fVar2 - fVar2 * fVar6) * fVar2;
  *(float *)this = fVar7 + fVar7;
  *(float *)(this + 4) = fVar8 + fVar8;
  *(float *)(this + 8) = fVar9 + fVar9;
  *(float *)(this + 0xc) = fVar10 + fVar10;
  fVar9 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  fVar11 = fVar9 * fVar3;
  fVar12 = fVar10 * fVar4;
  fVar13 = fVar1 * fVar5;
  fVar7 = (fVar2 * fVar2 - (float)0x3f000000) * fVar3 + (fVar13 + fVar12 + fVar11) * fVar9 +
          (fVar5 * fVar10 - fVar1 * fVar4) * fVar2;
  fVar8 = (fVar2 * fVar2 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar10 +
          (fVar3 * fVar1 - fVar9 * fVar5) * fVar2;
  fVar9 = (fVar2 * fVar2 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar4 * fVar9 - fVar10 * fVar3) * fVar2;
  fVar10 = (fVar2 * fVar2 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar2 +
           (fVar6 * fVar2 - fVar2 * fVar6) * fVar2;
  *(float *)(this + 0x10) = fVar7 + fVar7;
  *(float *)(this + 0x14) = fVar8 + fVar8;
  *(float *)(this + 0x18) = fVar9 + fVar9;
  *(float *)(this + 0x1c) = fVar10 + fVar10;
  fVar9 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_2 + 0x20);
  fVar4 = *(float *)(param_2 + 0x24);
  fVar5 = *(float *)(param_2 + 0x28);
  fVar6 = *(float *)(param_2 + 0x2c);
  fVar11 = fVar9 * fVar3;
  fVar12 = fVar10 * fVar4;
  fVar13 = fVar1 * fVar5;
  fVar7 = (fVar2 * fVar2 - (float)0x3f000000) * fVar3 + (fVar13 + fVar12 + fVar11) * fVar9 +
          (fVar5 * fVar10 - fVar1 * fVar4) * fVar2;
  fVar8 = (fVar2 * fVar2 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar10 +
          (fVar3 * fVar1 - fVar9 * fVar5) * fVar2;
  fVar9 = (fVar2 * fVar2 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar4 * fVar9 - fVar10 * fVar3) * fVar2;
  fVar10 = (fVar2 * fVar2 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar2 +
           (fVar6 * fVar2 - fVar2 * fVar6) * fVar2;
  *(float *)(this + 0x20) = fVar7 + fVar7;
  *(float *)(this + 0x24) = fVar8 + fVar8;
  *(float *)(this + 0x28) = fVar9 + fVar9;
  *(float *)(this + 0x2c) = fVar10 + fVar10;
  return;
}

