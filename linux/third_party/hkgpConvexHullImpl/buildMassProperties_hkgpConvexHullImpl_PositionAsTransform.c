// hkResult hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>()  Linux 0x13cc0b0

/* WARNING: Removing unreachable block (ram,0x013ccab3) */
/* WARNING: Removing unreachable block (ram,0x013cc2c7) */
/* WARNING: Removing unreachable block (ram,0x013cc26d) */
/* WARNING: Removing unreachable block (ram,0x013cc295) */
/* hkResult hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>() */

byte __thiscall
hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>
          (hkgpConvexHullImpl *this)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
  float *pfVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  float *pfVar7;
  byte bVar8;
  int iVar9;
  hkVector4f *phVar10;
  Triangle *pTVar11;
  float *pfVar12;
  long lVar13;
  hkOstream *phVar14;
  float *pfVar15;
  Triangle *pTVar16;
  long in_FS_OFFSET;
  bool bVar17;
  float fVar18;
  float fVar21;
  float fVar23;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  float fVar22;
  float fVar24;
  undefined1 auVar20 [16];
  float fVar25;
  float fVar31;
  undefined1 in_XMM1 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar32 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar53;
  float fVar54;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar55;
  undefined1 auVar56 [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  undefined1 auVar60 [16];
  float *local_358;
  long lStack_350;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  undefined1 local_328 [8];
  float fStack_320;
  float fStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float *local_2b8;
  long lStack_2b0;
  hkErrStream local_2a8 [32];
  float local_288;
  float fStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  undefined1 local_268 [16];
  float *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  bVar8 = 0;
  if (this[0x1ec] == (hkgpConvexHullImpl)0x0) {
    this[0x1ed] = (hkgpConvexHullImpl)0x0;
    if (*(int *)(this + 0x1e0) == 3) {
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
      phVar10 = getCentroid<hkgpConvexHullImpl::PositionAsTransform>(this);
      auVar20 = (undefined1  [16])g_vectorfConstants._48_16_;
      fVar50 = 0.0;
      fVar53 = 0.0;
      fVar54 = 0.0;
      fVar55 = 0.0;
      pTVar16 = *(Triangle **)(this + 0x48);
      fVar42 = *(float *)phVar10;
      fVar45 = *(float *)(phVar10 + 4);
      fVar48 = *(float *)(phVar10 + 8);
      fVar49 = *(float *)(phVar10 + 0xc);
      auVar56._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
      auVar56._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
      auVar52._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
      auVar52._0_12_ = auVar56;
      if (pTVar16 == (Triangle *)0x0) {
        fVar24 = 0.0;
        fVar23 = 0.0;
        fVar35 = 0.0;
        fVar18 = 0.0;
        fVar21 = 0.0;
        fVar22 = 0.0;
        _local_328 = ZEXT816(0);
        local_318 = 0.0;
        fStack_314 = 0.0;
        fStack_310 = 0.0;
        fStack_30c = 0.0;
        auVar32 = (undefined1  [12])g_vectorfConstants._528_12_;
      }
      else {
        fVar24 = 0.0;
        fVar23 = 0.0;
        fVar35 = 0.0;
        fVar18 = 0.0;
        fVar21 = 0.0;
        fVar22 = 0.0;
        _local_328 = ZEXT816(0);
        local_318 = 0.0;
        fStack_314 = 0.0;
        fStack_310 = 0.0;
        fStack_30c = 0.0;
        auVar19 = *(undefined1 (*) [16])(this + 0x110);
        pTVar11 = pTVar16;
        auVar51 = (undefined1  [16])g_vectorfConstants._528_16_;
        do {
          lVar13 = *(long *)(pTVar11 + 0x10);
          pauVar1 = (undefined1 (*) [12])(*(long *)(pTVar11 + 0x18) + 0x20);
          local_348 = (float)*(undefined8 *)(this + 0x130);
          fStack_344 = (float)((ulong)*(undefined8 *)(this + 0x130) >> 0x20);
          fStack_340 = (float)*(undefined8 *)(this + 0x138);
          fStack_33c = (float)((ulong)*(undefined8 *)(this + 0x138) >> 0x20);
          pauVar2 = (undefined1 (*) [12])(*(long *)(pTVar11 + 0x20) + 0x20);
          local_338 = auVar19._0_4_;
          fStack_334 = auVar19._4_4_;
          fStack_330 = auVar19._8_4_;
          fStack_32c = auVar19._12_4_;
          auVar33._0_4_ = ((float)*(int *)*pauVar1 * local_348 + local_338) - fVar42;
          auVar33._4_4_ =
               ((float)(int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * fStack_344 + fStack_334) -
               fVar45;
          auVar33._8_4_ = ((float)SUB124(*pauVar1,8) * fStack_340 + fStack_330) - fVar48;
          auVar33._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar49;
          auVar26._0_4_ = ((float)*(int *)(lVar13 + 0x20) * local_348 + local_338) - fVar42;
          auVar26._4_4_ = ((float)*(int *)(lVar13 + 0x24) * fStack_344 + fStack_334) - fVar45;
          auVar26._8_4_ = ((float)*(int *)(lVar13 + 0x28) * fStack_340 + fStack_330) - fVar48;
          auVar26._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar49;
          auVar36._0_4_ = ((float)*(int *)*pauVar2 * local_348 + local_338) - fVar42;
          auVar36._4_4_ =
               ((float)(int)((ulong)*(undefined8 *)*pauVar2 >> 0x20) * fStack_344 + fStack_334) -
               fVar45;
          auVar36._8_4_ = ((float)SUB124(*pauVar2,8) * fStack_340 + fStack_330) - fVar48;
          auVar36._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar49;
          auVar51 = minps(auVar51,auVar26);
          auVar57 = maxps(auVar52,auVar26);
          auVar52 = minps(auVar51,auVar33);
          auVar57 = maxps(auVar57,auVar33);
          fVar59 = auVar36._4_4_ * auVar33._0_4_ - auVar33._4_4_ * auVar36._0_4_;
          fVar25 = auVar36._8_4_ * auVar33._4_4_ - auVar33._8_4_ * auVar36._4_4_;
          fVar31 = auVar36._0_4_ * auVar33._8_4_ - auVar33._0_4_ * auVar36._8_4_;
          auVar51 = minps(auVar52,auVar36);
          auVar52 = maxps(auVar57,auVar36);
          auVar56 = auVar52._0_12_;
          fVar40 = auVar26._0_4_ * fVar25;
          fVar43 = auVar26._4_4_ * fVar31;
          fVar46 = auVar26._8_4_ * fVar59;
          fVar41 = fVar46 + fVar43 + fVar40;
          fVar44 = fVar46 + fVar43 + fVar40;
          fVar47 = fVar46 + fVar43 + fVar40;
          fVar46 = fVar46 + fVar43 + fVar40;
          local_328._0_4_ = (float)local_328._0_4_ + fVar41;
          local_328._4_4_ = (float)local_328._4_4_ + fVar44;
          fStack_320 = fStack_320 + fVar47;
          fStack_31c = fStack_31c + fVar46;
          fVar50 = fVar50 + (auVar26._0_4_ + auVar33._0_4_ + auVar36._0_4_) * fVar41;
          fVar53 = fVar53 + (auVar26._4_4_ + auVar33._4_4_ + auVar36._4_4_) * fVar44;
          fVar54 = fVar54 + (auVar26._8_4_ + auVar33._8_4_ + auVar36._8_4_) * fVar47;
          fVar55 = fVar55 + (auVar26._12_4_ + auVar33._12_4_ + auVar36._12_4_) * fVar46;
          pTVar11 = *(Triangle **)pTVar11;
          fVar25 = ((auVar33._8_4_ - auVar36._8_4_) * auVar26._4_4_ -
                   auVar26._8_4_ * (auVar33._4_4_ - auVar36._4_4_)) + fVar25;
          fVar31 = ((auVar33._0_4_ - auVar36._0_4_) * auVar26._8_4_ -
                   auVar26._0_4_ * (auVar33._8_4_ - auVar36._8_4_)) + fVar31;
          fVar59 = ((auVar33._4_4_ - auVar36._4_4_) * auVar26._0_4_ -
                   auVar26._4_4_ * (auVar33._0_4_ - auVar36._0_4_)) + fVar59;
          fVar25 = fVar25 * fVar25;
          fVar31 = fVar31 * fVar31;
          fVar59 = fVar59 * fVar59;
          auVar57._0_4_ = fVar59 + fVar31 + fVar25;
          auVar57._4_4_ = fVar59 + fVar31 + fVar25;
          auVar57._8_4_ = fVar59 + fVar31 + fVar25;
          auVar57._12_4_ = fVar59 + fVar31 + fVar25;
          auVar60 = rsqrtps(_local_328,auVar57);
          fVar25 = auVar60._0_4_;
          fVar31 = auVar60._4_4_;
          fVar59 = auVar60._8_4_;
          fVar40 = auVar60._12_4_;
          local_318 = (float)(~-(uint)(auVar57._0_4_ <= 0.0) &
                             (uint)(fVar25 * 0.5 * (3.0 - auVar57._0_4_ * fVar25 * fVar25) *
                                   auVar57._0_4_)) + local_318;
          fStack_314 = (float)(~-(uint)(auVar57._4_4_ <= 0.0) &
                              (uint)(fVar31 * 0.5 * (3.0 - auVar57._4_4_ * fVar31 * fVar31) *
                                    auVar57._4_4_)) + fStack_314;
          fStack_310 = (float)(~-(uint)(auVar57._8_4_ <= 0.0) &
                              (uint)(fVar59 * 0.5 * (3.0 - auVar57._8_4_ * fVar59 * fVar59) *
                                    auVar57._8_4_)) + fStack_310;
          fStack_30c = (float)(~-(uint)(auVar57._12_4_ <= 0.0) &
                              (uint)(fVar40 * 0.5 * (3.0 - auVar57._12_4_ * fVar40 * fVar40) *
                                    auVar57._12_4_)) + fStack_30c;
          fVar18 = ((auVar26._0_4_ + auVar36._0_4_) * auVar36._0_4_ +
                   (auVar36._0_4_ + auVar33._0_4_) * auVar33._0_4_ +
                   (auVar33._0_4_ + auVar26._0_4_) * auVar26._0_4_) * fVar41 + fVar18;
          fVar25 = auVar36._8_4_ + auVar33._8_4_ + auVar26._8_4_;
          fVar24 = (auVar36._4_4_ * auVar36._8_4_ +
                    auVar33._4_4_ * auVar33._8_4_ + auVar26._4_4_ * auVar26._8_4_ +
                   (auVar36._4_4_ + auVar33._4_4_ + auVar26._4_4_) * fVar25) * fVar41 + fVar24;
          fVar21 = ((auVar26._4_4_ + auVar36._4_4_) * auVar36._4_4_ +
                   (auVar36._4_4_ + auVar33._4_4_) * auVar33._4_4_ +
                   (auVar33._4_4_ + auVar26._4_4_) * auVar26._4_4_) * fVar41 + fVar21;
          fVar23 = (auVar36._8_4_ * auVar36._0_4_ +
                    auVar33._8_4_ * auVar33._0_4_ + auVar26._8_4_ * auVar26._0_4_ +
                   fVar25 * (auVar36._0_4_ + auVar33._0_4_ + auVar26._0_4_)) * fVar41 + fVar23;
          fVar22 = ((auVar26._8_4_ + auVar36._8_4_) * auVar36._8_4_ +
                   (auVar36._8_4_ + auVar33._8_4_) * auVar33._8_4_ +
                   (auVar33._8_4_ + auVar26._8_4_) * auVar26._8_4_) * fVar46 + fVar22;
          fVar35 = (auVar36._4_4_ * auVar36._0_4_ +
                    auVar33._4_4_ * auVar33._0_4_ + auVar26._4_4_ * auVar26._0_4_ +
                   (auVar36._4_4_ + auVar33._4_4_ + auVar26._4_4_) *
                   (auVar36._0_4_ + auVar33._0_4_ + auVar26._0_4_)) * fVar46 + fVar35;
          auVar32 = auVar51._0_12_;
        } while (pTVar11 != (Triangle *)0x0);
      }
      auVar52 = divps((undefined1  [16])g_vectorfConstants._48_16_,_local_328);
      fVar25 = auVar52._0_4_;
      fVar31 = auVar52._4_4_;
      fVar59 = auVar52._8_4_;
      fVar50 = fVar25 * (float)0x3e800000 * fVar50;
      fVar53 = fVar31 * (float)0x3e800000 * fVar53;
      fVar54 = fVar59 * (float)0x3e800000 * fVar54;
      fVar55 = auVar52._12_4_ * (float)0x3e800000 * fVar55;
      _local_2c8 = CONCAT44(fVar53,fVar50);
      _fStack_2c0 = CONCAT44(fVar55,fVar54);
      fVar50 = fVar50 + fVar42;
      fVar53 = fVar53 + fVar45;
      fVar54 = fVar54 + fVar48;
      *(float *)(this + 0x170) = fVar50;
      *(float *)(this + 0x174) = fVar53;
      *(float *)(this + 0x178) = fVar54;
      *(float *)(this + 0x17c) = fVar55 + fVar49;
      if (this[0xd] != (hkgpConvexHullImpl)0x0) {
        auVar52 = ZEXT816(0);
        if (pTVar16 != (Triangle *)0x0) {
          do {
            fVar42 = planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(this,pTVar16,true);
            pTVar16 = *(Triangle **)pTVar16;
            fVar49 = extraout_var._8_4_;
            fVar42 = fVar42 * fVar50;
            fVar45 = extraout_var._0_4_ * fVar53;
            fVar48 = extraout_var._4_4_ * fVar54;
            auVar19._0_4_ = fVar48 + fVar45 + fVar42 + fVar49;
            auVar19._4_4_ = fVar48 + fVar45 + fVar42 + fVar49;
            auVar19._8_4_ = fVar48 + fVar45 + fVar42 + fVar49;
            auVar19._12_4_ = fVar48 + fVar45 + fVar42 + fVar49;
            auVar52 = maxps(auVar52,auVar19);
          } while (pTVar16 != (Triangle *)0x0);
        }
        bVar17 = 0.0 < auVar52._0_4_;
        if (0.0 < auVar52._0_4_) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
        }
        if (this[0x1ee] != (hkgpConvexHullImpl)0x0) {
          bVar17 = false;
          if (0 < *(int *)(this + 0x70)) {
            auVar52 = ZEXT816(0);
            pfVar3 = *(float **)(this + 0x68) + 4;
            pfVar7 = pfVar3;
            pfVar15 = *(float **)(this + 0x68);
            while( true ) {
              pfVar12 = pfVar7;
              fVar42 = pfVar15[3];
              fVar45 = *pfVar15 * fVar50;
              fVar48 = pfVar15[1] * fVar53;
              fVar49 = pfVar15[2] * fVar54;
              auVar51._0_4_ = fVar49 + fVar48 + fVar45 + fVar42;
              auVar51._4_4_ = fVar49 + fVar48 + fVar45 + fVar42;
              auVar51._8_4_ = fVar49 + fVar48 + fVar45 + fVar42;
              auVar51._12_4_ = fVar49 + fVar48 + fVar45 + fVar42;
              auVar52 = maxps(auVar52,auVar51);
              if (pfVar12 == pfVar3 + (ulong)(*(int *)(this + 0x70) - 1) * 4) break;
              pfVar7 = pfVar12 + 4;
              pfVar15 = pfVar12;
            }
            bVar17 = 0.0 < auVar52._0_4_;
          }
        }
        if (bVar17) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
        }
      }
      fVar42 = auVar56._0_4_ - auVar32._0_4_;
      fVar45 = auVar56._4_4_ - auVar32._4_4_;
      auVar58._8_4_ = auVar56._8_4_ - auVar32._8_4_;
      auVar27._4_4_ = fVar42;
      auVar27._0_4_ = fVar42;
      auVar27._8_4_ = fVar42;
      auVar27._12_4_ = fVar42;
      local_328._0_4_ = (float)local_328._0_4_ * (float)0x3e2aaaab;
      *(float *)(this + 0x1d0) = local_318 * (float)0x3f000000;
      *(float *)(this + 0x1d4) = fStack_314 * (float)0x3f000000;
      *(float *)(this + 0x1d8) = fStack_310 * (float)0x3f000000;
      *(float *)(this + 0x1dc) = fStack_30c * (float)0x3f000000;
      auVar60._4_4_ = fVar45;
      auVar60._0_4_ = fVar45;
      auVar60._8_4_ = fVar45;
      auVar60._12_4_ = fVar45;
      auVar52 = maxps(auVar60,auVar27);
      auVar58._4_4_ = auVar58._8_4_;
      auVar58._0_4_ = auVar58._8_4_;
      auVar58._12_4_ = auVar58._8_4_;
      *(undefined4 *)(this + 0x1c0) = local_328._0_4_;
      *(float *)(this + 0x1c4) = (float)local_328._4_4_ * (float)0x3e2aaaab;
      *(float *)(this + 0x1c8) = fStack_320 * (float)0x3e2aaaab;
      *(float *)(this + 0x1cc) = fStack_31c * (float)0x3e2aaaab;
      auVar52 = maxps(auVar58,auVar52);
      fVar42 = auVar52._0_4_;
      fVar45 = fVar42 * fVar42 * fVar42;
      if (fVar45 * (float)0x34000000 < (float)local_328._0_4_) {
        fVar18 = fVar25 * 0.1 * fVar18;
        fVar21 = fVar31 * 0.1 * fVar21;
        fVar22 = fVar59 * 0.1 * fVar22;
        fStack_270 = fVar25 * -0.05 * fVar24;
        fStack_280 = fVar31 * -0.05 * fVar23;
        fStack_284 = fVar59 * -0.05 * fVar35;
        fVar48 = fVar21 + fVar22;
        fVar22 = fVar18 + fVar22;
        fVar18 = fVar18 + fVar21;
        uStack_27c = 0;
        local_268._4_4_ = fStack_270;
        local_268._0_4_ = fStack_280;
        local_268._8_4_ = fVar18;
        local_268._12_4_ = 0;
        local_358 = auVar20._0_8_;
        lStack_350 = auVar20._8_8_;
        uStack_26c = 0;
        local_258 = local_358;
        uStack_250 = lStack_350;
        local_288 = fVar48;
        local_278 = fStack_284;
        fStack_274 = fVar22;
        translateInertia((hkSimdFloat32 *)&local_258,(hkVector4f *)&local_2c8,
                         (hkVector4f *)(g_vectorfConstants + 0x20),(hkMatrix3f *)&local_288);
        iVar9 = hkMatrix3f::diagonalizeSymmetric
                          ((hkMatrix3f *)&local_288,(hkRotationf *)&local_258,
                           (hkVector4f *)&local_2b8,0x80,1.1920929e-07);
        if (iVar9 == 1) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
          local_258 = (float *)0x3f800000;
          uStack_250 = 0;
          local_2b8 = local_358;
          lStack_2b0 = lStack_350;
          local_248 = 0x3f80000000000000;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0x3f800000;
          hkErrStream::hkErrStream(local_2a8,local_228,0x200);
          uVar4 = *(uint *)(this + 0x1e8);
          phVar14 = (hkOstream *)
                    hkOstream::operator<<
                              ((hkOstream *)local_2a8,"Failed to diagonalize inertia matrix (");
          phVar14 = (hkOstream *)hkOstream::operator<<(phVar14,uVar4);
          hkOstream::operator<<(phVar14,")");
          hkErrorFwd::messageWarning
                    (0x45465,local_228,
                     "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                     ,0x7cb);
          hkErrStream::~hkErrStream(local_2a8);
        }
        hkMatrix3f::transpose((hkMatrix3f *)&local_258);
        hkRotationf::renormalize((hkRotationf *)&local_258);
        *(ulong *)(this + 400) = CONCAT44(fStack_284,local_288);
        *(ulong *)(this + 0x198) = CONCAT44(uStack_27c,fStack_280);
        *(ulong *)(this + 0x1a0) = CONCAT44(fStack_274,local_278);
        *(ulong *)(this + 0x1a8) = CONCAT44(uStack_26c,fStack_270);
        *(undefined8 *)(this + 0x1b0) = local_268._0_8_;
        *(undefined8 *)(this + 0x1b8) = local_268._8_8_;
        hkMatrix3f::changeBasis((hkMatrix3f *)&local_288,(hkRotationf *)&local_258);
        *(float *)(this + 0x180) = local_288;
        *(float *)(this + 0x184) = fStack_274;
        *(undefined4 *)(this + 0x188) = local_268._8_4_;
        *(undefined4 *)(this + 0x18c) = uStack_27c;
        hkMatrix3f::transpose((hkMatrix3f *)&local_258);
        *(float **)(this + 0x140) = local_258;
        *(long *)(this + 0x148) = uStack_250;
        *(undefined8 *)(this + 0x150) = local_248;
        *(undefined8 *)(this + 0x158) = uStack_240;
        *(undefined8 *)(this + 0x160) = local_238;
        *(undefined8 *)(this + 0x168) = uStack_230;
        auVar20._8_4_ = ABS(fVar18);
        auVar38._0_8_ = CONCAT44(fVar48,fVar48) & 0x7fffffff7fffffff;
        auVar38._8_4_ = ABS(fVar48);
        auVar38._12_4_ = ABS(fVar48);
        auVar30._0_8_ = CONCAT44(fVar22,fVar22) & 0x7fffffff7fffffff;
        auVar30._8_4_ = ABS(fVar22);
        auVar30._12_4_ = ABS(fVar22);
        auVar52 = minps(auVar30,auVar38);
        auVar20._0_8_ = CONCAT44(fVar18,fVar18) & 0x7fffffff7fffffff;
        auVar20._12_4_ = auVar20._8_4_;
        auVar20 = minps(auVar20,auVar52);
        if (auVar20._0_4_ * (float)local_328._0_4_ <=
            fVar45 * 0.16666667 * fVar42 * fVar42 * (float)0x34000000) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
        }
      }
      else {
        this[0x1ed] = (hkgpConvexHullImpl)0x1;
        *(undefined8 *)(this + 0x140) = 0x3f800000;
        *(undefined8 *)(this + 0x148) = 0;
        *(undefined8 *)(this + 0x150) = 0x3f80000000000000;
        *(undefined8 *)(this + 0x158) = 0;
        *(undefined8 *)(this + 0x160) = 0;
        *(undefined8 *)(this + 0x168) = 0x3f800000;
        *(undefined8 *)(this + 0x1c0) = 0;
        *(undefined8 *)(this + 0x1c8) = 0;
        *(undefined8 *)(this + 400) = 0;
        *(undefined8 *)(this + 0x198) = 0;
        *(undefined8 *)(this + 0x1a0) = 0;
        *(undefined8 *)(this + 0x1a8) = 0;
        *(undefined8 *)(this + 0x1b0) = 0;
        *(undefined8 *)(this + 0x1b8) = 0;
        *(undefined8 *)(this + 0x180) = 0;
        *(undefined8 *)(this + 0x188) = 0;
      }
      this[0x1ec] = (hkgpConvexHullImpl)0x1;
      bVar8 = 0;
    }
    else if (*(int *)(this + 0x1e0) == 2) {
      local_258 = (float *)0x0;
      uStack_250 = -0x8000000000000000;
      fetchWorldPositions<hkgpConvexHullImpl::PositionAsTransform>(this,(hkArray *)&local_258);
      if ((int)uStack_250 < 3) {
        fVar50 = 0.0;
        fVar53 = 0.0;
        fVar54 = 0.0;
        fVar55 = 0.0;
        fVar42 = 0.0;
        fVar45 = 0.0;
        fVar48 = 0.0;
        fVar49 = 0.0;
      }
      else {
        fVar50 = 0.0;
        fVar53 = 0.0;
        fVar54 = 0.0;
        fVar55 = 0.0;
        lVar13 = 0;
        fVar42 = 0.0;
        fVar45 = 0.0;
        fVar48 = 0.0;
        fVar49 = 0.0;
        fVar35 = local_258[4] - *local_258;
        auVar37._0_8_ = CONCAT44(local_258[5] - local_258[1],fVar35);
        auVar37._8_4_ = local_258[6] - local_258[2];
        auVar37._12_4_ = local_258[7] - local_258[3];
        auVar32._8_4_ = auVar37._8_4_;
        auVar32._0_8_ = auVar37._0_8_;
        auVar34._0_8_ = auVar32._4_8_;
        auVar34._8_4_ = fVar35;
        auVar34._12_4_ = auVar37._12_4_;
        do {
          pfVar3 = (float *)((long)local_258 + lVar13 + 0x20);
          fVar59 = auVar37._0_4_;
          lVar13 = lVar13 + 0x10;
          fVar25 = *pfVar3 - *local_258;
          fVar31 = pfVar3[1] - local_258[1];
          in_XMM1._0_8_ = CONCAT44(fVar31,fVar25);
          in_XMM1._8_4_ = pfVar3[2] - local_258[2];
          in_XMM1._12_4_ = pfVar3[3] - local_258[3];
          fVar40 = auVar37._4_4_;
          fVar41 = auVar37._8_4_;
          fVar43 = auVar37._12_4_;
          auVar39._8_4_ = in_XMM1._8_4_;
          auVar39._0_8_ = in_XMM1._0_8_;
          fVar35 = (fVar40 * in_XMM1._8_4_ - auVar34._4_4_ * fVar31) * *(float *)(this + 0x100);
          fVar21 = (fVar41 * fVar25 - auVar34._8_4_ * in_XMM1._8_4_) * *(float *)(this + 0x104);
          fVar23 = (fVar59 * fVar31 - auVar34._0_4_ * fVar25) * *(float *)(this + 0x108);
          fVar22 = fVar23 + fVar21 + fVar35;
          auVar34._8_4_ = fVar25;
          auVar34._0_8_ = auVar39._4_8_;
          auVar34._12_4_ = in_XMM1._12_4_;
          fVar18 = ABS(fVar23 + fVar21 + fVar35);
          fVar24 = ABS(fVar23 + fVar21 + fVar35);
          fVar35 = ABS(fVar23 + fVar21 + fVar35);
          fVar42 = fVar42 + fVar18;
          fVar45 = fVar45 + ABS(fVar22);
          fVar48 = fVar48 + fVar24;
          fVar49 = fVar49 + fVar35;
          auVar37._8_4_ = in_XMM1._8_4_;
          auVar37._0_8_ = in_XMM1._0_8_;
          auVar37._12_4_ = in_XMM1._12_4_;
          fVar50 = fVar50 + fVar18 * (float)0x3eaaaaab * (fVar59 + fVar25);
          fVar53 = fVar53 + ABS(fVar22) * (float)0x3eaaaaab * (fVar40 + fVar31);
          fVar54 = fVar54 + fVar24 * (float)0x3eaaaaab * (fVar41 + in_XMM1._8_4_);
          fVar55 = fVar55 + fVar35 * (float)0x3eaaaaab * (fVar43 + in_XMM1._12_4_);
        } while (lVar13 != ((ulong)((int)uStack_250 - 3) + 1) * 0x10);
      }
      auVar6._4_8_ = in_XMM1._8_8_;
      auVar6._0_4_ = *(undefined4 *)(this + 0x194);
      auVar28._0_8_ = auVar6._0_8_ << 0x20;
      auVar28._8_4_ = *(undefined4 *)(this + 0x198);
      auVar28._12_4_ = *(undefined4 *)(this + 0x19c);
      this[0x1ec] = (hkgpConvexHullImpl)0x1;
      bVar8 = 0;
      uVar4 = uStack_250._4_4_;
      bVar17 = -1 < uStack_250;
      *(float *)(this + 0x1d0) = fVar42 * (float)0x3f000000;
      *(float *)(this + 0x1d4) = fVar45 * (float)0x3f000000;
      *(float *)(this + 0x1d8) = fVar48 * (float)0x3f000000;
      *(float *)(this + 0x1dc) = fVar49 * (float)0x3f000000;
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = g_vectorfConstants._48_4_;
      auVar5._4_4_ = fVar45;
      auVar5._0_4_ = fVar42;
      auVar5._8_4_ = fVar48;
      auVar5._12_4_ = fVar49;
      auVar20 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar5);
      *(undefined1 (*) [16])(this + 400) = auVar29;
      *(undefined8 *)(this + 0x180) = 0x3f800000;
      *(undefined8 *)(this + 0x188) = 0;
      fVar42 = local_258[1];
      fVar45 = local_258[2];
      fVar48 = local_258[3];
      uStack_250 = (ulong)uStack_250._4_4_ << 0x20;
      *(float *)(this + 0x170) = auVar20._0_4_ * fVar50 + *local_258;
      *(float *)(this + 0x174) = auVar20._4_4_ * fVar53 + fVar42;
      *(float *)(this + 0x178) = auVar20._8_4_ * fVar54 + fVar45;
      *(float *)(this + 0x17c) = auVar20._12_4_ * fVar55 + fVar48;
      if (bVar17) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_258,uVar4 << 4);
        bVar8 = (byte)this[0x1ec] ^ 1;
      }
    }
    else {
      this[0x1ec] = (hkgpConvexHullImpl)0x1;
      *(undefined8 *)(this + 0x1d0) = 0;
      *(undefined8 *)(this + 0x1d8) = 0;
      *(undefined8 *)(this + 0x1c0) = 0;
      *(undefined8 *)(this + 0x1c8) = 0;
      *(undefined8 *)(this + 0x180) = 0;
      *(undefined8 *)(this + 0x188) = 0;
      *(undefined8 *)(this + 0x170) = 0;
      *(undefined8 *)(this + 0x178) = 0;
      *(undefined8 *)(this + 400) = 0x3f800000;
      *(undefined8 *)(this + 0x198) = 0;
      *(undefined8 *)(this + 0x1a0) = 0x3f80000000000000;
      *(undefined8 *)(this + 0x1a8) = 0;
      *(undefined8 *)(this + 0x1b0) = 0;
      *(undefined8 *)(this + 0x1b8) = 0x3f800000;
      *(undefined8 *)(this + 0x140) = 0x3f800000;
      *(undefined8 *)(this + 0x148) = 0;
      *(undefined8 *)(this + 0x150) = 0x3f80000000000000;
      *(undefined8 *)(this + 0x158) = 0;
      *(undefined8 *)(this + 0x160) = 0;
      *(undefined8 *)(this + 0x168) = 0x3f800000;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar8;
}

