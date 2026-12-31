// hkgpConvexHullImpl::decimateVertices(int, bool, bool)  Linux 0x13cd700

/* WARNING: Removing unreachable block (ram,0x013ce7c8) */
/* WARNING: Removing unreachable block (ram,0x013ce576) */
/* WARNING: Removing unreachable block (ram,0x013ce802) */
/* WARNING: Removing unreachable block (ram,0x013ce5a4) */
/* WARNING: Removing unreachable block (ram,0x013ce842) */
/* WARNING: Removing unreachable block (ram,0x013ce5e1) */
/* WARNING: Removing unreachable block (ram,0x013ce62e) */
/* WARNING: Removing unreachable block (ram,0x013ce884) */
/* hkgpConvexHullImpl::decimateVertices(int, bool, bool) */

bool __thiscall
hkgpConvexHullImpl::decimateVertices(hkgpConvexHullImpl *this,int param_1,bool param_2,bool param_3)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  int *piVar4;
  hkgpConvexHullImpl hVar5;
  hkgpConvexHullImpl hVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  bool bVar12;
  int iVar13;
  undefined8 *puVar14;
  hkOstream *phVar15;
  long *plVar16;
  byte bVar17;
  sbyte sVar18;
  uint uVar19;
  ulong uVar20;
  hkVector4f *phVar21;
  undefined *puVar22;
  ulong uVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  undefined **ppuVar27;
  int iVar28;
  long lVar29;
  ulong uVar30;
  long in_FS_OFFSET;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 in_XMM4 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  long *local_328;
  int local_30c;
  bool local_2fb;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  hkVector4f *local_2d8;
  int local_2d0;
  uint local_2cc;
  undefined **local_2c8;
  uint local_2c0;
  uint local_2bc;
  hkVector4f *local_2b8;
  undefined4 local_2b0;
  int local_2ac;
  undefined8 local_2a8;
  undefined4 local_2a0;
  int local_29c;
  undefined8 local_298;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined1 local_268;
  undefined1 local_267;
  undefined1 local_266;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined1 local_24c;
  undefined1 local_24b;
  undefined1 local_24a;
  undefined1 local_249;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3) {
    hVar5 = this[0x1ee];
    hVar6 = this[0x1ec];
    iVar13 = hkgpConvexHull::getDimensions(*(hkgpConvexHull **)(this + 0x10));
    iVar28 = hkgpConvexHull::getNumVertices(*(hkgpConvexHull **)(this + 0x10));
    local_2fb = true;
    if ((param_1 < iVar28) && (local_2fb = false, 1 < iVar13)) {
      local_2c0 = 0xffff0001;
      local_2b8 = (hkVector4f *)0x0;
      local_2b0 = 0;
      local_2c8 = &PTR__hkGeometry_0196d230;
      local_2ac = -0x80000000;
      local_2a8 = 0;
      local_2a0 = 0;
      local_29c = -0x80000000;
      hkgpConvexHull::generateGeometry
                (*(hkgpConvexHull **)(this + 0x10),0,(hkGeometry *)&local_2c8,0,0);
      local_298 = (hkVector4f *)0x0;
      fStack_28c = 1.0;
      fStack_290 = 3.40282e+38;
      local_288 = 3.40282e+38;
      fStack_284 = 0.0;
      fStack_280 = 3.1415927;
      fStack_27c = 0.0;
      local_278 = 0.0;
      fStack_274 = 1e-07;
      fStack_26c = 2.3509887e-38;
      local_268 = 0;
      local_267 = 0;
      local_266 = 0;
      local_260 = 0;
      local_254 = 0xb8d1b717;
      local_250 = 0x3727c5ac;
      local_24c = 1;
      local_24b = 1;
      local_24a = 0;
      local_249 = 0;
      if (param_2) {
        fStack_28c = 0.0;
      }
      local_258 = 0x40;
      fStack_270 = (float)param_1;
      hkgpCgo::optimize((Config *)&local_298,(hkGeometry *)&local_2c8,(IProgress *)0x0,
                        (hkArray *)0x0);
      puVar14 = (undefined8 *)hkgpConvexHull::getConfiguration(*(hkgpConvexHull **)(this + 0x10));
      local_2f8 = *puVar14;
      local_2f0._3_5_ = (undefined5)((ulong)puVar14[1] >> 0x18);
      local_2f0._0_3_ = CONCAT12(hVar6,CONCAT11(hVar5,(char)puVar14[1]));
      if (iVar13 == 2) {
        puVar14 = (undefined8 *)
                  hkgpConvexHull::getProjectionPlane(*(hkgpConvexHull **)(this + 0x10));
        local_2e8 = *puVar14;
        uStack_2e0 = puVar14[1];
        local_2cc = 0x10;
        local_2d8 = local_2b8;
        local_2d0 = local_2b0;
        iVar13 = hkgpConvexHull::buildPlanar
                           (*(hkgpConvexHull **)(this + 0x10),(hkStridedVertices *)&local_2d8,
                            (hkVector4f *)&local_2e8,(BuildConfig *)&local_2f8);
      }
      else {
        local_2cc = 0x10;
        local_2d8 = local_2b8;
        local_2d0 = local_2b0;
        iVar13 = hkgpConvexHull::build
                           (*(hkgpConvexHull **)(this + 0x10),(hkStridedVertices *)&local_2d8,
                            (BuildConfig *)&local_2f8);
      }
      local_2fb = iVar13 != -1;
      local_2a0 = 0;
      local_2c8 = &PTR__hkGeometry_0196d230;
      if (-1 < local_29c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2a8,local_29c << 4);
      }
      local_2a8 = 0;
      local_29c = 0x80000000;
      local_2b0 = 0;
      if (-1 < local_2ac) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2b8,local_2ac << 4);
      }
    }
  }
  else {
    iVar13 = *(int *)(this + 0x1e0);
    local_2e8 = 0;
    uStack_2e0 = -0x8000000000000000;
    local_2fb = iVar13 != -1;
    if (param_2) {
      fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_2e8);
      iVar13 = *(int *)(this + 0x1e0);
    }
    local_30c = param_1;
    if (iVar13 == 2) {
      if (param_1 < 3) {
        hkErrStream::hkErrStream((hkErrStream *)&local_298,local_248,0x200);
        phVar15 = (hkOstream *)
                  hkOstream::operator<<((hkOstream *)&local_298,"The number of vertices requested(")
        ;
        phVar15 = (hkOstream *)hkOstream::operator<<(phVar15,param_1);
        hkOstream::operator<<(phVar15,") is less than 3.");
        hkErrorFwd::messageWarning
                  (-0x3da42219,local_248,
                   "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",
                   0x6ab);
        hkErrStream::~hkErrStream((hkErrStream *)&local_298);
        local_30c = 3;
      }
      if (local_30c < *(int *)(this + 0x38)) {
        hVar5 = this[0x1ee];
        local_298 = (hkVector4f *)0x0;
        hVar6 = this[0x1ec];
        fStack_28c = -0.0;
        do {
          fStack_290 = 0.0;
          for (puVar14 = *(undefined8 **)(this + 0x30); puVar14 != (undefined8 *)0x0;
              puVar14 = (undefined8 *)*puVar14) {
            if ((float)((uint)fStack_28c & 0x3fffffff) == fStack_290) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_298,8);
            }
            *(undefined8 **)(local_298 + (long)(int)fStack_290 * 8) = puVar14;
            fStack_290 = (float)((int)fStack_290 + 1);
          }
          lVar24 = -8;
          if (0 < (int)fStack_290) {
            local_328._0_4_ = 3.40282e+38;
            lVar24 = *(long *)(local_298 + (long)(int)((int)fStack_290 - 2) * 8);
            uVar30 = 0xffffffff;
            lVar9 = *(long *)(local_298 + (long)(int)((int)fStack_290 - 1U) * 8);
            uVar20 = 0;
            uVar23 = (ulong)((int)fStack_290 - 1U);
            fVar31 = *(float *)(lVar9 + 0x10);
            fVar32 = *(float *)(lVar9 + 0x14);
            fVar34 = *(float *)(lVar9 + 0x18);
            fVar36 = *(float *)(lVar24 + 0x10);
            fVar37 = *(float *)(lVar24 + 0x14);
            fVar38 = *(float *)(lVar24 + 0x18);
            while( true ) {
              fVar42 = fVar34;
              fVar41 = fVar32;
              fVar40 = fVar31;
              lVar24 = *(long *)(local_298 + uVar20 * 8);
              uVar26 = uVar20 & 0xffffffff;
              fVar34 = fVar40 - fVar36;
              fVar32 = fVar41 - fVar37;
              fVar35 = fVar42 - fVar38;
              fVar36 = *(float *)(lVar24 + 0x10) - fVar36;
              fVar37 = *(float *)(lVar24 + 0x14) - fVar37;
              fVar38 = *(float *)(lVar24 + 0x18) - fVar38;
              fVar31 = fVar37 * fVar34 - fVar32 * fVar36;
              fVar32 = fVar38 * fVar32 - fVar35 * fVar37;
              fVar34 = fVar36 * fVar35 - fVar34 * fVar38;
              fVar32 = fVar32 * fVar32;
              fVar34 = fVar34 * fVar34;
              fVar31 = fVar31 * fVar31;
              auVar33._0_4_ = fVar31 + fVar34 + fVar32;
              auVar33._4_4_ = fVar31 + fVar34 + fVar32;
              auVar33._8_4_ = fVar31 + fVar34 + fVar32;
              auVar33._12_4_ = fVar31 + fVar34 + fVar32;
              auVar39 = rsqrtps(in_XMM4,auVar33);
              fVar31 = auVar39._0_4_;
              in_XMM4._0_4_ = (float)0x40400000 - auVar33._0_4_ * fVar31 * fVar31;
              in_XMM4._4_4_ = (float)0x40400000 - auVar33._4_4_ * auVar39._4_4_ * auVar39._4_4_;
              in_XMM4._8_4_ = (float)0x40400000 - auVar33._8_4_ * auVar39._8_4_ * auVar39._8_4_;
              in_XMM4._12_4_ = (float)0x40400000 - auVar33._12_4_ * auVar39._12_4_ * auVar39._12_4_;
              fVar31 = (float)(~-(uint)(auVar33._0_4_ <= 0.0) &
                              (uint)(fVar31 * (float)0x3f000000 * in_XMM4._0_4_ * auVar33._0_4_));
              if (fVar31 < local_328._0_4_) {
                uVar30 = uVar23;
              }
              if (fVar31 >= local_328._0_4_) {
                fVar31 = local_328._0_4_;
              }
              local_328._0_4_ = fVar31;
              uVar20 = uVar20 + 1;
              if ((int)fStack_290 <= (int)uVar20) break;
              uVar23 = uVar26;
              fVar31 = *(float *)(lVar24 + 0x10);
              fVar32 = *(float *)(lVar24 + 0x14);
              fVar34 = *(float *)(lVar24 + 0x18);
              fVar36 = fVar40;
              fVar37 = fVar41;
              fVar38 = fVar42;
            }
            lVar24 = (long)(int)uVar30 << 3;
          }
          plVar16 = *(long **)(local_298 + lVar24);
          lVar24 = *plVar16;
          plVar25 = (long *)plVar16[1];
          if (lVar24 != 0) {
            *(long **)(lVar24 + 8) = plVar25;
          }
          if (plVar25 == (long *)0x0) {
            *(long *)(this + 0x30) = lVar24;
          }
          else {
            *plVar25 = lVar24;
          }
          *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
          lVar24 = plVar16[8];
          piVar4 = (int *)(lVar24 + 0xa18);
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            if (*(long *)(lVar24 + 0xa08) == 0) {
              *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar24 + 0xa10);
            }
            else {
              *(undefined8 *)(*(long *)(lVar24 + 0xa08) + 0xa10) = *(undefined8 *)(lVar24 + 0xa10);
            }
            if (*(long *)(lVar24 + 0xa10) != 0) {
              *(undefined8 *)(*(long *)(lVar24 + 0xa10) + 0xa08) = *(undefined8 *)(lVar24 + 0xa08);
            }
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                      (&hkContainerHeapAllocator::s_alloc,lVar24,0xa20);
          }
          fStack_290 = 0.0;
        } while (local_30c < *(int *)(this + 0x38));
        refitDomainFromSources(this);
        if ((param_2) && (local_2fb)) {
          ensureContainment(this,(hkArray *)&local_2e8);
        }
        if (hVar5 != (hkgpConvexHullImpl)0x0) {
          buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        if (hVar6 != (hkgpConvexHullImpl)0x0) {
          buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        fStack_290 = 0.0;
        if (-1 < (int)fStack_28c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_298,(int)fStack_28c * 8);
        }
      }
    }
    else if (iVar13 == 3) {
      if (param_1 < 4) {
        hkErrStream::hkErrStream((hkErrStream *)&local_298,local_248,0x200);
        phVar15 = (hkOstream *)
                  hkOstream::operator<<((hkOstream *)&local_298,"The number of vertices requested(")
        ;
        phVar15 = (hkOstream *)hkOstream::operator<<(phVar15,param_1);
        hkOstream::operator<<(phVar15,") is less than 4.");
        hkErrorFwd::messageWarning
                  (-0x3da4221a,local_248,
                   "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",
                   0x659);
        hkErrStream::~hkErrStream((hkErrStream *)&local_298);
        local_30c = 4;
      }
      iVar13 = *(int *)(this + 0x38);
      if (local_30c < iVar13) {
        hVar5 = this[0x1ee];
        local_2d8 = (hkVector4f *)0x0;
        local_2d0 = 0;
        local_2cc = 0x80000000;
        hVar6 = this[0x1ec];
        if (iVar13 < 1) {
          local_2c8 = (undefined **)0x0;
          local_2c0 = 0;
          local_2bc = 0x80000000;
        }
        else {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2d8,iVar13,0x10)
          ;
          local_2c8 = (undefined **)0x0;
          local_2c0 = 0;
          local_2bc = 0x80000000;
          if (0 < *(int *)(this + 0x38)) {
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2c8,
                       *(int *)(this + 0x38),0x18);
            iVar13 = *(int *)(this + 0x38);
            while (local_30c < iVar13) {
              local_2d0 = 0;
              iVar28 = 0;
              if ((int)(local_2cc & 0x3fffffff) < iVar13) {
                iVar28 = (local_2cc & 0x3fffffff) * 2;
                if (iVar28 <= iVar13) {
                  iVar28 = iVar13;
                }
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2d8,iVar28
                           ,0x10);
                iVar28 = local_2d0;
              }
              plVar16 = *(long **)(this + 0x30);
              local_2d0 = iVar28 + iVar13;
              phVar21 = local_2d8;
              if (plVar16 != (long *)0x0) {
                do {
                  lVar24 = plVar16[3];
                  *(long *)phVar21 = plVar16[2];
                  *(long *)(phVar21 + 8) = lVar24;
                  plVar16 = (long *)*plVar16;
                  phVar21 = phVar21 + 0x10;
                } while (plVar16 != (long *)0x0);
                for (puVar14 = *(undefined8 **)(this + 0x30); puVar14 != (undefined8 *)0x0;
                    puVar14 = (undefined8 *)*puVar14) {
                  *(undefined4 *)((long)puVar14 + 0x2c) = 0;
                }
              }
              local_2c0 = 0;
              local_328 = *(long **)(this + 0x48);
              if (local_328 != (long *)0x0) {
                do {
                  uVar30 = 0;
                  plVar16 = local_328;
                  do {
                    if (*(float *)(plVar16[2] + 0x2c) == 0.0) {
                      uVar23 = uVar30 & 0xffffffff;
                      fVar31 = 0.0;
                      plVar25 = local_328;
LAB_013ce51a:
                      bVar17 = (char)uVar23 * '\x02';
                      fVar38 = *(float *)(this + 0x130);
                      fVar35 = *(float *)(this + 0x134);
                      fVar40 = *(float *)(this + 0x138);
                      fVar41 = *(float *)(this + 0x13c);
                      auVar33 = *(undefined1 (*) [16])(this + 0x110);
                      fVar32 = auVar33._0_4_;
                      fVar34 = auVar33._4_4_;
                      fVar36 = auVar33._8_4_;
                      fVar37 = auVar33._12_4_;
                      uVar20 = (ulong)(0x12 >> (bVar17 & 0x1f) & 3);
                      pauVar1 = (undefined1 (*) [12])
                                (plVar25[(ulong)(9 >> (bVar17 & 0x1f) & 3) + 2] + 0x20);
                      pauVar2 = (undefined1 (*) [12])(plVar25[(long)(int)uVar23 + 2] + 0x20);
                      local_278 = (float)*(int *)*pauVar1 * fVar38 + fVar32;
                      fStack_274 = (float)SUB124(*pauVar1,4) * fVar35 + fVar34;
                      fStack_270 = (float)*(int *)(plVar25[(ulong)(9 >> (bVar17 & 0x1f) & 3) + 2] +
                                                  0x28) * fVar40 + fVar36;
                      fStack_26c = fVar41 * 0.0 + fVar37;
                      pauVar1 = (undefined1 (*) [12])(plVar25[uVar20 + 2] + 0x20);
                      fStack_290 = ((float)*(int *)(plVar25[(long)(int)uVar23 + 2] + 0x28) * fVar40
                                   + fVar36) - fStack_270;
                      fStack_28c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                      pauVar3 = (undefined1 (*) [12])
                                (*(long *)((plVar25[(long)(int)uVar23 + 5] & 0xfffffffffffffffcU) +
                                           0x10 + (ulong)(0x12 >> ((byte)plVar25[(long)(int)uVar23 +
                                                                                 5] & 3) * '\x02' &
                                                         3) * 8) + 0x20);
                      local_298 = (hkVector4f *)
                                  CONCAT44(((float)SUB124(*pauVar2,4) * fVar35 + fVar34) -
                                           fStack_274,
                                           ((float)*(int *)*pauVar2 * fVar38 + fVar32) - local_278);
                      local_288 = ((float)*(int *)*pauVar1 * fVar38 + fVar32) - local_278;
                      fStack_284 = ((float)SUB124(*pauVar1,4) * fVar35 + fVar34) - fStack_274;
                      fStack_280 = ((float)*(int *)(plVar25[uVar20 + 2] + 0x28) * fVar40 + fVar36) -
                                   fStack_270;
                      fStack_27c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                      local_278 = ((float)*(int *)*pauVar3 * fVar38 + fVar32) - local_278;
                      fStack_274 = ((float)(int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) * fVar35 +
                                   fVar34) - fStack_274;
                      fStack_270 = ((float)SUB124(*pauVar3,8) * fVar40 + fVar36) - fStack_270;
                      fStack_26c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                      fVar32 = (float)hkMatrix3f::getDeterminant((hkMatrix3f *)&local_298);
                      uVar20 = plVar25[uVar20 + 5];
                      fVar31 = fVar31 + fVar32;
                      uVar23 = (ulong)((uint)uVar20 & 3);
                      plVar25 = (long *)(uVar20 & 0xfffffffffffffffc);
                      if (plVar25 != (long *)0x0) goto code_r0x013ce688;
                      uVar23 = plVar16[5];
                      bVar17 = (byte)uVar23;
                      while (uVar23 = uVar23 & 0xfffffffffffffffc, uVar23 != 0) {
                        uVar19 = 9 >> (bVar17 & 3) * '\x02' & 3;
                        sVar18 = (char)uVar19 * '\x02';
                        fVar38 = *(float *)(this + 0x130);
                        fVar35 = *(float *)(this + 0x134);
                        fVar40 = *(float *)(this + 0x138);
                        fVar41 = *(float *)(this + 0x13c);
                        auVar33 = *(undefined1 (*) [16])(this + 0x110);
                        fVar32 = auVar33._0_4_;
                        fVar34 = auVar33._4_4_;
                        fVar36 = auVar33._8_4_;
                        fVar37 = auVar33._12_4_;
                        lVar24 = *(long *)(uVar23 + 0x10 + (ulong)(9 >> sVar18 & 3) * 8);
                        pauVar1 = (undefined1 (*) [12])(lVar24 + 0x20);
                        lVar9 = *(long *)(uVar23 + 0x10 + (long)(int)uVar19 * 8);
                        lVar29 = (long)(int)uVar19 + 4;
                        pauVar2 = (undefined1 (*) [12])(lVar9 + 0x20);
                        uVar20 = *(ulong *)(uVar23 + 8 + lVar29 * 8);
                        lVar10 = *(long *)(uVar23 + 0x10 + (ulong)(0x12 >> sVar18 & 3) * 8);
                        local_278 = (float)*(int *)*pauVar1 * fVar38 + fVar32;
                        fStack_274 = (float)SUB124(*pauVar1,4) * fVar35 + fVar34;
                        fStack_270 = (float)*(int *)(lVar24 + 0x28) * fVar40 + fVar36;
                        fStack_26c = fVar41 * 0.0 + fVar37;
                        pauVar1 = (undefined1 (*) [12])(lVar10 + 0x20);
                        fStack_290 = ((float)*(int *)(lVar9 + 0x28) * fVar40 + fVar36) - fStack_270;
                        fStack_28c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                        pauVar3 = (undefined1 (*) [12])
                                  (*(long *)((uVar20 & 0xfffffffffffffffc) + 0x10 +
                                            (ulong)(0x12 >> ((byte)uVar20 & 3) * '\x02' & 3) * 8) +
                                  0x20);
                        local_298 = (hkVector4f *)
                                    CONCAT44(((float)SUB124(*pauVar2,4) * fVar35 + fVar34) -
                                             fStack_274,
                                             ((float)*(int *)*pauVar2 * fVar38 + fVar32) - local_278
                                            );
                        local_288 = ((float)*(int *)*pauVar1 * fVar38 + fVar32) - local_278;
                        fStack_284 = ((float)SUB124(*pauVar1,4) * fVar35 + fVar34) - fStack_274;
                        fStack_280 = ((float)*(int *)(lVar10 + 0x28) * fVar40 + fVar36) - fStack_270
                        ;
                        fStack_27c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                        local_278 = ((float)*(int *)*pauVar3 * fVar38 + fVar32) - local_278;
                        fStack_274 = ((float)(int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) * fVar35
                                     + fVar34) - fStack_274;
                        fStack_270 = ((float)SUB124(*pauVar3,8) * fVar40 + fVar36) - fStack_270;
                        fStack_26c = (fVar41 * 0.0 + fVar37) - fStack_26c;
                        fVar32 = (float)hkMatrix3f::getDeterminant((hkMatrix3f *)&local_298);
                        uVar23 = *(ulong *)(uVar23 + 8 + lVar29 * 8);
                        fVar31 = fVar31 + fVar32;
                        bVar17 = (byte)uVar23;
                      }
LAB_013ce696:
                      if (local_2c0 == (local_2bc & 0x3fffffff)) {
                        hkArrayUtil::_reserveMore
                                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                   &local_2c8,0x18);
                      }
                      lVar24 = (long)(int)local_2c0;
                      local_2c0 = local_2c0 + 1;
                      ppuVar27 = local_2c8 + lVar24 * 3;
                      *ppuVar27 = (undefined *)local_328;
                      *(int *)(ppuVar27 + 1) = (int)uVar30;
                      *(float *)(ppuVar27 + 2) = fVar31;
                      *(undefined4 *)(plVar16[2] + 0x2c) = 0x3f800000;
                    }
                    uVar30 = uVar30 + 1;
                    plVar16 = plVar16 + 1;
                  } while (uVar30 != 3);
                  local_328 = (long *)*local_328;
                } while (local_328 != (long *)0x0);
              }
              for (puVar14 = *(undefined8 **)(this + 0x30); puVar14 != (undefined8 *)0x0;
                  puVar14 = (undefined8 *)*puVar14) {
                *(undefined4 *)((long)puVar14 + 0x2c) = 0;
              }
              if (1 < (int)local_2c0) {
                hkAlgorithm::
                quickSortRecursive<hkgpConvexHullImpl::SortedEdge,hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>>
                          (local_2c8,0,local_2c0 - 1);
              }
              iVar13 = *(int *)(this + 0x38);
              if (0 < iVar13 - local_30c) {
                iVar28 = 0;
                ppuVar27 = local_2c8;
                do {
                  bVar12 = false;
                  *(float *)(*(long *)(*ppuVar27 + (long)*(int *)(ppuVar27 + 1) * 8 + 0x10) + 0x2c)
                       = *(float *)(*(long *)(*ppuVar27 + (long)*(int *)(ppuVar27 + 1) * 8 + 0x10) +
                                   0x2c) + 1.0;
                  uVar19 = *(uint *)(ppuVar27 + 1);
                  lVar24 = (long)(int)uVar19;
                  puVar7 = *ppuVar27;
                  uVar30 = (ulong)uVar19;
                  puVar22 = puVar7;
LAB_013ce2b0:
                  bVar17 = (char)uVar19 * '\x02';
                  fVar31 = *(float *)(*(long *)(puVar22 +
                                               (ulong)(9 >> (bVar17 & 0x1f) & 3) * 8 + 0x10) + 0x2c)
                           + 1.0;
                  *(float *)(*(long *)(puVar22 + (ulong)(9 >> (bVar17 & 0x1f) & 3) * 8 + 0x10) +
                            0x2c) = fVar31;
                  if (1.0 < fVar31) {
                    bVar12 = true;
                  }
                  puVar8 = *(undefined **)
                            (puVar22 + (ulong)(0x12 >> (bVar17 & 0x1f) & 3) * 8 + 0x28);
                  uVar19 = (uint)puVar8 & 3;
                  puVar22 = (undefined *)((ulong)puVar8 & 0xfffffffffffffffc);
                  if (puVar22 != (undefined *)0x0) goto code_r0x013ce2f5;
                  uVar30 = *(ulong *)(puVar7 + lVar24 * 8 + 0x28);
                  while( true ) {
                    uVar19 = 9 >> ((byte)uVar30 & 3) * '\x02' & 3;
                    uVar30 = uVar30 & 0xfffffffffffffffc;
                    if (uVar30 == 0) break;
                    lVar24 = *(long *)(uVar30 + 0x10 + (ulong)(9 >> (char)uVar19 * '\x02' & 3) * 8);
                    fVar31 = *(float *)(lVar24 + 0x2c) + 1.0;
                    *(float *)(lVar24 + 0x2c) = fVar31;
                    uVar30 = *(ulong *)(uVar30 + 0x28 + (long)(int)uVar19 * 8);
                    if (1.0 < fVar31) {
                      bVar12 = true;
                    }
                  }
LAB_013ce2fa:
                  if (bVar12) {
                    if (iVar28 != 0) goto LAB_013ce314;
                    goto LAB_013ce3eb;
                  }
                  iVar28 = iVar28 + 1;
                  ppuVar27 = ppuVar27 + 3;
                  if (iVar28 == iVar13 - local_30c) {
LAB_013ce314:
                    lVar24 = 0;
                    while( true ) {
                      plVar16 = *(long **)(*(long *)((long)local_2c8 + lVar24) + 0x10 +
                                          (long)(int)((long *)((long)local_2c8 + lVar24))[1] * 8);
                      lVar9 = *plVar16;
                      plVar25 = (long *)plVar16[1];
                      if (lVar9 != 0) {
                        *(long **)(lVar9 + 8) = plVar25;
                      }
                      if (plVar25 == (long *)0x0) {
                        *(long *)(this + 0x30) = lVar9;
                      }
                      else {
                        *plVar25 = lVar9;
                      }
                      *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
                      lVar9 = plVar16[8];
                      piVar4 = (int *)(lVar9 + 0xa18);
                      *piVar4 = *piVar4 + -1;
                      if (*piVar4 == 0) {
                        if (*(long *)(lVar9 + 0xa08) == 0) {
                          *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar9 + 0xa10);
                        }
                        else {
                          *(undefined8 *)(*(long *)(lVar9 + 0xa08) + 0xa10) =
                               *(undefined8 *)(lVar9 + 0xa10);
                        }
                        if (*(long *)(lVar9 + 0xa10) != 0) {
                          *(undefined8 *)(*(long *)(lVar9 + 0xa10) + 0xa08) =
                               *(undefined8 *)(lVar9 + 0xa08);
                        }
                        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                                  (&hkContainerHeapAllocator::s_alloc,lVar9,0xa20);
                      }
                      if (lVar24 + 0x18 == ((ulong)(iVar28 - 1) * 3 + 3) * 8) break;
                      lVar24 = lVar24 + 0x18;
                    }
LAB_013ce3eb:
                    iVar13 = *(int *)(this + 0x38);
                    break;
                  }
                } while( true );
              }
              local_298 = (hkVector4f *)0x0;
              fStack_290 = 0.0;
              fStack_28c = -0.0;
              if (iVar13 < 1) {
                fStack_290 = 0.0;
              }
              else {
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_298,iVar13
                           ,0x10);
              }
              fStack_290 = (float)((int)fStack_290 + iVar13);
              phVar21 = local_298;
              for (puVar14 = *(undefined8 **)(this + 0x30); puVar14 != (undefined8 *)0x0;
                  puVar14 = (undefined8 *)*puVar14) {
                uVar11 = puVar14[3];
                *(undefined8 *)phVar21 = puVar14[2];
                *(undefined8 *)(phVar21 + 8) = uVar11;
                phVar21 = phVar21 + 0x10;
              }
              iVar13 = build(this,local_298,(int)fStack_290,false,(hkgpConvexHullImpl *)0x0);
              if (iVar13 == -1) {
                build(this,local_2d8,local_2d0,false,(hkgpConvexHullImpl *)0x0);
                fStack_290 = 0.0;
                if (-1 < (int)fStack_28c) {
                  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                            (&hkContainerHeapAllocator::s_alloc,local_298,(int)fStack_28c << 4);
                }
                local_2fb = false;
                goto LAB_013cd86e;
              }
              fStack_290 = 0.0;
              if (-1 < (int)fStack_28c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_298,(int)fStack_28c << 4);
              }
              iVar13 = *(int *)(this + 0x38);
            }
          }
        }
        if ((param_2) && (local_2fb)) {
          buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
          ensureContainment(this,(hkArray *)&local_2e8);
          local_2fb = true;
        }
LAB_013cd86e:
        if (hVar5 != (hkgpConvexHullImpl)0x0) {
          buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        if (hVar6 != (hkgpConvexHullImpl)0x0) {
          buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        local_2c0 = 0;
        if (-1 < (int)local_2bc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_2c8,local_2bc * 0x18);
        }
        local_2c8 = (undefined **)0x0;
        local_2bc = 0x80000000;
        local_2d0 = 0;
        if (-1 < (int)local_2cc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_2d8,local_2cc << 4);
        }
      }
    }
    lVar24 = uStack_2e0;
    uVar19 = uStack_2e0._4_4_;
    uStack_2e0 = (ulong)uStack_2e0._4_4_ << 0x20;
    if (-1 < lVar24) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_2e8,uVar19 << 4);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2fb;
code_r0x013ce688:
  if (uVar20 == (long)local_328 + uVar30) goto LAB_013ce696;
  goto LAB_013ce51a;
code_r0x013ce2f5:
  if (puVar8 == puVar7 + uVar30) goto LAB_013ce2fa;
  goto LAB_013ce2b0;
}

