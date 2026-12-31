// int hkcdGskBase::_checkTriangleBoundaries<true>(hkVector4f const&, hkVector4f*, hkVector4f*)  Linux 0x13ebcc0

/* int hkcdGskBase::_checkTriangleBoundaries<true>(hkVector4f const&, hkVector4f*, hkVector4f*) */

int __thiscall
hkcdGskBase::_checkTriangleBoundaries<true>
          (hkcdGskBase *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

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
  undefined4 in_EAX;
  uint uVar11;
  float fVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar13 [16];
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
  
  fVar23 = *(float *)(param_2 + 0x20);
  fVar24 = *(float *)(param_2 + 0x24);
  fVar1 = *(float *)(param_2 + 0x28);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar6 = *(float *)(param_2 + 0x10);
  fVar7 = *(float *)(param_2 + 0x14);
  fVar8 = *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x1c);
  fVar25 = fVar23 - fVar6;
  fVar26 = fVar24 - fVar7;
  fVar27 = fVar1 - fVar8;
  fVar28 = *(float *)(param_2 + 0x2c) - fVar9;
  fVar12 = fVar2 - fVar23;
  fVar14 = fVar3 - fVar24;
  fVar16 = fVar4 - fVar1;
  fVar17 = fVar5 - *(float *)(param_2 + 0x2c);
  fVar19 = fVar25 * fVar14 - fVar12 * fVar26;
  fVar20 = fVar26 * fVar16 - fVar14 * fVar27;
  fVar21 = fVar27 * fVar12 - fVar16 * fVar25;
  fVar22 = fVar28 * fVar17 - fVar17 * fVar28;
  fVar17 = *(float *)param_1;
  fVar28 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar15 = ((fVar6 - fVar2) * (fVar10 - fVar4) - (fVar17 - fVar2) * (fVar8 - fVar4)) * fVar21;
  fVar18 = ((fVar9 - fVar5) * (*(float *)(param_1 + 0xc) - fVar5) -
           (*(float *)(param_1 + 0xc) - fVar5) * (fVar9 - fVar5)) * fVar22;
  fVar25 = (fVar25 * (fVar10 - fVar8) - (fVar17 - fVar6) * fVar27) * fVar21 +
           (fVar27 * (fVar28 - fVar7) - (fVar10 - fVar8) * fVar26) * fVar20 +
           (fVar26 * (fVar17 - fVar6) - (fVar28 - fVar7) * fVar25) * fVar19;
  fVar23 = (fVar12 * (fVar10 - fVar1) - (fVar17 - fVar23) * fVar16) * fVar21 +
           (fVar16 * (fVar28 - fVar24) - (fVar10 - fVar1) * fVar14) * fVar20 +
           (fVar14 * (fVar17 - fVar23) - (fVar28 - fVar24) * fVar12) * fVar19;
  fVar24 = fVar15 + ((fVar8 - fVar4) * (fVar28 - fVar3) - (fVar10 - fVar4) * (fVar7 - fVar3)) *
                    fVar20 +
           ((fVar7 - fVar3) * (fVar17 - fVar2) - (fVar28 - fVar3) * (fVar6 - fVar2)) * fVar19;
  fVar18 = fVar18 + fVar15 + fVar18;
  auVar13._4_4_ = -(uint)(fVar23 < 0.0);
  auVar13._0_4_ = -(uint)(fVar25 < 0.0);
  auVar13._8_4_ = -(uint)(fVar24 < 0.0);
  auVar13._12_4_ = -(uint)(fVar18 < 0.0);
  uVar11 = movmskps(in_EAX,auVar13);
  if (((uVar11 & 7) == 7) &&
     ((*(float *)(this + 0x28) - *(float *)(this + 0x68)) * fVar19 +
      (*(float *)(this + 0x24) - *(float *)(this + 100)) * fVar21 +
      (*(float *)(this + 0x20) - *(float *)(this + 0x60)) * fVar20 < 0.0)) {
    *(float *)param_2 = fVar6;
    *(float *)(param_2 + 4) = fVar7;
    *(float *)(param_2 + 8) = fVar8;
    *(float *)(param_2 + 0xc) = fVar9;
    *(float *)(param_2 + 0x10) = fVar2;
    *(float *)(param_2 + 0x14) = fVar3;
    *(float *)(param_2 + 0x18) = fVar4;
    *(float *)(param_2 + 0x1c) = fVar5;
    *(float *)param_3 = -fVar20;
    *(float *)(param_3 + 4) = -fVar21;
    *(float *)(param_3 + 8) = -fVar19;
    *(float *)(param_3 + 0xc) = -fVar22;
    *(float *)this = fVar23;
    *(float *)(this + 4) = fVar25;
    *(float *)(this + 8) = fVar24;
    *(float *)(this + 0xc) = fVar18;
    return 7;
  }
  *(float *)param_3 = fVar20;
  *(float *)(param_3 + 4) = fVar21;
  *(float *)(param_3 + 8) = fVar19;
  *(float *)(param_3 + 0xc) = fVar22;
  *(float *)this = fVar25;
  *(float *)(this + 4) = fVar23;
  *(float *)(this + 8) = fVar24;
  *(float *)(this + 0xc) = fVar18;
  return uVar11 & 7;
}

