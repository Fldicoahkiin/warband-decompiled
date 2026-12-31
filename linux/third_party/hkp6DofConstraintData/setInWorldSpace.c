// hkp6DofConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1240b30

/* hkp6DofConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f
   const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkp6DofConstraintData::setInWorldSpace
          (hkp6DofConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4,hkVector4f *param_5)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar21;
  float fVar22;
  undefined1 in_XMM5 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  fVar14 = *(float *)param_4;
  fVar15 = *(float *)(param_4 + 4);
  fVar16 = *(float *)(param_4 + 8);
  fVar2 = fVar14 * fVar14;
  fVar6 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  fVar3 = fVar10 + fVar6 + fVar2;
  fVar7 = fVar10 + fVar6 + fVar2;
  fVar11 = fVar10 + fVar6 + fVar2;
  auVar19._4_4_ = fVar7;
  auVar19._0_4_ = fVar3;
  auVar19._8_4_ = fVar11;
  auVar19._12_4_ = fVar10 + fVar6 + fVar2;
  auVar19 = rsqrtps(in_XMM5,auVar19);
  fVar17 = auVar19._0_4_;
  fVar21 = auVar19._4_4_;
  fVar22 = auVar19._8_4_;
  fVar2 = *(float *)param_5;
  fVar6 = *(float *)(param_5 + 4);
  fVar10 = *(float *)(param_5 + 8);
  fVar14 = (float)(~-(uint)(fVar3 <= 0.0) &
                  (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar17 * fVar17))
                  ) * fVar14;
  fVar15 = (float)(~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar21 * fVar21))
                  ) * fVar15;
  fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar22 * fVar22)
                        )) * fVar16;
  fVar3 = fVar2 * fVar2;
  fVar7 = fVar6 * fVar6;
  fVar11 = fVar10 * fVar10;
  auVar20._4_4_ = fVar3;
  auVar20._0_4_ = fVar3;
  auVar20._8_4_ = fVar3;
  auVar20._12_4_ = fVar3;
  fVar4 = fVar11 + fVar7 + fVar3;
  fVar8 = fVar11 + fVar7 + fVar3;
  fVar12 = fVar11 + fVar7 + fVar3;
  auVar1._4_4_ = fVar8;
  auVar1._0_4_ = fVar4;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar11 + fVar7 + fVar3;
  auVar19 = rsqrtps(auVar20,auVar1);
  fVar3 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar11 = *(float *)(param_1 + 8);
  fVar18 = auVar19._0_4_;
  fVar5 = auVar19._4_4_;
  fVar9 = auVar19._8_4_;
  fVar17 = *(float *)(param_1 + 0x10);
  fVar21 = *(float *)(param_1 + 0x14);
  fVar22 = *(float *)(param_1 + 0x18);
  fVar2 = (float)(~-(uint)(fVar4 <= 0.0) &
                 (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar18 * fVar18)))
          * fVar2;
  fVar6 = (float)(~-(uint)(fVar8 <= 0.0) &
                 (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar5 * fVar5))) *
          fVar6;
  fVar10 = (float)(~-(uint)(fVar12 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar9 * fVar9)))
           * fVar10;
  fVar4 = *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_1 + 0x28);
  fVar18 = *(float *)(param_1 + 0x2c);
  fVar5 = fVar6 * fVar14 - fVar15 * fVar2;
  fVar9 = fVar10 * fVar15 - fVar16 * fVar6;
  fVar13 = fVar2 * fVar16 - fVar14 * fVar10;
  *(float *)(this + 0x40) = fVar14 * fVar3 + fVar15 * fVar7 + fVar16 * fVar11;
  *(float *)(this + 0x44) = fVar14 * fVar17 + fVar15 * fVar21 + fVar16 * fVar22;
  *(float *)(this + 0x48) = fVar14 * fVar4 + fVar15 * fVar8 + fVar16 * fVar12;
  *(float *)(this + 0x4c) = fVar14 * fVar8 + fVar15 * fVar18 + fVar16 * fVar18;
  *(float *)(this + 0x50) = fVar2 * fVar3 + fVar6 * fVar7 + fVar10 * fVar11;
  *(float *)(this + 0x54) = fVar2 * fVar17 + fVar6 * fVar21 + fVar10 * fVar22;
  *(float *)(this + 0x58) = fVar2 * fVar4 + fVar6 * fVar8 + fVar10 * fVar12;
  *(float *)(this + 0x5c) = fVar2 * fVar8 + fVar6 * fVar18 + fVar10 * fVar18;
  *(float *)(this + 0x60) = fVar3 * fVar9 + fVar7 * fVar13 + fVar11 * fVar5;
  *(float *)(this + 100) = fVar17 * fVar9 + fVar21 * fVar13 + fVar22 * fVar5;
  *(float *)(this + 0x68) = fVar4 * fVar9 + fVar8 * fVar13 + fVar12 * fVar5;
  *(float *)(this + 0x6c) = fVar8 * fVar9 + fVar18 * fVar13 + fVar18 * fVar5;
  fVar3 = *(float *)param_2;
  fVar7 = *(float *)(param_2 + 4);
  fVar11 = *(float *)(param_2 + 8);
  fVar17 = *(float *)(param_2 + 0x10);
  fVar21 = *(float *)(param_2 + 0x14);
  fVar22 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar8 = *(float *)(param_2 + 0x24);
  fVar12 = *(float *)(param_2 + 0x28);
  fVar18 = *(float *)(param_2 + 0x2c);
  *(float *)(this + 0x80) = fVar14 * fVar3 + fVar15 * fVar7 + fVar16 * fVar11;
  *(float *)(this + 0x84) = fVar14 * fVar17 + fVar15 * fVar21 + fVar16 * fVar22;
  *(float *)(this + 0x88) = fVar14 * fVar4 + fVar15 * fVar8 + fVar16 * fVar12;
  *(float *)(this + 0x8c) = fVar14 * fVar8 + fVar15 * fVar18 + fVar16 * fVar18;
  *(float *)(this + 0x90) = fVar2 * fVar3 + fVar6 * fVar7 + fVar10 * fVar11;
  *(float *)(this + 0x94) = fVar2 * fVar17 + fVar6 * fVar21 + fVar10 * fVar22;
  *(float *)(this + 0x98) = fVar2 * fVar4 + fVar6 * fVar8 + fVar10 * fVar12;
  *(float *)(this + 0x9c) = fVar2 * fVar8 + fVar6 * fVar18 + fVar10 * fVar18;
  *(float *)(this + 0xa0) = fVar3 * fVar9 + fVar7 * fVar13 + fVar5 * fVar11;
  *(float *)(this + 0xa4) = fVar17 * fVar9 + fVar21 * fVar13 + fVar5 * fVar22;
  *(float *)(this + 0xa8) = fVar4 * fVar9 + fVar8 * fVar13 + fVar5 * fVar12;
  *(float *)(this + 0xac) = fVar8 * fVar9 + fVar18 * fVar13 + fVar5 * fVar18;
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x70),param_1,param_3);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xb0),param_2,param_3);
  this[0x220] = (hkp6DofConstraintData)0x1;
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0xf8) = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0x108) = *(undefined8 *)(this + 0xa8);
  return;
}

