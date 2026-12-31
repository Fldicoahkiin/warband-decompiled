// hkgpConvexHullImpl::ensureContainment(hkArray<hkVector4f, hkContainerHeapAllocator> const&)  Linux 0x13cd130

/* hkgpConvexHullImpl::ensureContainment(hkArray<hkVector4f, hkContainerHeapAllocator> const&) */

undefined8 __thiscall
hkgpConvexHullImpl::ensureContainment(hkgpConvexHullImpl *this,hkArray *param_1)

{
  float *pfVar1;
  hkgpConvexHullImpl hVar2;
  hkgpConvexHullImpl hVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  bool bVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  long *plVar14;
  float *pfVar15;
  float *pfVar16;
  undefined8 uVar17;
  long *plVar18;
  float *pfVar19;
  float *pfVar20;
  long *plVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar29;
  undefined1 auVar28 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 in_XMM8 [16];
  float fVar49;
  undefined1 in_XMM9 [16];
  float fVar50;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  iVar12 = *(int *)(this + 0x1e0);
  if (iVar12 == 3) {
    uVar17 = FUN_013c4730();
    return uVar17;
  }
  iVar23 = *(int *)(param_1 + 8);
  hVar2 = this[0x1ec];
  hVar3 = this[0x1ee];
  if (iVar23 < 1) {
    return 1;
  }
  iVar22 = 0;
  bVar9 = false;
  if (iVar12 == 2) goto LAB_013cd3cb;
LAB_013cd1d0:
  if ((iVar12 == 3) && (plVar14 = *(long **)(this + 0x48), plVar14 != (long *)0x0)) {
    local_28 = -3.40282e+38;
    fStack_24 = -3.40282e+38;
    fStack_20 = -3.40282e+38;
    fStack_1c = -3.40282e+38;
    fVar30 = 0.0;
    fVar31 = 0.0;
    fVar32 = 0.0;
    fVar29 = 0.0;
    do {
      lVar4 = plVar14[2];
      fVar35 = *(float *)(lVar4 + 0x10);
      fVar38 = *(float *)(lVar4 + 0x14);
      fVar39 = *(float *)(lVar4 + 0x18);
      lVar4 = plVar14[3];
      lVar5 = plVar14[4];
      fVar43 = *(float *)(lVar4 + 0x10) - fVar35;
      fVar44 = *(float *)(lVar4 + 0x14) - fVar38;
      fVar45 = *(float *)(lVar4 + 0x18) - fVar39;
      fVar46 = *(float *)(lVar5 + 0x10) - fVar35;
      fVar33 = *(float *)(lVar5 + 0x14) - fVar38;
      fVar34 = *(float *)(lVar5 + 0x18) - fVar39;
      fVar48 = fVar33 * fVar43 - fVar44 * fVar46;
      fVar33 = fVar34 * fVar44 - fVar45 * fVar33;
      fVar46 = fVar46 * fVar45 - fVar43 * fVar34;
      fVar34 = fVar33 * fVar33;
      fVar44 = fVar46 * fVar46;
      fVar47 = fVar48 * fVar48;
      fVar43 = fVar47 + fVar44 + fVar34;
      fVar45 = fVar47 + fVar44 + fVar34;
      fVar40 = fVar47 + fVar44 + fVar34;
      fVar47 = fVar47 + fVar44 + fVar34;
      auVar37._4_4_ = fVar45;
      auVar37._0_4_ = fVar43;
      auVar37._8_4_ = fVar40;
      auVar37._12_4_ = fVar47;
      auVar37 = rsqrtps(in_XMM8,auVar37);
      fVar34 = auVar37._0_4_;
      fVar44 = auVar37._4_4_;
      fVar41 = auVar37._8_4_;
      in_XMM8._0_4_ = (float)0x40400000 - fVar43 * fVar34 * fVar34;
      in_XMM8._4_4_ = (float)0x40400000 - fVar45 * fVar44 * fVar44;
      in_XMM8._8_4_ = (float)0x40400000 - fVar40 * fVar41 * fVar41;
      in_XMM8._12_4_ = (float)0x40400000 - fVar47 * auVar37._12_4_ * auVar37._12_4_;
      fVar33 = (float)(~-(uint)(fVar43 <= 0.0) & (uint)(fVar34 * (float)0x3f000000 * in_XMM8._0_4_))
               * fVar33;
      fVar46 = (float)(~-(uint)(fVar45 <= 0.0) & (uint)(fVar44 * (float)0x3f000000 * in_XMM8._4_4_))
               * fVar46;
      fVar48 = (float)(~-(uint)(fVar40 <= 0.0) & (uint)(fVar41 * (float)0x3f000000 * in_XMM8._8_4_))
               * fVar48;
      fVar35 = 0.0 - (fVar48 * fVar39 + fVar46 * fVar38 + fVar33 * fVar35);
      if (0 < iVar23) {
        pfVar15 = *(float **)param_1 + 4;
        pfVar11 = pfVar15;
        pfVar20 = *(float **)param_1;
        while( true ) {
          pfVar16 = pfVar11;
          fVar38 = pfVar20[2] * fVar48 + *pfVar20 * fVar33;
          fVar39 = fVar35 + pfVar20[1] * fVar46;
          fVar34 = *pfVar20 * fVar33 + pfVar20[2] * fVar48;
          fVar43 = pfVar20[1] * fVar46 + fVar35;
          fVar44 = fVar39 + fVar38;
          fVar38 = fVar38 + fVar39;
          fVar39 = fVar43 + fVar34;
          fVar34 = fVar34 + fVar43;
          uVar13 = -(uint)(local_28 < fVar44);
          uVar24 = -(uint)(fStack_24 < fVar38);
          uVar25 = -(uint)(fStack_20 < fVar39);
          uVar26 = -(uint)(fStack_1c < fVar34);
          local_28 = (float)(uVar13 & (uint)fVar44 | ~uVar13 & (uint)local_28);
          fStack_24 = (float)(uVar24 & (uint)fVar38 | ~uVar24 & (uint)fStack_24);
          fStack_20 = (float)(uVar25 & (uint)fVar39 | ~uVar25 & (uint)fStack_20);
          fStack_1c = (float)(uVar26 & (uint)fVar34 | ~uVar26 & (uint)fStack_1c);
          fVar30 = (float)(uVar13 & (uint)fVar33 | ~uVar13 & (uint)fVar30);
          fVar31 = (float)(uVar24 & (uint)fVar46 | ~uVar24 & (uint)fVar31);
          fVar32 = (float)(uVar25 & (uint)fVar48 | ~uVar25 & (uint)fVar32);
          fVar29 = (float)(uVar26 & (uint)fVar35 | ~uVar26 & (uint)fVar29);
          if (pfVar16 == pfVar15 + (ulong)(iVar23 - 1) * 4) break;
          pfVar11 = pfVar16 + 4;
          pfVar20 = pfVar16;
        }
      }
      plVar14 = (long *)*plVar14;
      if (plVar14 == (long *)0x0) goto LAB_013cd1e1;
    } while( true );
  }
LAB_013cd1d9:
  local_28 = -3.40282e+38;
  fStack_24 = -3.40282e+38;
  fStack_20 = -3.40282e+38;
  fStack_1c = -3.40282e+38;
  fVar30 = 0.0;
  fVar31 = 0.0;
  fVar32 = 0.0;
  fVar29 = 0.0;
LAB_013cd1e1:
  do {
    if (ABS(local_28) <= 1e-05) {
LAB_013cd6ae:
      if (!bVar9) {
        return 1;
      }
LAB_013cd6b3:
      refitDomainFromSources(this);
      if (hVar3 != (hkgpConvexHullImpl)0x0) {
        buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
      }
      if (hVar2 == (hkgpConvexHullImpl)0x0) {
        return 1;
      }
      buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>(this);
      return 1;
    }
    plVar14 = *(long **)(this + 0x30);
    fVar35 = *(float *)(plVar14 + 2);
    fVar38 = *(float *)((long)plVar14 + 0x14);
    fVar39 = *(float *)(plVar14 + 3);
    uVar42 = *(undefined4 *)((long)plVar14 + 0x1c);
    plVar18 = (long *)*plVar14;
    fVar48 = -fVar32 * fVar39 + -fVar31 * fVar38 + -fVar30 * fVar35;
    if (plVar18 == (long *)0x0) {
      fVar48 = fVar35;
      fVar33 = fVar38;
      fVar46 = fVar39;
    }
    else {
      plVar21 = plVar14;
      do {
        fVar33 = *(float *)(plVar18 + 2) * -fVar30;
        in_XMM8._4_4_ = fVar33;
        in_XMM8._0_4_ = fVar33;
        in_XMM8._8_4_ = fVar33;
        in_XMM8._12_4_ = fVar33;
        fVar33 = *(float *)(plVar18 + 3) * -fVar32 +
                 *(float *)((long)plVar18 + 0x14) * -fVar31 + fVar33;
        if (fVar48 < fVar33) {
          fVar48 = fVar33;
          plVar21 = plVar18;
        }
        plVar18 = (long *)*plVar18;
      } while (plVar18 != (long *)0x0);
      fVar48 = *(float *)(plVar21 + 2);
      fVar33 = *(float *)((long)plVar21 + 0x14);
      fVar46 = *(float *)(plVar21 + 3);
    }
    fVar43 = fVar32 * fVar46 + fVar30 * fVar48;
    fVar44 = fVar29 + fVar31 * fVar33;
    fVar45 = fVar30 * fVar48 + fVar32 * fVar46;
    fVar47 = fVar31 * fVar33 + fVar29;
    fVar34 = fVar44 + fVar43;
    fVar43 = fVar43 + fVar44;
    fVar44 = fVar47 + fVar45;
    fVar45 = fVar45 + fVar47;
    in_XMM9._0_4_ = fVar34 - local_28;
    in_XMM9._4_4_ = fVar43 - fStack_24;
    in_XMM9._8_4_ = fVar44 - fStack_20;
    in_XMM9._12_4_ = fVar45 - fStack_1c;
    fVar29 = fVar29 - fVar45;
    fVar34 = (fVar48 - fVar34 * fVar30) * fVar30;
    fVar43 = (fVar33 - fVar43 * fVar31) * fVar31;
    fVar47 = (fVar46 - fVar44 * fVar32) * fVar32;
    fVar44 = (fVar48 - in_XMM9._0_4_ * fVar30) * fVar30;
    fVar45 = (fVar33 - in_XMM9._4_4_ * fVar31) * fVar31;
    fVar46 = (fVar46 - in_XMM9._8_4_ * fVar32) * fVar32;
    fVar48 = fVar47 + fVar34;
    fVar33 = fVar29 + fVar43;
    fVar34 = fVar34 + fVar47;
    fVar43 = fVar43 + fVar29;
    auVar28._0_4_ = fVar33 + fVar48;
    auVar28._4_4_ = fVar48 + fVar33;
    auVar28._8_4_ = fVar43 + fVar34;
    auVar28._12_4_ = fVar34 + fVar43;
    auVar36._0_4_ = fVar46 + fVar44;
    auVar36._4_4_ = fVar29 + fVar45;
    auVar36._8_4_ = fVar44 + fVar46;
    auVar36._12_4_ = fVar45 + fVar29;
    if (auVar28._0_4_ <= 1.1920929e-07) goto LAB_013cd6ae;
    auVar37 = rcpps(auVar36,auVar28);
    while( true ) {
      fVar48 = fVar32 * fVar39 + fVar30 * fVar35;
      fVar33 = fVar29 + fVar31 * fVar38;
      fVar46 = fVar33 + fVar48;
      fVar48 = fVar48 + fVar33;
      fVar33 = fVar31 * fVar38 + fVar29 + fVar30 * fVar35 + fVar32 * fVar39;
      *(float *)(plVar14 + 2) =
           (fVar35 - fVar46 * fVar30) +
           fVar46 * (2.0 - auVar28._0_4_ * auVar37._0_4_) * auVar37._0_4_ *
                    (auVar36._4_4_ + auVar36._0_4_) * fVar30;
      *(float *)((long)plVar14 + 0x14) =
           (fVar38 - fVar48 * fVar31) +
           fVar48 * (2.0 - auVar28._4_4_ * auVar37._4_4_) * auVar37._4_4_ *
                    (auVar36._0_4_ + auVar36._4_4_) * fVar31;
      *(float *)(plVar14 + 3) =
           (fVar39 - fVar33 * fVar32) +
           fVar33 * (2.0 - auVar28._8_4_ * auVar37._8_4_) * auVar37._8_4_ *
                    (auVar36._12_4_ + auVar36._8_4_) * fVar32;
      *(undefined4 *)((long)plVar14 + 0x1c) = uVar42;
      plVar14 = (long *)*plVar14;
      if (plVar14 == (long *)0x0) break;
      fVar35 = *(float *)(plVar14 + 2);
      fVar38 = *(float *)((long)plVar14 + 0x14);
      fVar39 = *(float *)(plVar14 + 3);
      uVar42 = *(undefined4 *)((long)plVar14 + 0x1c);
    }
    iVar23 = *(int *)(param_1 + 8);
    iVar22 = iVar22 + 1;
    if (iVar23 * 2 <= iVar22) goto LAB_013cd6b3;
    iVar12 = *(int *)(this + 0x1e0);
    bVar9 = true;
    if (iVar12 != 2) goto LAB_013cd1d0;
LAB_013cd3cb:
    plVar14 = *(long **)(this + 0x30);
    if (plVar14 == (long *)0x0) goto LAB_013cd1d9;
    for (plVar18 = plVar14; (long *)*plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
    }
    fVar30 = 0.0;
    fVar31 = 0.0;
    fVar32 = 0.0;
    fVar29 = 0.0;
    local_28 = -3.40282e+38;
    fStack_24 = -3.40282e+38;
    fStack_20 = -3.40282e+38;
    fStack_1c = -3.40282e+38;
    pfVar15 = (float *)0x0;
    fVar35 = *(float *)(plVar18 + 2);
    fVar38 = *(float *)((long)plVar18 + 0x14);
    fVar39 = *(float *)(plVar18 + 3);
    fVar48 = *(float *)((long)plVar18 + 0x1c);
    do {
      pfVar11 = (float *)(plVar14 + 2);
      pfVar20 = (float *)((long)plVar14 + 0x14);
      pfVar16 = (float *)(plVar14 + 3);
      pfVar8 = (float *)((long)plVar14 + 0x1c);
      fVar34 = *pfVar11 - fVar35;
      fVar46 = *pfVar20 - fVar38;
      fVar43 = *pfVar16 - fVar39;
      fVar48 = *pfVar8 - fVar48;
      fVar33 = fVar46 * *(float *)(this + 0x100) - fVar34 * *(float *)(this + 0x104);
      fVar46 = fVar43 * *(float *)(this + 0x104) - fVar46 * *(float *)(this + 0x108);
      fVar34 = fVar34 * *(float *)(this + 0x108) - fVar43 * *(float *)(this + 0x100);
      fVar48 = fVar48 * *(float *)(this + 0x10c) - fVar48 * *(float *)(this + 0x10c);
      fVar43 = fVar46 * fVar46;
      fVar45 = fVar34 * fVar34;
      fVar40 = fVar33 * fVar33;
      fVar44 = fVar40 + fVar45 + fVar43;
      fVar47 = fVar40 + fVar45 + fVar43;
      fVar41 = fVar40 + fVar45 + fVar43;
      fVar40 = fVar40 + fVar45 + fVar43;
      auVar6._4_4_ = fVar47;
      auVar6._0_4_ = fVar44;
      auVar6._8_4_ = fVar41;
      auVar6._12_4_ = fVar40;
      auVar37 = rsqrtps(in_XMM9,auVar6);
      fVar43 = auVar37._0_4_;
      fVar45 = auVar37._4_4_;
      fVar49 = auVar37._8_4_;
      fVar50 = auVar37._12_4_;
      uVar24 = -(uint)(0.0 - fVar44 < 0.0);
      uVar25 = -(uint)(0.0 - fVar47 < 0.0);
      uVar26 = -(uint)(0.0 - fVar41 < 0.0);
      uVar27 = -(uint)(0.0 - fVar40 < 0.0);
      auVar7._4_4_ = uVar25;
      auVar7._0_4_ = uVar24;
      auVar7._8_4_ = uVar26;
      auVar7._12_4_ = uVar27;
      uVar13 = movmskps((int)pfVar15,auVar7);
      pfVar15 = (float *)(ulong)uVar13;
      in_XMM9._0_4_ = (float)0x40400000 - fVar44 * fVar43 * fVar43;
      in_XMM9._4_4_ = (float)0x40400000 - fVar47 * fVar45 * fVar45;
      in_XMM9._8_4_ = (float)0x40400000 - fVar41 * fVar49 * fVar49;
      in_XMM9._12_4_ = (float)0x40400000 - fVar40 * fVar50 * fVar50;
      in_XMM8._0_4_ = fVar43 * (float)0x3f000000 * in_XMM9._0_4_;
      in_XMM8._4_4_ = fVar45 * (float)0x3f000000 * in_XMM9._4_4_;
      in_XMM8._8_4_ = fVar49 * (float)0x3f000000 * in_XMM9._8_4_;
      in_XMM8._12_4_ = fVar50 * (float)0x3f000000 * in_XMM9._12_4_;
      fVar46 = (float)((uint)((float)(~-(uint)(fVar44 <= 0.0) & (uint)in_XMM8._0_4_) * fVar46) &
                       uVar24 | ~uVar24 & (uint)fVar46);
      fVar34 = (float)((uint)((float)(~-(uint)(fVar47 <= 0.0) & (uint)in_XMM8._4_4_) * fVar34) &
                       uVar25 | ~uVar25 & (uint)fVar34);
      fVar33 = (float)((uint)((float)(~-(uint)(fVar41 <= 0.0) & (uint)in_XMM8._8_4_) * fVar33) &
                       uVar26 | ~uVar26 & (uint)fVar33);
      if (uVar13 != 0) {
        fVar43 = 0.0 - (fVar39 * fVar33 + fVar38 * fVar34 + fVar35 * fVar46);
        in_XMM8._4_4_ = 0.0 - (fVar39 * fVar33 + fVar38 * fVar34 + fVar35 * fVar46);
        in_XMM8._0_4_ = fVar33;
        in_XMM8._8_4_ =
             (float)((uint)((float)(~-(uint)(fVar40 <= 0.0) & (uint)in_XMM8._12_4_) * fVar48) &
                     uVar27 | ~uVar27 & (uint)fVar48);
        in_XMM8._12_4_ = fVar43;
        if (0 < iVar23) {
          pfVar1 = *(float **)param_1 + 4;
          pfVar10 = pfVar1;
          pfVar19 = *(float **)param_1;
          while( true ) {
            pfVar15 = pfVar10;
            fVar35 = pfVar19[2] * fVar33 + *pfVar19 * fVar46;
            fVar38 = fVar43 + pfVar19[1] * fVar34;
            fVar39 = *pfVar19 * fVar46 + pfVar19[2] * fVar33;
            fVar48 = pfVar19[1] * fVar34 + fVar43;
            fVar44 = fVar38 + fVar35;
            fVar35 = fVar35 + fVar38;
            fVar38 = fVar48 + fVar39;
            fVar39 = fVar39 + fVar48;
            uVar13 = -(uint)(local_28 < fVar44);
            uVar24 = -(uint)(fStack_24 < fVar35);
            uVar25 = -(uint)(fStack_20 < fVar38);
            uVar26 = -(uint)(fStack_1c < fVar39);
            local_28 = (float)(uVar13 & (uint)fVar44 | ~uVar13 & (uint)local_28);
            fStack_24 = (float)(uVar24 & (uint)fVar35 | ~uVar24 & (uint)fStack_24);
            fStack_20 = (float)(uVar25 & (uint)fVar38 | ~uVar25 & (uint)fStack_20);
            fStack_1c = (float)(uVar26 & (uint)fVar39 | ~uVar26 & (uint)fStack_1c);
            fVar30 = (float)(uVar13 & (uint)fVar46 | ~uVar13 & (uint)fVar30);
            fVar31 = (float)(uVar24 & (uint)fVar34 | ~uVar24 & (uint)fVar31);
            fVar32 = (float)(uVar25 & (uint)fVar33 | ~uVar25 & (uint)fVar32);
            fVar29 = (float)(uVar26 & (uint)fVar43 | ~uVar26 & (uint)fVar29);
            if (pfVar15 == pfVar1 + (ulong)(iVar23 - 1) * 4) break;
            pfVar10 = pfVar15 + 4;
            pfVar19 = pfVar15;
          }
        }
      }
      plVar14 = (long *)*plVar14;
      fVar35 = *pfVar11;
      fVar38 = *pfVar20;
      fVar39 = *pfVar16;
      fVar48 = *pfVar8;
    } while (plVar14 != (long *)0x0);
  } while( true );
}

