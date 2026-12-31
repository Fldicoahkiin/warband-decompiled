// hkGeometryUtils::createCapsuleGeometry(hkVector4f const&, hkVector4f const&, float, int, int, hkTransformf const&, hkGeometry&)  Linux 0x13a5430

/* hkGeometryUtils::createCapsuleGeometry(hkVector4f const&, hkVector4f const&, float, int, int,
   hkTransformf const&, hkGeometry&) */

void hkGeometryUtils::createCapsuleGeometry
               (hkVector4f *param_1,hkVector4f *param_2,float param_3,int param_4,int param_5,
               hkTransformf *param_6,hkGeometry *param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar37;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 in_XMM4 [16];
  undefined1 auVar42 [16];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_154;
  float fStack_150;
  float fStack_134;
  float fStack_130;
  long local_98;
  uint local_90;
  uint local_8c;
  hkVector4f local_88 [16];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  float fStack_40;
  float fStack_3c;
  
  iVar6 = param_5 >> 1;
  local_98 = 0;
  local_1b8 = *(float *)param_2 - *(float *)param_1;
  fStack_1b4 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fStack_1b0 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_90 = 0;
  local_8c = 0x80000000;
  fVar18 = local_1b8 * local_1b8;
  fVar23 = fStack_1b4 * fStack_1b4;
  fVar27 = fStack_1b0 * fStack_1b0;
  fVar19 = fVar27 + fVar23 + fVar18;
  fVar24 = fVar27 + fVar23 + fVar18;
  fVar28 = fVar27 + fVar23 + fVar18;
  fVar27 = fVar27 + fVar23 + fVar18;
  auVar42._4_4_ = fVar24;
  auVar42._0_4_ = fVar19;
  auVar42._8_4_ = fVar28;
  auVar42._12_4_ = fVar27;
  auVar42 = rsqrtps(in_XMM4,auVar42);
  fVar18 = auVar42._0_4_;
  fVar23 = auVar42._4_4_;
  fVar37 = auVar42._8_4_;
  fVar21 = auVar42._12_4_;
  fVar18 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar18 * fVar18);
  fVar23 = fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar23 * fVar23);
  fVar37 = fVar37 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar37 * fVar37);
  fVar38 = (float)(~-(uint)(fVar19 <= 0.0) & (uint)(fVar19 * fVar18));
  fVar39 = (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar24 * fVar23));
  fVar41 = (float)(~-(uint)(fVar28 <= 0.0) & (uint)(fVar28 * fVar37));
  if (0.0 < fVar38) {
    local_1b8 = local_1b8 * (float)(~-(uint)(fVar19 <= 0.0) & (uint)fVar18);
    fStack_1b4 = fStack_1b4 * (float)(~-(uint)(fVar24 <= 0.0) & (uint)fVar23);
    fStack_1b0 = fStack_1b0 * (float)(~-(uint)(fVar28 <= 0.0) & (uint)fVar37);
    fStack_1ac = (*(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc)) *
                 (float)(~-(uint)(fVar27 <= 0.0) &
                        (uint)(fVar21 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar27 * fVar21 * fVar21)));
    if (ABS(fStack_1b0 * 1.0 + fStack_1b4 * 0.0 + local_1b8 * 0.0) < 0.99999) {
      fStack_1a0 = local_1b8 * 0.0 - fStack_1b4 * 0.0;
      local_1a8 = fStack_1b4 * 1.0 - fStack_1b0 * 0.0;
      fStack_1a4 = fStack_1b0 * 0.0 - local_1b8 * 1.0;
      fVar18 = local_1a8 * local_1a8;
      fVar23 = fStack_1a4 * fStack_1a4;
      fVar27 = fStack_1a0 * fStack_1a0;
      fVar19 = fVar27 + fVar23 + fVar18;
      fVar24 = fVar27 + fVar23 + fVar18;
      fVar28 = fVar27 + fVar23 + fVar18;
      fVar27 = fVar27 + fVar23 + fVar18;
      auVar33._4_4_ = fVar24;
      auVar33._0_4_ = fVar19;
      auVar33._8_4_ = fVar28;
      auVar33._12_4_ = fVar27;
      auVar42 = rsqrtps(ZEXT816(0),auVar33);
      fVar18 = auVar42._0_4_;
      fVar23 = auVar42._4_4_;
      fVar37 = auVar42._8_4_;
      fVar21 = auVar42._12_4_;
      local_1a8 = local_1a8 *
                  (float)(~-(uint)(fVar19 <= 0.0) &
                         (uint)(fVar18 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar19 * fVar18 * fVar18)));
      fStack_1a4 = fStack_1a4 *
                   (float)(~-(uint)(fVar24 <= 0.0) &
                          (uint)(fVar23 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar24 * fVar23 * fVar23)));
      fStack_1a0 = fStack_1a0 *
                   (float)(~-(uint)(fVar28 <= 0.0) &
                          (uint)(fVar37 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar28 * fVar37 * fVar37)));
      fStack_19c = (fStack_1ac * 0.0 - fStack_1ac * 0.0) *
                   (float)(~-(uint)(fVar27 <= 0.0) &
                          (uint)(fVar21 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar27 * fVar21 * fVar21)));
      fStack_160 = fStack_1b4 * local_1a8 - fStack_1a4 * local_1b8;
      local_168 = fStack_1b0 * fStack_1a4 - fStack_1a0 * fStack_1b4;
      fStack_164 = local_1b8 * fStack_1a0 - local_1a8 * fStack_1b0;
      fStack_15c = fStack_1ac * fStack_19c - fStack_19c * fStack_1ac;
      goto LAB_013a5542;
    }
  }
  local_1b8 = 0.0;
  fStack_1b4 = 0.0;
  fStack_1b0 = 1.0;
  fStack_1ac = 0.0;
  local_168 = 1.0;
  fStack_164 = 0.0;
  fStack_160 = 0.0;
  fStack_15c = 0.0;
  local_1a8 = (float)0;
  fStack_1a4 = (float)0x3f800000;
  fStack_1a0 = (float)0;
  fStack_19c = (float)0;
LAB_013a5542:
  uVar9 = 0;
  fVar18 = (*(float *)param_1 + *(float *)param_2) * (float)0x3f000000;
  fVar19 = (*(float *)(param_1 + 4) + *(float *)(param_2 + 4)) * (float)0x3f000000;
  fVar23 = (*(float *)(param_1 + 8) + *(float *)(param_2 + 8)) * (float)0x3f000000;
  fVar24 = (*(float *)(param_1 + 0xc) + *(float *)(param_2 + 0xc)) * (float)0x3f000000;
  iVar14 = param_4 + -1;
  fVar27 = (0.0 - fVar38) * (float)0x3f000000 * 0.0;
  fVar28 = (0.0 - fVar39) * (float)0x3f000000 * 0.0;
  fVar37 = (0.0 - fVar41) * (float)0x3f000000 * 1.0;
  local_78 = 0x80000000;
  uStack_74 = 0xbf800000;
  uStack_70 = 0x80000000;
  uStack_6c = 0x80000000;
  local_88._0_8_ = 0;
  local_88._8_8_ = 0x3f800000;
  iVar7 = iVar6 * 2 * param_5 + 2 + iVar14 * param_5;
  lVar12 = 0;
  if (0 < iVar7) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar7,0x10);
    lVar12 = (long)(int)local_90;
    uVar9 = local_8c & 0x3fffffff;
  }
  fVar20 = fVar38 * (float)0x3f000000 + param_3;
  fVar25 = fVar39 * (float)0x3f000000 + param_3;
  fVar29 = fVar41 * (float)0x3f000000 + param_3;
  fVar21 = fVar20 * 0.0;
  fVar38 = fVar25 * 0.0;
  fVar30 = fVar29 * 1.0;
  auVar32._0_4_ = fVar38 * local_1a8;
  auVar32._4_4_ = fVar38 * fStack_1a4;
  auVar32._8_4_ = fVar38 * fStack_1a0;
  auVar32._12_4_ = fVar38 * fStack_19c;
  fVar38 = fVar21 * local_168 + auVar32._0_4_;
  fVar39 = fVar21 * fStack_164 + auVar32._4_4_;
  fVar41 = fVar21 * fStack_160 + auVar32._8_4_;
  fVar21 = fVar21 * fStack_15c + auVar32._12_4_;
  if (uVar9 == (uint)lVar12) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,0x10);
    lVar12 = (long)(int)local_90;
  }
  pfVar8 = (float *)(lVar12 * 0x10 + local_98);
  *pfVar8 = fVar38 + fVar30 * local_1b8 + fVar18;
  pfVar8[1] = fVar39 + fVar30 * fStack_1b4 + fVar19;
  pfVar8[2] = fVar41 + fVar30 * fStack_1b0 + fVar23;
  pfVar8[3] = fVar21 + fVar30 * fStack_1ac + fVar24;
  auVar42 = (undefined1  [16])g_vectorfConstants._464_16_;
  fVar38 = (float)iVar6;
  local_90 = local_90 + 1;
  auVar3._4_4_ = fVar38;
  auVar3._0_4_ = fVar38;
  auVar3._8_4_ = fVar38;
  auVar3._12_4_ = fVar38;
  auVar33 = rcpps(auVar32,auVar3);
  fVar39 = (float)param_5;
  auVar34._0_4_ = auVar33._0_4_ * ((float)0x40000000 - fVar38 * auVar33._0_4_) * (float)0x3fc90fdb;
  auVar34._4_4_ = auVar33._4_4_ * ((float)0x40000000 - fVar38 * auVar33._4_4_) * (float)0x3fc90fdb;
  auVar34._8_4_ = auVar33._8_4_ * ((float)0x40000000 - fVar38 * auVar33._8_4_) * (float)0x3fc90fdb;
  auVar34._12_4_ =
       auVar33._12_4_ * ((float)0x40000000 - fVar38 * auVar33._12_4_) * (float)0x3fc90fdb;
  auVar4._4_4_ = fVar39;
  auVar4._0_4_ = fVar39;
  auVar4._8_4_ = fVar39;
  auVar4._12_4_ = fVar39;
  auVar33 = rcpps(auVar34,auVar4);
  auVar35._0_4_ = auVar33._0_4_ * (2.0 - fVar39 * auVar33._0_4_) * (float)0x40c90fdb;
  auVar35._4_4_ = auVar33._4_4_ * (2.0 - fVar39 * auVar33._4_4_) * (float)0x40c90fdb;
  auVar35._8_4_ = auVar33._8_4_ * ((float)0x40000000 - fVar39 * auVar33._8_4_) * (float)0x40c90fdb;
  auVar35._12_4_ =
       auVar33._12_4_ * ((float)0x40000000 - fVar39 * auVar33._12_4_) * (float)0x40c90fdb;
  iVar7 = iVar6 + -1;
  auVar36 = auVar35;
  if (-1 < iVar7) {
    fVar38 = g_vectorfConstants._464_4_;
    iVar16 = iVar7;
    do {
      fVar39 = (float)iVar16;
      iVar15 = 0;
      fStack_40 = fVar39 * auVar34._8_4_;
      fStack_3c = fVar39 * auVar34._12_4_;
      local_48 = CONCAT44(fVar39 * auVar34._4_4_,fVar39 * auVar34._0_4_);
      hkQuaternionf::setAxisAngle
                ((hkQuaternionf *)&local_68,(hkVector4f *)&local_78,(hkSimdFloat32 *)&local_48);
      fStack_134 = auVar42._4_4_;
      fStack_130 = auVar42._8_4_;
      fVar39 = fVar38 * local_68;
      fVar41 = fStack_134 * fStack_64;
      fVar21 = fStack_130 * fStack_60;
      auVar36._4_4_ = fStack_5c;
      auVar36._0_4_ = fStack_5c;
      auVar36._8_4_ = fStack_5c;
      auVar36._12_4_ = fStack_5c;
      fVar30 = (fStack_5c * fStack_5c - (float)0x3f000000) * fVar38 +
               (fVar21 + fVar41 + fVar39) * local_68 +
               (fStack_130 * fStack_64 - fStack_60 * fStack_134) * fStack_5c;
      fVar40 = (fStack_5c * fStack_5c - (float)0x3f000000) * fStack_134 +
               (fVar21 + fVar41 + fVar39) * fStack_64 +
               (fVar38 * fStack_60 - local_68 * fStack_130) * fStack_5c;
      fVar39 = (fStack_5c * fStack_5c - (float)0x3f000000) * fStack_130 +
               (fVar21 + fVar41 + fVar39) * fStack_60 +
               (fStack_134 * local_68 - fStack_64 * fVar38) * fStack_5c;
      fVar30 = fVar30 + fVar30;
      fVar40 = fVar40 + fVar40;
      fVar39 = fVar39 + fVar39;
      if (0 < param_5) {
        do {
          fVar41 = (float)iVar15;
          fStack_40 = fVar41 * auVar35._8_4_;
          fStack_3c = fVar41 * auVar35._12_4_;
          local_48 = CONCAT44(fVar41 * auVar35._4_4_,fVar41 * auVar35._0_4_);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)&local_58,local_88,(hkSimdFloat32 *)&local_48);
          fVar17 = local_58 * fVar30;
          fVar22 = fStack_54 * fVar40;
          fVar26 = fStack_50 * fVar39;
          fVar41 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar30 +
                   (fVar26 + fVar22 + fVar17) * local_58 +
                   (fVar39 * fStack_54 - fStack_50 * fVar40) * fStack_4c;
          fVar21 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar40 +
                   (fVar26 + fVar22 + fVar17) * fStack_54 +
                   (fVar30 * fStack_50 - local_58 * fVar39) * fStack_4c;
          fVar17 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar39 +
                   (fVar26 + fVar22 + fVar17) * fStack_50 +
                   (fVar40 * local_58 - fStack_54 * fVar30) * fStack_4c;
          fVar41 = (fVar41 + fVar41) * param_3 + -fVar27;
          fVar21 = (fVar21 + fVar21) * param_3 + -fVar28;
          fVar17 = (fVar17 + fVar17) * param_3 + -fVar37;
          auVar36._0_4_ = fVar21 * local_1a8;
          auVar36._4_4_ = fVar21 * fStack_1a4;
          auVar36._8_4_ = fVar21 * fStack_1a0;
          auVar36._12_4_ = fVar21 * fStack_19c;
          fVar21 = fVar41 * local_168 + auVar36._0_4_;
          fVar22 = fVar41 * fStack_164 + auVar36._4_4_;
          fVar26 = fVar41 * fStack_160 + auVar36._8_4_;
          fVar41 = fVar41 * fStack_15c + auVar36._12_4_;
          if (local_90 == (local_8c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,0x10);
          }
          iVar15 = iVar15 + 1;
          pfVar8 = (float *)((long)(int)local_90 * 0x10 + local_98);
          *pfVar8 = fVar21 + fVar17 * local_1b8 + fVar18;
          pfVar8[1] = fVar22 + fVar17 * fStack_1b4 + fVar19;
          pfVar8[2] = fVar26 + fVar17 * fStack_1b0 + fVar23;
          pfVar8[3] = fVar41 + fVar17 * fStack_1ac + fVar24;
          local_90 = local_90 + 1;
        } while (iVar15 != param_5);
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != -1);
  }
  fVar38 = (float)param_4;
  auVar5._4_4_ = fVar38;
  auVar5._0_4_ = fVar38;
  auVar5._8_4_ = fVar38;
  auVar5._12_4_ = fVar38;
  auVar42 = rcpps(auVar36,auVar5);
  if (0 < iVar14) {
    do {
      auVar33 = (undefined1  [16])g_vectorfConstants._464_16_;
      if (0 < param_5) {
        fVar41 = (float)iVar14;
        fVar39 = g_vectorfConstants._464_4_;
        iVar16 = 0;
        do {
          fVar21 = (float)iVar16;
          fStack_40 = fVar21 * auVar35._8_4_;
          fStack_3c = fVar21 * auVar35._12_4_;
          local_48 = CONCAT44(fVar21 * auVar35._4_4_,fVar21 * auVar35._0_4_);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)&local_58,local_88,(hkSimdFloat32 *)&local_48);
          fVar21 = auVar33._4_4_;
          fVar30 = auVar33._8_4_;
          fVar22 = local_58 * fVar39;
          fVar26 = fStack_54 * fVar21;
          fVar31 = fStack_50 * fVar30;
          fVar40 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar39 +
                   (fVar31 + fVar26 + fVar22) * local_58 +
                   (fVar30 * fStack_54 - fStack_50 * fVar21) * fStack_4c;
          fVar17 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar21 +
                   (fVar31 + fVar26 + fVar22) * fStack_54 +
                   (fVar39 * fStack_50 - local_58 * fVar30) * fStack_4c;
          fVar22 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar30 +
                   (fVar31 + fVar26 + fVar22) * fStack_50 +
                   (fVar21 * local_58 - fStack_54 * fVar39) * fStack_4c;
          fVar21 = (fVar40 + fVar40) * param_3 +
                   fVar27 + fVar41 * auVar42._0_4_ * (2.0 - fVar38 * auVar42._0_4_) *
                            (-fVar27 - fVar27);
          fVar30 = (fVar17 + fVar17) * param_3 +
                   fVar28 + fVar41 * auVar42._4_4_ * (2.0 - fVar38 * auVar42._4_4_) *
                            (-fVar28 - fVar28);
          fVar40 = (fVar22 + fVar22) * param_3 +
                   fVar37 + fVar41 * auVar42._8_4_ * ((float)0x40000000 - fVar38 * auVar42._8_4_) *
                            (-fVar37 - fVar37);
          if (local_90 == (local_8c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,0x10);
          }
          iVar16 = iVar16 + 1;
          pfVar8 = (float *)((long)(int)local_90 * 0x10 + local_98);
          *pfVar8 = fVar21 * local_168 + fVar30 * local_1a8 + fVar40 * local_1b8 + fVar18;
          pfVar8[1] = fVar21 * fStack_164 + fVar30 * fStack_1a4 + fVar40 * fStack_1b4 + fVar19;
          pfVar8[2] = fVar21 * fStack_160 + fVar30 * fStack_1a0 + fVar40 * fStack_1b0 + fVar23;
          pfVar8[3] = fVar21 * fStack_15c + fVar30 * fStack_19c + fVar40 * fStack_1ac + fVar24;
          local_90 = local_90 + 1;
        } while (iVar16 != param_5);
      }
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  auVar42 = (undefined1  [16])g_vectorfConstants._464_16_;
  if (0 < iVar6) {
    iVar14 = 0;
    fVar38 = g_vectorfConstants._464_4_;
    do {
      fVar39 = (float)iVar14;
      iVar16 = 0;
      fStack_40 = auVar34._8_4_ * (0.0 - fVar39);
      fStack_3c = auVar34._12_4_ * (0.0 - fVar39);
      local_48 = CONCAT44(auVar34._4_4_ * (0.0 - fVar39),auVar34._0_4_ * (0.0 - fVar39));
      hkQuaternionf::setAxisAngle
                ((hkQuaternionf *)&local_68,(hkVector4f *)&local_78,(hkSimdFloat32 *)&local_48);
      fStack_154 = auVar42._4_4_;
      fStack_150 = auVar42._8_4_;
      fVar39 = fVar38 * local_68;
      fVar41 = fStack_154 * fStack_64;
      fVar21 = fStack_150 * fStack_60;
      fVar30 = (fStack_5c * fStack_5c - (float)0x3f000000) * fVar38 +
               (fVar21 + fVar41 + fVar39) * local_68 +
               (fStack_150 * fStack_64 - fStack_60 * fStack_154) * fStack_5c;
      fVar40 = (fStack_5c * fStack_5c - (float)0x3f000000) * fStack_154 +
               (fVar21 + fVar41 + fVar39) * fStack_64 +
               (fVar38 * fStack_60 - local_68 * fStack_150) * fStack_5c;
      fVar39 = (fStack_5c * fStack_5c - (float)0x3f000000) * fStack_150 +
               (fVar21 + fVar41 + fVar39) * fStack_60 +
               (fStack_154 * local_68 - fStack_64 * fVar38) * fStack_5c;
      fVar30 = fVar30 + fVar30;
      fVar40 = fVar40 + fVar40;
      fVar39 = fVar39 + fVar39;
      if (0 < param_5) {
        do {
          fVar41 = (float)iVar16;
          fStack_40 = fVar41 * auVar35._8_4_;
          fStack_3c = fVar41 * auVar35._12_4_;
          local_48 = CONCAT44(fVar41 * auVar35._4_4_,fVar41 * auVar35._0_4_);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)&local_58,local_88,(hkSimdFloat32 *)&local_48);
          fVar17 = local_58 * fVar30;
          fVar22 = fStack_54 * fVar40;
          fVar26 = fStack_50 * fVar39;
          fVar41 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar30 +
                   (fVar26 + fVar22 + fVar17) * local_58 +
                   (fVar39 * fStack_54 - fStack_50 * fVar40) * fStack_4c;
          fVar21 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar40 +
                   (fVar26 + fVar22 + fVar17) * fStack_54 +
                   (fVar30 * fStack_50 - local_58 * fVar39) * fStack_4c;
          fVar17 = (fStack_4c * fStack_4c - (float)0x3f000000) * fVar39 +
                   (fVar26 + fVar22 + fVar17) * fStack_50 +
                   (fVar40 * local_58 - fStack_54 * fVar30) * fStack_4c;
          fVar41 = (fVar41 + fVar41) * param_3 + fVar27;
          fVar21 = (fVar21 + fVar21) * param_3 + fVar28;
          fVar17 = (fVar17 + fVar17) * param_3 + fVar37;
          if (local_90 == (local_8c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,0x10);
          }
          iVar16 = iVar16 + 1;
          pfVar8 = (float *)((long)(int)local_90 * 0x10 + local_98);
          *pfVar8 = fVar41 * local_168 + fVar21 * local_1a8 + fVar17 * local_1b8 + fVar18;
          pfVar8[1] = fVar41 * fStack_164 + fVar21 * fStack_1a4 + fVar17 * fStack_1b4 + fVar19;
          pfVar8[2] = fVar41 * fStack_160 + fVar21 * fStack_1a0 + fVar17 * fStack_1b0 + fVar23;
          pfVar8[3] = fVar41 * fStack_15c + fVar21 * fStack_19c + fVar17 * fStack_1ac + fVar24;
          local_90 = local_90 + 1;
        } while (iVar16 != param_5);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar6);
  }
  fVar27 = (0.0 - fVar20) * 0.0;
  fVar28 = (0.0 - fVar25) * 0.0;
  fVar37 = (0.0 - fVar29) * 1.0;
  if (local_90 == (local_8c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,0x10);
  }
  lVar12 = 0;
  pfVar8 = (float *)((long)(int)local_90 * 0x10 + local_98);
  *pfVar8 = fVar27 * local_168 + fVar28 * local_1a8 + fVar37 * local_1b8 + fVar18;
  pfVar8[1] = fVar27 * fStack_164 + fVar28 * fStack_1a4 + fVar37 * fStack_1b4 + fVar19;
  pfVar8[2] = fVar27 * fStack_160 + fVar28 * fStack_1a0 + fVar37 * fStack_1b0 + fVar23;
  pfVar8[3] = fVar27 * fStack_15c + fVar28 * fStack_19c + fVar37 * fStack_1ac + fVar24;
  iVar6 = 0;
  local_90 = local_90 + 1;
  if (0 < (int)local_90) {
    do {
      iVar6 = iVar6 + 1;
      pfVar8 = (float *)(local_98 + lVar12);
      lVar12 = lVar12 + 0x10;
      fVar18 = *pfVar8;
      fVar19 = pfVar8[1];
      fVar23 = pfVar8[2];
      fVar24 = *(float *)(param_6 + 4);
      fVar27 = *(float *)(param_6 + 8);
      fVar28 = *(float *)(param_6 + 0xc);
      fVar37 = *(float *)(param_6 + 0x14);
      fVar38 = *(float *)(param_6 + 0x18);
      fVar39 = *(float *)(param_6 + 0x1c);
      fVar41 = *(float *)(param_6 + 0x24);
      fVar21 = *(float *)(param_6 + 0x28);
      fVar20 = *(float *)(param_6 + 0x2c);
      fVar25 = *(float *)(param_6 + 0x34);
      fVar29 = *(float *)(param_6 + 0x38);
      fVar30 = *(float *)(param_6 + 0x3c);
      *pfVar8 = fVar18 * *(float *)param_6 + fVar19 * *(float *)(param_6 + 0x10) +
                fVar23 * *(float *)(param_6 + 0x20) + *(float *)(param_6 + 0x30);
      pfVar8[1] = fVar18 * fVar24 + fVar19 * fVar37 + fVar23 * fVar41 + fVar25;
      pfVar8[2] = fVar18 * fVar27 + fVar19 * fVar38 + fVar23 * fVar21 + fVar29;
      pfVar8[3] = fVar18 * fVar28 + fVar19 * fVar39 + fVar23 * fVar20 + fVar30;
    } while (iVar6 < (int)local_90);
  }
  iVar6 = 0;
  local_48 = 0;
  fStack_40 = 0.0;
  fStack_3c = -0.0;
  if (0 < param_5) {
    do {
      iVar6 = iVar6 + 1;
      if ((float)((uint)fStack_3c & 0x3fffffff) == fStack_40) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,0x10);
      }
      puVar10 = (undefined4 *)((long)(int)fStack_40 * 0x10 + local_48);
      *puVar10 = 0;
      puVar10[1] = iVar6;
      puVar10[2] = iVar6 % param_5 + 1;
      puVar10[3] = 0xffffffff;
      fStack_40 = (float)((int)fStack_40 + 1);
    } while (iVar6 != param_5);
  }
  iVar6 = param_4 + iVar7 * 2;
  fVar18 = fStack_3c;
  fVar19 = fStack_40;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  else {
    local_1b8 = 0.0;
    iVar14 = 1;
    iVar7 = param_5 + 1;
    fVar23 = local_1b8;
    do {
      local_1b8 = fVar23;
      if (0 < param_5) {
        lVar12 = 0;
        do {
          iVar15 = (int)lVar12;
          iVar11 = (iVar15 + 1) % param_5;
          iVar16 = iVar11 + iVar7;
          if ((float)((uint)fVar18 & 0x3fffffff) == fVar19) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,0x10);
            fVar19 = fStack_40;
          }
          piVar13 = (int *)((long)(int)fVar19 * 0x10 + local_48);
          *piVar13 = iVar14 + iVar15;
          piVar13[1] = iVar7 + iVar15;
          piVar13[2] = iVar16;
          piVar13[3] = -1;
          fStack_40 = (float)((int)fStack_40 + 1);
          if (fStack_40 == (float)((uint)fStack_3c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,0x10);
          }
          lVar12 = lVar12 + 1;
          piVar13 = (int *)((long)(int)fStack_40 * 0x10 + local_48);
          *piVar13 = iVar11 + iVar14;
          piVar13[1] = iVar14 + iVar15;
          piVar13[2] = iVar16;
          piVar13[3] = -1;
          fVar19 = (float)((int)fStack_40 + 1);
          fVar18 = fStack_3c;
          fStack_40 = fVar19;
        } while (lVar12 != (ulong)(param_5 - 1) + 1);
      }
      iVar7 = iVar7 + param_5;
      iVar14 = iVar14 + param_5;
      fVar23 = (float)((int)local_1b8 + 1);
    } while ((int)local_1b8 + 1 != iVar6);
    iVar6 = (int)local_1b8 * param_5 + param_5 + 1;
  }
  if (0 < param_5) {
    lVar12 = 0;
    do {
      iVar7 = (int)lVar12;
      if ((float)((uint)fVar18 & 0x3fffffff) == fVar19) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,0x10);
        fVar19 = fStack_40;
      }
      lVar12 = lVar12 + 1;
      piVar13 = (int *)((long)(int)fVar19 * 0x10 + local_48);
      *piVar13 = (iVar7 + 1) % param_5 + iVar6;
      piVar13[1] = iVar6 + iVar7;
      piVar13[2] = param_5 + iVar6;
      piVar13[3] = -1;
      fVar19 = (float)((int)fStack_40 + 1);
      fVar18 = fStack_3c;
      fStack_40 = fVar19;
    } while (lVar12 != (ulong)(param_5 - 1) + 1);
  }
  fStack_40 = 0.0;
  lVar12 = *(long *)(param_7 + 0x10);
  *(float *)(param_7 + 0x28) = fVar19;
  uVar2 = *(undefined8 *)(param_7 + 0x20);
  uVar1 = *(undefined4 *)(param_7 + 0x18);
  *(long *)(param_7 + 0x10) = local_98;
  iVar6 = *(int *)(param_7 + 0x1c);
  *(uint *)(param_7 + 0x18) = local_90;
  *(uint *)(param_7 + 0x1c) = local_8c;
  *(long *)(param_7 + 0x20) = local_48;
  fStack_3c = *(float *)(param_7 + 0x2c);
  *(float *)(param_7 + 0x2c) = fVar18;
  local_98 = lVar12;
  local_8c = iVar6;
  if (-1 < (int)fStack_3c) {
    local_90 = uVar1;
    local_48 = uVar2;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uVar2,(int)fStack_3c << 4);
  }
  local_48 = 0;
  fStack_3c = -0.0;
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c << 4);
  }
  return;
}

