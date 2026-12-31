// int hkcdGskBase::_checkTriangleBoundaries<false>(hkVector4f const&, hkVector4f*, hkVector4f*)  Linux 0x13ebe10

/* int hkcdGskBase::_checkTriangleBoundaries<false>(hkVector4f const&, hkVector4f*, hkVector4f*) */

int hkcdGskBase::_checkTriangleBoundaries<false>
              (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  undefined1 auVar1 [16];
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
  undefined4 in_EAX;
  uint uVar12;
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
  
  fVar19 = *(float *)(param_3 + 0x20);
  fVar20 = *(float *)(param_3 + 0x24);
  fVar2 = *(float *)(param_3 + 0x28);
  fVar3 = *(float *)param_3;
  fVar4 = *(float *)(param_3 + 4);
  fVar5 = *(float *)(param_3 + 8);
  fVar18 = *(float *)(param_3 + 0xc);
  fVar6 = *(float *)(param_3 + 0x10);
  fVar7 = *(float *)(param_3 + 0x14);
  fVar8 = *(float *)(param_3 + 0x18);
  fVar24 = fVar19 - fVar6;
  fVar25 = fVar20 - fVar7;
  fVar26 = fVar2 - fVar8;
  fVar27 = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x1c);
  fVar13 = fVar3 - fVar19;
  fVar14 = fVar4 - fVar20;
  fVar16 = fVar5 - fVar2;
  fVar17 = fVar18 - *(float *)(param_3 + 0x2c);
  fVar28 = *(float *)(param_3 + 0x1c) - fVar18;
  fVar21 = fVar24 * fVar14 - fVar13 * fVar25;
  fVar22 = fVar25 * fVar16 - fVar14 * fVar26;
  fVar23 = fVar26 * fVar13 - fVar16 * fVar24;
  fVar9 = *(float *)param_2;
  fVar10 = *(float *)(param_2 + 4);
  fVar11 = *(float *)(param_2 + 8);
  fVar15 = ((fVar6 - fVar3) * (fVar11 - fVar5) - (fVar9 - fVar3) * (fVar8 - fVar5)) * fVar23;
  fVar18 = (fVar28 * (*(float *)(param_2 + 0xc) - fVar18) -
           (*(float *)(param_2 + 0xc) - fVar18) * fVar28) * (fVar27 * fVar17 - fVar17 * fVar27);
  fVar17 = (fVar24 * (fVar11 - fVar8) - (fVar9 - fVar6) * fVar26) * fVar23 +
           (fVar26 * (fVar10 - fVar7) - (fVar11 - fVar8) * fVar25) * fVar22 +
           (fVar25 * (fVar9 - fVar6) - (fVar10 - fVar7) * fVar24) * fVar21;
  fVar19 = (fVar13 * (fVar11 - fVar2) - (fVar9 - fVar19) * fVar16) * fVar23 +
           (fVar16 * (fVar10 - fVar20) - (fVar11 - fVar2) * fVar14) * fVar22 +
           (fVar14 * (fVar9 - fVar19) - (fVar10 - fVar20) * fVar13) * fVar21;
  fVar20 = fVar15 + ((fVar8 - fVar5) * (fVar10 - fVar4) - (fVar11 - fVar5) * (fVar7 - fVar4)) *
                    fVar22 +
           ((fVar7 - fVar4) * (fVar9 - fVar3) - (fVar10 - fVar4) * (fVar6 - fVar3)) * fVar21;
  fVar18 = fVar18 + fVar15 + fVar18;
  *(float *)param_1 = fVar17;
  *(float *)(param_1 + 4) = fVar19;
  *(float *)(param_1 + 8) = fVar20;
  *(float *)(param_1 + 0xc) = fVar18;
  auVar1._4_4_ = -(uint)(fVar19 < 0.0);
  auVar1._0_4_ = -(uint)(fVar17 < 0.0);
  auVar1._8_4_ = -(uint)(fVar20 < 0.0);
  auVar1._12_4_ = -(uint)(fVar18 < 0.0);
  uVar12 = movmskps(in_EAX,auVar1);
  return uVar12 & 7;
}

