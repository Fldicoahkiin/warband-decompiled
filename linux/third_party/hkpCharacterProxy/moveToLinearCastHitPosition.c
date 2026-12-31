// hkpCharacterProxy::moveToLinearCastHitPosition(hkSimplexSolverOutput const&, hkpRootCdPoint const&, hkpLinearCastInput const&, hkVector4f&)  Linux 0x131db00

/* hkpCharacterProxy::moveToLinearCastHitPosition(hkSimplexSolverOutput const&, hkpRootCdPoint
   const&, hkpLinearCastInput const&, hkVector4f&) */

undefined8 __thiscall
hkpCharacterProxy::moveToLinearCastHitPosition
          (hkpCharacterProxy *this,hkSimplexSolverOutput *param_1,hkpRootCdPoint *param_2,
          hkpLinearCastInput *param_3,hkVector4f *param_4)

{
  float fVar1;
  float fVar4;
  float fVar5;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar6;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar1 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = fVar1 * fVar1;
  fVar9 = fVar4 * fVar4;
  fVar10 = fVar5 * fVar5;
  fVar1 = fVar1 * *(float *)(param_2 + 0x10);
  fVar4 = fVar4 * *(float *)(param_2 + 0x14);
  fVar5 = fVar5 * *(float *)(param_2 + 0x18);
  auVar7._0_4_ = fVar10 + fVar9 + fVar6;
  auVar7._4_4_ = fVar10 + fVar9 + fVar6;
  auVar7._8_4_ = fVar10 + fVar9 + fVar6;
  auVar7._12_4_ = fVar10 + fVar9 + fVar6;
  auVar14 = rsqrtps(in_XMM4,auVar7);
  fVar6 = auVar14._0_4_;
  fVar9 = auVar14._4_4_;
  fVar10 = auVar14._8_4_;
  fVar11 = auVar14._12_4_;
  auVar12._0_4_ =
       (float)(~-(uint)(auVar7._0_4_ <= 0.0) &
              (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - auVar7._0_4_ * fVar6 * fVar6)
                    * auVar7._0_4_));
  auVar12._4_4_ =
       (float)(~-(uint)(auVar7._4_4_ <= 0.0) &
              (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar7._4_4_ * fVar9 * fVar9)
                    * auVar7._4_4_));
  auVar12._8_4_ =
       (float)(~-(uint)(auVar7._8_4_ <= 0.0) &
              (uint)(fVar10 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar7._8_4_ * fVar10 * fVar10) * auVar7._8_4_));
  auVar12._12_4_ =
       (float)(~-(uint)(auVar7._12_4_ <= 0.0) &
              (uint)(fVar11 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar7._12_4_ * fVar11 * fVar11) * auVar7._12_4_));
  auVar8._0_4_ = fVar4 + fVar1;
  auVar8._4_4_ = fVar4 + fVar1;
  auVar8._8_4_ = fVar4 + fVar1;
  auVar8._12_4_ = fVar4 + fVar1;
  auVar14 = rcpps(auVar8,auVar12);
  auVar13._0_4_ = auVar12._0_4_ * auVar14._0_4_;
  auVar13._4_4_ = auVar12._4_4_ * auVar14._4_4_;
  auVar13._8_4_ = auVar12._8_4_ * auVar14._8_4_;
  auVar13._12_4_ = auVar12._12_4_ * auVar14._12_4_;
  fVar6 = ((float)0x40000000 - auVar13._0_4_) * auVar14._0_4_;
  fVar9 = ((float)0x40000000 - auVar13._4_4_) * auVar14._4_4_;
  fVar10 = ((float)0x40000000 - auVar13._8_4_) * auVar14._8_4_;
  fVar11 = ((float)0x40000000 - auVar13._12_4_) * auVar14._12_4_;
  fVar1 = *(float *)(this + 0xa8);
  fVar15 = 0.0 - (fVar5 + auVar8._0_4_) * fVar6;
  fVar16 = 0.0 - (fVar5 + auVar8._4_4_) * fVar9;
  fVar17 = 0.0 - (fVar5 + auVar8._8_4_) * fVar10;
  fVar5 = 0.0 - (fVar5 + auVar8._12_4_) * fVar11;
  auVar14._4_4_ = fVar16;
  auVar14._0_4_ = fVar15;
  auVar14._8_4_ = fVar17;
  auVar14._12_4_ = fVar5;
  auVar14 = rcpps(auVar13,auVar14);
  fVar4 = *(float *)(param_2 + 0xc);
  auVar2._0_4_ = fVar4 - fVar1 * ((float)0x40000000 - fVar15 * auVar14._0_4_) * auVar14._0_4_ *
                         fVar6;
  auVar2._4_4_ = fVar4 - fVar1 * ((float)0x40000000 - fVar16 * auVar14._4_4_) * auVar14._4_4_ *
                         fVar9;
  auVar2._8_4_ = fVar4 - fVar1 * ((float)0x40000000 - fVar17 * auVar14._8_4_) * auVar14._8_4_ *
                         fVar10;
  auVar2._12_4_ =
       fVar4 - fVar1 * ((float)0x40000000 - fVar5 * auVar14._12_4_) * auVar14._12_4_ * fVar11;
  fVar1 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0xc);
  auVar14 = maxps(auVar2,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar14 = minps(auVar14,(undefined1  [16])g_vectorfConstants._48_16_);
  *(float *)param_4 = (*(float *)param_3 - *(float *)param_4) * auVar14._0_4_ + *(float *)param_4;
  *(float *)(param_4 + 4) =
       (fVar1 - *(float *)(param_4 + 4)) * auVar14._4_4_ + *(float *)(param_4 + 4);
  *(float *)(param_4 + 8) =
       (fVar4 - *(float *)(param_4 + 8)) * auVar14._8_4_ + *(float *)(param_4 + 8);
  *(float *)(param_4 + 0xc) =
       (fVar5 - *(float *)(param_4 + 0xc)) * auVar14._12_4_ + *(float *)(param_4 + 0xc);
  auVar3._4_12_ = auVar14._4_12_;
  auVar3._0_4_ = auVar14._0_4_ * *(float *)(param_1 + 0x20);
  return auVar3._0_8_;
}

