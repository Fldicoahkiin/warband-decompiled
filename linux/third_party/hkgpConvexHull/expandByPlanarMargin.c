// hkgpConvexHull::expandByPlanarMargin(float)  Linux 0x13c37d0

/* WARNING: Removing unreachable block (ram,0x013c3f95) */
/* hkgpConvexHull::expandByPlanarMargin(float) */

ulong __thiscall hkgpConvexHull::expandByPlanarMargin(hkgpConvexHull *this,float param_1)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 *puVar17;
  Triangle *pTVar18;
  Vertex *pVVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  ulong uVar23;
  long in_FS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  float fVar24;
  undefined8 extraout_XMM0_Qb;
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
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar46;
  undefined1 in_XMM8 [16];
  undefined1 auVar45 [16];
  float fVar47;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  undefined8 local_288;
  undefined8 local_280;
  float *local_278;
  uint local_270;
  uint local_26c;
  float *local_268;
  uint local_260;
  undefined4 local_25c;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar17 = *(undefined8 **)(this + 0x10);
  local_288 = *puVar17;
  fVar32 = param_1 * (float)0x3f000000;
  fVar35 = param_1 * (float)0x3f000000;
  fVar38 = param_1 * (float)0x3f000000;
  fVar40 = param_1 * (float)0x3f000000;
  cVar1 = *(char *)((long)puVar17 + 0x1ee);
  cVar2 = *(char *)((long)puVar17 + 0x1ec);
  local_280 = puVar17[1];
  iVar14 = getDimensions(this);
  if (iVar14 == 1) {
    local_278 = (float *)0x0;
    local_270 = 0;
    local_26c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,10,0x10);
    fetchPositions(this,0,&local_278);
    fVar26 = local_278[4];
    fVar28 = local_278[5];
    fVar30 = local_278[6];
    fVar31 = local_278[7];
    fVar6 = *local_278;
    fVar7 = local_278[1];
    fVar8 = local_278[2];
    fVar9 = local_278[3];
    fVar25 = fVar26 - fVar6;
    fVar27 = fVar28 - fVar7;
    fVar29 = fVar30 - fVar8;
    fVar33 = fVar25 * fVar25;
    fVar36 = fVar27 * fVar27;
    fVar41 = fVar25 * fVar25 + fVar29 * fVar29;
    uVar16 = -(uint)(fVar36 + fVar33 < fVar41 + 0.0);
    fVar24 = (float)((uint)fVar25 &
                    -(uint)(fVar36 + fVar33 < fVar29 * fVar29 + fVar25 * fVar25 + 0.0));
    fVar36 = (float)(~-(uint)(fVar36 + fVar33 < fVar41 + 0.0) & (uint)fVar25);
    fVar33 = (float)((uint)-fVar29 & uVar16 | ~uVar16 & (uint)-fVar27);
    fVar34 = fVar36 * fVar25 - fVar27 * fVar33;
    fVar37 = fVar24 * fVar27 - fVar29 * fVar36;
    fVar39 = fVar33 * fVar29 - fVar25 * fVar24;
    fVar25 = fVar33 * fVar33;
    fVar27 = fVar36 * fVar36;
    fVar29 = fVar24 * fVar24;
    auVar43._0_4_ = fVar29 + fVar27 + fVar25;
    auVar43._4_4_ = fVar29 + fVar27 + fVar25;
    auVar43._8_4_ = fVar29 + fVar27 + fVar25;
    auVar43._12_4_ = fVar29 + fVar27 + fVar25;
    auVar45 = rsqrtps(in_XMM8,auVar43);
    fVar41 = auVar45._0_4_;
    fVar44 = auVar45._4_4_;
    fVar46 = auVar45._8_4_;
    fVar47 = auVar45._12_4_;
    fVar25 = fVar37 * fVar37;
    fVar27 = fVar39 * fVar39;
    fVar29 = fVar34 * fVar34;
    fVar33 = (float)(~-(uint)(auVar43._0_4_ <= 0.0) &
                    (uint)(fVar41 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar43._0_4_ * fVar41 * fVar41))) * fVar33 * fVar32;
    fVar36 = (float)(~-(uint)(auVar43._4_4_ <= 0.0) &
                    (uint)(fVar44 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar43._4_4_ * fVar44 * fVar44))) * fVar36 * fVar35;
    fVar24 = (float)(~-(uint)(auVar43._8_4_ <= 0.0) &
                    (uint)(fVar46 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar43._8_4_ * fVar46 * fVar46))) * fVar24 * fVar38;
    fVar41 = (float)(~-(uint)(auVar43._12_4_ <= 0.0) &
                    (uint)(fVar47 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar43._12_4_ * fVar47 * fVar47))) * 0.0 * fVar40;
    auVar42._0_4_ = fVar27 + fVar25;
    auVar42._4_4_ = fVar27 + fVar25;
    auVar42._8_4_ = fVar27 + fVar25;
    auVar42._12_4_ = fVar27 + fVar25;
    auVar45._0_4_ = fVar29 + auVar42._0_4_;
    auVar45._4_4_ = fVar29 + auVar42._4_4_;
    auVar45._8_4_ = fVar29 + auVar42._8_4_;
    auVar45._12_4_ = fVar29 + auVar42._12_4_;
    auVar43 = rsqrtps(auVar42,auVar45);
    fVar25 = auVar43._0_4_;
    fVar27 = auVar43._4_4_;
    fVar29 = auVar43._8_4_;
    fVar44 = auVar43._12_4_;
    fVar32 = (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
                    (uint)(fVar25 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar45._0_4_ * fVar25 * fVar25))) * fVar37 * fVar32;
    fVar35 = (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
                    (uint)(fVar27 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar45._4_4_ * fVar27 * fVar27))) * fVar39 * fVar35;
    fVar38 = (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar45._8_4_ * fVar29 * fVar29))) * fVar34 * fVar38;
    fVar40 = (float)(~-(uint)(auVar45._12_4_ <= 0.0) &
                    (uint)(fVar44 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar45._12_4_ * fVar44 * fVar44))) *
             ((fVar31 - fVar9) * 0.0 - (fVar31 - fVar9) * 0.0) * fVar40;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar6 + fVar33;
    pfVar20[1] = fVar7 + fVar36;
    pfVar20[2] = fVar8 + fVar24;
    pfVar20[3] = fVar9 + fVar41;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar6 - fVar33;
    pfVar20[1] = fVar7 - fVar36;
    pfVar20[2] = fVar8 - fVar24;
    pfVar20[3] = fVar9 - fVar41;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar6 + fVar32;
    pfVar20[1] = fVar7 + fVar35;
    pfVar20[2] = fVar8 + fVar38;
    pfVar20[3] = fVar9 + fVar40;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar6 - fVar32;
    pfVar20[1] = fVar7 - fVar35;
    pfVar20[2] = fVar8 - fVar38;
    pfVar20[3] = fVar9 - fVar40;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar26 + fVar33;
    pfVar20[1] = fVar28 + fVar36;
    pfVar20[2] = fVar30 + fVar24;
    pfVar20[3] = fVar31 + fVar41;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar26 - fVar33;
    pfVar20[1] = fVar28 - fVar36;
    pfVar20[2] = fVar30 - fVar24;
    pfVar20[3] = fVar31 - fVar41;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar26 + fVar32;
    pfVar20[1] = fVar28 + fVar35;
    pfVar20[2] = fVar30 + fVar38;
    pfVar20[3] = fVar31 + fVar40;
    if (local_270 == (local_26c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
    }
    lVar22 = (long)(int)local_270;
    local_270 = local_270 + 1;
    pfVar20 = local_278 + lVar22 * 4;
    *pfVar20 = fVar26 - fVar32;
    pfVar20[1] = fVar28 - fVar35;
    pfVar20[2] = fVar30 - fVar38;
    pfVar20[3] = fVar31 - fVar40;
    local_25c = 0x10;
    local_268 = local_278;
    local_260 = local_270;
    build(this,(hkStridedVertices *)&local_268,(BuildConfig *)&local_288);
    local_270 = 0;
    if (-1 < (int)local_26c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
    }
  }
  else if (iVar14 < 2) {
    if (iVar14 == 0) {
      local_278 = (float *)0x0;
      local_270 = 0;
      local_26c = 0x80000000;
      uVar10 = *(undefined8 *)(*(long *)(*(long *)(this + 0x10) + 0x30) + 0x10);
      uVar11 = *(undefined8 *)(*(long *)(*(long *)(this + 0x10) + 0x30) + 0x18);
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,6,0x10);
      local_270 = 6;
      local_328 = (float)uVar10;
      fStack_324 = (float)((ulong)uVar10 >> 0x20);
      fStack_320 = (float)uVar11;
      fStack_31c = (float)((ulong)uVar11 >> 0x20);
      *local_278 = fVar32 * (float)0x3f800000 + local_328;
      local_278[1] = fVar35 * (float)0 + fStack_324;
      local_278[2] = fVar38 * (float)0 + fStack_320;
      local_278[3] = fVar40 * (float)0 + fStack_31c;
      fVar26 = 0.0 - fVar32;
      fVar28 = 0.0 - fVar35;
      fVar30 = 0.0 - fVar38;
      fVar31 = 0.0 - fVar40;
      local_278[4] = fVar26 * (float)0x3f800000 + local_328;
      local_278[5] = fVar28 * (float)0 + fStack_324;
      local_278[6] = fVar30 * (float)0 + fStack_320;
      local_278[7] = fVar31 * (float)0 + fStack_31c;
      local_278[8] = fVar32 * (float)0 + local_328;
      local_278[9] = fVar35 * (float)0x3f800000 + fStack_324;
      local_278[10] = fVar38 * (float)0 + fStack_320;
      local_278[0xb] = fVar40 * (float)0 + fStack_31c;
      local_278[0xc] = fVar26 * (float)0 + local_328;
      local_278[0xd] = fVar28 * (float)0x3f800000 + fStack_324;
      local_278[0xe] = fVar30 * (float)0 + fStack_320;
      local_278[0xf] = fVar31 * (float)0 + fStack_31c;
      local_278[0x14] = fVar26 * (float)0 + local_328;
      local_278[0x15] = fVar28 * (float)0 + fStack_324;
      local_278[0x16] = fVar30 * (float)0x3f800000 + fStack_320;
      local_278[0x17] = fVar31 * (float)0 + fStack_31c;
      local_278[0x10] = fVar32 * (float)0 + local_328;
      local_278[0x11] = fVar35 * (float)0 + fStack_324;
      local_278[0x12] = fVar38 * (float)0x3f800000 + fStack_320;
      local_278[0x13] = fVar40 * (float)0 + fStack_31c;
      local_268 = local_278;
      local_25c = 0x10;
      local_260 = 6;
      build(this,(hkStridedVertices *)&local_268,(BuildConfig *)&local_288);
      local_270 = 0;
      if (-1 < (int)local_26c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
      }
    }
    else {
LAB_013c3876:
      hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)&local_268,"Invalid dimemsions for that operation");
      iVar14 = hkErrorFwd::messageError
                         (0x172cdf48,local_248,"GeometryProcessing/ConvexHull/hkgpConvexHull.cpp",
                          0x518);
      if (iVar14 != 0) {
        pcVar3 = (code *)swi(3);
        uVar23 = (*pcVar3)();
        return uVar23;
      }
      hkErrStream::~hkErrStream((hkErrStream *)&local_268);
    }
  }
  else if (iVar14 == 2) {
    local_278 = (float *)0x0;
    local_270 = 0;
    local_26c = 0x80000000;
    puVar17 = (undefined8 *)getCentroid(this);
    uVar10 = *puVar17;
    uVar11 = puVar17[1];
    puVar17 = (undefined8 *)getProjectionPlane(this);
    uVar12 = *puVar17;
    uVar13 = puVar17[1];
    iVar14 = getNumVertices(this);
    iVar14 = iVar14 * 3;
    if ((int)(local_26c & 0x3fffffff) < iVar14) {
      iVar5 = (local_26c & 0x3fffffff) * 2;
      if (iVar14 < iVar5) {
        iVar14 = iVar5;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,iVar14,0x10);
    }
    fetchPositions(this,0,&local_278);
    pVVar19 = (Vertex *)getFirstVertex(this);
    if (pVVar19 != (Vertex *)0x0) {
      local_2a8 = (float)uVar12;
      fStack_2a4 = (float)((ulong)uVar12 >> 0x20);
      fStack_2a0 = (float)uVar13;
      fStack_29c = (float)((ulong)uVar13 >> 0x20);
      do {
        pfVar20 = (float *)getSourcePosition(this,pVVar19);
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        }
        lVar22 = (long)(int)local_270;
        local_270 = local_270 + 1;
        pfVar21 = local_278 + lVar22 * 4;
        fVar32 = pfVar20[1];
        fVar35 = pfVar20[2];
        fVar38 = pfVar20[3];
        *pfVar21 = param_1 * local_2a8 + *pfVar20;
        pfVar21[1] = param_1 * fStack_2a4 + fVar32;
        pfVar21[2] = param_1 * fStack_2a0 + fVar35;
        pfVar21[3] = param_1 * fStack_29c + fVar38;
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        }
        lVar22 = (long)(int)local_270;
        local_270 = local_270 + 1;
        pfVar21 = local_278 + lVar22 * 4;
        fVar32 = pfVar20[1];
        fVar35 = pfVar20[2];
        fVar38 = pfVar20[3];
        *pfVar21 = (0.0 - param_1) * local_2a8 + *pfVar20;
        pfVar21[1] = (0.0 - param_1) * fStack_2a4 + fVar32;
        pfVar21[2] = (0.0 - param_1) * fStack_2a0 + fVar35;
        pfVar21[3] = (0.0 - param_1) * fStack_29c + fVar38;
        pVVar19 = (Vertex *)getNext(this,pVVar19);
      } while (pVVar19 != (Vertex *)0x0);
    }
    local_25c = 0x10;
    local_268 = local_278;
    local_260 = local_270;
    iVar14 = build(this,(hkStridedVertices *)&local_268,(BuildConfig *)&local_288);
    if (iVar14 != 3) {
      local_270 = 0;
      lVar22 = 0;
      if ((local_26c & 0x3fffffff) == 0) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        lVar22 = (long)(int)local_270 << 4;
      }
      *(undefined8 *)((long)local_278 + lVar22) = uVar10;
      ((undefined8 *)((long)local_278 + lVar22))[1] = uVar11;
      local_25c = 0x10;
      local_270 = local_270 + 1;
      local_268 = local_278;
      local_260 = local_270;
      build(this,(hkStridedVertices *)&local_268,(BuildConfig *)&local_288);
      uVar16 = expandByPlanarMargin(this,param_1);
      local_270 = 0;
      uVar23 = (ulong)uVar16;
      if (-1 < (int)local_26c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
      }
      goto LAB_013c38e3;
    }
    local_270 = 0;
    if (-1 < (int)local_26c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
    }
  }
  else {
    if (iVar14 != 3) goto LAB_013c3876;
    local_278 = (float *)0x0;
    local_270 = 0;
    local_26c = 0x80000000;
    iVar14 = getNumTriangles(this);
    iVar14 = iVar14 * 6;
    if ((int)(local_26c & 0x3fffffff) < iVar14) {
      iVar5 = (local_26c & 0x3fffffff) * 2;
      if (iVar14 < iVar5) {
        iVar14 = iVar5;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,iVar14,0x10);
    }
    fetchPositions(this,0,&local_278);
    for (pTVar18 = (Triangle *)getFirstTriangle(this); pTVar18 != (Triangle *)0x0;
        pTVar18 = (Triangle *)getNext(this,pTVar18)) {
      uVar15 = getPlaneEquation(this,pTVar18);
      fVar32 = (float)extraout_XMM0_Qa;
      fVar35 = (float)((ulong)extraout_XMM0_Qa >> 0x20);
      fVar38 = (float)extraout_XMM0_Qb;
      fVar40 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
      auVar4._4_4_ = -(uint)!NAN(fVar35);
      auVar4._0_4_ = -(uint)!NAN(fVar32);
      auVar4._8_4_ = -(uint)!NAN(fVar38);
      auVar4._12_4_ = -(uint)!NAN(fVar40);
      uVar16 = movmskps(uVar15,auVar4);
      if (((uVar16 & 7) == 7) &&
         (ABS((fVar38 * fVar38 + fVar35 * fVar35 + fVar32 * fVar32) - (float)0x3f800000) < 0.0001))
      {
        pVVar19 = (Vertex *)getVertex(this,pTVar18,0);
        pfVar20 = (float *)getSourcePosition(this,pVVar19);
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        }
        fVar32 = fVar32 * param_1;
        fVar35 = fVar35 * param_1;
        fVar38 = fVar38 * param_1;
        fVar40 = fVar40 * param_1;
        lVar22 = (long)(int)local_270;
        local_270 = local_270 + 1;
        pfVar21 = local_278 + lVar22 * 4;
        fVar26 = pfVar20[1];
        fVar28 = pfVar20[2];
        fVar30 = pfVar20[3];
        *pfVar21 = fVar32 + *pfVar20;
        pfVar21[1] = fVar35 + fVar26;
        pfVar21[2] = fVar38 + fVar28;
        pfVar21[3] = fVar40 + fVar30;
        pVVar19 = (Vertex *)getVertex(this,pTVar18,1);
        pfVar20 = (float *)getSourcePosition(this,pVVar19);
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        }
        lVar22 = (long)(int)local_270;
        local_270 = local_270 + 1;
        pfVar21 = local_278 + lVar22 * 4;
        fVar26 = pfVar20[1];
        fVar28 = pfVar20[2];
        fVar30 = pfVar20[3];
        *pfVar21 = fVar32 + *pfVar20;
        pfVar21[1] = fVar35 + fVar26;
        pfVar21[2] = fVar38 + fVar28;
        pfVar21[3] = fVar40 + fVar30;
        pVVar19 = (Vertex *)getVertex(this,pTVar18,2);
        pfVar20 = (float *)getSourcePosition(this,pVVar19);
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
        }
        lVar22 = (long)(int)local_270;
        local_270 = local_270 + 1;
        pfVar21 = local_278 + lVar22 * 4;
        fVar26 = pfVar20[1];
        fVar28 = pfVar20[2];
        fVar30 = pfVar20[3];
        *pfVar21 = fVar32 + *pfVar20;
        pfVar21[1] = fVar35 + fVar26;
        pfVar21[2] = fVar38 + fVar28;
        pfVar21[3] = fVar40 + fVar30;
      }
    }
    local_25c = 0x10;
    local_268 = local_278;
    local_260 = local_270;
    build(this,(hkStridedVertices *)&local_268,(BuildConfig *)&local_288);
    local_270 = 0;
    if (-1 < (int)local_26c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
    }
  }
  uVar23 = 0;
  iVar14 = getDimensions(this);
  if (iVar14 == 3) {
    if (cVar1 != '\0') {
      buildIndices(this,0);
    }
    if (cVar2 != '\0') {
      buildMassProperties(this);
    }
    uVar23 = 1;
  }
LAB_013c38e3:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar23;
}

