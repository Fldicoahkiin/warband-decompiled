// hkMatrix4f::setMul(hkMatrix4f const&, hkMatrix4f const&)  Linux 0x13eaf80

/* hkMatrix4f::setMul(hkMatrix4f const&, hkMatrix4f const&) */

void __thiscall hkMatrix4f::setMul(hkMatrix4f *this,hkMatrix4f *param_1,hkMatrix4f *param_2)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_2 + 0x10);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(param_2 + 0x18);
  fVar8 = *(float *)(param_2 + 0x1c);
  fVar9 = *(float *)(param_2 + 0x20);
  fVar10 = *(float *)(param_2 + 0x24);
  fVar11 = *(float *)(param_2 + 0x28);
  fVar12 = *(float *)(param_2 + 0x2c);
  fVar13 = *(float *)(param_2 + 0x30);
  fVar14 = *(float *)(param_2 + 0x34);
  fVar15 = *(float *)(param_2 + 0x38);
  fVar16 = *(float *)(param_2 + 0x3c);
  fVar17 = *(float *)param_1;
  fVar18 = *(float *)(param_1 + 4);
  fVar19 = *(float *)(param_1 + 8);
  fVar20 = *(float *)(param_1 + 0xc);
  fVar21 = *(float *)(param_1 + 0x10);
  fVar22 = *(float *)(param_1 + 0x14);
  fVar23 = *(float *)(param_1 + 0x18);
  fVar24 = *(float *)(param_1 + 0x1c);
  fVar25 = *(float *)(param_1 + 0x20);
  fVar26 = *(float *)(param_1 + 0x24);
  fVar27 = *(float *)(param_1 + 0x28);
  fVar28 = *(float *)(param_1 + 0x2c);
  fVar29 = *(float *)(param_1 + 0x30);
  fVar30 = *(float *)(param_1 + 0x34);
  fVar31 = *(float *)(param_1 + 0x38);
  fVar32 = *(float *)(param_1 + 0x3c);
  *(float *)this = fVar1 * fVar17 + fVar2 * fVar21 + fVar3 * fVar25 + fVar4 * fVar29;
  *(float *)(this + 4) = fVar1 * fVar18 + fVar2 * fVar22 + fVar3 * fVar26 + fVar4 * fVar30;
  *(float *)(this + 8) = fVar1 * fVar19 + fVar2 * fVar23 + fVar3 * fVar27 + fVar4 * fVar31;
  *(float *)(this + 0xc) = fVar1 * fVar20 + fVar2 * fVar24 + fVar3 * fVar28 + fVar4 * fVar32;
  *(float *)(this + 0x10) = fVar5 * fVar17 + fVar6 * fVar21 + fVar7 * fVar25 + fVar8 * fVar29;
  *(float *)(this + 0x14) = fVar5 * fVar18 + fVar6 * fVar22 + fVar7 * fVar26 + fVar8 * fVar30;
  *(float *)(this + 0x18) = fVar5 * fVar19 + fVar6 * fVar23 + fVar7 * fVar27 + fVar8 * fVar31;
  *(float *)(this + 0x1c) = fVar5 * fVar20 + fVar6 * fVar24 + fVar7 * fVar28 + fVar8 * fVar32;
  *(float *)(this + 0x20) = fVar9 * fVar17 + fVar10 * fVar21 + fVar11 * fVar25 + fVar12 * fVar29;
  *(float *)(this + 0x24) = fVar9 * fVar18 + fVar10 * fVar22 + fVar11 * fVar26 + fVar12 * fVar30;
  *(float *)(this + 0x28) = fVar9 * fVar19 + fVar10 * fVar23 + fVar11 * fVar27 + fVar12 * fVar31;
  *(float *)(this + 0x2c) = fVar9 * fVar20 + fVar10 * fVar24 + fVar11 * fVar28 + fVar12 * fVar32;
  *(float *)(this + 0x30) = fVar13 * fVar17 + fVar14 * fVar21 + fVar15 * fVar25 + fVar16 * fVar29;
  *(float *)(this + 0x34) = fVar13 * fVar18 + fVar14 * fVar22 + fVar15 * fVar26 + fVar16 * fVar30;
  *(float *)(this + 0x38) = fVar13 * fVar19 + fVar14 * fVar23 + fVar15 * fVar27 + fVar16 * fVar31;
  *(float *)(this + 0x3c) = fVar13 * fVar20 + fVar14 * fVar24 + fVar15 * fVar28 + fVar16 * fVar32;
  return;
}

