// hkGeometryProcessing::normalToOctahedron(hkVector4f const&, hkVector4f&)  Linux 0x13b0a20

/* hkGeometryProcessing::normalToOctahedron(hkVector4f const&, hkVector4f&) */

void hkGeometryProcessing::normalToOctahedron(hkVector4f *param_1,hkVector4f *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar11;
  float fVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 in_XMM7 [16];
  undefined1 auVar19 [16];
  float fVar20;
  
  fVar20 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 8);
  auVar9._4_4_ = fVar7;
  auVar9._0_4_ = fVar7;
  auVar9._8_4_ = fVar7;
  auVar9._12_4_ = fVar7;
  auVar10._4_4_ = fVar20;
  auVar10._0_4_ = fVar20;
  auVar10._8_4_ = fVar20;
  auVar10._12_4_ = fVar20;
  auVar10 = divps(auVar9,auVar10);
  uVar1 = -(uint)(fVar20 == 0.0);
  auVar16._4_4_ = fVar8;
  auVar16._0_4_ = fVar8;
  auVar16._8_4_ = fVar8;
  auVar16._12_4_ = fVar8;
  auVar19 = rcpps(in_XMM7,auVar10);
  fVar6 = auVar10._0_4_;
  fVar11 = auVar10._4_4_;
  fVar12 = auVar10._8_4_;
  fVar13 = auVar10._12_4_;
  uVar2 = -(uint)((float)0x3f800000 < ABS(fVar6));
  uVar3 = -(uint)((float)0x3f800000 < ABS(fVar11));
  uVar4 = -(uint)((float)0x3f800000 < ABS(fVar12));
  uVar5 = -(uint)((float)0x3f800000 < ABS(fVar13));
  fVar18 = (float)(~uVar2 & (uint)fVar6 |
                  (uint)-(((float)0x40000000 - fVar6 * auVar19._0_4_) * auVar19._0_4_) & uVar2);
  auVar14._0_4_ = (float)(((uint)fVar6 & 0x80000000 | 0x3fc90fdb) & uVar2) + fVar18;
  auVar14._4_4_ =
       (float)(((uint)fVar11 & 0x80000000 | 0x3fc90fdb) & uVar3) +
       (float)(~uVar3 & (uint)fVar11 |
              (uint)-(((float)0x40000000 - fVar11 * auVar19._4_4_) * auVar19._4_4_) & uVar3);
  auVar14._8_4_ =
       (float)(((uint)fVar12 & 0x80000000 | 0x3fc90fdb) & uVar4) +
       (float)(~uVar4 & (uint)fVar12 |
              (uint)-(((float)0x40000000 - fVar12 * auVar19._8_4_) * auVar19._8_4_) & uVar4);
  auVar14._12_4_ =
       (float)(((uint)fVar13 & 0x80000000 | 0x3fc90fdb) & uVar5) +
       (float)(~uVar5 & (uint)fVar13 |
              (uint)-(((float)0x40000000 - fVar13 * auVar19._12_4_) * auVar19._12_4_) & uVar5);
  fVar6 = fVar18 * fVar18;
  auVar19._0_4_ = ~uVar1 & (-(uint)(fVar20 < 0.0) & 0x40490fdb ^ (uint)fVar7 & 0x80000000);
  auVar19._4_4_ =
       ~-(uint)(fVar20 == 0.0) & (-(uint)(fVar20 < 0.0) & 0x40490fdb ^ (uint)fVar7 & 0x80000000);
  auVar19._8_4_ =
       ~-(uint)(fVar20 == 0.0) & (-(uint)(fVar20 < 0.0) & 0x40490fdb ^ (uint)fVar7 & 0x80000000);
  auVar19._12_4_ =
       ~-(uint)(fVar20 == 0.0) & (-(uint)(fVar20 < 0.0) & 0x40490fdb ^ (uint)fVar7 & 0x80000000);
  auVar10 = rcpps(auVar19,(undefined1  [16])g_vectorfConstants._800_16_);
  fVar20 = ((float)(~-(uint)(fVar7 == 0.0) & ((uint)fVar7 & 0x80000000 ^ 0x3fc90fdb) & uVar1 |
                   auVar19._0_4_) +
           (float)(~(uVar1 | -(uint)(fVar7 == 0.0)) &
                  (uint)(((fVar6 + -1.0048817) * fVar6 + 3.768408) *
                         ((fVar6 + -3.8319519) * fVar6 + 5.503148) *
                         fVar6 * fVar18 * (fVar6 * 0.0028662258 + -0.007186844) *
                         ((fVar6 + 1.7041799) * fVar6 + 2.2365003) + auVar14._0_4_))) *
           (float)0x40000000 *
           ((float)0x40000000 - auVar10._0_4_ * (float)0x40490fdb) * auVar10._0_4_;
  if (0.0 <= fVar8) {
    auVar15._0_4_ = (float)0x3f800000 - fVar8;
    auVar15._4_4_ = (float)0x3f800000 - fVar8;
    auVar15._8_4_ = (float)0x3f800000 - fVar8;
    auVar15._12_4_ = (float)0x3f800000 - fVar8;
    auVar10 = rsqrtps(auVar16,auVar15);
    fVar7 = auVar10._0_4_;
    fVar7 = (float)(~-(uint)(auVar15._0_4_ <= 0.0) &
                   (uint)(fVar7 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar15._0_4_ * fVar7 * fVar7) * auVar15._0_4_));
    if (0.0 <= fVar20) {
      uVar1 = -(uint)(fVar20 < (float)0x3f800000);
      fVar8 = (float)((uint)(fVar20 * fVar7) & uVar1 |
                     ~uVar1 & (uint)(((float)0x40000000 - fVar20) * fVar7));
      fVar20 = (float)((uint)(fVar7 - fVar8) & uVar1 | ~uVar1 & (uint)(fVar8 - fVar7));
    }
    else {
      uVar1 = -(uint)(-1.0 < fVar20);
      fVar8 = (float)((uint)(fVar20 * fVar7) & uVar1 |
                     ~uVar1 & (uint)((0.0 - fVar7) * (fVar20 + (float)0x40000000)));
      fVar20 = (float)((uint)(fVar7 + fVar8) & uVar1 | ~uVar1 & (uint)(0.0 - (fVar7 + fVar8)));
    }
  }
  else {
    auVar17._0_4_ = fVar8 + (float)0x3f800000;
    auVar17._4_4_ = fVar8 + (float)0x3f800000;
    auVar17._8_4_ = fVar8 + (float)0x3f800000;
    auVar17._12_4_ = fVar8 + (float)0x3f800000;
    auVar10 = rsqrtps(auVar14,auVar17);
    fVar7 = auVar10._0_4_;
    fVar7 = (float)(~-(uint)(auVar17._0_4_ <= 0.0) &
                   (uint)(fVar7 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar17._0_4_ * fVar7 * fVar7) * auVar17._0_4_));
    if (0.0 <= fVar20) {
      uVar1 = -(uint)(fVar20 <= (float)0x3f800000);
      fVar20 = (float)((uint)((float)0x3f800000 - fVar20 * fVar7) & uVar1 |
                      ~uVar1 & (uint)(((float)0x40000000 - fVar20) * fVar7 - (float)0x3f800000));
      fVar8 = ((float)0x40000000 - fVar7) + fVar20;
      fVar7 = ((float)0x40000000 - fVar7) - fVar20;
    }
    else {
      uVar1 = -(uint)(-1.0 <= fVar20);
      fVar20 = (float)((uint)(fVar7 * fVar20 + (float)0x3f800000) & uVar1 |
                      ~uVar1 & (uint)((fVar20 + (float)0x40000000) * fVar7 - (float)0x3f800000));
      fVar8 = (fVar7 - (float)0x40000000) - fVar20;
      fVar7 = (fVar7 - (float)0x40000000) + fVar20;
    }
    fVar8 = (float)((uint)fVar7 & uVar1 | ~uVar1 & (uint)fVar8);
  }
  *(float *)param_2 = (fVar20 + (float)0x3f800000) * (float)0x3f000000;
  *(float *)(param_2 + 4) = (fVar8 + (float)0x3f800000) * (float)0x3f000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}

