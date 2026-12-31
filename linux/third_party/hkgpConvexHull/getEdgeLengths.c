// hkgpConvexHull::getEdgeLengths() const  Linux 0x13bb750

/* hkgpConvexHull::getEdgeLengths() const */

undefined8 __thiscall hkgpConvexHull::getEdgeLengths(hkgpConvexHull *this)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  hkgpConvexHullImpl *this_00;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float *pfVar13;
  undefined8 *puVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 in_XMM3 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM5 [16];
  float *local_18;
  int local_10;
  int local_c;
  
  this_00 = *(hkgpConvexHullImpl **)(this + 0x10);
  iVar2 = *(int *)(this_00 + 0x1e0);
  if (iVar2 == 2) {
    local_10 = 0;
    local_18 = (float *)0x0;
    local_c = -0x80000000;
    hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>
              (this_00,(hkArray *)&local_18);
    if (local_10 < 1) {
      fVar16 = 0.0;
      fVar17 = 0.0;
    }
    else {
      fVar16 = 0.0;
      fVar17 = 0.0;
      pfVar1 = local_18 + (long)(int)(local_10 - 1U) * 4;
      pfVar15 = local_18;
      fVar18 = *pfVar1;
      fVar19 = pfVar1[1];
      fVar20 = pfVar1[2];
      do {
        fVar21 = *pfVar15;
        pfVar1 = pfVar15 + 1;
        pfVar13 = pfVar15 + 2;
        pfVar15 = pfVar15 + 4;
        fVar18 = fVar18 - fVar21;
        fVar19 = fVar19 - *pfVar1;
        fVar20 = fVar20 - *pfVar13;
        fVar18 = fVar18 * fVar18;
        fVar19 = fVar19 * fVar19;
        fVar20 = fVar20 * fVar20;
        fVar22 = fVar20 + fVar19 + fVar18;
        fVar23 = fVar20 + fVar19 + fVar18;
        fVar24 = fVar20 + fVar19 + fVar18;
        fVar20 = fVar20 + fVar19 + fVar18;
        auVar25._4_4_ = fVar23;
        auVar25._0_4_ = fVar22;
        auVar25._8_4_ = fVar24;
        auVar25._12_4_ = fVar20;
        auVar25 = rsqrtps(in_XMM5,auVar25);
        fVar18 = auVar25._0_4_;
        fVar19 = auVar25._4_4_;
        in_XMM5._0_4_ = (float)0x40400000 - fVar22 * fVar18 * fVar18;
        in_XMM5._4_4_ = (float)0x40400000 - fVar23 * fVar19 * fVar19;
        in_XMM5._8_4_ = (float)0x40400000 - fVar24 * auVar25._8_4_ * auVar25._8_4_;
        in_XMM5._12_4_ = (float)0x40400000 - fVar20 * auVar25._12_4_ * auVar25._12_4_;
        fVar16 = fVar16 + (float)(~-(uint)(fVar22 <= 0.0) &
                                 (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_ * fVar22));
        fVar17 = fVar17 + (float)(~-(uint)(fVar23 <= 0.0) &
                                 (uint)(fVar19 * (float)0x3f000000 * in_XMM5._4_4_ * fVar23));
        fVar18 = fVar21;
        fVar19 = *pfVar1;
        fVar20 = *pfVar13;
      } while (pfVar15 != local_18 + (ulong)(local_10 - 1U) * 4 + 4);
    }
    local_10 = 0;
    if (-1 < local_c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_18,local_c << 4);
    }
    return CONCAT44(fVar17,fVar16);
  }
  if (iVar2 == 3) {
    puVar14 = *(undefined8 **)(this_00 + 0x48);
    if (puVar14 != (undefined8 *)0x0) {
      fVar16 = 0.0;
      fVar17 = 0.0;
      do {
        lVar6 = puVar14[3];
        lVar8 = puVar14[2];
        iVar2 = *(int *)(lVar6 + 0x20);
        iVar4 = *(int *)(lVar8 + 0x20);
        if (iVar4 < iVar2) {
LAB_013bb8e8:
          if ((*(int *)(puVar14 + 0xb) == -1) ||
             (*(int *)(puVar14 + 0xb) != *(int *)((puVar14[5] & 0xfffffffffffffffc) + 0x58))) {
            fVar18 = *(float *)(lVar8 + 0x10) - *(float *)(lVar6 + 0x10);
            fVar20 = *(float *)(lVar8 + 0x14) - *(float *)(lVar6 + 0x14);
            fVar22 = *(float *)(lVar8 + 0x18) - *(float *)(lVar6 + 0x18);
            fVar18 = fVar18 * fVar18;
            fVar20 = fVar20 * fVar20;
            fVar22 = fVar22 * fVar22;
            fVar19 = fVar22 + fVar20 + fVar18;
            fVar21 = fVar22 + fVar20 + fVar18;
            fVar23 = fVar22 + fVar20 + fVar18;
            fVar22 = fVar22 + fVar20 + fVar18;
            auVar10._4_4_ = fVar21;
            auVar10._0_4_ = fVar19;
            auVar10._8_4_ = fVar23;
            auVar10._12_4_ = fVar22;
            auVar25 = rsqrtps(in_XMM5,auVar10);
            fVar18 = auVar25._0_4_;
            fVar20 = auVar25._4_4_;
            in_XMM5._0_4_ = (float)0x40400000 - fVar19 * fVar18 * fVar18;
            in_XMM5._4_4_ = (float)0x40400000 - fVar21 * fVar20 * fVar20;
            in_XMM5._8_4_ = (float)0x40400000 - fVar23 * auVar25._8_4_ * auVar25._8_4_;
            in_XMM5._12_4_ = (float)0x40400000 - fVar22 * auVar25._12_4_ * auVar25._12_4_;
            fVar16 = fVar16 + (float)(~-(uint)(fVar19 <= 0.0) &
                                     (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_ * fVar19));
            fVar17 = fVar17 + (float)(~-(uint)(fVar21 <= 0.0) &
                                     (uint)(fVar20 * (float)0x3f000000 * in_XMM5._4_4_ * fVar21));
          }
        }
        else {
          if (iVar4 <= iVar2) {
            if (*(int *)(lVar8 + 0x24) < *(int *)(lVar6 + 0x24)) goto LAB_013bb8e8;
            if (*(int *)(lVar8 + 0x24) <= *(int *)(lVar6 + 0x24)) {
              if ((*(int *)(lVar8 + 0x28) < *(int *)(lVar6 + 0x28)) ||
                 (*(int *)(lVar8 + 0x28) <= *(int *)(lVar6 + 0x28))) goto LAB_013bb8e8;
            }
          }
          if ((puVar14[5] & 0xfffffffffffffffc) == 0) goto LAB_013bb8e8;
        }
        lVar7 = puVar14[4];
        iVar3 = *(int *)(lVar7 + 0x20);
        if (iVar2 < iVar3) {
LAB_013bb9e0:
          if ((*(int *)(puVar14 + 0xb) == -1) ||
             (*(int *)(puVar14 + 0xb) != *(int *)((puVar14[6] & 0xfffffffffffffffc) + 0x58))) {
            fVar18 = *(float *)(lVar6 + 0x10) - *(float *)(lVar7 + 0x10);
            fVar20 = *(float *)(lVar6 + 0x14) - *(float *)(lVar7 + 0x14);
            fVar22 = *(float *)(lVar6 + 0x18) - *(float *)(lVar7 + 0x18);
            fVar18 = fVar18 * fVar18;
            fVar20 = fVar20 * fVar20;
            fVar22 = fVar22 * fVar22;
            fVar19 = fVar22 + fVar20 + fVar18;
            fVar21 = fVar22 + fVar20 + fVar18;
            fVar23 = fVar22 + fVar20 + fVar18;
            fVar22 = fVar22 + fVar20 + fVar18;
            auVar12._4_4_ = fVar21;
            auVar12._0_4_ = fVar19;
            auVar12._8_4_ = fVar23;
            auVar12._12_4_ = fVar22;
            auVar25 = rsqrtps(in_XMM5,auVar12);
            fVar18 = auVar25._0_4_;
            fVar20 = auVar25._4_4_;
            in_XMM5._0_4_ = (float)0x40400000 - fVar19 * fVar18 * fVar18;
            in_XMM5._4_4_ = (float)0x40400000 - fVar21 * fVar20 * fVar20;
            in_XMM5._8_4_ = (float)0x40400000 - fVar23 * auVar25._8_4_ * auVar25._8_4_;
            in_XMM5._12_4_ = (float)0x40400000 - fVar22 * auVar25._12_4_ * auVar25._12_4_;
            fVar16 = fVar16 + (float)(~-(uint)(fVar19 <= 0.0) &
                                     (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_ * fVar19));
            fVar17 = fVar17 + (float)(~-(uint)(fVar21 <= 0.0) &
                                     (uint)(fVar20 * (float)0x3f000000 * in_XMM5._4_4_ * fVar21));
          }
        }
        else {
          if (iVar2 <= iVar3) {
            if (*(int *)(lVar6 + 0x24) < *(int *)(lVar7 + 0x24)) goto LAB_013bb9e0;
            if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar7 + 0x24)) {
              if ((*(int *)(lVar6 + 0x28) < *(int *)(lVar7 + 0x28)) ||
                 (*(int *)(lVar6 + 0x28) <= *(int *)(lVar7 + 0x28))) goto LAB_013bb9e0;
            }
          }
          if ((puVar14[6] & 0xfffffffffffffffc) == 0) goto LAB_013bb9e0;
        }
        if (iVar3 < iVar4) {
LAB_013bb960:
          if ((*(int *)(puVar14 + 0xb) != -1) &&
             (*(int *)(puVar14 + 0xb) == *(int *)((puVar14[7] & 0xfffffffffffffffc) + 0x58)))
          goto LAB_013bb8a6;
          puVar14 = (undefined8 *)*puVar14;
          fVar18 = *(float *)(lVar7 + 0x10) - *(float *)(lVar8 + 0x10);
          fVar20 = *(float *)(lVar7 + 0x14) - *(float *)(lVar8 + 0x14);
          fVar22 = *(float *)(lVar7 + 0x18) - *(float *)(lVar8 + 0x18);
          fVar18 = fVar18 * fVar18;
          fVar20 = fVar20 * fVar20;
          fVar22 = fVar22 * fVar22;
          fVar19 = fVar22 + fVar20 + fVar18;
          fVar21 = fVar22 + fVar20 + fVar18;
          fVar23 = fVar22 + fVar20 + fVar18;
          fVar22 = fVar22 + fVar20 + fVar18;
          auVar11._4_4_ = fVar21;
          auVar11._0_4_ = fVar19;
          auVar11._8_4_ = fVar23;
          auVar11._12_4_ = fVar22;
          auVar25 = rsqrtps(in_XMM5,auVar11);
          fVar18 = auVar25._0_4_;
          fVar20 = auVar25._4_4_;
          in_XMM5._0_4_ = (float)0x40400000 - fVar19 * fVar18 * fVar18;
          in_XMM5._4_4_ = (float)0x40400000 - fVar21 * fVar20 * fVar20;
          in_XMM5._8_4_ = (float)0x40400000 - fVar23 * auVar25._8_4_ * auVar25._8_4_;
          in_XMM5._12_4_ = (float)0x40400000 - fVar22 * auVar25._12_4_ * auVar25._12_4_;
          fVar16 = fVar16 + (float)(~-(uint)(fVar19 <= 0.0) &
                                   (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_ * fVar19));
          fVar17 = fVar17 + (float)(~-(uint)(fVar21 <= 0.0) &
                                   (uint)(fVar20 * (float)0x3f000000 * in_XMM5._4_4_ * fVar21));
        }
        else {
          if (iVar3 <= iVar4) {
            if (*(int *)(lVar7 + 0x24) < *(int *)(lVar8 + 0x24)) goto LAB_013bb960;
            if (*(int *)(lVar7 + 0x24) <= *(int *)(lVar8 + 0x24)) {
              if ((*(int *)(lVar7 + 0x28) < *(int *)(lVar8 + 0x28)) ||
                 (*(int *)(lVar7 + 0x28) <= *(int *)(lVar8 + 0x28))) goto LAB_013bb960;
            }
          }
          if ((puVar14[7] & 0xfffffffffffffffc) == 0) goto LAB_013bb960;
LAB_013bb8a6:
          puVar14 = (undefined8 *)*puVar14;
        }
        if (puVar14 == (undefined8 *)0x0) {
          return CONCAT44(fVar17,fVar16);
        }
      } while( true );
    }
  }
  else if (iVar2 == 1) {
    plVar5 = *(long **)(this_00 + 0x30);
    lVar6 = *plVar5;
    fVar16 = *(float *)(plVar5 + 2) - *(float *)(lVar6 + 0x10);
    fVar17 = *(float *)((long)plVar5 + 0x14) - *(float *)(lVar6 + 0x14);
    fVar18 = *(float *)(plVar5 + 3) - *(float *)(lVar6 + 0x18);
    fVar16 = fVar16 * fVar16;
    fVar17 = fVar17 * fVar17;
    fVar18 = fVar18 * fVar18;
    fVar19 = fVar18 + fVar17 + fVar16;
    fVar20 = fVar18 + fVar17 + fVar16;
    auVar9._4_4_ = fVar20;
    auVar9._0_4_ = fVar19;
    auVar9._8_4_ = fVar18 + fVar17 + fVar16;
    auVar9._12_4_ = fVar18 + fVar17 + fVar16;
    auVar25 = rsqrtps(in_XMM3,auVar9);
    fVar16 = auVar25._0_4_;
    fVar17 = auVar25._4_4_;
    return CONCAT44(~-(uint)(fVar20 <= 0.0) &
                    (uint)(fVar17 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar20 * fVar17 * fVar17) * fVar20),
                    ~-(uint)(fVar19 <= 0.0) &
                    (uint)(fVar16 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar19 * fVar16 * fVar16) * fVar19));
  }
  return 0;
}

