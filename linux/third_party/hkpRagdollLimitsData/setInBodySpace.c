// hkpRagdollLimitsData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x12483e0

/* hkpRagdollLimitsData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

void __thiscall
hkpRagdollLimitsData::setInBodySpace
          (hkpRagdollLimitsData *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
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
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 in_XMM8 [16];
  
  fVar13 = *(float *)param_3;
  fVar14 = *(float *)(param_3 + 4);
  fVar15 = *(float *)(param_3 + 8);
  fVar4 = fVar13 * fVar13;
  fVar6 = fVar14 * fVar14;
  fVar9 = fVar15 * fVar15;
  auVar17._4_4_ = fVar4;
  auVar17._0_4_ = fVar4;
  auVar17._8_4_ = fVar4;
  auVar17._12_4_ = fVar4;
  fVar5 = fVar9 + fVar6 + fVar4;
  fVar7 = fVar9 + fVar6 + fVar4;
  fVar10 = fVar9 + fVar6 + fVar4;
  fVar9 = fVar9 + fVar6 + fVar4;
  auVar18._4_4_ = fVar7;
  auVar18._0_4_ = fVar5;
  auVar18._8_4_ = fVar10;
  auVar18._12_4_ = fVar9;
  auVar18 = rsqrtps(auVar17,auVar18);
  fVar4 = auVar18._0_4_;
  fVar6 = auVar18._4_4_;
  fVar8 = auVar18._8_4_;
  fVar11 = auVar18._12_4_;
  fVar13 = (float)(~-(uint)(fVar5 <= 0.0) &
                  (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4))) *
           fVar13;
  fVar14 = (float)(~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar8 * fVar8)))
           * fVar15;
  fVar16 = (float)(~-(uint)(fVar9 <= 0.0) &
                  (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11))
                  ) * *(float *)(param_3 + 0xc);
  *(float *)(this + 0x30) = fVar13;
  *(float *)(this + 0x34) = fVar14;
  *(float *)(this + 0x38) = fVar15;
  *(float *)(this + 0x3c) = fVar16;
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar11 = fVar6 * fVar6;
  fVar9 = fVar11 + fVar10 + fVar7;
  fVar8 = fVar11 + fVar10 + fVar7;
  fVar12 = fVar11 + fVar10 + fVar7;
  fVar11 = fVar11 + fVar10 + fVar7;
  auVar1._4_4_ = fVar8;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar11;
  auVar18 = rsqrtps(in_XMM8,auVar1);
  fVar7 = auVar18._0_4_;
  fVar10 = auVar18._4_4_;
  fVar19 = auVar18._8_4_;
  fVar20 = auVar18._12_4_;
  auVar21._0_4_ = fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar7 * fVar7);
  auVar21._4_4_ = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar10 * fVar10);
  auVar21._8_4_ = fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar19 * fVar19);
  auVar21._12_4_ = fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar20 * fVar20);
  fVar4 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)auVar21._0_4_) * fVar4;
  fVar5 = (float)(~-(uint)(fVar8 <= 0.0) & (uint)auVar21._4_4_) * fVar5;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) & (uint)auVar21._8_4_) * fVar6;
  fVar7 = (float)(~-(uint)(fVar11 <= 0.0) & (uint)auVar21._12_4_) * *(float *)(param_1 + 0xc);
  *(float *)(this + 0x40) = fVar4;
  *(float *)(this + 0x44) = fVar5;
  *(float *)(this + 0x48) = fVar6;
  *(float *)(this + 0x4c) = fVar7;
  *(float *)(this + 0x50) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x54) = fVar4 * fVar15 - fVar13 * fVar6;
  *(float *)(this + 0x58) = fVar5 * fVar13 - fVar14 * fVar4;
  *(float *)(this + 0x5c) = fVar7 * fVar16 - fVar16 * fVar7;
  fVar13 = *(float *)param_4;
  fVar14 = *(float *)(param_4 + 4);
  fVar15 = *(float *)(param_4 + 8);
  fVar4 = fVar13 * fVar13;
  fVar6 = fVar14 * fVar14;
  fVar9 = fVar15 * fVar15;
  fVar5 = fVar9 + fVar6 + fVar4;
  fVar7 = fVar9 + fVar6 + fVar4;
  fVar10 = fVar9 + fVar6 + fVar4;
  fVar9 = fVar9 + fVar6 + fVar4;
  auVar2._4_4_ = fVar7;
  auVar2._0_4_ = fVar5;
  auVar2._8_4_ = fVar10;
  auVar2._12_4_ = fVar9;
  auVar18 = rsqrtps(auVar21,auVar2);
  fVar4 = auVar18._0_4_;
  fVar6 = auVar18._4_4_;
  fVar8 = auVar18._8_4_;
  fVar11 = auVar18._12_4_;
  fVar13 = (float)(~-(uint)(fVar5 <= 0.0) &
                  (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4))) *
           fVar13;
  fVar14 = (float)(~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar8 * fVar8)))
           * fVar15;
  fVar16 = (float)(~-(uint)(fVar9 <= 0.0) &
                  (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11))
                  ) * *(float *)(param_4 + 0xc);
  *(float *)(this + 0x60) = fVar13;
  *(float *)(this + 100) = fVar14;
  *(float *)(this + 0x68) = fVar15;
  *(float *)(this + 0x6c) = fVar16;
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar11 = fVar6 * fVar6;
  fVar9 = fVar11 + fVar10 + fVar7;
  fVar8 = fVar11 + fVar10 + fVar7;
  fVar12 = fVar11 + fVar10 + fVar7;
  fVar11 = fVar11 + fVar10 + fVar7;
  auVar3._4_4_ = fVar8;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar11;
  auVar18 = rsqrtps(ZEXT816(0),auVar3);
  fVar7 = auVar18._0_4_;
  fVar10 = auVar18._4_4_;
  fVar19 = auVar18._8_4_;
  fVar20 = auVar18._12_4_;
  fVar4 = (float)(~-(uint)(fVar9 <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar7 * fVar7))) *
          fVar4;
  fVar5 = (float)(~-(uint)(fVar8 <= 0.0) &
                 (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar10 * fVar10)))
          * fVar5;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar19 * fVar19))
                 ) * fVar6;
  fVar7 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar20 * fVar20))
                 ) * *(float *)(param_2 + 0xc);
  *(float *)(this + 0x70) = fVar4;
  *(float *)(this + 0x74) = fVar5;
  *(float *)(this + 0x78) = fVar6;
  *(float *)(this + 0x7c) = fVar7;
  *(float *)(this + 0x80) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x84) = fVar4 * fVar15 - fVar13 * fVar6;
  *(float *)(this + 0x88) = fVar5 * fVar13 - fVar14 * fVar4;
  *(float *)(this + 0x8c) = fVar7 * fVar16 - fVar16 * fVar7;
  return;
}

