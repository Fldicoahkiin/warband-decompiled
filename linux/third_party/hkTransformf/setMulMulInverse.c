// hkTransformf::setMulMulInverse(hkTransformf const&, hkTransformf const&)  Linux 0x11037f0

/* hkTransformf::setMulMulInverse(hkTransformf const&, hkTransformf const&) */

void __thiscall
hkTransformf::setMulMulInverse(hkTransformf *this,hkTransformf *param_1,hkTransformf *param_2)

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
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 0x14);
  fVar6 = *(float *)(param_2 + 0x18);
  fVar7 = *(float *)(param_2 + 0x20);
  fVar23 = *(float *)(param_2 + 0x24);
  fVar19 = *(float *)(param_2 + 0x28);
  fVar24 = *(float *)param_1;
  fVar25 = *(float *)(param_1 + 4);
  fVar26 = *(float *)(param_1 + 8);
  fVar27 = *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x18);
  fVar11 = *(float *)(param_1 + 0x1c);
  fVar12 = *(float *)(param_1 + 0x20);
  fVar13 = *(float *)(param_1 + 0x24);
  fVar14 = *(float *)(param_1 + 0x28);
  fVar15 = *(float *)(param_1 + 0x2c);
  fVar16 = fVar3 * fVar24 + fVar6 * fVar8 + fVar19 * fVar12;
  fVar17 = fVar3 * fVar25 + fVar6 * fVar9 + fVar19 * fVar13;
  fVar18 = fVar3 * fVar26 + fVar6 * fVar10 + fVar19 * fVar14;
  fVar19 = fVar3 * fVar27 + fVar6 * fVar11 + fVar19 * fVar15;
  fVar20 = fVar2 * fVar24 + fVar5 * fVar8 + fVar23 * fVar12;
  fVar21 = fVar2 * fVar25 + fVar5 * fVar9 + fVar23 * fVar13;
  fVar22 = fVar2 * fVar26 + fVar5 * fVar10 + fVar23 * fVar14;
  fVar23 = fVar2 * fVar27 + fVar5 * fVar11 + fVar23 * fVar15;
  fVar2 = *(float *)(param_2 + 0x30);
  fVar3 = *(float *)(param_2 + 0x34);
  fVar5 = *(float *)(param_2 + 0x38);
  fVar24 = fVar1 * fVar24 + fVar4 * fVar8 + fVar7 * fVar12;
  fVar25 = fVar1 * fVar25 + fVar4 * fVar9 + fVar7 * fVar13;
  fVar26 = fVar1 * fVar26 + fVar4 * fVar10 + fVar7 * fVar14;
  fVar27 = fVar1 * fVar27 + fVar4 * fVar11 + fVar7 * fVar15;
  fVar1 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  *(float *)this = fVar24;
  *(float *)(this + 4) = fVar25;
  *(float *)(this + 8) = fVar26;
  *(float *)(this + 0xc) = fVar27;
  *(float *)(this + 0x10) = fVar20;
  *(float *)(this + 0x14) = fVar21;
  *(float *)(this + 0x18) = fVar22;
  *(float *)(this + 0x1c) = fVar23;
  *(float *)(this + 0x20) = fVar16;
  *(float *)(this + 0x24) = fVar17;
  *(float *)(this + 0x28) = fVar18;
  *(float *)(this + 0x2c) = fVar19;
  *(float *)(this + 0x30) = fVar1 - (fVar2 * fVar24 + fVar3 * fVar20 + fVar5 * fVar16);
  *(float *)(this + 0x34) = fVar4 - (fVar2 * fVar25 + fVar3 * fVar21 + fVar5 * fVar17);
  *(float *)(this + 0x38) = fVar6 - (fVar2 * fVar26 + fVar3 * fVar22 + fVar5 * fVar18);
  *(float *)(this + 0x3c) = fVar7 - (fVar2 * fVar27 + fVar3 * fVar23 + fVar5 * fVar19);
  return;
}

