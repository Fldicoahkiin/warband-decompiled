// unsigned int hkVector4f::normalizeIfNotZero<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>()  Linux 0x13c6030

/* unsigned int hkVector4f::normalizeIfNotZero<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>() */

uint __thiscall
hkVector4f::normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>(hkVector4f *this)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  undefined1 in_XMM5 [16];
  undefined1 auVar16 [16];
  float fVar18;
  
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 4);
  fVar4 = *(float *)(this + 8);
  fVar10 = fVar2 * fVar2;
  fVar12 = fVar3 * fVar3;
  fVar14 = fVar4 * fVar4;
  fVar11 = fVar14 + fVar12 + fVar10;
  fVar13 = fVar14 + fVar12 + fVar10;
  fVar15 = fVar14 + fVar12 + fVar10;
  fVar14 = fVar14 + fVar12 + fVar10;
  auVar16._4_4_ = fVar13;
  auVar16._0_4_ = fVar11;
  auVar16._8_4_ = fVar15;
  auVar16._12_4_ = fVar14;
  auVar16 = rsqrtps(in_XMM5,auVar16);
  fVar10 = auVar16._0_4_;
  fVar12 = auVar16._4_4_;
  fVar17 = auVar16._8_4_;
  fVar18 = auVar16._12_4_;
  uVar6 = -(uint)(0.0 - fVar11 < 0.0);
  uVar7 = -(uint)(0.0 - fVar13 < 0.0);
  uVar8 = -(uint)(0.0 - fVar15 < 0.0);
  uVar9 = -(uint)(0.0 - fVar14 < 0.0);
  auVar1._4_4_ = uVar7;
  auVar1._0_4_ = uVar6;
  auVar1._8_4_ = uVar8;
  auVar1._12_4_ = uVar9;
  uVar5 = movmskps(0x1445b80,auVar1);
  *(uint *)this =
       (uint)((float)(~-(uint)(fVar11 <= 0.0) &
                     (uint)(fVar10 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar11 * fVar10 * fVar10))) * fVar2) & uVar6 |
       ~uVar6 & (uint)fVar2;
  *(uint *)(this + 4) =
       (uint)((float)(~-(uint)(fVar13 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar13 * fVar12 * fVar12))) * fVar3) & uVar7 |
       ~uVar7 & (uint)fVar3;
  *(uint *)(this + 8) =
       (uint)((float)(~-(uint)(fVar15 <= 0.0) &
                     (uint)(fVar17 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar15 * fVar17 * fVar17))) * fVar4) & uVar8 |
       ~uVar8 & (uint)fVar4;
  *(uint *)(this + 0xc) =
       (uint)((float)(~-(uint)(fVar14 <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar14 * fVar18 * fVar18))) * *(float *)(this + 0xc)
             ) & uVar9 | ~uVar9 & (uint)*(float *)(this + 0xc);
  return uVar5;
}

