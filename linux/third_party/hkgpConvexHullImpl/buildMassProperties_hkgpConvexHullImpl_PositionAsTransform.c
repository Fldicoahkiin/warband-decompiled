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
  undefined8 uVar19;
  float fVar24;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar20 [16];
  float fVar22;
  float fVar23;
  float fVar25;
  undefined1 auVar21 [16];
  float fVar26;
  float fVar32;
  undefined1 in_XMM1 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar33 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [12];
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
  float fVar51;
  float fVar54;
  float fVar55;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar56;
  undefined1 auVar57 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar60;
  undefined1 auVar61 [16];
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
      auVar21 = (undefined1  [16])g_vectorfConstants._48_16_;
      fVar51 = 0.0;
      fVar54 = 0.0;
      fVar55 = 0.0;
      fVar56 = 0.0;
      pTVar16 = *(Triangle **)(this + 0x48);
      fVar43 = *(float *)phVar10;
      fVar46 = *(float *)(phVar10 + 4);
      fVar49 = *(float *)(phVar10 + 8);
      fVar50 = *(float *)(phVar10 + 0xc);
      auVar57._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
      auVar57._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
      auVar53._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
      auVar53._0_12_ = auVar57;
      if (pTVar16 == (Triangle *)0x0) {
        fVar25 = 0.0;
        fVar24 = 0.0;
        fVar36 = 0.0;
        fVar18 = 0.0;
        fVar22 = 0.0;
        fVar23 = 0.0;
        _local_328 = ZEXT816(0);
        local_318 = 0.0;
        fStack_314 = 0.0;
        fStack_310 = 0.0;
        fStack_30c = 0.0;
        auVar33 = (undefined1  [12])g_vectorfConstants._528_12_;
      }
      else {
        fVar25 = 0.0;
        fVar24 = 0.0;
        fVar36 = 0.0;
        fVar18 = 0.0;
        fVar22 = 0.0;
        fVar23 = 0.0;
        _local_328 = ZEXT816(0);
        local_318 = 0.0;
        fStack_314 = 0.0;
        fStack_310 = 0.0;
        fStack_30c = 0.0;
        auVar20 = *(undefined1 (*) [16])(this + 0x110);
        pTVar11 = pTVar16;
        auVar52 = (undefined1  [16])g_vectorfConstants._528_16_;
        do {
          lVar13 = *(long *)(pTVar11 + 0x10);
          pauVar1 = (undefined1 (*) [12])(*(long *)(pTVar11 + 0x18) + 0x20);
          local_348 = (float)*(undefined8 *)(this + 0x130);
          fStack_344 = (float)((ulong)*(undefined8 *)(this + 0x130) >> 0x20);
          fStack_340 = (float)*(undefined8 *)(this + 0x138);
          fStack_33c = (float)((ulong)*(undefined8 *)(this + 0x138) >> 0x20);
          pauVar2 = (undefined1 (*) [12])(*(long *)(pTVar11 + 0x20) + 0x20);
          local_338 = auVar20._0_4_;
          fStack_334 = auVar20._4_4_;
          fStack_330 = auVar20._8_4_;
          fStack_32c = auVar20._12_4_;
          auVar34._0_4_ = ((float)*(int *)*pauVar1 * local_348 + local_338) - fVar43;
          auVar34._4_4_ =
               ((float)(int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * fStack_344 + fStack_334) -
               fVar46;
          auVar34._8_4_ = ((float)SUB124(*pauVar1,8) * fStack_340 + fStack_330) - fVar49;
          auVar34._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar50;
          auVar27._0_4_ = ((float)*(int *)(lVar13 + 0x20) * local_348 + local_338) - fVar43;
          auVar27._4_4_ = ((float)*(int *)(lVar13 + 0x24) * fStack_344 + fStack_334) - fVar46;
          auVar27._8_4_ = ((float)*(int *)(lVar13 + 0x28) * fStack_340 + fStack_330) - fVar49;
          auVar27._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar50;
          auVar37._0_4_ = ((float)*(int *)*pauVar2 * local_348 + local_338) - fVar43;
          auVar37._4_4_ =
               ((float)(int)((ulong)*(undefined8 *)*pauVar2 >> 0x20) * fStack_344 + fStack_334) -
               fVar46;
          auVar37._8_4_ = ((float)SUB124(*pauVar2,8) * fStack_340 + fStack_330) - fVar49;
          auVar37._12_4_ = (fStack_33c * 0.0 + fStack_32c) - fVar50;
          auVar52 = minps(auVar52,auVar27);
          auVar58 = maxps(auVar53,auVar27);
          auVar53 = minps(auVar52,auVar34);
          auVar58 = maxps(auVar58,auVar34);
          fVar60 = auVar37._4_4_ * auVar34._0_4_ - auVar34._4_4_ * auVar37._0_4_;
          fVar26 = auVar37._8_4_ * auVar34._4_4_ - auVar34._8_4_ * auVar37._4_4_;
          fVar32 = auVar37._0_4_ * auVar34._8_4_ - auVar34._0_4_ * auVar37._8_4_;
          auVar52 = minps(auVar53,auVar37);
          auVar53 = maxps(auVar58,auVar37);
          auVar57 = auVar53._0_12_;
          fVar41 = auVar27._0_4_ * fVar26;
          fVar44 = auVar27._4_4_ * fVar32;
          fVar47 = auVar27._8_4_ * fVar60;
          fVar42 = fVar47 + fVar44 + fVar41;
          fVar45 = fVar47 + fVar44 + fVar41;
          fVar48 = fVar47 + fVar44 + fVar41;
          fVar47 = fVar47 + fVar44 + fVar41;
          local_328._0_4_ = (float)local_328._0_4_ + fVar42;
          local_328._4_4_ = (float)local_328._4_4_ + fVar45;
          fStack_320 = fStack_320 + fVar48;
          fStack_31c = fStack_31c + fVar47;
          fVar51 = fVar51 + (auVar27._0_4_ + auVar34._0_4_ + auVar37._0_4_) * fVar42;
          fVar54 = fVar54 + (auVar27._4_4_ + auVar34._4_4_ + auVar37._4_4_) * fVar45;
          fVar55 = fVar55 + (auVar27._8_4_ + auVar34._8_4_ + auVar37._8_4_) * fVar48;
          fVar56 = fVar56 + (auVar27._12_4_ + auVar34._12_4_ + auVar37._12_4_) * fVar47;
          pTVar11 = *(Triangle **)pTVar11;
          fVar26 = ((auVar34._8_4_ - auVar37._8_4_) * auVar27._4_4_ -
                   auVar27._8_4_ * (auVar34._4_4_ - auVar37._4_4_)) + fVar26;
          fVar32 = ((auVar34._0_4_ - auVar37._0_4_) * auVar27._8_4_ -
                   auVar27._0_4_ * (auVar34._8_4_ - auVar37._8_4_)) + fVar32;
          fVar60 = ((auVar34._4_4_ - auVar37._4_4_) * auVar27._0_4_ -
                   auVar27._4_4_ * (auVar34._0_4_ - auVar37._0_4_)) + fVar60;
          fVar26 = fVar26 * fVar26;
          fVar32 = fVar32 * fVar32;
          fVar60 = fVar60 * fVar60;
          auVar58._0_4_ = fVar60 + fVar32 + fVar26;
          auVar58._4_4_ = fVar60 + fVar32 + fVar26;
          auVar58._8_4_ = fVar60 + fVar32 + fVar26;
          auVar58._12_4_ = fVar60 + fVar32 + fVar26;
          auVar61 = rsqrtps(_local_328,auVar58);
          fVar26 = auVar61._0_4_;
          fVar32 = auVar61._4_4_;
          fVar60 = auVar61._8_4_;
          fVar41 = auVar61._12_4_;
          local_318 = (float)(~-(uint)(auVar58._0_4_ <= 0.0) &
                             (uint)(fVar26 * 0.5 * (3.0 - auVar58._0_4_ * fVar26 * fVar26) *
                                   auVar58._0_4_)) + local_318;
          fStack_314 = (float)(~-(uint)(auVar58._4_4_ <= 0.0) &
                              (uint)(fVar32 * 0.5 * (3.0 - auVar58._4_4_ * fVar32 * fVar32) *
                                    auVar58._4_4_)) + fStack_314;
          fStack_310 = (float)(~-(uint)(auVar58._8_4_ <= 0.0) &
                              (uint)(fVar60 * 0.5 * (3.0 - auVar58._8_4_ * fVar60 * fVar60) *
                                    auVar58._8_4_)) + fStack_310;
          fStack_30c = (float)(~-(uint)(auVar58._12_4_ <= 0.0) &
                              (uint)(fVar41 * 0.5 * (3.0 - auVar58._12_4_ * fVar41 * fVar41) *
                                    auVar58._12_4_)) + fStack_30c;
          fVar18 = ((auVar27._0_4_ + auVar37._0_4_) * auVar37._0_4_ +
                   (auVar37._0_4_ + auVar34._0_4_) * auVar34._0_4_ +
                   (auVar34._0_4_ + auVar27._0_4_) * auVar27._0_4_) * fVar42 + fVar18;
          fVar26 = auVar37._8_4_ + auVar34._8_4_ + auVar27._8_4_;
          fVar25 = (auVar37._4_4_ * auVar37._8_4_ +
                    auVar34._4_4_ * auVar34._8_4_ + auVar27._4_4_ * auVar27._8_4_ +
                   (auVar37._4_4_ + auVar34._4_4_ + auVar27._4_4_) * fVar26) * fVar42 + fVar25;
          fVar22 = ((auVar27._4_4_ + auVar37._4_4_) * auVar37._4_4_ +
                   (auVar37._4_4_ + auVar34._4_4_) * auVar34._4_4_ +
                   (auVar34._4_4_ + auVar27._4_4_) * auVar27._4_4_) * fVar42 + fVar22;
          fVar24 = (auVar37._8_4_ * auVar37._0_4_ +
                    auVar34._8_4_ * auVar34._0_4_ + auVar27._8_4_ * auVar27._0_4_ +
                   fVar26 * (auVar37._0_4_ + auVar34._0_4_ + auVar27._0_4_)) * fVar42 + fVar24;
          fVar23 = ((auVar27._8_4_ + auVar37._8_4_) * auVar37._8_4_ +
                   (auVar37._8_4_ + auVar34._8_4_) * auVar34._8_4_ +
                   (auVar34._8_4_ + auVar27._8_4_) * auVar27._8_4_) * fVar47 + fVar23;
          fVar36 = (auVar37._4_4_ * auVar37._0_4_ +
                    auVar34._4_4_ * auVar34._0_4_ + auVar27._4_4_ * auVar27._0_4_ +
                   (auVar37._4_4_ + auVar34._4_4_ + auVar27._4_4_) *
                   (auVar37._0_4_ + auVar34._0_4_ + auVar27._0_4_)) * fVar47 + fVar36;
          auVar33 = auVar52._0_12_;
        } while (pTVar11 != (Triangle *)0x0);
      }
      auVar53 = divps((undefined1  [16])g_vectorfConstants._48_16_,_local_328);
      fVar26 = auVar53._0_4_;
      fVar32 = auVar53._4_4_;
      fVar60 = auVar53._8_4_;
      fVar51 = fVar26 * (float)0x3e800000 * fVar51;
      fVar54 = fVar32 * (float)0x3e800000 * fVar54;
      fVar55 = fVar60 * (float)0x3e800000 * fVar55;
      fVar56 = auVar53._12_4_ * (float)0x3e800000 * fVar56;
      _local_2c8 = CONCAT44(fVar54,fVar51);
      _fStack_2c0 = CONCAT44(fVar56,fVar55);
      fVar51 = fVar51 + fVar43;
      fVar54 = fVar54 + fVar46;
      fVar55 = fVar55 + fVar49;
      *(float *)(this + 0x170) = fVar51;
      *(float *)(this + 0x174) = fVar54;
      *(float *)(this + 0x178) = fVar55;
      *(float *)(this + 0x17c) = fVar56 + fVar50;
      if (this[0xd] != (hkgpConvexHullImpl)0x0) {
        auVar53 = ZEXT816(0);
        if (pTVar16 != (Triangle *)0x0) {
          do {
            uVar19 = planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(this,pTVar16,true);
            pTVar16 = *(Triangle **)pTVar16;
            fVar50 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
            fVar43 = (float)uVar19 * fVar51;
            fVar46 = (float)((ulong)uVar19 >> 0x20) * fVar54;
            fVar49 = (float)extraout_XMM0_Qb * fVar55;
            auVar20._0_4_ = fVar49 + fVar46 + fVar43 + fVar50;
            auVar20._4_4_ = fVar49 + fVar46 + fVar43 + fVar50;
            auVar20._8_4_ = fVar49 + fVar46 + fVar43 + fVar50;
            auVar20._12_4_ = fVar49 + fVar46 + fVar43 + fVar50;
            auVar53 = maxps(auVar53,auVar20);
          } while (pTVar16 != (Triangle *)0x0);
        }
        bVar17 = 0.0 < auVar53._0_4_;
        if (0.0 < auVar53._0_4_) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
        }
        if (this[0x1ee] != (hkgpConvexHullImpl)0x0) {
          bVar17 = false;
          if (0 < *(int *)(this + 0x70)) {
            auVar53 = ZEXT816(0);
            pfVar3 = *(float **)(this + 0x68) + 4;
            pfVar7 = pfVar3;
            pfVar15 = *(float **)(this + 0x68);
            while( true ) {
              pfVar12 = pfVar7;
              fVar43 = pfVar15[3];
              fVar46 = *pfVar15 * fVar51;
              fVar49 = pfVar15[1] * fVar54;
              fVar50 = pfVar15[2] * fVar55;
              auVar52._0_4_ = fVar50 + fVar49 + fVar46 + fVar43;
              auVar52._4_4_ = fVar50 + fVar49 + fVar46 + fVar43;
              auVar52._8_4_ = fVar50 + fVar49 + fVar46 + fVar43;
              auVar52._12_4_ = fVar50 + fVar49 + fVar46 + fVar43;
              auVar53 = maxps(auVar53,auVar52);
              if (pfVar12 == pfVar3 + (ulong)(*(int *)(this + 0x70) - 1) * 4) break;
              pfVar7 = pfVar12 + 4;
              pfVar15 = pfVar12;
            }
            bVar17 = 0.0 < auVar53._0_4_;
          }
        }
        if (bVar17) {
          this[0x1ed] = (hkgpConvexHullImpl)0x1;
        }
      }
      fVar43 = auVar57._0_4_ - auVar33._0_4_;
      fVar46 = auVar57._4_4_ - auVar33._4_4_;
      auVar59._8_4_ = auVar57._8_4_ - auVar33._8_4_;
      auVar28._4_4_ = fVar43;
      auVar28._0_4_ = fVar43;
      auVar28._8_4_ = fVar43;
      auVar28._12_4_ = fVar43;
      local_328._0_4_ = (float)local_328._0_4_ * (float)0x3e2aaaab;
      *(float *)(this + 0x1d0) = local_318 * (float)0x3f000000;
      *(float *)(this + 0x1d4) = fStack_314 * (float)0x3f000000;
      *(float *)(this + 0x1d8) = fStack_310 * (float)0x3f000000;
      *(float *)(this + 0x1dc) = fStack_30c * (float)0x3f000000;
      auVar61._4_4_ = fVar46;
      auVar61._0_4_ = fVar46;
      auVar61._8_4_ = fVar46;
      auVar61._12_4_ = fVar46;
      auVar53 = maxps(auVar61,auVar28);
      auVar59._4_4_ = auVar59._8_4_;
      auVar59._0_4_ = auVar59._8_4_;
      auVar59._12_4_ = auVar59._8_4_;
      *(undefined4 *)(this + 0x1c0) = local_328._0_4_;
      *(float *)(this + 0x1c4) = (float)local_328._4_4_ * (float)0x3e2aaaab;
      *(float *)(this + 0x1c8) = fStack_320 * (float)0x3e2aaaab;
      *(float *)(this + 0x1cc) = fStack_31c * (float)0x3e2aaaab;
      auVar53 = maxps(auVar59,auVar53);
      fVar43 = auVar53._0_4_;
      fVar46 = fVar43 * fVar43 * fVar43;
      if (fVar46 * (float)0x34000000 < (float)local_328._0_4_) {
        fVar18 = fVar26 * 0.1 * fVar18;
        fVar22 = fVar32 * 0.1 * fVar22;
        fVar23 = fVar60 * 0.1 * fVar23;
        fStack_270 = fVar26 * -0.05 * fVar25;
        fStack_280 = fVar32 * -0.05 * fVar24;
        fStack_284 = fVar60 * -0.05 * fVar36;
        fVar49 = fVar22 + fVar23;
        fVar23 = fVar18 + fVar23;
        fVar18 = fVar18 + fVar22;
        uStack_27c = 0;
        local_268._4_4_ = fStack_270;
        local_268._0_4_ = fStack_280;
        local_268._8_4_ = fVar18;
        local_268._12_4_ = 0;
        local_358 = auVar21._0_8_;
        lStack_350 = auVar21._8_8_;
        uStack_26c = 0;
        local_258 = local_358;
        uStack_250 = lStack_350;
        local_288 = fVar49;
        local_278 = fStack_284;
        fStack_274 = fVar23;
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
        auVar21._8_4_ = ABS(fVar18);
        auVar39._0_8_ = CONCAT44(fVar49,fVar49) & 0x7fffffff7fffffff;
        auVar39._8_4_ = ABS(fVar49);
        auVar39._12_4_ = ABS(fVar49);
        auVar31._0_8_ = CONCAT44(fVar23,fVar23) & 0x7fffffff7fffffff;
        auVar31._8_4_ = ABS(fVar23);
        auVar31._12_4_ = ABS(fVar23);
        auVar53 = minps(auVar31,auVar39);
        auVar21._0_8_ = CONCAT44(fVar18,fVar18) & 0x7fffffff7fffffff;
        auVar21._12_4_ = auVar21._8_4_;
        auVar21 = minps(auVar21,auVar53);
        if (auVar21._0_4_ * (float)local_328._0_4_ <=
            fVar46 * 0.16666667 * fVar43 * fVar43 * (float)0x34000000) {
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
        fVar51 = 0.0;
        fVar54 = 0.0;
        fVar55 = 0.0;
        fVar56 = 0.0;
        fVar43 = 0.0;
        fVar46 = 0.0;
        fVar49 = 0.0;
        fVar50 = 0.0;
      }
      else {
        fVar51 = 0.0;
        fVar54 = 0.0;
        fVar55 = 0.0;
        fVar56 = 0.0;
        lVar13 = 0;
        fVar43 = 0.0;
        fVar46 = 0.0;
        fVar49 = 0.0;
        fVar50 = 0.0;
        fVar36 = local_258[4] - *local_258;
        auVar38._0_8_ = CONCAT44(local_258[5] - local_258[1],fVar36);
        auVar38._8_4_ = local_258[6] - local_258[2];
        auVar38._12_4_ = local_258[7] - local_258[3];
        auVar33._8_4_ = auVar38._8_4_;
        auVar33._0_8_ = auVar38._0_8_;
        auVar35._0_8_ = auVar33._4_8_;
        auVar35._8_4_ = fVar36;
        auVar35._12_4_ = auVar38._12_4_;
        do {
          pfVar3 = (float *)((long)local_258 + lVar13 + 0x20);
          fVar60 = auVar38._0_4_;
          lVar13 = lVar13 + 0x10;
          fVar26 = *pfVar3 - *local_258;
          fVar32 = pfVar3[1] - local_258[1];
          in_XMM1._0_8_ = CONCAT44(fVar32,fVar26);
          in_XMM1._8_4_ = pfVar3[2] - local_258[2];
          in_XMM1._12_4_ = pfVar3[3] - local_258[3];
          fVar41 = auVar38._4_4_;
          fVar42 = auVar38._8_4_;
          fVar44 = auVar38._12_4_;
          auVar40._8_4_ = in_XMM1._8_4_;
          auVar40._0_8_ = in_XMM1._0_8_;
          fVar36 = (fVar41 * in_XMM1._8_4_ - auVar35._4_4_ * fVar32) * *(float *)(this + 0x100);
          fVar22 = (fVar42 * fVar26 - auVar35._8_4_ * in_XMM1._8_4_) * *(float *)(this + 0x104);
          fVar24 = (fVar60 * fVar32 - auVar35._0_4_ * fVar26) * *(float *)(this + 0x108);
          fVar23 = fVar24 + fVar22 + fVar36;
          auVar35._8_4_ = fVar26;
          auVar35._0_8_ = auVar40._4_8_;
          auVar35._12_4_ = in_XMM1._12_4_;
          fVar18 = ABS(fVar24 + fVar22 + fVar36);
          fVar25 = ABS(fVar24 + fVar22 + fVar36);
          fVar36 = ABS(fVar24 + fVar22 + fVar36);
          fVar43 = fVar43 + fVar18;
          fVar46 = fVar46 + ABS(fVar23);
          fVar49 = fVar49 + fVar25;
          fVar50 = fVar50 + fVar36;
          auVar38._8_4_ = in_XMM1._8_4_;
          auVar38._0_8_ = in_XMM1._0_8_;
          auVar38._12_4_ = in_XMM1._12_4_;
          fVar51 = fVar51 + fVar18 * (float)0x3eaaaaab * (fVar60 + fVar26);
          fVar54 = fVar54 + ABS(fVar23) * (float)0x3eaaaaab * (fVar41 + fVar32);
          fVar55 = fVar55 + fVar25 * (float)0x3eaaaaab * (fVar42 + in_XMM1._8_4_);
          fVar56 = fVar56 + fVar36 * (float)0x3eaaaaab * (fVar44 + in_XMM1._12_4_);
        } while (lVar13 != ((ulong)((int)uStack_250 - 3) + 1) * 0x10);
      }
      auVar6._4_8_ = in_XMM1._8_8_;
      auVar6._0_4_ = *(undefined4 *)(this + 0x194);
      auVar29._0_8_ = auVar6._0_8_ << 0x20;
      auVar29._8_4_ = *(undefined4 *)(this + 0x198);
      auVar29._12_4_ = *(undefined4 *)(this + 0x19c);
      this[0x1ec] = (hkgpConvexHullImpl)0x1;
      bVar8 = 0;
      uVar4 = uStack_250._4_4_;
      bVar17 = -1 < uStack_250;
      *(float *)(this + 0x1d0) = fVar43 * (float)0x3f000000;
      *(float *)(this + 0x1d4) = fVar46 * (float)0x3f000000;
      *(float *)(this + 0x1d8) = fVar49 * (float)0x3f000000;
      *(float *)(this + 0x1dc) = fVar50 * (float)0x3f000000;
      auVar30._4_12_ = auVar29._4_12_;
      auVar30._0_4_ = g_vectorfConstants._48_4_;
      auVar5._4_4_ = fVar46;
      auVar5._0_4_ = fVar43;
      auVar5._8_4_ = fVar49;
      auVar5._12_4_ = fVar50;
      auVar21 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar5);
      *(undefined1 (*) [16])(this + 400) = auVar30;
      *(undefined8 *)(this + 0x180) = 0x3f800000;
      *(undefined8 *)(this + 0x188) = 0;
      fVar43 = local_258[1];
      fVar46 = local_258[2];
      fVar49 = local_258[3];
      uStack_250 = (ulong)uStack_250._4_4_ << 0x20;
      *(float *)(this + 0x170) = auVar21._0_4_ * fVar51 + *local_258;
      *(float *)(this + 0x174) = auVar21._4_4_ * fVar54 + fVar43;
      *(float *)(this + 0x178) = auVar21._8_4_ * fVar55 + fVar46;
      *(float *)(this + 0x17c) = auVar21._12_4_ * fVar56 + fVar49;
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

