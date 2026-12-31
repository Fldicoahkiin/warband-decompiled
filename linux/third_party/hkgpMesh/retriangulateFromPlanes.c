// hkgpMesh::retriangulateFromPlanes()  Linux 0x13e5bc0

/* WARNING: Removing unreachable block (ram,0x013e636f) */
/* WARNING: Removing unreachable block (ram,0x013e638e) */
/* WARNING: Removing unreachable block (ram,0x013e63a8) */
/* hkgpMesh::retriangulateFromPlanes() */

void __thiscall hkgpMesh::retriangulateFromPlanes(hkgpMesh *this)

{
  float *pfVar1;
  long *****ppppplVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long ***ppplVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  int iVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  long *plVar19;
  sbyte sVar20;
  int iVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  long *****ppppplVar25;
  long *****ppppplVar26;
  uint uVar27;
  uint uVar28;
  DefaultEdgeData *pDVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  long *plVar33;
  undefined1 (*pauVar34) [16];
  long in_FS_OFFSET;
  byte bVar35;
  float fVar36;
  float fVar39;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar40 [16];
  float local_10f8;
  float fStack_10f4;
  undefined1 local_10d8 [16];
  ulong local_10c8;
  long local_10b8;
  long local_1080;
  int local_101c;
  long local_1018;
  int local_1010;
  undefined4 local_100c;
  long local_1008;
  undefined4 local_1000;
  undefined4 local_ffc;
  long local_ff8;
  int local_ff0;
  int local_fec;
  long local_fe8;
  int local_fe0;
  undefined4 local_fdc;
  float local_fd8;
  int iStack_fd4;
  undefined1 local_fc8 [16];
  undefined1 local_fb8 [16];
  undefined1 local_fa8 [16];
  undefined1 local_f98 [16];
  long *****local_f88;
  undefined8 uStack_f80;
  long *****local_f78;
  uint uStack_f70;
  undefined4 uStack_f6c;
  ulong local_f68;
  long lStack_f60;
  undefined **local_f48;
  undefined4 local_f40;
  undefined **local_f38;
  undefined4 local_f30;
  long local_f28;
  undefined8 local_f20;
  undefined4 local_f18;
  long local_f10;
  long *****local_f08;
  int local_f00;
  undefined1 *local_ef8;
  undefined4 local_ef0;
  int local_eec;
  undefined1 local_ee8 [1024];
  long *local_ae8;
  long local_ae0;
  long local_ad8 [256];
  uint local_2d8;
  undefined1 local_2d4;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  float local_288;
  float fStack_284;
  float local_278;
  float fStack_274;
  float local_268;
  float fStack_264;
  float local_258;
  float fStack_254;
  char local_248 [520];
  long local_40;
  
  bVar35 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = *(int *)(this + 0x68);
  if (iVar3 != 0) {
    local_1018 = 0;
    local_1010 = 0;
    local_100c = 0x80000000;
    local_1008 = 0;
    local_1000 = 0;
    local_ffc = 0x80000000;
    hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>>::_setSize
              ((hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>> *)&local_1018,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar3);
    local_101c = -1;
    hkArrayBase<int>::_setSize
              ((hkArrayBase<int> *)&local_1008,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x68),
               &local_101c);
    for (puVar23 = *(undefined8 **)(this + 0x30); puVar23 != (undefined8 *)0x0;
        puVar23 = (undefined8 *)*puVar23) {
      iVar13 = *(int *)((long)puVar23 + 0x54);
      if (-1 < iVar13) {
        lVar32 = (long)iVar13;
        *(undefined4 *)(local_1008 + lVar32 * 4) = *(undefined4 *)(puVar23 + 0xb);
        if (((puVar23[5] & 0xfffffffffffffffc) == 0) ||
           (*(int *)((puVar23[5] & 0xfffffffffffffffc) + 0x54) != iVar13)) {
          plVar33 = (long *)(lVar32 * 0x10 + local_1018);
          uVar22 = *(uint *)(plVar33 + 1);
          if (uVar22 == (*(uint *)((long)plVar33 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar33,0x10);
            uVar22 = *(uint *)(plVar33 + 1);
          }
          puVar15 = (undefined8 *)((long)(int)uVar22 * 0x10 + *plVar33);
          *puVar15 = puVar23;
          *(undefined4 *)(puVar15 + 1) = 0;
          *(int *)(plVar33 + 1) = (int)plVar33[1] + 1;
        }
        if (((puVar23[6] & 0xfffffffffffffffc) == 0) ||
           (*(int *)((puVar23[6] & 0xfffffffffffffffc) + 0x54) != iVar13)) {
          plVar33 = (long *)(lVar32 * 0x10 + local_1018);
          uVar22 = *(uint *)(plVar33 + 1);
          if (uVar22 == (*(uint *)((long)plVar33 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar33,0x10);
            uVar22 = *(uint *)(plVar33 + 1);
          }
          puVar15 = (undefined8 *)((long)(int)uVar22 * 0x10 + *plVar33);
          *puVar15 = puVar23;
          *(undefined4 *)(puVar15 + 1) = 1;
          *(int *)(plVar33 + 1) = (int)plVar33[1] + 1;
        }
        if (((puVar23[7] & 0xfffffffffffffffc) == 0) ||
           (*(int *)((puVar23[7] & 0xfffffffffffffffc) + 0x54) != iVar13)) {
          plVar33 = (long *)(lVar32 * 0x10 + local_1018);
          uVar22 = *(uint *)(plVar33 + 1);
          if (uVar22 == (*(uint *)((long)plVar33 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar33,0x10);
            uVar22 = *(uint *)(plVar33 + 1);
          }
          puVar15 = (undefined8 *)((long)(int)uVar22 * 0x10 + *plVar33);
          *puVar15 = puVar23;
          *(undefined4 *)(puVar15 + 1) = 2;
          *(int *)(plVar33 + 1) = (int)plVar33[1] + 1;
        }
      }
    }
    if (0 < local_1010) {
      local_1080 = 0;
      do {
        local_ff0 = 0;
        local_fec = -0x80000000;
        local_ff8 = 0;
        lVar32 = local_1080 * 0x10;
        plVar33 = (long *)(lVar32 + local_1018);
        iVar13 = (int)plVar33[1];
        if (0 < iVar13) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_ff8,iVar13,0x10)
          ;
        }
        lVar16 = 0;
        iVar21 = 0;
        if (0 < (int)plVar33[1]) {
          do {
            iVar21 = iVar21 + 1;
            lVar18 = *(long *)(*(long *)(*plVar33 + lVar16) + 0x10 +
                              (long)(int)((long *)(*plVar33 + lVar16))[1] * 8);
            uVar7 = *(undefined8 *)(lVar18 + 0x28);
            *(undefined8 *)(local_ff8 + lVar16) = *(undefined8 *)(lVar18 + 0x20);
            ((undefined8 *)(local_ff8 + lVar16))[1] = uVar7;
            lVar16 = lVar16 + 0x10;
          } while (iVar21 < (int)plVar33[1]);
        }
        auVar12 = (undefined1  [16])g_vectorfConstants._48_16_;
        local_f40 = 0xffff0001;
        local_f30 = 0xffff0001;
        local_f28 = 0;
        local_f20 = 0;
        local_f48 = &PTR__hkgpTriangulatorType_019da470;
        local_f38 = &PTR__hkgpAbstractMesh_019da4b0;
        local_ef8 = local_ee8;
        local_f18 = 0;
        local_f10 = 0;
        local_10d8 = (undefined1  [16])g_vectorfConstants._48_16_;
        auVar40._8_4_ = 0x46fffa00;
        auVar40._0_8_ = 0x46fffa0046fffa00;
        auVar40._12_4_ = 0x46fffa00;
        auVar40 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar40);
        local_f08 = (long *****)0x0;
        local_f00 = 0;
        local_ef0 = 0;
        local_eec = -0x7fffffc0;
        local_ae8 = (long *)0x0;
        local_ae0 = 0;
        local_2d4 = 0;
        local_2d8 = 1;
        local_ff0 = iVar13;
        FUN_013d8390(&local_fd8,local_fc8);
        local_10f8 = auVar40._0_4_;
        fStack_10f4 = auVar40._4_4_;
        local_f88 = (long *****)0x0;
        uStack_f80 = 0;
        local_2a8 = 0;
        uStack_2a0 = 0x3f800000;
        local_2c8 = CONCAT44((0.0 - local_fd8) * local_10f8 * 2.0,
                             local_10f8 * 2.0 * (float)local_fc8._0_4_);
        local_2b8 = CONCAT44((float)local_fc8._0_4_ * fStack_10f4 * 2.0,
                             local_fd8 * fStack_10f4 * 2.0);
        uStack_2c0 = 0;
        uStack_2b0 = 0;
        local_298 = 0xbf800000;
        uStack_294 = 0xbf800000;
        uStack_290 = 0;
        uStack_28c = 0x3f800000;
        __hkMatrix4UtilAlgo::setInverse
                  ((hkMatrix4f *)&local_2c8,(hkMatrix4f *)&local_288,(hkSimdFloat32 *)&local_f88);
        lVar16 = local_f28;
        while (lVar16 != 0) {
          if (*(long *)(lVar16 + 0x608) == 0) {
            lVar18 = *(long *)(lVar16 + 0x610);
            local_f28 = lVar18;
          }
          else {
            *(undefined8 *)(*(long *)(lVar16 + 0x608) + 0x610) = *(undefined8 *)(lVar16 + 0x610);
            lVar18 = *(long *)(lVar16 + 0x610);
            local_f28 = lVar16;
          }
          if (lVar18 != 0) {
            *(undefined8 *)(lVar18 + 0x608) = *(undefined8 *)(lVar16 + 0x608);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar16,0x620);
          lVar16 = local_f28;
        }
        local_f20 = 0;
        local_f18 = 0;
        local_f28 = 0;
        lVar16 = local_f10;
        while (lVar16 != 0) {
          if (*(long *)(lVar16 + 0xc08) == 0) {
            lVar18 = *(long *)(lVar16 + 0xc10);
            local_f10 = lVar18;
          }
          else {
            *(undefined8 *)(*(long *)(lVar16 + 0xc08) + 0xc10) = *(undefined8 *)(lVar16 + 0xc10);
            lVar18 = *(long *)(lVar16 + 0xc10);
            local_f10 = lVar16;
          }
          if (lVar18 != 0) {
            *(undefined8 *)(lVar18 + 0xc08) = *(undefined8 *)(lVar16 + 0xc08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar16,0xc20);
          lVar16 = local_f10;
        }
        local_f08 = (long *****)0x0;
        pauVar34 = (undefined1 (*) [16])local_ad8;
        local_f00 = 0;
        pauVar17 = pauVar34;
        do {
          *pauVar17 = (undefined1  [16])0x0;
          pauVar17 = pauVar17 + 1;
          local_f10 = 0;
          lVar16 = local_ae0;
        } while (pauVar17 != (undefined1 (*) [16])&local_2d8);
        while (local_ae0 = lVar16, lVar16 != 0) {
                    /* WARNING: Read-only address (ram,0x01444980) is written */
          if (*(long *)(lVar16 + 0x608) == 0) {
            lVar18 = *(long *)(lVar16 + 0x610);
            local_ae0 = lVar18;
          }
          else {
            *(undefined8 *)(*(long *)(lVar16 + 0x608) + 0x610) = *(undefined8 *)(lVar16 + 0x610);
            lVar18 = *(long *)(lVar16 + 0x610);
          }
          if (lVar18 != 0) {
            *(undefined8 *)(lVar18 + 0x608) = *(undefined8 *)(lVar16 + 0x608);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar16,0x620);
          lVar16 = local_ae0;
        }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        if (local_ae8 != (long *)0x0) {
          lVar16 = 0;
          iVar13 = 0;
          if (0 < (int)local_ae8[1]) {
            do {
              iVar13 = iVar13 + 1;
              *(undefined4 *)(*local_ae8 + 8 + lVar16) = 0;
              lVar16 = lVar16 + 0x10;
            } while (iVar13 < (int)local_ae8[1]);
          }
          *(undefined4 *)(local_ae8 + 2) = 0;
        }
        FUN_013e0990(&local_f48);
        local_fdc = 0x10;
        local_fc8 = ZEXT816((ulong)0x3f800000);
        local_fb8 = ZEXT816((ulong)0x3f80000000000000);
        local_f98._12_4_ = 0x3f800000;
        local_f98._0_12_ = ZEXT812((ulong)0);
        local_fa8 = ZEXT816((ulong)0x3f800000) << 0x40;
        local_fe8 = local_ff8;
        local_fe0 = local_ff0;
        hkQuaternionUtilImpl<float>::_computeShortestRotation
                  ((hkVector4f *)(lVar32 + *(long *)(this + 0x60)),
                   (hkVector4f *)(g_vectorfConstants + 0x1f0),(hkQuaternionf *)&local_fd8);
        hkRotationf::set((hkRotationf *)&local_f88,(hkQuaternionf *)&local_fd8);
        auVar37._0_8_ = (long)local_f88 << 0x20;
        auVar37._8_8_ = uStack_f80 << 0x20 | (ulong)local_f88 >> 0x20;
        local_fc8 = auVar37 >> 0x20;
        auVar38._0_8_ = (long)local_f78 << 0x20;
        auVar38._8_8_ = CONCAT44(uStack_f6c,uStack_f70) << 0x20 | (ulong)local_f78 >> 0x20;
        local_fb8 = auVar38 >> 0x20;
        local_fa8._0_8_ = local_f68 << 0x20;
        local_fa8._8_8_ = lStack_f60 << 0x20 | local_f68 >> 0x20;
        local_fa8 = local_fa8 >> 0x20;
        local_10d8._12_4_ = auVar12._12_4_;
        local_f98._0_12_ = ZEXT812(0);
        local_f98._12_4_ = local_10d8._12_4_;
        hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
        ::setDomainFromPoints
                  ((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                    *)&local_f48,(hkStridedVertices *)&local_fe8,(hkMatrix4f *)local_fc8,true,true);
        if (0 < local_ff0) {
          local_10c8 = 0;
          local_10b8 = 0;
          local_10d8 = auVar12;
          do {
            pfVar1 = (float *)(local_ff8 + local_10b8);
            uVar14 = 0x7fff - local_2d8;
            fVar36 = *pfVar1 * local_288 + local_258 + pfVar1[1] * local_278 + pfVar1[2] * local_268
            ;
            fVar39 = *pfVar1 * fStack_284 + fStack_254 + pfVar1[1] * fStack_274 +
                     pfVar1[2] * fStack_264;
            fVar36 = (float)((uint)(fVar36 - 0.5) & -(uint)(fVar36 < 0.0) |
                            ~-(uint)(fVar36 < 0.0) & (uint)(fVar36 + 0.5));
            fVar39 = (float)((uint)(fVar39 - 0.5) & -(uint)(fVar39 < 0.0) |
                            ~-(uint)(fVar39 < 0.0) & (uint)(fVar39 + 0.5));
            uVar24 = (int)fVar36 ^ -(uint)(2.1474836e+09 <= fVar36);
            uVar27 = (int)fVar39 ^ -(uint)(2.1474836e+09 <= fVar39);
            uVar22 = local_2d8;
            if (((int)local_2d8 <= (int)uVar24) && (uVar22 = uVar14, (int)uVar24 <= (int)uVar14)) {
              uVar22 = uVar24;
            }
            uVar24 = local_2d8;
            if (((int)local_2d8 <= (int)uVar27) && (uVar24 = uVar14, (int)uVar27 <= (int)uVar14)) {
              uVar24 = uVar27;
            }
            if ((long *****)local_ad8[((int)uVar24 >> 0xb) * 0x10 + ((int)uVar22 >> 0xb)] ==
                (long *****)0x0) {
              ppppplVar25 = local_f08;
            }
            else {
              ppppplVar25 = (long *****)
                            local_ad8[((int)uVar24 >> 0xb) * 0x10 + ((int)uVar22 >> 0xb)];
            }
            if (local_f08 != (long *****)0x0) {
              ppppplVar26 = local_f08;
              while( true ) {
                uVar14 = 0;
                lVar16 = 0;
                iVar13 = *(int *)((long)ppppplVar25[2] + 0x14);
                iVar21 = *(int *)(ppppplVar25[2] + 2);
                for (iVar13 = (*(int *)(ppppplVar25[3] + 2) - iVar21) * (uVar24 - iVar13) -
                              (*(int *)((long)ppppplVar25[3] + 0x14) - iVar13) * (uVar22 - iVar21);
                    iVar13 < 0;
                    iVar13 = (*(int *)(ppppplVar25[(ulong)(9 >> (char)uVar14 * '\x02' & 3) + 2] + 2)
                             - iVar13) * (uVar24 - iVar21) -
                             (*(int *)((long)ppppplVar25
                                             [(ulong)(9 >> (char)uVar14 * '\x02' & 3) + 2] + 0x14) -
                             iVar21) * (uVar22 - iVar13)) {
                  ppppplVar2 = ppppplVar25 + lVar16 + 5;
                  ppppplVar25 = (long *****)((ulong)*ppppplVar2 & 0xfffffffffffffffc);
                  uVar14 = 9 >> ((byte)*ppppplVar2 & 3) * '\x02' & 3;
                  lVar16 = (long)(int)uVar14;
                  iVar13 = *(int *)(ppppplVar25[lVar16 + 2] + 2);
                  iVar21 = *(int *)((long)ppppplVar25[lVar16 + 2] + 0x14);
                }
                if (0 < local_f00) {
                  local_10d8._0_4_ = local_f00;
                  do {
                    sVar20 = (char)uVar14 * '\x02';
                    uVar27 = 9 >> sVar20;
                    uVar30 = 0x12 >> sVar20;
                    uVar28 = uVar27 & 3;
                    uStack_f70 = uVar30 & 3;
                    local_f88 = ppppplVar25;
                    uStack_f80 = CONCAT44(uStack_f80._4_4_,uVar27) & 0xffffffff00000003;
                    local_f78 = ppppplVar25;
                    iVar21 = *(int *)((long)ppppplVar25[(long)(int)uVar28 + 2] + 0x14);
                    iVar4 = *(int *)(ppppplVar25[(long)(int)uVar28 + 2] + 2);
                    local_fd8 = (float)((*(int *)(ppppplVar25
                                                  [(ulong)(9 >> (char)uVar28 * '\x02' & 3) + 2] + 2)
                                        - iVar4) * (uVar24 - iVar21) -
                                       (*(int *)((long)ppppplVar25
                                                       [(ulong)(9 >> (char)uVar28 * '\x02' & 3) + 2]
                                                + 0x14) - iVar21) * (uVar22 - iVar4));
                    iVar21 = *(int *)(ppppplVar25[(long)(int)uStack_f70 + 2] + 2);
                    iVar4 = *(int *)((long)ppppplVar25[(long)(int)uStack_f70 + 2] + 0x14);
                    iStack_fd4 = (*(int *)(ppppplVar25
                                           [(ulong)(9 >> (char)uStack_f70 * '\x02' & 3) + 2] + 2) -
                                 iVar21) * (uVar24 - iVar4) -
                                 (*(int *)((long)ppppplVar25
                                                 [(ulong)(9 >> (char)uStack_f70 * '\x02' & 3) + 2] +
                                          0x14) - iVar4) * (uVar22 - iVar21);
                    uVar31 = (ulong)(iStack_fd4 <= (int)local_fd8);
                    if (-1 < *(int *)(local_fc8 + uVar31 * 4 + -0x10)) {
                      uVar7 = local_fb8._8_8_;
                      switch((-(iStack_fd4 == 0) & 4U) + (iVar13 == 0) + (-(local_fd8 == 0.0) & 2U))
                      {
                      case 0:
                        local_fc8._0_8_ = local_fc8._4_8_ << 0x20;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_4_ = uVar14;
                        goto LAB_013e6811;
                      case 1:
                        local_fc8._0_4_ = 1;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_4_ = uVar14;
                        goto LAB_013e6811;
                      case 2:
                        local_fc8._0_4_ = 1;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_8_ = uStack_f80;
                        local_fb8 = CONCAT88(uVar7,local_fb8._0_8_);
                        goto LAB_013e6811;
                      case 3:
                        local_fc8._0_4_ = 2;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_8_ = uStack_f80;
                        local_fb8 = CONCAT88(uVar7,local_fb8._0_8_);
                        goto LAB_013e6811;
                      case 4:
                        local_fc8._0_4_ = 1;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_8_ = CONCAT44(uStack_f6c,uVar30) & 0xffffffff00000003;
                        local_fb8 = CONCAT88(uVar7,local_fb8._0_8_);
                        goto LAB_013e6811;
                      case 5:
                        local_fc8._0_4_ = 2;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_4_ = uVar14;
                        goto LAB_013e6811;
                      case 6:
                        local_fc8._0_4_ = 2;
                        local_fc8._8_8_ = ppppplVar25;
                        local_fb8._0_8_ = CONCAT44(uStack_f6c,uVar30) & 0xffffffff00000003;
                        local_fb8 = CONCAT88(uVar7,local_fb8._0_8_);
                        goto LAB_013e6811;
                      default:
                        if ((hkgpTopology::
                             Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                             ::null()::e == '\0') && (iVar13 = __cxa_guard_acquire(), iVar13 != 0))
                        {
                          FUN_013d8510();
                        }
                        local_fc8._0_4_ = 3;
                      }
                      goto LAB_013e67f3;
                    }
                    iVar13 = -*(int *)(local_fc8 + uVar31 * 4 + -0x10);
                    uVar31 = *(ulong *)(*(long *)(local_f98 + uVar31 * 0x10 + 0x10) + 0x28 +
                                       (long)*(int *)(&uStack_f80 + uVar31 * 2) * 8);
                    ppppplVar25 = (long *****)(uVar31 & 0xfffffffffffffffc);
                    uVar14 = (uint)uVar31 & 3;
                    iVar21 = local_10d8._0_4_ + -1;
                    local_10d8._0_4_ = iVar21;
                  } while (iVar21 != 0);
                }
                if (ppppplVar26 == (long *****)0x0) break;
                ppppplVar25 = ppppplVar26;
                ppppplVar26 = (long *****)*ppppplVar26;
              }
            }
            hkErrStream::hkErrStream((hkErrStream *)&local_f88,local_248,0x200);
            hkOstream::operator<<((hkOstream *)&local_f88,"Cycle detected during point location");
            iVar13 = hkErrorFwd::messageError
                               (-0x473994a1,local_248,
                                "../../Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                                ,0x3aa);
            if (iVar13 != 0) {
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            hkErrStream::~hkErrStream((hkErrStream *)&local_f88);
            if ((hkgpTopology::
                 Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                 ::null()::e == '\0') && (iVar13 = __cxa_guard_acquire(), iVar13 != 0)) {
              FUN_013d8510();
            }
            local_fc8._0_4_ = 4;
LAB_013e67f3:
            local_fc8._8_8_ =
                 hkgpTopology::
                 Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                 ::null()::e;
            local_fb8._0_8_ = DAT_0488f6a8;
LAB_013e6811:
            hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
            ::insertVertex((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                            *)&local_f88,(int)&local_f48,uVar22,SUB41(uVar24,0),(Location *)0x1,
                           SUB81(local_fc8,0));
            if ((int)local_f88 == 0) {
              lVar16 = *(long *)(uStack_f80 + 0x10 + (long)(int)local_f78 * 8);
              *(ulong *)(lVar16 + 0x18) =
                   (ulong)((uint)*(undefined8 *)(lVar16 + 0x18) & 3) | local_10c8 << 2;
            }
            local_10b8 = local_10b8 + 0x10;
            iVar13 = (int)local_10c8 + 1;
            local_10c8 = local_10c8 + 1 & 0x3fffffffffffffff;
          } while (iVar13 < local_ff0);
        }
        if (0 < (int)plVar33[1]) {
          lVar16 = 0;
          iVar13 = 0;
          do {
            local_f78 = (long *****)(*plVar33 + lVar16);
            pDVar29 = (DefaultEdgeData *)(ulong)local_2d8;
            ppplVar6 = (*local_f78)[(long)*(int *)(local_f78 + 1) + 2];
            uVar14 = 0x7fff - local_2d8;
            fVar36 = *(float *)(ppplVar6 + 4) * local_288 + local_258 +
                     *(float *)((long)ppplVar6 + 0x24) * local_278 +
                     *(float *)(ppplVar6 + 5) * local_268;
            fVar39 = *(float *)(ppplVar6 + 4) * fStack_284 + fStack_254 +
                     *(float *)((long)ppplVar6 + 0x24) * fStack_274 +
                     *(float *)(ppplVar6 + 5) * fStack_264;
            fVar36 = (float)((uint)(fVar36 - (float)0x3f000000) & -(uint)(fVar36 < 0.0) |
                            ~-(uint)(fVar36 < 0.0) & (uint)(fVar36 + (float)0x3f000000));
            fVar39 = (float)((uint)(fVar39 - (float)0x3f000000) & -(uint)(fVar39 < 0.0) |
                            ~-(uint)(fVar39 < 0.0) & (uint)(fVar39 + (float)0x3f000000));
            uVar24 = (int)fVar36 ^ -(uint)(2.1474836e+09 <= fVar36);
            uVar27 = (int)fVar39 ^ -(uint)(2.1474836e+09 <= fVar39);
            uVar22 = local_2d8;
            if (((int)local_2d8 <= (int)uVar24) && (uVar22 = uVar14, (int)uVar24 <= (int)uVar14)) {
              uVar22 = uVar24;
            }
            uVar24 = local_2d8;
            if (((int)local_2d8 <= (int)uVar27) && (uVar24 = uVar14, (int)uVar27 <= (int)uVar14)) {
              uVar24 = uVar27;
            }
            ppplVar6 = (*local_f78)
                       [(ulong)(9 >> ((char)*(int *)(local_f78 + 1) * '\x02' & 0x1fU) & 3) + 2];
            fVar36 = *(float *)(ppplVar6 + 4) * local_288 + local_258 +
                     *(float *)((long)ppplVar6 + 0x24) * local_278 +
                     *(float *)(ppplVar6 + 5) * local_268;
            fVar39 = *(float *)(ppplVar6 + 4) * fStack_284 + fStack_254 +
                     *(float *)((long)ppplVar6 + 0x24) * fStack_274 +
                     *(float *)(ppplVar6 + 5) * fStack_264;
            fVar36 = (float)((uint)(fVar36 - (float)0x3f000000) & -(uint)(fVar36 < 0.0) |
                            ~-(uint)(fVar36 < 0.0) & (uint)(fVar36 + (float)0x3f000000));
            fVar39 = (float)((uint)(fVar39 - (float)0x3f000000) & -(uint)(fVar39 < 0.0) |
                            ~-(uint)(fVar39 < 0.0) & (uint)(fVar39 + (float)0x3f000000));
            uVar28 = (int)fVar36 ^ -(uint)(2.1474836e+09 <= fVar36);
            uVar30 = (int)fVar39 ^ -(uint)(2.1474836e+09 <= fVar39);
            uVar27 = local_2d8;
            if (((int)local_2d8 <= (int)uVar28) && (uVar27 = uVar14, (int)uVar28 <= (int)uVar14)) {
              uVar27 = uVar28;
            }
            if (((int)local_2d8 <= (int)uVar30) &&
               (pDVar29 = (DefaultEdgeData *)(ulong)uVar14, (int)uVar30 <= (int)uVar14)) {
              pDVar29 = (DefaultEdgeData *)(ulong)uVar30;
            }
            uStack_f80 = -0x7ffffffdffffffff;
            local_f88 = (long *****)&local_f78;
            hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
            ::insertEdge((int)local_fc8,(int)&local_f48,uVar22,uVar24,SUB41(uVar27,0),pDVar29);
            lVar18 = uStack_f80;
            uVar22 = uStack_f80._4_4_;
            uStack_f80 = (ulong)uStack_f80._4_4_ << 0x20;
            if (-1 < lVar18) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_f88,uVar22 * 8);
            }
            iVar13 = iVar13 + 1;
            lVar16 = lVar16 + 0x10;
          } while (iVar13 < (int)plVar33[1]);
        }
        iVar13 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                 ::partition((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                              *)&local_f48);
        if (1 < iVar13) {
          hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
          ::conformEdges((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                          *)&local_f48);
          remapPlaneIndex(this,(int)local_1080,iVar3);
          if (local_f08 != (long *****)0x0) {
            ppppplVar25 = local_f08;
            do {
              while (((ulong)ppppplVar25[8] & 0x20) == 0) {
                ppppplVar25 = (long *****)*ppppplVar25;
                if (ppppplVar25 == (long *****)0x0) goto LAB_013e6cca;
              }
              lVar16 = *plVar33;
              plVar19 = (long *)((long)(int)((ulong)ppppplVar25[2][3] >> 2) * 0x10 + lVar16);
              uVar7 = *(undefined8 *)(*plVar19 + 0x10 + (long)(int)plVar19[1] * 8);
              plVar19 = (long *)((long)(int)((ulong)ppppplVar25[3][3] >> 2) * 0x10 + lVar16);
              uVar8 = *(undefined8 *)(*plVar19 + 0x10 + (long)(int)plVar19[1] * 8);
              plVar19 = (long *)((long)(int)((ulong)ppppplVar25[4][3] >> 2) * 0x10 + lVar16);
              uVar9 = *(undefined8 *)(*plVar19 + 0x10 + (long)(int)plVar19[1] * 8);
              lVar16 = *(long *)(this + 0x28);
              if ((lVar16 == 0) ||
                 (puVar23 = *(undefined8 **)(lVar16 + 0x1000), puVar23 == (undefined8 *)0x0)) {
                lVar16 = hkGeometryProcessing::
                         PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
                         allocateNewPool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
                                          *)(this + 0x28));
                if (lVar16 != 0) {
                  puVar23 = *(undefined8 **)(lVar16 + 0x1000);
                  goto LAB_013e6c22;
                }
                puVar23 = (undefined8 *)0x0;
              }
              else {
LAB_013e6c22:
                *(undefined8 *)(lVar16 + 0x1000) = *puVar23;
                puVar23[0xe] = lVar16;
                *(int *)(lVar16 + 0x1018) = *(int *)(lVar16 + 0x1018) + 1;
              }
              puVar15 = puVar23;
              for (lVar16 = 0xe; lVar16 != 0; lVar16 = lVar16 + -1) {
                *puVar15 = 0;
                puVar15 = puVar15 + (ulong)bVar35 * -2 + 1;
              }
              *puVar23 = *(undefined8 *)(this + 0x30);
              if (*(long *)(this + 0x30) != 0) {
                *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar23;
              }
              *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
              *(undefined8 **)(this + 0x30) = puVar23;
              *(undefined4 *)(puVar23 + 10) = 0xffffffff;
              puVar23[5] = 0;
              puVar23[6] = 0;
              puVar23[7] = 0;
              uVar11 = ((undefined8 *)(*(long *)(this + 0x60) + lVar32))[1];
              puVar23[8] = *(undefined8 *)(*(long *)(this + 0x60) + lVar32);
              puVar23[9] = uVar11;
              *(int *)((long)puVar23 + 0x54) = (int)local_1080;
              uVar5 = *(undefined4 *)(local_1008 + local_1080 * 4);
              puVar23[2] = uVar7;
              puVar23[3] = uVar8;
              puVar23[4] = uVar9;
              *(undefined4 *)(puVar23 + 0xb) = uVar5;
              ppppplVar25 = (long *****)*ppppplVar25;
            } while (ppppplVar25 != (long *****)0x0);
          }
        }
LAB_013e6cca:
        local_f48 = &PTR__hkgpTriangulatorType_019da470;
        lVar32 = local_f28;
        while (lVar32 != 0) {
          if (*(long *)(lVar32 + 0x608) == 0) {
            lVar16 = *(long *)(lVar32 + 0x610);
            local_f28 = lVar16;
          }
          else {
            *(undefined8 *)(*(long *)(lVar32 + 0x608) + 0x610) = *(undefined8 *)(lVar32 + 0x610);
            lVar16 = *(long *)(lVar32 + 0x610);
            local_f28 = lVar32;
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(lVar32 + 0x608);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar32,0x620);
          lVar32 = local_f28;
        }
        local_f20 = 0;
        local_f18 = 0;
        local_f28 = 0;
        lVar32 = local_f10;
        while (lVar32 != 0) {
          if (*(long *)(lVar32 + 0xc08) == 0) {
            lVar16 = *(long *)(lVar32 + 0xc10);
            local_f10 = lVar16;
          }
          else {
            *(undefined8 *)(*(long *)(lVar32 + 0xc08) + 0xc10) = *(undefined8 *)(lVar32 + 0xc10);
            lVar16 = *(long *)(lVar32 + 0xc10);
            local_f10 = lVar32;
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0xc08) = *(undefined8 *)(lVar32 + 0xc08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar32,0xc20);
          lVar32 = local_f10;
        }
        local_f08 = (long *****)0x0;
        local_f00 = 0;
        do {
          *pauVar34 = (undefined1  [16])0x0;
          pauVar34 = pauVar34 + 1;
          local_f10 = 0;
          lVar32 = local_ae0;
        } while (pauVar34 != (undefined1 (*) [16])&local_2d8);
        while (local_ae0 = lVar32, lVar32 != 0) {
                    /* WARNING: Read-only address (ram,0x01444980) is written */
          if (*(long *)(lVar32 + 0x608) == 0) {
            lVar16 = *(long *)(lVar32 + 0x610);
            local_ae0 = lVar16;
          }
          else {
            *(undefined8 *)(*(long *)(lVar32 + 0x608) + 0x610) = *(undefined8 *)(lVar32 + 0x610);
            lVar16 = *(long *)(lVar32 + 0x610);
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(lVar32 + 0x608);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar32,0x620);
          lVar32 = local_ae0;
        }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        if (local_ae8 != (long *)0x0) {
          lVar32 = 0;
          iVar13 = 0;
          if (0 < (int)local_ae8[1]) {
            do {
              iVar13 = iVar13 + 1;
              *(undefined4 *)(*local_ae8 + 8 + lVar32) = 0;
              lVar32 = lVar32 + 0x10;
            } while (iVar13 < (int)local_ae8[1]);
          }
          *(undefined4 *)(local_ae8 + 2) = 0;
        }
        FUN_013e0990(&local_f48);
        hkgpTriangulatorBase::
        SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
        ::~SparseEdgeDataPolicy
                  ((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
                    *)&local_ae8);
        local_ef0 = 0;
        if (-1 < local_eec) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_ef8,local_eec << 4);
        }
        local_ef8 = (undefined1 *)0x0;
        local_eec = 0x80000000;
        local_f38 = &PTR__hkgpAbstractMesh_019da4b0;
        lVar32 = local_f10;
        while (lVar32 != 0) {
          if (*(long *)(lVar32 + 0xc08) == 0) {
            lVar16 = *(long *)(lVar32 + 0xc10);
            local_f10 = lVar16;
          }
          else {
            *(undefined8 *)(*(long *)(lVar32 + 0xc08) + 0xc10) = *(undefined8 *)(lVar32 + 0xc10);
            lVar16 = *(long *)(lVar32 + 0xc10);
            local_f10 = lVar32;
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0xc08) = *(undefined8 *)(lVar32 + 0xc08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar32,0xc20);
          lVar32 = local_f10;
        }
        local_f08 = (long *****)0x0;
        local_f00 = 0;
        local_f10 = 0;
        lVar32 = local_f28;
        while (local_f28 = lVar32, lVar32 != 0) {
          if (*(long *)(lVar32 + 0x608) == 0) {
            lVar16 = *(long *)(lVar32 + 0x610);
            local_f28 = lVar16;
          }
          else {
            *(undefined8 *)(*(long *)(lVar32 + 0x608) + 0x610) = *(undefined8 *)(lVar32 + 0x610);
            lVar16 = *(long *)(lVar32 + 0x610);
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(lVar32 + 0x608);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar32,0x620);
          lVar32 = local_f28;
        }
        local_f20 = 0;
        local_f18 = 0;
        local_ff0 = 0;
        local_f38 = &PTR__hkBaseObject_0196b1b0;
        local_f48 = &PTR__hkBaseObject_0196b1b0;
        if (-1 < local_fec) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_ff8,local_fec << 4);
        }
        iVar13 = (int)local_1080 + 1;
        local_1080 = local_1080 + 1;
      } while (iVar13 < local_1010);
    }
    removePlaneTriangles(this,iVar3);
    removeOrphanVertices(this);
    rebuildTrianglesTree(this,0.0);
    this[0x89] = (hkgpMesh)0x0;
    hkArray<int,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<int,hkContainerHeapAllocator> *)&local_1008);
    hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>>::_clearAndDeallocate
              ((hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>> *)&local_1018,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

