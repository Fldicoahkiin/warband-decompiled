// hkgpConvexHull::getBestProjectionPlane() const  Linux 0x13bd960

/* WARNING: Removing unreachable block (ram,0x013bda64) */
/* WARNING: Removing unreachable block (ram,0x013bd998) */
/* WARNING: Removing unreachable block (ram,0x013bdb00) */
/* hkgpConvexHull::getBestProjectionPlane() const */

undefined8 __thiscall hkgpConvexHull::getBestProjectionPlane(hkgpConvexHull *this)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  float fVar17;
  float fVar21;
  float fVar22;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar23 [16];
  float local_58 [4];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar3 = *(long *)(this + 0x10);
  iVar2 = *(int *)(lVar3 + 0x1e0);
  if (iVar2 == 2) {
    auVar23 = *(undefined1 (*) [16])(lVar3 + 0x100);
  }
  else {
    if (iVar2 == 3) {
      local_58[0] = 0.0;
      local_58[1] = 0.0;
      local_58[2] = 0.0;
      local_58[3] = 0.0;
      uVar1 = getOrientedBoundingBox(this,(hkVector4f *)local_58,(hkTransformf *)&local_48);
      auVar13._4_4_ = local_58[0];
      auVar13._0_4_ = local_58[0];
      auVar13._8_4_ = local_58[0];
      auVar13._12_4_ = local_58[0];
      auVar20._4_4_ = local_58[1];
      auVar20._0_4_ = local_58[1];
      auVar20._8_4_ = local_58[1];
      auVar20._12_4_ = local_58[1];
      auVar23 = minps(auVar20,auVar13);
      auVar14._4_4_ = local_58[2];
      auVar14._0_4_ = local_58[2];
      auVar14._8_4_ = local_58[2];
      auVar14._12_4_ = local_58[2];
      auVar23 = minps(auVar14,auVar23);
      auVar9._4_4_ = -(uint)(local_58[1] <= auVar23._4_4_);
      auVar9._0_4_ = -(uint)(local_58[0] <= auVar23._0_4_);
      auVar9._8_4_ = -(uint)(local_58[2] <= auVar23._8_4_);
      auVar9._12_4_ = 0;
      iVar2 = movmskps(uVar1,auVar9);
      lVar3 = ((ulong)(byte)hkVector4Comparison_maskToFirstIndex[iVar2] + 0x1d) * 0x10;
      fVar21 = *(float *)(g_vectorfConstants + lVar3);
      fVar7 = *(float *)(g_vectorfConstants + lVar3 + 4);
      fVar17 = *(float *)(g_vectorfConstants + lVar3 + 8);
      fVar12 = fVar21 * fStack_44 + fVar7 * fStack_34 + fVar17 * fStack_24;
      auVar10._0_8_ = CONCAT44(fVar12,fVar21 * local_48 + fVar7 * local_38 + fVar17 * local_28);
      auVar10._8_4_ = fVar21 * fStack_40 + fVar7 * fStack_30 + fVar17 * fStack_20;
      auVar10._12_4_ = fVar21 * fStack_3c + fVar7 * fStack_2c + fVar17 * fStack_1c;
      auVar11._0_8_ = auVar10._0_8_ << 0x20;
      auVar11._8_8_ = auVar10._8_8_ << 0x20 | (ulong)(uint)fVar12;
      return auVar11._4_8_;
    }
    auVar23 = ZEXT816(0);
    if (iVar2 == 1) {
      auVar23 = *(undefined1 (*) [16])(lVar3 + 0xf0);
      fVar21 = auVar23._0_4_;
      fVar7 = fVar21 * fVar21;
      fVar17 = auVar23._4_4_;
      fVar12 = fVar17 * fVar17;
      fVar22 = auVar23._8_4_;
      fVar16 = fVar21 * fVar21 + fVar22 * fVar22;
      uVar4 = -(uint)(fVar12 + fVar7 < fVar16 + 0.0);
      fVar15 = (float)((uint)fVar21 &
                      -(uint)(fVar12 + fVar7 < fVar22 * fVar22 + fVar21 * fVar21 + 0.0));
      fVar21 = (float)(~-(uint)(fVar12 + fVar7 < fVar16 + 0.0) & (uint)fVar21);
      fVar7 = (float)((uint)-fVar22 & uVar4 | ~uVar4 & (uint)-fVar17);
      fVar17 = fVar7 * fVar7;
      fVar12 = fVar21 * fVar21;
      fVar22 = fVar15 * fVar15;
      auVar18._0_4_ = fVar22 + fVar12 + fVar17;
      auVar18._4_4_ = fVar22 + fVar12 + fVar17;
      auVar18._8_4_ = fVar22 + fVar12 + fVar17;
      auVar18._12_4_ = fVar22 + fVar12 + fVar17;
      auVar23 = rsqrtps(in_XMM5,auVar18);
      fVar17 = auVar23._0_4_;
      fVar12 = auVar23._4_4_;
      fVar22 = auVar23._8_4_;
      fVar16 = auVar23._12_4_;
      uVar4 = -(uint)(0.0 - auVar18._0_4_ < 0.0);
      uVar5 = -(uint)(0.0 - auVar18._4_4_ < 0.0);
      uVar6 = -(uint)(0.0 - auVar18._8_4_ < 0.0);
      auVar19._0_4_ = ~uVar4 & (uint)fVar7;
      auVar19._4_4_ = ~uVar5 & (uint)fVar21;
      auVar19._8_4_ = ~uVar6 & (uint)fVar15;
      auVar19._12_4_ = 0;
      auVar23._0_4_ =
           (uint)((float)(~-(uint)(auVar18._0_4_ <= 0.0) &
                         (uint)(fVar17 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar18._0_4_ * fVar17 * fVar17))) * fVar7) &
           uVar4;
      auVar23._4_4_ =
           (uint)((float)(~-(uint)(auVar18._4_4_ <= 0.0) &
                         (uint)(fVar12 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar18._4_4_ * fVar12 * fVar12))) * fVar21) &
           uVar5;
      auVar23._8_4_ =
           (uint)((float)(~-(uint)(auVar18._8_4_ <= 0.0) &
                         (uint)(fVar22 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar18._8_4_ * fVar22 * fVar22))) * fVar15) &
           uVar6;
      auVar23._12_4_ =
           (uint)((float)(~-(uint)(auVar18._12_4_ <= 0.0) &
                         (uint)(fVar16 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar18._12_4_ * fVar16 * fVar16))) * 0.0) &
           -(uint)(0.0 - auVar18._12_4_ < 0.0);
      auVar23 = auVar23 | auVar19;
    }
  }
  auVar8._0_8_ = auVar23._0_8_ << 0x20;
  auVar8._8_8_ = auVar23._8_8_ << 0x20 | auVar23._0_8_ >> 0x20;
  return auVar8._4_8_;
}

