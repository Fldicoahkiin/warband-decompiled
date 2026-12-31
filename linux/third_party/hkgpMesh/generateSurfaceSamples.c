// hkgpMesh::generateSurfaceSamples(hkgpMesh::SurfaceSamplingConfig const&, hkArray<hkVector4f, hkContainerHeapAllocator>&, bool) const  Linux 0x13e5440

/* hkgpMesh::generateSurfaceSamples(hkgpMesh::SurfaceSamplingConfig const&, hkArray<hkVector4f,
   hkContainerHeapAllocator>&, bool) const */

void __thiscall
hkgpMesh::generateSurfaceSamples
          (hkgpMesh *this,SurfaceSamplingConfig *param_1,hkArray *param_2,bool param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  hkgpConvexHull *phVar6;
  ulong uVar7;
  undefined7 extraout_var;
  byte bVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long in_FS_OFFSET;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  float extraout_XMM0_Da;
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 in_XMM5 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  uint local_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  uint uStack_2cc;
  undefined1 local_288 [8];
  float fStack_280;
  float fStack_27c;
  undefined1 local_278 [8];
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3) {
    hkErrStream::hkErrStream((hkErrStream *)local_278,local_248,0x200);
    hkOstream::operator<<((hkOstream *)local_278,"Weighted surface sampling not implemented");
    hkErrorFwd::messageWarning(-0x53e9b10,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0x7c8);
    hkErrStream::~hkErrStream((hkErrStream *)local_278);
  }
  phVar6 = (hkgpConvexHull *)getConvexHull(this);
  if ((*(int *)(param_1 + 0x34) != 0) && (plVar11 = *(long **)(this + 0x18), plVar11 != (long *)0x0)
     ) {
    if (phVar6 == (hkgpConvexHull *)0x0) {
      do {
        _local_278 = *(undefined1 (*) [16])(plVar11 + 4);
        cVar4 = computeOffsetPoint(this,(hkSimdFloat32 *)param_1,(hkVector4f *)(plVar11 + 6),
                                   (hkVector4f *)local_278,8,true);
        if (cVar4 != '\0') {
          hkArrayBase<hkVector4f>::_pushBack
                    ((hkArrayBase<hkVector4f> *)param_2,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkVector4f *)local_278
                    );
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
    else {
      do {
        _local_278 = *(undefined1 (*) [16])(plVar11 + 4);
        cVar4 = computeOffsetPoint(this,(hkSimdFloat32 *)param_1,(hkVector4f *)(plVar11 + 6),
                                   (hkVector4f *)local_278,8,true);
        if ((cVar4 != '\0') &&
           (cVar4 = hkgpConvexHull::isPointInside(phVar6,(hkVector4f *)local_278,0), cVar4 != '\0'))
        {
          hkArrayBase<hkVector4f>::_pushBack
                    ((hkArrayBase<hkVector4f> *)param_2,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkVector4f *)local_278
                    );
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    plVar11 = *(long **)(this + 0x30);
    uVar7 = (ulong)(~-(uint)(*(int *)(param_1 + 0x3c) == 0) & 0x3c);
    uVar2 = *(undefined8 *)(&DAT_014f7ff0 + uVar7 * 4);
    uVar3 = *(undefined8 *)(&UNK_014f7ff8 + uVar7 * 4);
    if (plVar11 != (long *)0x0) {
      do {
        while( true ) {
          fVar27 = *(float *)(plVar11 + 8);
          fVar28 = *(float *)((long)plVar11 + 0x44);
          fVar29 = *(float *)(plVar11 + 9);
          auVar36._4_4_ = -(uint)(!NAN(fVar28) && !NAN(fVar28));
          auVar36._0_4_ = -(uint)(!NAN(fVar27) && !NAN(fVar27));
          auVar36._8_4_ = -(uint)(!NAN(fVar29) && !NAN(fVar29));
          auVar36._12_4_ =
               -(uint)(!NAN(*(float *)((long)plVar11 + 0x4c)) &&
                      !NAN(*(float *)((long)plVar11 + 0x4c)));
          uVar5 = movmskps((int)uVar7,auVar36);
          uVar7 = (ulong)(uVar5 & 7);
          if ((uVar5 & 7) == 7) break;
          plVar11 = (long *)*plVar11;
          if (plVar11 == (long *)0x0) goto LAB_013e5646;
        }
        puVar15 = g_vectorfConstants;
        if (ABS((fVar29 * fVar29 + fVar28 * fVar28 + fVar27 * fVar27) - (float)0x3f800000) < 0.0001)
        {
          iVar17 = 0;
          plVar12 = plVar11;
          do {
            bVar8 = (char)iVar17 * '\x02';
            lVar10 = plVar12[2];
            uVar18 = (ulong)(9 >> (bVar8 & 0x1f) & 3);
            uVar7 = plVar11[uVar18 + 2];
            if (*(float *)(lVar10 + 0x20) < *(float *)(uVar7 + 0x20)) {
LAB_013e5670:
              uVar13 = plVar12[5];
              uVar14 = uVar13 & 0xfffffffffffffffc;
LAB_013e567b:
              local_288._0_4_ = *(undefined4 *)*(undefined1 (*) [16])(plVar11 + 8);
              local_288._4_4_ = *(float *)((long)plVar11 + 0x44);
              fStack_280 = *(float *)(plVar11 + 9);
              fStack_27c = *(float *)((long)plVar11 + 0x4c);
              auVar36 = *(undefined1 (*) [16])(plVar11 + 8);
              if (uVar14 != 0) {
                fVar27 = *(float *)(uVar14 + 0x40);
                fVar28 = *(float *)(uVar14 + 0x44);
                fVar29 = *(float *)(uVar14 + 0x48);
                fVar30 = *(float *)(uVar14 + 0x4c);
                auVar33._4_4_ = -(uint)(!NAN(fVar28) && !NAN(fVar28));
                auVar33._0_4_ = -(uint)(!NAN(fVar27) && !NAN(fVar27));
                auVar33._8_4_ = -(uint)(!NAN(fVar29) && !NAN(fVar29));
                auVar33._12_4_ = -(uint)(!NAN(fVar30) && !NAN(fVar30));
                uVar5 = movmskps((int)puVar15,auVar33);
                puVar15 = (undefined1 *)(ulong)(uVar5 & 7);
                _local_288 = auVar36;
                if ((((uVar5 & 7) != 7) ||
                    (puVar15 = g_vectorfConstants,
                    0.0001 <= ABS((fVar29 * fVar29 + fVar28 * fVar28 + fVar27 * fVar27) -
                                  (float)0x3f800000))) ||
                   (fVar24 = *(float *)(plVar11 + 9) * fVar29 +
                             *(float *)((long)plVar11 + 0x44) * fVar28 +
                             *(float *)(plVar11 + 8) * fVar27,
                   *(float *)(param_1 + 0x20) <= fVar24 && fVar24 != *(float *)(param_1 + 0x20)))
                goto LAB_013e560e;
                puVar15 = (undefined1 *)(ulong)*(uint *)(param_1 + 0x30);
                local_288._0_4_ = auVar36._0_4_;
                local_288._4_4_ = auVar36._4_4_;
                fStack_280 = auVar36._8_4_;
                fStack_27c = auVar36._12_4_;
                local_288._0_4_ = fVar27 + (float)local_288._0_4_;
                local_288._4_4_ = fVar28 + (float)local_288._4_4_;
                fStack_280 = fVar29 + fStack_280;
                fStack_27c = fVar30 + fStack_27c;
                if (*(uint *)(param_1 + 0x30) != 0) {
                  fVar27 = *(float *)(lVar10 + 0x20);
                  fVar28 = *(float *)(lVar10 + 0x24);
                  fVar29 = *(float *)(lVar10 + 0x28);
                  fVar30 = *(float *)(lVar10 + 0x2c);
                  uVar5 = 0x12 >> (bVar8 & 0x1f);
                  puVar15 = (undefined1 *)(ulong)uVar5;
                  lVar10 = plVar11[(ulong)(uVar5 & 3) + 2];
                  local_268 = *(float *)(lVar10 + 0x20) - fVar27;
                  fStack_264 = *(float *)(lVar10 + 0x24) - fVar28;
                  fStack_260 = *(float *)(lVar10 + 0x28) - fVar29;
                  fStack_25c = *(float *)(lVar10 + 0x2c) - fVar30;
                  lVar10 = *(long *)(uVar14 + 0x10 +
                                    (ulong)(0x12 >> ((byte)uVar13 & 3) * '\x02' & 3) * 8);
                  local_258 = *(float *)(lVar10 + 0x20) - fVar27;
                  fStack_254 = *(float *)(lVar10 + 0x24) - fVar28;
                  fStack_250 = *(float *)(lVar10 + 0x28) - fVar29;
                  fStack_24c = *(float *)(lVar10 + 0x2c) - fVar30;
                  local_278._0_4_ = *(float *)(uVar7 + 0x20) - fVar27;
                  local_278._4_4_ = *(float *)(uVar7 + 0x24) - fVar28;
                  fStack_270 = *(float *)(uVar7 + 0x28) - fVar29;
                  fStack_26c = *(float *)(uVar7 + 0x2c) - fVar30;
                  uVar7 = hkMatrix3f::getDeterminant((hkMatrix3f *)local_278);
                  if (extraout_XMM0_Da < 1.1920929e-07) goto LAB_013e560e;
                }
              }
              fVar27 = (float)local_288._0_4_ * (float)local_288._0_4_;
              fVar29 = (float)local_288._4_4_ * (float)local_288._4_4_;
              fVar24 = fStack_280 * fStack_280;
              fVar28 = fVar24 + fVar29 + fVar27;
              fVar30 = fVar24 + fVar29 + fVar27;
              fVar31 = fVar24 + fVar29 + fVar27;
              fVar24 = fVar24 + fVar29 + fVar27;
              auVar1._4_4_ = fVar30;
              auVar1._0_4_ = fVar28;
              auVar1._8_4_ = fVar31;
              auVar1._12_4_ = fVar24;
              auVar36 = rsqrtps(in_XMM5,auVar1);
              fVar27 = auVar36._0_4_;
              fVar29 = auVar36._4_4_;
              fVar35 = auVar36._8_4_;
              fVar37 = auVar36._12_4_;
              uVar19 = -(uint)(0.0 - fVar28 < 0.0);
              uVar20 = -(uint)(0.0 - fVar30 < 0.0);
              uVar21 = -(uint)(0.0 - fVar31 < 0.0);
              uVar22 = -(uint)(0.0 - fVar24 < 0.0);
              auVar32._4_4_ = uVar20;
              auVar32._0_4_ = uVar19;
              auVar32._8_4_ = uVar21;
              auVar32._12_4_ = uVar22;
              uVar5 = movmskps(0x1445b80,auVar32);
              uVar7 = (ulong)uVar5;
              in_XMM5._0_4_ = (float)(~uVar19 & local_288._0_4_);
              in_XMM5._4_4_ = (float)(~uVar20 & local_288._4_4_);
              in_XMM5._8_4_ = (float)(~uVar21 & (uint)fStack_280);
              in_XMM5._12_4_ = (float)(~uVar22 & (uint)fStack_27c);
              auVar25._0_4_ =
                   (uint)((float)(~-(uint)(fVar28 <= 0.0) &
                                 (uint)(fVar27 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar28 * fVar27 * fVar27))) *
                         (float)local_288._0_4_) & uVar19;
              auVar25._4_4_ =
                   (uint)((float)(~-(uint)(fVar30 <= 0.0) &
                                 (uint)(fVar29 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar30 * fVar29 * fVar29))) *
                         (float)local_288._4_4_) & uVar20;
              auVar25._8_4_ =
                   (uint)((float)(~-(uint)(fVar31 <= 0.0) &
                                 (uint)(fVar35 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar31 * fVar35 * fVar35))) * fStack_280
                         ) & uVar21;
              auVar25._12_4_ =
                   (uint)((float)(~-(uint)(fVar24 <= 0.0) &
                                 (uint)(fVar37 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar24 * fVar37 * fVar37))) * fStack_27c
                         ) & uVar22;
              _local_288 = auVar25 | in_XMM5;
              if (uVar5 != 0) {
                puVar15 = g_vectorfConstants;
                uVar7 = plVar11[uVar18 + 2];
                lVar10 = plVar12[2];
                fVar27 = (float)hkVector4f::distanceTo
                                          ((hkVector4f *)(lVar10 + 0x20),
                                           (hkVector4f *)(uVar7 + 0x20));
                auVar36 = *(undefined1 (*) [16])(param_1 + 0x10);
                auVar33 = rcpps(auVar32,auVar36);
                in_XMM5._0_4_ = (float)0x40000000 - auVar36._0_4_ * auVar33._0_4_;
                in_XMM5._4_4_ = (float)0x40000000 - auVar36._4_4_ * auVar33._4_4_;
                in_XMM5._8_4_ = (float)0x40000000 - auVar36._8_4_ * auVar33._8_4_;
                in_XMM5._12_4_ = (float)0x40000000 - auVar36._12_4_ * auVar33._12_4_;
                auVar26._0_4_ = in_XMM5._0_4_ * auVar33._0_4_;
                auVar26._4_4_ = in_XMM5._4_4_ * auVar33._4_4_;
                auVar26._8_4_ = in_XMM5._8_4_ * auVar33._8_4_;
                auVar26._12_4_ = in_XMM5._12_4_ * auVar33._12_4_;
                iVar9 = (int)(fVar27 * auVar26._0_4_ + 0.5) + 3;
                iVar16 = 0x40;
                if (iVar9 < 0x41) {
                  iVar16 = iVar9;
                }
                auVar23._0_4_ = (float)iVar16;
                auVar23._4_4_ = auVar23._0_4_;
                auVar23._8_4_ = auVar23._0_4_;
                auVar23._12_4_ = auVar23._0_4_;
                auVar36 = rcpps(auVar26,auVar23);
                fVar27 = auVar36._0_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar36._0_4_);
                fVar28 = auVar36._4_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar36._4_4_);
                fVar29 = auVar36._8_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar36._8_4_);
                fVar30 = auVar36._12_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar36._12_4_);
                if (-1 < iVar16) {
                  local_2d8 = (uint)uVar2;
                  uStack_2d4 = (uint)((ulong)uVar2 >> 0x20);
                  uStack_2d0 = (uint)uVar3;
                  uStack_2cc = (uint)((ulong)uVar3 >> 0x20);
                  if (phVar6 == (hkgpConvexHull *)0x0) {
                    auVar34 = ZEXT816(0);
                    iVar9 = 0;
                    while( true ) {
                      puVar15 = (undefined1 *)0x8;
                      fVar24 = auVar34._4_4_;
                      fVar31 = auVar34._8_4_;
                      fVar35 = auVar34._12_4_;
                      local_278._4_4_ =
                           (float)(uStack_2d4 & 0x3f000000 | ~uStack_2d4 & (uint)(fVar28 * fVar24))
                           * (*(float *)(uVar7 + 0x24) - *(float *)(lVar10 + 0x24)) +
                           *(float *)(lVar10 + 0x24);
                      local_278._0_4_ =
                           (float)(local_2d8 & 0x3f000000 |
                                  ~local_2d8 & (uint)(fVar27 * auVar34._0_4_)) *
                           (*(float *)(uVar7 + 0x20) - *(float *)(lVar10 + 0x20)) +
                           *(float *)(lVar10 + 0x20);
                      fStack_270 = (float)(uStack_2d0 & 0x3f000000 |
                                          ~uStack_2d0 & (uint)(fVar29 * fVar31)) *
                                   (*(float *)(uVar7 + 0x28) - *(float *)(lVar10 + 0x28)) +
                                   *(float *)(lVar10 + 0x28);
                      fStack_26c = (float)(uStack_2cc & 0x3f000000 |
                                          ~uStack_2cc & (uint)(fVar30 * fVar35)) *
                                   (*(float *)(uVar7 + 0x2c) - *(float *)(lVar10 + 0x2c)) +
                                   *(float *)(lVar10 + 0x2c);
                      cVar4 = computeOffsetPoint(this,(hkSimdFloat32 *)param_1,
                                                 (hkVector4f *)local_288,(hkVector4f *)local_278,8,
                                                 true);
                      if (cVar4 != '\0') {
                        hkArrayBase<hkVector4f>::_pushBack
                                  ((hkArrayBase<hkVector4f> *)param_2,
                                   (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                   (hkVector4f *)local_278);
                      }
                      uVar7 = (ulong)*(uint *)(param_1 + 0x3c);
                      if (*(uint *)(param_1 + 0x3c) != 0) break;
                      puVar15 = g_vectorfConstants;
                      iVar9 = iVar9 + 1;
                      auVar34._0_4_ = auVar34._0_4_ + (float)0x3f800000;
                      auVar34._4_4_ = fVar24 + (float)0x3f800000;
                      auVar34._8_4_ = fVar31 + (float)0x3f800000;
                      auVar34._12_4_ = fVar35 + (float)0x3f800000;
                      if (iVar16 < iVar9) break;
                      uVar7 = plVar11[uVar18 + 2];
                      lVar10 = plVar12[2];
                    }
                  }
                  else {
                    iVar9 = 0;
                    local_2f8 = 0.0;
                    fStack_2f4 = 0.0;
                    fStack_2f0 = 0.0;
                    fStack_2ec = 0.0;
                    while( true ) {
                      puVar15 = (undefined1 *)0x8;
                      local_278._4_4_ =
                           (float)(uStack_2d4 & 0x3f000000 |
                                  ~uStack_2d4 & (uint)(fStack_2f4 * fVar28)) *
                           (*(float *)(uVar7 + 0x24) - *(float *)(lVar10 + 0x24)) +
                           *(float *)(lVar10 + 0x24);
                      local_278._0_4_ =
                           (float)(local_2d8 & 0x3f000000 | ~local_2d8 & (uint)(local_2f8 * fVar27))
                           * (*(float *)(uVar7 + 0x20) - *(float *)(lVar10 + 0x20)) +
                           *(float *)(lVar10 + 0x20);
                      fStack_270 = (float)(uStack_2d0 & 0x3f000000 |
                                          ~uStack_2d0 & (uint)(fStack_2f0 * fVar29)) *
                                   (*(float *)(uVar7 + 0x28) - *(float *)(lVar10 + 0x28)) +
                                   *(float *)(lVar10 + 0x28);
                      fStack_26c = (float)(uStack_2cc & 0x3f000000 |
                                          ~uStack_2cc & (uint)(fStack_2ec * fVar30)) *
                                   (*(float *)(uVar7 + 0x2c) - *(float *)(lVar10 + 0x2c)) +
                                   *(float *)(lVar10 + 0x2c);
                      uVar7 = computeOffsetPoint(this,(hkSimdFloat32 *)param_1,
                                                 (hkVector4f *)local_288,(hkVector4f *)local_278,8,
                                                 true);
                      if ((char)uVar7 != '\0') {
                        cVar4 = hkgpConvexHull::isPointInside(phVar6,local_278,0);
                        uVar7 = CONCAT71(extraout_var,cVar4);
                        if (cVar4 != '\0') {
                          uVar7 = hkArrayBase<hkVector4f>::_pushBack
                                            ((hkArrayBase<hkVector4f> *)param_2,
                                             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc
                                             ,(hkVector4f *)local_278);
                        }
                      }
                      if (*(int *)(param_1 + 0x3c) != 0) break;
                      puVar15 = g_vectorfConstants;
                      iVar9 = iVar9 + 1;
                      local_2f8 = local_2f8 + (float)0x3f800000;
                      fStack_2f4 = fStack_2f4 + (float)0x3f800000;
                      fStack_2f0 = fStack_2f0 + (float)0x3f800000;
                      fStack_2ec = fStack_2ec + (float)0x3f800000;
                      if (iVar16 < iVar9) break;
                      uVar7 = plVar11[uVar18 + 2];
                      lVar10 = plVar12[2];
                    }
                  }
                }
              }
            }
            else {
              if (*(float *)(lVar10 + 0x20) <= *(float *)(uVar7 + 0x20)) {
                if (*(float *)(lVar10 + 0x24) < *(float *)(uVar7 + 0x24)) goto LAB_013e5670;
                if (*(float *)(lVar10 + 0x24) <= *(float *)(uVar7 + 0x24)) {
                  if ((*(float *)(lVar10 + 0x28) < *(float *)(uVar7 + 0x28)) ||
                     (*(float *)(lVar10 + 0x28) <= *(float *)(uVar7 + 0x28))) goto LAB_013e5670;
                }
              }
              uVar13 = plVar12[5];
              uVar14 = 0;
              if ((uVar13 & 0xfffffffffffffffc) == 0) goto LAB_013e567b;
            }
LAB_013e560e:
            iVar17 = iVar17 + 1;
            plVar12 = plVar12 + 1;
          } while (iVar17 != 3);
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
LAB_013e5646:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

