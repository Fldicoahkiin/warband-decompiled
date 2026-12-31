// hkpHingeLimitsData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1243b50

/* hkpHingeLimitsData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

void __thiscall
hkpHingeLimitsData::setInBodySpace
          (hkpHingeLimitsData *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  float fVar16;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  fVar8 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar12 = fVar6 * fVar6;
  auVar14._4_4_ = fVar8;
  auVar14._0_4_ = fVar8;
  auVar14._8_4_ = fVar8;
  auVar14._12_4_ = fVar8;
  fVar9 = fVar12 + fVar10 + fVar8;
  fVar11 = fVar12 + fVar10 + fVar8;
  fVar13 = fVar12 + fVar10 + fVar8;
  fVar12 = fVar12 + fVar10 + fVar8;
  auVar15._4_4_ = fVar11;
  auVar15._0_4_ = fVar9;
  auVar15._8_4_ = fVar13;
  auVar15._12_4_ = fVar12;
  auVar15 = rsqrtps(auVar14,auVar15);
  fVar8 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar16 = auVar15._8_4_;
  fVar17 = auVar15._12_4_;
  auVar18._0_4_ = (float)0x40400000 - fVar9 * fVar8 * fVar8;
  auVar18._4_4_ = (float)0x40400000 - fVar11 * fVar10 * fVar10;
  auVar18._8_4_ = (float)0x40400000 - fVar13 * fVar16 * fVar16;
  auVar18._12_4_ = (float)0x40400000 - fVar12 * fVar17 * fVar17;
  *(float *)(this + 0x30) =
       (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar8 * (float)0x3f000000 * auVar18._0_4_)) * fVar4;
  *(float *)(this + 0x34) =
       (float)(~-(uint)(fVar11 <= 0.0) & (uint)(fVar10 * (float)0x3f000000 * auVar18._4_4_)) * fVar5
  ;
  *(float *)(this + 0x38) =
       (float)(~-(uint)(fVar13 <= 0.0) & (uint)(fVar16 * (float)0x3f000000 * auVar18._8_4_)) * fVar6
  ;
  *(float *)(this + 0x3c) =
       (float)(~-(uint)(fVar12 <= 0.0) & (uint)(fVar17 * (float)0x3f000000 * auVar18._12_4_)) *
       fVar7;
  fVar4 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  fVar8 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar12 = fVar6 * fVar6;
  fVar9 = fVar12 + fVar10 + fVar8;
  fVar11 = fVar12 + fVar10 + fVar8;
  fVar13 = fVar12 + fVar10 + fVar8;
  fVar12 = fVar12 + fVar10 + fVar8;
  auVar1._4_4_ = fVar11;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar12;
  auVar15 = rsqrtps(auVar18,auVar1);
  fVar8 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar16 = auVar15._8_4_;
  fVar17 = auVar15._12_4_;
  auVar19._0_4_ = (float)0x40400000 - fVar9 * fVar8 * fVar8;
  auVar19._4_4_ = (float)0x40400000 - fVar11 * fVar10 * fVar10;
  auVar19._8_4_ = (float)0x40400000 - fVar13 * fVar16 * fVar16;
  auVar19._12_4_ = (float)0x40400000 - fVar12 * fVar17 * fVar17;
  *(float *)(this + 0x40) =
       (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar8 * (float)0x3f000000 * auVar19._0_4_)) * fVar4;
  *(float *)(this + 0x44) =
       (float)(~-(uint)(fVar11 <= 0.0) & (uint)(fVar10 * (float)0x3f000000 * auVar19._4_4_)) * fVar5
  ;
  *(float *)(this + 0x48) =
       (float)(~-(uint)(fVar13 <= 0.0) & (uint)(fVar16 * (float)0x3f000000 * auVar19._8_4_)) * fVar6
  ;
  *(float *)(this + 0x4c) =
       (float)(~-(uint)(fVar12 <= 0.0) & (uint)(fVar17 * (float)0x3f000000 * auVar19._12_4_)) *
       fVar7;
  fVar4 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  fVar8 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar11 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x50) = fVar6 * fVar9 - fVar10 * fVar5;
  *(float *)(this + 0x54) = fVar4 * fVar10 - fVar8 * fVar6;
  *(float *)(this + 0x58) = fVar5 * fVar8 - fVar9 * fVar4;
  *(float *)(this + 0x5c) = fVar7 * fVar11 - fVar11 * fVar7;
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar8 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar12 = fVar6 * fVar6;
  fVar9 = fVar12 + fVar10 + fVar8;
  fVar11 = fVar12 + fVar10 + fVar8;
  fVar13 = fVar12 + fVar10 + fVar8;
  fVar12 = fVar12 + fVar10 + fVar8;
  auVar2._4_4_ = fVar11;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar13;
  auVar2._12_4_ = fVar12;
  auVar15 = rsqrtps(auVar19,auVar2);
  fVar8 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar16 = auVar15._8_4_;
  fVar17 = auVar15._12_4_;
  *(float *)(this + 0x60) =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
       fVar4;
  *(float *)(this + 100) =
       (float)(~-(uint)(fVar11 <= 0.0) &
              (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10))) *
       fVar5;
  *(float *)(this + 0x68) =
       (float)(~-(uint)(fVar13 <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar16 * fVar16))) *
       fVar6;
  *(float *)(this + 0x6c) =
       (float)(~-(uint)(fVar12 <= 0.0) &
              (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar17 * fVar17))) *
       fVar7;
  fVar4 = *(float *)param_4;
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = *(float *)(param_4 + 8);
  fVar7 = *(float *)(param_4 + 0xc);
  fVar8 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar12 = fVar6 * fVar6;
  fVar9 = fVar12 + fVar10 + fVar8;
  fVar11 = fVar12 + fVar10 + fVar8;
  fVar13 = fVar12 + fVar10 + fVar8;
  fVar12 = fVar12 + fVar10 + fVar8;
  auVar3._4_4_ = fVar11;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar12;
  auVar15 = rsqrtps(ZEXT816(0),auVar3);
  fVar8 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar16 = auVar15._8_4_;
  fVar17 = auVar15._12_4_;
  *(float *)(this + 0x70) =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
       fVar4;
  *(float *)(this + 0x74) =
       (float)(~-(uint)(fVar11 <= 0.0) &
              (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10))) *
       fVar5;
  *(float *)(this + 0x78) =
       (float)(~-(uint)(fVar13 <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar16 * fVar16))) *
       fVar6;
  *(float *)(this + 0x7c) =
       (float)(~-(uint)(fVar12 <= 0.0) &
              (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar17 * fVar17))) *
       fVar7;
  fVar4 = *(float *)param_4;
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = *(float *)(param_4 + 8);
  fVar7 = *(float *)(param_4 + 0xc);
  fVar8 = *(float *)param_2;
  fVar9 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar11 = *(float *)(param_2 + 0xc);
  *(float *)(this + 0x80) = fVar6 * fVar9 - fVar10 * fVar5;
  *(float *)(this + 0x84) = fVar4 * fVar10 - fVar8 * fVar6;
  *(float *)(this + 0x88) = fVar5 * fVar8 - fVar9 * fVar4;
  *(float *)(this + 0x8c) = fVar7 * fVar11 - fVar11 * fVar7;
  return;
}

