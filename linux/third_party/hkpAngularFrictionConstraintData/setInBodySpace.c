// hkpAngularFrictionConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x140bdc0

/* hkpAngularFrictionConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpAngularFrictionConstraintData::setInBodySpace
          (hkpAngularFrictionConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,
          hkVector4f *param_3,hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 in_XMM8 [16];
  
  fVar14 = *(float *)param_5;
  fVar15 = *(float *)(param_5 + 4);
  fVar16 = *(float *)(param_5 + 8);
  fVar5 = fVar14 * fVar14;
  fVar7 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  auVar18._4_4_ = fVar5;
  auVar18._0_4_ = fVar5;
  auVar18._8_4_ = fVar5;
  auVar18._12_4_ = fVar5;
  fVar6 = fVar10 + fVar7 + fVar5;
  fVar8 = fVar10 + fVar7 + fVar5;
  fVar11 = fVar10 + fVar7 + fVar5;
  fVar10 = fVar10 + fVar7 + fVar5;
  auVar19._4_4_ = fVar8;
  auVar19._0_4_ = fVar6;
  auVar19._8_4_ = fVar11;
  auVar19._12_4_ = fVar10;
  auVar19 = rsqrtps(auVar18,auVar19);
  fVar5 = auVar19._0_4_;
  fVar7 = auVar19._4_4_;
  fVar9 = auVar19._8_4_;
  fVar12 = auVar19._12_4_;
  fVar14 = (float)(~-(uint)(fVar6 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9)))
           * fVar16;
  fVar17 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12)
                        )) * *(float *)(param_5 + 0xc);
  *(float *)(this + 0x30) = fVar14;
  *(float *)(this + 0x34) = fVar15;
  *(float *)(this + 0x38) = fVar16;
  *(float *)(this + 0x3c) = fVar17;
  fVar5 = *(float *)param_3;
  fVar6 = *(float *)(param_3 + 4);
  fVar7 = *(float *)(param_3 + 8);
  fVar8 = fVar5 * fVar5;
  fVar11 = fVar6 * fVar6;
  fVar12 = fVar7 * fVar7;
  fVar10 = fVar12 + fVar11 + fVar8;
  fVar9 = fVar12 + fVar11 + fVar8;
  fVar13 = fVar12 + fVar11 + fVar8;
  fVar12 = fVar12 + fVar11 + fVar8;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar10;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar12;
  auVar19 = rsqrtps(in_XMM8,auVar1);
  fVar8 = auVar19._0_4_;
  fVar11 = auVar19._4_4_;
  fVar20 = auVar19._8_4_;
  fVar21 = auVar19._12_4_;
  auVar22._0_4_ = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar8 * fVar8);
  auVar22._4_4_ = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11);
  auVar22._8_4_ = fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar20 * fVar20);
  auVar22._12_4_ = fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar21 * fVar21);
  fVar5 = (float)(~-(uint)(fVar10 <= 0.0) & (uint)auVar22._0_4_) * fVar5;
  fVar6 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)auVar22._4_4_) * fVar6;
  fVar7 = (float)(~-(uint)(fVar13 <= 0.0) & (uint)auVar22._8_4_) * fVar7;
  fVar8 = (float)(~-(uint)(fVar12 <= 0.0) & (uint)auVar22._12_4_) * *(float *)(param_3 + 0xc);
  *(float *)(this + 0x40) = fVar5;
  *(float *)(this + 0x44) = fVar6;
  *(float *)(this + 0x48) = fVar7;
  *(float *)(this + 0x4c) = fVar8;
  *(float *)(this + 0x50) = fVar7 * fVar15 - fVar16 * fVar6;
  *(float *)(this + 0x54) = fVar5 * fVar16 - fVar14 * fVar7;
  *(float *)(this + 0x58) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x5c) = fVar8 * fVar17 - fVar17 * fVar8;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar4;
  fVar14 = *(float *)param_6;
  fVar15 = *(float *)(param_6 + 4);
  fVar16 = *(float *)(param_6 + 8);
  fVar5 = fVar14 * fVar14;
  fVar7 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  fVar6 = fVar10 + fVar7 + fVar5;
  fVar8 = fVar10 + fVar7 + fVar5;
  fVar11 = fVar10 + fVar7 + fVar5;
  fVar10 = fVar10 + fVar7 + fVar5;
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar11;
  auVar2._12_4_ = fVar10;
  auVar19 = rsqrtps(auVar22,auVar2);
  fVar5 = auVar19._0_4_;
  fVar7 = auVar19._4_4_;
  fVar9 = auVar19._8_4_;
  fVar12 = auVar19._12_4_;
  fVar14 = (float)(~-(uint)(fVar6 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9)))
           * fVar16;
  fVar17 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12)
                        )) * *(float *)(param_6 + 0xc);
  *(float *)(this + 0x70) = fVar14;
  *(float *)(this + 0x74) = fVar15;
  *(float *)(this + 0x78) = fVar16;
  *(float *)(this + 0x7c) = fVar17;
  fVar5 = *(float *)param_4;
  fVar6 = *(float *)(param_4 + 4);
  fVar7 = *(float *)(param_4 + 8);
  fVar8 = fVar5 * fVar5;
  fVar11 = fVar6 * fVar6;
  fVar12 = fVar7 * fVar7;
  fVar10 = fVar12 + fVar11 + fVar8;
  fVar9 = fVar12 + fVar11 + fVar8;
  fVar13 = fVar12 + fVar11 + fVar8;
  fVar12 = fVar12 + fVar11 + fVar8;
  auVar3._4_4_ = fVar9;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar12;
  auVar19 = rsqrtps(ZEXT816(0),auVar3);
  fVar8 = auVar19._0_4_;
  fVar11 = auVar19._4_4_;
  fVar20 = auVar19._8_4_;
  fVar21 = auVar19._12_4_;
  fVar5 = (float)(~-(uint)(fVar10 <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar8 * fVar8))) *
          fVar5;
  fVar6 = (float)(~-(uint)(fVar9 <= 0.0) &
                 (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11)))
          * fVar6;
  fVar7 = (float)(~-(uint)(fVar13 <= 0.0) &
                 (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar20 * fVar20))
                 ) * fVar7;
  fVar8 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar21 * fVar21))
                 ) * *(float *)(param_4 + 0xc);
  *(float *)(this + 0x80) = fVar5;
  *(float *)(this + 0x84) = fVar6;
  *(float *)(this + 0x88) = fVar7;
  *(float *)(this + 0x8c) = fVar8;
  *(float *)(this + 0x90) = fVar7 * fVar15 - fVar16 * fVar6;
  *(float *)(this + 0x94) = fVar5 * fVar16 - fVar14 * fVar7;
  *(float *)(this + 0x98) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x9c) = fVar8 * fVar17 - fVar17 * fVar8;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0xa8) = uVar4;
  return;
}

