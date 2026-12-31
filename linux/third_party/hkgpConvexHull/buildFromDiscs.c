// hkgpConvexHull::buildFromDiscs(hkVector4f const*, hkSphere*, int, hkgpConvexHull::BuildConfig const&)  Linux 0x13b97b0

/* hkgpConvexHull::buildFromDiscs(hkVector4f const*, hkSphere*, int, hkgpConvexHull::BuildConfig
   const&) */

undefined4 __thiscall
hkgpConvexHull::buildFromDiscs
          (hkgpConvexHull *this,hkVector4f *param_1,hkSphere *param_2,int param_3,
          BuildConfig *param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  uint *puVar9;
  hkVector4f *phVar10;
  hkVector4f *phVar11;
  hkSphere *phVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  hkVector4f *phVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 in_XMM7 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  uint local_c4;
  long local_b0;
  hkVector4f *local_a8;
  long local_a0;
  int local_98;
  int local_94;
  int local_5c;
  long local_58;
  uint local_50;
  uint local_4c;
  hkVector4f *local_48;
  uint local_40;
  uint local_3c;
  
  iVar15 = ((param_3 + -1) * param_3) / 2;
  local_b0 = 0;
  if (iVar15 != 0) {
    local_5c = iVar15 * 4;
    local_b0 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_5c);
    local_98 = local_5c;
    if (local_5c < 0) {
      local_98 = local_5c + 3;
    }
    local_98 = local_98 >> 2;
    if (local_98 != 0) goto LAB_013b980a;
  }
  local_98 = -0x80000000;
LAB_013b980a:
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (0 < iVar15) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_58,iVar15,0x10);
  }
  if (0 < param_3) {
    lVar23 = 1;
    iVar15 = 0;
    phVar20 = param_1 + 0x10;
    for (uVar16 = param_3 - 2; uVar16 != 0xffffffff; uVar16 = uVar16 - 1) {
      puVar9 = (uint *)(local_b0 + (long)iVar15 * 4);
      phVar12 = param_2 + 0x10;
      phVar10 = phVar20;
      do {
        fVar26 = *(float *)(phVar20 + -0x10);
        fVar33 = *(float *)(phVar20 + -0xc);
        fVar39 = *(float *)(phVar20 + -8);
        fVar42 = *(float *)phVar10;
        fVar31 = *(float *)(phVar10 + 4);
        fVar49 = *(float *)(phVar10 + 8);
        fVar25 = fVar26 * fVar42;
        fVar27 = fVar33 * fVar31;
        fVar29 = fVar39 * fVar49;
        fVar46 = 0.0 - (fVar29 + fVar27 + fVar25);
        fVar47 = 0.0 - (fVar29 + fVar27 + fVar25);
        fVar48 = 0.0 - (fVar29 + fVar27 + fVar25);
        fVar25 = 0.0 - (fVar29 + fVar27 + fVar25);
        auVar51._0_4_ = (float)0x3f800000 - fVar46 * fVar46;
        auVar51._4_4_ = (float)0x3f800000 - fVar47 * fVar47;
        auVar51._8_4_ = (float)0x3f800000 - fVar48 * fVar48;
        auVar51._12_4_ = (float)0x3f800000 - fVar25 * fVar25;
        if (0.0 < auVar51._0_4_) {
          auVar38 = rcpps(auVar51,auVar51);
          fVar25 = *(float *)(param_2 + 0xc);
          fVar29 = ((float)0x40000000 - auVar51._0_4_ * auVar38._0_4_) * auVar38._0_4_;
          fVar28 = ((float)0x40000000 - auVar51._4_4_ * auVar38._4_4_) * auVar38._4_4_;
          fVar30 = ((float)0x40000000 - auVar51._8_4_ * auVar38._8_4_) * auVar38._8_4_;
          fVar32 = ((float)0x40000000 - auVar51._12_4_ * auVar38._12_4_) * auVar38._12_4_;
          fVar34 = fVar26 * *(float *)param_2;
          fVar40 = fVar33 * *(float *)(param_2 + 4);
          fVar43 = fVar39 * *(float *)(param_2 + 8);
          fVar27 = *(float *)(phVar12 + 0xc);
          fVar35 = fVar42 * *(float *)phVar12;
          fVar41 = fVar31 * *(float *)(phVar12 + 4);
          fVar44 = fVar49 * *(float *)(phVar12 + 8);
          auVar50._0_4_ = fVar43 + fVar40 + fVar34;
          auVar50._4_4_ = fVar43 + fVar40 + fVar34;
          auVar50._8_4_ = fVar43 + fVar40 + fVar34;
          auVar50._12_4_ = fVar43 + fVar40 + fVar34;
          fVar34 = fVar44 + fVar41 + fVar35;
          fVar40 = fVar44 + fVar41 + fVar35;
          fVar44 = fVar44 + fVar41 + fVar35;
          auVar38._4_4_ = fVar28;
          auVar38._0_4_ = fVar29;
          auVar38._8_4_ = fVar30;
          auVar38._12_4_ = fVar32;
          auVar51 = rsqrtps(auVar50,auVar38);
          fVar35 = auVar51._0_4_;
          fVar41 = auVar51._4_4_;
          fVar43 = auVar51._8_4_;
          fVar46 = ((fVar34 * fVar46 + auVar50._0_4_) * fVar26 +
                   (fVar46 * auVar50._0_4_ + fVar34) * fVar42) * fVar29;
          fVar47 = ((fVar40 * fVar47 + auVar50._4_4_) * fVar33 +
                   (fVar47 * auVar50._4_4_ + fVar40) * fVar31) * fVar28;
          fVar48 = ((fVar44 * fVar48 + auVar50._8_4_) * fVar39 +
                   (fVar48 * auVar50._8_4_ + fVar44) * fVar49) * fVar30;
          auVar52._0_4_ = (float)0x40400000 - fVar29 * fVar35 * fVar35;
          auVar52._4_4_ = (float)0x40400000 - fVar28 * fVar41 * fVar41;
          auVar52._8_4_ = (float)0x40400000 - fVar30 * fVar43 * fVar43;
          auVar52._12_4_ = (float)0x40400000 - fVar32 * auVar51._12_4_ * auVar51._12_4_;
          fVar29 = (float)(~-(uint)(fVar29 <= 0.0) &
                          (uint)(fVar35 * (float)0x3f000000 * auVar52._0_4_ * fVar29)) *
                   (fVar49 * fVar33 - fVar39 * fVar31);
          fVar28 = (float)(~-(uint)(fVar28 <= 0.0) &
                          (uint)(fVar41 * (float)0x3f000000 * auVar52._4_4_ * fVar28)) *
                   (fVar42 * fVar39 - fVar26 * fVar49);
          fVar30 = (float)(~-(uint)(fVar30 <= 0.0) &
                          (uint)(fVar43 * (float)0x3f000000 * auVar52._8_4_ * fVar30)) *
                   (fVar31 * fVar26 - fVar33 * fVar42);
          fVar33 = fVar46 - *(float *)param_2;
          fVar42 = fVar47 - *(float *)(param_2 + 4);
          fVar49 = fVar48 - *(float *)(param_2 + 8);
          fVar26 = fVar29 * fVar33;
          fVar39 = fVar28 * fVar42;
          fVar31 = fVar30 * fVar49;
          in_XMM7._0_4_ = 0.0 - (fVar31 + fVar39 + fVar26);
          in_XMM7._4_4_ = 0.0 - (fVar31 + fVar39 + fVar26);
          in_XMM7._8_4_ = 0.0 - (fVar31 + fVar39 + fVar26);
          in_XMM7._12_4_ = 0.0 - (fVar31 + fVar39 + fVar26);
          fVar33 = in_XMM7._0_4_ * fVar29 + fVar33;
          fVar42 = in_XMM7._4_4_ * fVar28 + fVar42;
          fVar49 = in_XMM7._8_4_ * fVar30 + fVar49;
          fVar33 = fVar33 * fVar33;
          fVar42 = fVar42 * fVar42;
          fVar49 = fVar49 * fVar49;
          fVar26 = fVar25 * fVar25 - (fVar49 + fVar42 + fVar33);
          fVar39 = fVar25 * fVar25 - (fVar49 + fVar42 + fVar33);
          fVar31 = fVar25 * fVar25 - (fVar49 + fVar42 + fVar33);
          fVar33 = fVar25 * fVar25 - (fVar49 + fVar42 + fVar33);
          if (fVar26 < 0.0) goto LAB_013b9ab9;
          auVar6._4_4_ = fVar39;
          auVar6._0_4_ = fVar26;
          auVar6._8_4_ = fVar31;
          auVar6._12_4_ = fVar33;
          auVar51 = rsqrtps(auVar52,auVar6);
          fVar46 = fVar46 - *(float *)phVar12;
          fVar47 = fVar47 - *(float *)(phVar12 + 4);
          fVar48 = fVar48 - *(float *)(phVar12 + 8);
          fVar42 = auVar51._0_4_;
          fVar34 = auVar51._4_4_;
          fVar35 = auVar51._8_4_;
          fVar40 = auVar51._12_4_;
          fVar32 = (float)(~-(uint)(fVar26 <= 0.0) &
                          (uint)(fVar42 * (float)0x3f000000 *
                                 ((float)0x40400000 - fVar26 * fVar42 * fVar42) * fVar26));
          fVar25 = in_XMM7._0_4_ - fVar32;
          fVar26 = fVar29 * fVar46;
          fVar42 = fVar28 * fVar47;
          fVar49 = fVar30 * fVar48;
          in_XMM7._0_4_ = in_XMM7._0_4_ + fVar32;
          in_XMM7._4_4_ =
               in_XMM7._4_4_ +
               (float)(~-(uint)(fVar39 <= 0.0) &
                      (uint)(fVar34 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar39 * fVar34 * fVar34) * fVar39));
          in_XMM7._8_4_ =
               in_XMM7._8_4_ +
               (float)(~-(uint)(fVar31 <= 0.0) &
                      (uint)(fVar35 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar31 * fVar35 * fVar35) * fVar31));
          in_XMM7._12_4_ =
               in_XMM7._12_4_ +
               (float)(~-(uint)(fVar33 <= 0.0) &
                      (uint)(fVar40 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar33 * fVar40 * fVar40) * fVar33));
          fVar33 = 0.0 - (fVar49 + fVar42 + fVar26);
          fVar46 = fVar29 * fVar33 + fVar46;
          fVar47 = fVar28 * (0.0 - (fVar49 + fVar42 + fVar26)) + fVar47;
          fVar48 = fVar30 * (0.0 - (fVar49 + fVar42 + fVar26)) + fVar48;
          fVar46 = fVar46 * fVar46;
          fVar47 = fVar47 * fVar47;
          fVar48 = fVar48 * fVar48;
          auVar45._0_4_ = fVar48 + fVar47 + fVar46;
          auVar45._4_4_ = fVar48 + fVar47 + fVar46;
          auVar45._8_4_ = fVar48 + fVar47 + fVar46;
          auVar45._12_4_ = fVar48 + fVar47 + fVar46;
          fVar26 = fVar27 * fVar27 - auVar45._0_4_;
          if (fVar26 < 0.0) goto LAB_013b9ab9;
          auVar7._4_4_ = fVar27 * fVar27 - auVar45._4_4_;
          auVar7._0_4_ = fVar26;
          auVar7._8_4_ = fVar27 * fVar27 - auVar45._8_4_;
          auVar7._12_4_ = fVar27 * fVar27 - auVar45._12_4_;
          auVar51 = rsqrtps(auVar45,auVar7);
          fVar39 = auVar51._0_4_;
          fVar26 = (float)(~-(uint)(fVar26 <= 0.0) &
                          (uint)(fVar39 * (float)0x3f000000 *
                                 ((float)0x40400000 - fVar26 * fVar39 * fVar39) * fVar26));
          if ((fVar26 + fVar33 < fVar25) || (in_XMM7._0_4_ < fVar33 - fVar26)) goto LAB_013b9ab9;
          *puVar9 = local_50;
          if (local_50 == (local_4c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_58,0x10);
          }
          lVar21 = (long)(int)local_50;
          local_50 = local_50 + 1;
          fVar26 = *(float *)phVar10;
          fVar33 = *(float *)(phVar10 + 4);
          fVar39 = *(float *)(phVar10 + 8);
          fVar42 = *(float *)(phVar10 + 0xc);
          fVar31 = *(float *)(phVar20 + -0x10);
          fVar49 = *(float *)(phVar20 + -0xc);
          fVar25 = *(float *)(phVar20 + -8);
          fVar27 = *(float *)(phVar20 + -4);
          pfVar14 = (float *)(lVar21 * 0x10 + local_58);
          *pfVar14 = fVar39 * fVar49 - fVar25 * fVar33;
          pfVar14[1] = fVar26 * fVar25 - fVar31 * fVar39;
          pfVar14[2] = fVar33 * fVar31 - fVar49 * fVar26;
          pfVar14[3] = fVar42 * fVar27 - fVar27 * fVar42;
        }
        else {
LAB_013b9ab9:
          *puVar9 = 0xffffffff;
        }
        phVar10 = phVar10 + 0x10;
        puVar9 = puVar9 + 1;
        phVar12 = phVar12 + 0x10;
      } while (phVar10 != param_1 + 0x10 + ((ulong)uVar16 + lVar23) * 0x10);
      iVar15 = uVar16 + 1 + iVar15;
      phVar20 = phVar20 + 0x10;
      lVar23 = lVar23 + 1;
      param_2 = param_2 + 0x10;
    }
  }
  local_48 = (hkVector4f *)0x0;
  local_40 = 0;
  local_3c = 0x80000000;
  if (0 < (int)(local_50 * 3)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,local_50 * 3,0x10);
  }
  local_c4 = local_40;
  if (param_3 < 1) {
LAB_013b994d:
    uVar8 = 0xffffffff;
    if (3 < (int)local_c4) {
      uVar8 = build(this,local_48,local_c4,param_4);
    }
    local_40 = 0;
    if (-1 < (int)local_3c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_48,local_3c << 4);
    }
    local_48 = (hkVector4f *)0x0;
    local_3c = 0x80000000;
    local_50 = 0;
    if (-1 < (int)local_4c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_58,local_4c << 4);
    }
    local_58 = 0;
    local_4c = 0x80000000;
    if (-1 < local_98) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_b0,local_98 << 2);
    }
    return uVar8;
  }
  iVar15 = param_3 * 2 + -4;
  lVar23 = 0;
  phVar20 = param_1 + 0x10;
LAB_013b9940:
  iVar22 = (int)lVar23;
  if (iVar15 != param_3 + -3) {
    local_a0 = lVar23 + 2;
    iVar19 = iVar22 + 2;
    lVar21 = (long)(((iVar15 + 1) * iVar22) / 2 + -1);
    local_a8 = phVar20;
    local_94 = iVar15;
    do {
      iVar1 = iVar19 + -1;
      iVar5 = *(int *)(local_b0 + lVar21 * 4 + -4 + local_a0 * 4);
      if (iVar5 < 0) {
        if (param_3 <= iVar19) goto LAB_013b9e91;
      }
      else {
        if (param_3 <= iVar19) goto LAB_013b9e91;
        lVar24 = (long)((local_94 * iVar1) / 2 + -1);
        piVar17 = (int *)(local_b0 + (local_a0 + lVar24) * 4);
        phVar10 = local_a8 + 0x10;
        iVar18 = iVar19;
        do {
          while( true ) {
            if ((-1 < piVar17[lVar21 - lVar24]) && (-1 < *piVar17)) break;
LAB_013b9bc0:
            iVar18 = iVar18 + 1;
            piVar17 = piVar17 + 1;
            phVar10 = phVar10 + 0x10;
            if (iVar18 == param_3) goto LAB_013b9e58;
          }
          fVar26 = *(float *)(phVar10 + 0xc);
          pfVar14 = (float *)(local_58 + (long)iVar5 * 0x10);
          pfVar3 = (float *)(local_58 + (long)piVar17[lVar21 - lVar24] * 0x10);
          fVar33 = *(float *)phVar10 * *pfVar14;
          fVar39 = *(float *)(phVar10 + 4) * pfVar14[1];
          fVar42 = *(float *)(phVar10 + 8) * pfVar14[2];
          auVar36._0_4_ = fVar42 + fVar39 + fVar33;
          auVar36._4_4_ = fVar42 + fVar39 + fVar33;
          auVar36._8_4_ = fVar42 + fVar39 + fVar33;
          auVar36._12_4_ = fVar42 + fVar39 + fVar33;
          if (ABS(auVar36._0_4_) <= 1.1920929e-07) goto LAB_013b9bc0;
          in_XMM7 = rcpps(in_XMM7,auVar36);
          fVar33 = *(float *)(phVar20 + -4);
          pfVar4 = (float *)(local_58 + (long)*piVar17 * 0x10);
          fVar39 = *(float *)(local_a8 + 0xc);
          auVar37._0_4_ =
               (auVar36._0_4_ * in_XMM7._0_4_ - (float)0x40000000) * in_XMM7._0_4_ *
               (fVar33 * *pfVar4 + fVar39 * -*pfVar3 + fVar26 * *pfVar14);
          auVar37._4_4_ =
               (auVar36._4_4_ * in_XMM7._4_4_ - (float)0x40000000) * in_XMM7._4_4_ *
               (fVar33 * pfVar4[1] + fVar39 * -pfVar3[1] + fVar26 * pfVar14[1]);
          auVar37._8_4_ =
               (auVar36._8_4_ * in_XMM7._8_4_ - (float)0x40000000) * in_XMM7._8_4_ *
               (fVar33 * pfVar4[2] + fVar39 * -pfVar3[2] + fVar26 * pfVar14[2]);
          auVar37._12_4_ =
               (auVar36._12_4_ * in_XMM7._12_4_ - (float)0x40000000) * in_XMM7._12_4_ *
               (fVar33 * pfVar4[3] + fVar39 * pfVar3[3] + fVar26 * pfVar14[3]);
          if (iVar22 < 1) {
            iVar13 = 1;
          }
          else {
            iVar13 = 0;
            phVar11 = param_1;
            do {
              if (1e-05 < *(float *)(phVar11 + 0xc) + *(float *)(phVar11 + 4) * auVar37._4_4_ +
                          *(float *)(phVar11 + 8) * auVar37._8_4_ +
                          *(float *)phVar11 * auVar37._0_4_) goto LAB_013b9bc0;
              iVar13 = iVar13 + 1;
              phVar11 = phVar11 + 0x10;
            } while (iVar13 != iVar22);
            iVar13 = iVar22 + 1;
          }
          if (iVar13 < iVar1) {
            phVar11 = param_1 + (long)iVar13 * 0x10;
            do {
              if (1e-05 < *(float *)(phVar11 + 0xc) + *(float *)(phVar11 + 4) * auVar37._4_4_ +
                          *(float *)(phVar11 + 8) * auVar37._8_4_ +
                          *(float *)phVar11 * auVar37._0_4_) goto LAB_013b9bc0;
              iVar13 = iVar13 + 1;
              phVar11 = phVar11 + 0x10;
            } while (iVar13 != iVar1);
          }
          iVar13 = iVar13 + 1;
          if (iVar13 < iVar18) {
            phVar11 = param_1 + (long)iVar13 * 0x10;
            do {
              if (1e-05 < *(float *)(phVar11 + 0xc) + *(float *)(phVar11 + 4) * auVar37._4_4_ +
                          *(float *)(phVar11 + 8) * auVar37._8_4_ +
                          *(float *)phVar11 * auVar37._0_4_) goto LAB_013b9bc0;
              iVar13 = iVar13 + 1;
              phVar11 = phVar11 + 0x10;
            } while (iVar13 != iVar18);
          }
          iVar2 = iVar13 + 1;
          if (iVar2 < param_3) {
            phVar11 = param_1 + (long)iVar2 * 0x10;
            do {
              if (1e-05 < *(float *)(phVar11 + 0xc) + *(float *)(phVar11 + 4) * auVar37._4_4_ +
                          *(float *)(phVar11 + 8) * auVar37._8_4_ +
                          *(float *)phVar11 * auVar37._0_4_) goto LAB_013b9bc0;
              phVar11 = phVar11 + 0x10;
            } while (phVar11 !=
                     param_1 + 0x10 + ((ulong)(uint)((param_3 + -2) - iVar13) + (long)iVar2) * 0x10)
            ;
          }
          if ((local_3c & 0x3fffffff) == local_c4) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,0x10);
            local_c4 = local_40;
          }
          iVar18 = iVar18 + 1;
          piVar17 = piVar17 + 1;
          phVar10 = phVar10 + 0x10;
          *(undefined1 (*) [16])(local_48 + (long)(int)local_c4 * 0x10) = auVar37;
          local_c4 = local_40 + 1;
          local_40 = local_c4;
        } while (iVar18 != param_3);
      }
LAB_013b9e58:
      local_a8 = local_a8 + 0x10;
      iVar19 = iVar19 + 1;
      local_a0 = local_a0 + 1;
      local_94 = local_94 + -1;
    } while( true );
  }
  goto LAB_013b994d;
LAB_013b9e91:
  phVar20 = phVar20 + 0x10;
  iVar15 = iVar15 + -1;
  lVar23 = lVar23 + 1;
  goto LAB_013b9940;
}

