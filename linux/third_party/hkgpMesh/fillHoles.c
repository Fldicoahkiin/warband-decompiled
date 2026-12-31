// hkgpMesh::fillHoles(hkgpMesh::HoleFillingConfig const&)  Linux 0x13e7320

/* hkgpMesh::fillHoles(hkgpMesh::HoleFillingConfig const&) */

void __thiscall hkgpMesh::fillHoles(hkgpMesh *this,HoleFillingConfig *param_1)

{
  Pool *pPVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  hkgpMeshInternals *phVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *****pppppuVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  long lVar12;
  Pool *pPVar13;
  code *pcVar14;
  bool bVar15;
  long lVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  hkOstream *phVar21;
  hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *this_00;
  undefined8 *puVar22;
  undefined8 ******ppppppuVar23;
  long *plVar24;
  ulong *puVar25;
  sbyte sVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  ulong uVar32;
  undefined8 ******ppppppuVar33;
  float *pfVar34;
  long lVar35;
  long *plVar36;
  undefined8 ******ppppppuVar37;
  undefined8 *puVar38;
  long *plVar39;
  long *plVar40;
  int iVar41;
  DefaultEdgeData *pDVar42;
  ulong uVar43;
  long *plVar44;
  undefined8 ******ppppppuVar45;
  uint uVar46;
  long lVar47;
  undefined8 *in_FS_OFFSET;
  bool bVar48;
  byte bVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  float fVar53;
  float fVar57;
  float fVar58;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 extraout_XMM0_Qb;
  float fVar59;
  float fVar60;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar68;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar85;
  undefined1 auVar84 [16];
  ulong local_1198;
  long local_1188;
  undefined1 local_1178 [16];
  int local_1168;
  long local_1128;
  long local_10f0;
  uint local_10e8;
  int local_10e4;
  long local_10b8;
  uint local_10b0;
  uint local_10ac;
  long local_10a8;
  uint local_10a0;
  uint local_109c;
  hkgpMeshInternals *local_1098;
  undefined4 local_1090;
  undefined4 uStack_108c;
  ulong *local_1088;
  undefined4 local_1080;
  undefined4 local_107c;
  undefined8 local_1078;
  undefined8 uStack_1070;
  long local_1068;
  uint local_1060;
  uint local_105c;
  ulong *local_1058;
  uint local_1050;
  uint local_104c;
  undefined8 local_1048;
  uint local_1040;
  undefined4 local_103c;
  int local_1038 [2];
  long local_1030;
  int local_1028;
  int local_1018 [8];
  hkgpConvexHull local_ff8 [48];
  undefined1 local_fc8 [8];
  undefined8 uStack_fc0;
  undefined8 ******local_fb8;
  undefined8 uStack_fb0;
  undefined8 local_fa8;
  undefined8 uStack_fa0;
  undefined8 local_f98;
  undefined8 uStack_f90;
  undefined8 ******local_f88;
  uint auStack_f80 [2];
  undefined8 ******local_f78;
  uint uStack_f70;
  undefined4 uStack_f6c;
  undefined8 local_f68;
  undefined8 uStack_f60;
  undefined8 local_f58;
  undefined8 uStack_f50;
  undefined8 local_f48;
  undefined8 uStack_f40;
  undefined8 ******local_f08;
  int local_f00;
  long *local_ae8;
  long alStack_ad8 [256];
  uint local_2d8;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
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
  
  bVar49 = 0;
  iVar2 = *(int *)(this + 0x38);
  local_40 = in_FS_OFFSET[5];
  iVar3 = *(int *)(this + 0x20);
  local_10b8 = 0;
  local_10b0 = 0;
  pfVar34 = (float *)(g_vectorfConstants + 0x20);
  local_10ac = 0x80000000;
  do {
    local_f48._4_4_ = *pfVar34 * 0.14285715;
    local_f48._0_4_ = 0;
    uStack_f40 = 0;
    if ((local_10ac & 0x3fffffff) == local_10b0) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3e124925;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3e924925;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3edb6db8;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3f124925;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3f36db6e;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48._0_4_ = 0x3f5b6db8;
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
    local_f48 = (ulong *)CONCAT44(local_f48._4_4_,0x3f800000);
    if (local_10b0 == (local_10ac & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10b8,0x10);
    }
    lVar35 = (long)(int)local_10b0;
    pfVar34 = pfVar34 + 4;
    local_10b0 = local_10b0 + 1;
    hkGeometryProcessing::octahedronToNormal
              ((hkVector4f *)&local_f48,(hkVector4f *)(lVar35 * 0x10 + local_10b8));
  } while (pfVar34 != (float *)(g_vectorfConstants + 0xa0));
  if (*(int *)param_1 == 0) {
    local_10e4 = 0;
  }
  else {
    local_10a8 = 0;
    local_10a0 = 0;
    local_109c = 0x80000000;
    local_10e4 = 0;
LAB_013e78d7:
    for (phVar6 = *(hkgpMeshInternals **)(this + 0x30); phVar6 != (hkgpMeshInternals *)0x0;
        phVar6 = *(hkgpMeshInternals **)phVar6) {
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
      local_1128 = 0;
      do {
        if ((*(ulong *)(phVar6 + local_1128 * 8 + 0x28) & 0xfffffffffffffffc) == 0) {
          local_1090 = (undefined4)local_1128;
          local_1098 = phVar6;
          this_00 = (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *)
                    hkgpMeshInternals::createRing(phVar6,CONCAT44(uStack_108c,local_1090));
          if (this_00 != (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *)0x0)
          {
            if (*(int *)(this_00 + 8) < 3) {
              hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator>::clearAndDeallocate
                        (this_00);
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
            }
            else {
              lVar35 = 0;
              local_10a0 = 0;
              if (0 < *(int *)(this_00 + 8)) {
                do {
                  plVar24 = (long *)(lVar35 * 0x40 + *(long *)this_00);
                  lVar7 = *plVar24;
                  lVar47 = plVar24[1];
                  if ((local_109c & 0x3fffffff) == local_10a0) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_10a8,8
                              );
                  }
                  *(undefined8 *)(local_10a8 + (long)(int)local_10a0 * 8) =
                       *(undefined8 *)(lVar7 + 0x10 + (long)(int)lVar47 * 8);
                  iVar30 = (int)lVar35;
                  lVar35 = lVar35 + 1;
                  local_10a0 = local_10a0 + 1;
                } while (iVar30 + 1 < *(int *)(this_00 + 8));
              }
              hkgpConvexHull::hkgpConvexHull(local_ff8);
              local_1088 = (ulong *)0x0;
              local_1080 = 0;
              local_107c = 0x80000000;
              hkArray<hkVector4f,hkContainerHeapAllocator>::setSize
                        ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_1088,local_10a0);
              lVar35 = 0;
              iVar30 = 0;
              if (0 < (int)local_10a0) {
                do {
                  iVar30 = iVar30 + 1;
                  uVar8 = *(undefined8 *)(*(long *)(local_10a8 + lVar35) + 0x28);
                  puVar22 = (undefined8 *)((long)local_1088 + lVar35 * 2);
                  *puVar22 = *(undefined8 *)(*(long *)(local_10a8 + lVar35) + 0x20);
                  puVar22[1] = uVar8;
                  lVar35 = lVar35 + 8;
                } while (iVar30 < (int)local_10a0);
              }
              hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)&local_f88);
              local_f88 = (undefined8 ******)CONCAT71(local_f88._1_7_,1);
              local_f48 = local_1088;
              uStack_f40 = CONCAT44(0x10,local_1080);
              hkgpConvexHull::build
                        (local_ff8,(hkStridedVertices *)&local_f48,(BuildConfig *)&local_f88);
              iVar30 = hkgpConvexHull::getDimensions(local_ff8);
              if (iVar30 < 2) {
                hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator>::
                clearAndDeallocate(this_00);
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
              }
              else {
                bVar15 = false;
                local_1078 = hkgpConvexHull::getBestProjectionPlane(local_ff8);
                uStack_1070 = extraout_XMM0_Qb;
                if (-1 < (int)local_10b0) {
                  local_10f0 = 0;
                  do {
                    hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                    ::hkgpTriangulatorType
                              ((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                *)&local_f48);
                    local_104c = 0x10;
                    local_1058 = local_1088;
                    local_fc8 = (undefined1  [8])0x3f800000;
                    uStack_fc0 = (undefined8 ******)0;
                    local_fb8 = (undefined8 ******)0x3f80000000000000;
                    uStack_fb0 = 0;
                    local_1050 = local_1080;
                    local_fa8 = 0;
                    uStack_fa0 = 0x3f800000;
                    local_f98 = 0;
                    uStack_f90 = 0x3f80000000000000;
                    hkQuaternionUtilImpl<float>::_computeShortestRotation
                              ((hkVector4f *)&local_1078,(hkVector4f *)(g_vectorfConstants + 0x1f0),
                               (hkQuaternionf *)&local_1048);
                    hkRotationf::set((hkRotationf *)&local_f88,(hkQuaternionf *)&local_1048);
                    uStack_fc0 = (undefined8 ******)CONCAT44(auStack_f80[1],auStack_f80[0]);
                    local_fc8 = (undefined1  [8])local_f88;
                    uStack_fb0 = CONCAT44(uStack_f6c,uStack_f70);
                    local_fb8 = local_f78;
                    local_fa8 = local_f68;
                    uStack_fa0 = uStack_f60;
                    local_f58 = 0;
                    uStack_f50 = 0;
                    local_f98 = 0;
                    uStack_f90 = 0;
                    hkMatrix4f::resetFourthRow((hkMatrix4f *)local_fc8);
                    hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                    ::setDomainFromPoints
                              ((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                *)&local_f48,(hkStridedVertices *)&local_1058,
                               (hkMatrix4f *)local_fc8,true,true);
                    if ((int)local_10a0 < 1) {
                      bVar15 = true;
                    }
                    else {
                      bVar15 = true;
                      local_1198 = 0;
                      local_1188 = 0;
                      do {
                        lVar35 = *(long *)(local_10a8 + local_1188);
                        fVar59 = *(float *)(lVar35 + 0x20);
                        fVar53 = *(float *)(lVar35 + 0x24);
                        fVar57 = *(float *)(lVar35 + 0x28);
                        uVar29 = 0x7fff - local_2d8;
                        fVar58 = fVar59 * local_288 + local_258 + fVar53 * local_278 +
                                 fVar57 * local_268;
                        fVar60 = fVar59 * fStack_284 + fStack_254 + fVar53 * fStack_274 +
                                 fVar57 * fStack_264;
                        fVar65 = fVar59 * fStack_280 + fStack_250 + fVar53 * fStack_270 +
                                 fVar57 * fStack_260;
                        fVar59 = fVar59 * fStack_27c + fStack_24c + fVar53 * fStack_26c +
                                 fVar57 * fStack_25c;
                        auVar83._0_4_ = (uint)(fVar58 - 0.5) & -(uint)(fVar58 < 0.0);
                        auVar83._4_4_ = (uint)(fVar60 - 0.5) & -(uint)(fVar60 < 0.0);
                        auVar83._8_4_ = (uint)(fVar65 - 0.5) & -(uint)(fVar65 < 0.0);
                        auVar83._12_4_ = (uint)(fVar59 - 0.5) & -(uint)(fVar59 < 0.0);
                        auVar79._0_4_ = ~-(uint)(fVar58 < 0.0) & (uint)(fVar58 + 0.5);
                        auVar79._4_4_ = ~-(uint)(fVar60 < 0.0) & (uint)(fVar60 + 0.5);
                        auVar79._8_4_ = ~-(uint)(fVar65 < 0.0) & (uint)(fVar65 + 0.5);
                        auVar79._12_4_ = ~-(uint)(fVar59 < 0.0) & (uint)(fVar59 + 0.5);
                        fVar59 = SUB164(auVar83 | auVar79,0);
                        fVar53 = SUB164(auVar83 | auVar79,4);
                        uVar19 = (int)fVar59 ^ -(uint)(2.1474836e+09 <= fVar59);
                        uVar50 = (int)fVar53 ^ -(uint)(2.1474836e+09 <= fVar53);
                        uVar46 = local_2d8;
                        if (((int)local_2d8 <= (int)uVar19) &&
                           (uVar46 = uVar29, (int)uVar19 <= (int)uVar29)) {
                          uVar46 = uVar19;
                        }
                        uVar19 = local_2d8;
                        if (((int)local_2d8 <= (int)uVar50) &&
                           (uVar19 = uVar29, (int)uVar50 <= (int)uVar29)) {
                          uVar19 = uVar50;
                        }
                        if ((undefined8 ******)
                            alStack_ad8[((int)uVar19 >> 0xb) * 0x10 + ((int)uVar46 >> 0xb)] ==
                            (undefined8 ******)0x0) {
                          ppppppuVar37 = local_f08;
                        }
                        else {
                          ppppppuVar37 = (undefined8 ******)
                                         alStack_ad8
                                         [((int)uVar19 >> 0xb) * 0x10 + ((int)uVar46 >> 0xb)];
                        }
                        if (local_f08 != (undefined8 ******)0x0) {
                          ppppppuVar23 = local_f08;
                          while( true ) {
                            uVar29 = 0;
                            lVar35 = 0;
                            iVar30 = *(int *)((long)ppppppuVar37[2] + 0x14);
                            iVar18 = *(int *)(ppppppuVar37[2] + 2);
                            for (iVar30 = (*(int *)(ppppppuVar37[3] + 2) - iVar18) *
                                          (uVar19 - iVar30) -
                                          (*(int *)((long)ppppppuVar37[3] + 0x14) - iVar30) *
                                          (uVar46 - iVar18); iVar30 < 0;
                                iVar30 = (*(int *)(ppppppuVar37
                                                   [(ulong)(9 >> (char)uVar29 * '\x02' & 3) + 2] + 2
                                                  ) - iVar30) * (uVar19 - iVar18) -
                                         (*(int *)((long)ppppppuVar37
                                                         [(ulong)(9 >> (char)uVar29 * '\x02' & 3) +
                                                          2] + 0x14) - iVar18) * (uVar46 - iVar30))
                            {
                              ppppppuVar33 = ppppppuVar37 + lVar35 + 5;
                              ppppppuVar37 = (undefined8 ******)
                                             ((ulong)*ppppppuVar33 & 0xfffffffffffffffc);
                              uVar29 = 9 >> ((byte)*ppppppuVar33 & 3) * '\x02' & 3;
                              lVar35 = (long)(int)uVar29;
                              iVar30 = *(int *)(ppppppuVar37[lVar35 + 2] + 2);
                              iVar18 = *(int *)((long)ppppppuVar37[lVar35 + 2] + 0x14);
                            }
                            if (0 < local_f00) {
                              iVar18 = local_f00;
                              do {
                                sVar26 = (char)uVar29 * '\x02';
                                uVar50 = 9 >> sVar26;
                                uVar51 = 0x12 >> sVar26;
                                auStack_f80[0] = uVar50 & 3;
                                uStack_f70 = uVar51 & 3;
                                local_f88 = ppppppuVar37;
                                local_f78 = ppppppuVar37;
                                iVar20 = *(int *)(ppppppuVar37[(long)(int)auStack_f80[0] + 2] + 2);
                                iVar4 = *(int *)((long)ppppppuVar37[(long)(int)auStack_f80[0] + 2] +
                                                0x14);
                                iVar41 = (*(int *)(ppppppuVar37
                                                   [(ulong)(9 >> (char)auStack_f80[0] * '\x02' & 3)
                                                    + 2] + 2) - iVar20) * (uVar19 - iVar4) -
                                         (*(int *)((long)ppppppuVar37
                                                         [(ulong)(9 >> (char)auStack_f80[0] * '\x02'
                                                                 & 3) + 2] + 0x14) - iVar4) *
                                         (uVar46 - iVar20);
                                iVar20 = *(int *)(ppppppuVar37[(long)(int)uStack_f70 + 2] + 2);
                                iVar4 = *(int *)((long)ppppppuVar37[(long)(int)uStack_f70 + 2] +
                                                0x14);
                                iVar20 = (*(int *)(ppppppuVar37
                                                   [(ulong)(9 >> (char)uStack_f70 * '\x02' & 3) + 2]
                                                  + 2) - iVar20) * (uVar19 - iVar4) -
                                         (*(int *)((long)ppppppuVar37
                                                         [(ulong)(9 >> (char)uStack_f70 * '\x02' & 3
                                                                 ) + 2] + 0x14) - iVar4) *
                                         (uVar46 - iVar20);
                                local_1048 = (undefined8 ******)CONCAT44(iVar20,iVar41);
                                uVar32 = (ulong)(iVar20 <= iVar41);
                                if (-1 < local_1038[uVar32 - 4]) {
                                  switch((-(iVar20 == 0) & 4U) +
                                         (iVar30 == 0) + (-(iVar41 == 0) & 2U)) {
                                  case 0:
                                    local_fc8 = (undefined1  [8])
                                                ((ulong)(uint)local_fc8._4_4_ << 0x20);
                                    local_fb8 = (undefined8 ******)CONCAT44(local_fb8._4_4_,uVar29);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 1:
                                    local_fc8._0_4_ = 1;
                                    local_fb8 = (undefined8 ******)CONCAT44(local_fb8._4_4_,uVar29);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 2:
                                    local_fc8._0_4_ = 1;
                                    local_fb8 = (undefined8 ******)
                                                (CONCAT44(auStack_f80[1],uVar50) &
                                                0xffffffff00000003);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 3:
                                    local_fc8._0_4_ = 2;
                                    local_fb8 = (undefined8 ******)
                                                (CONCAT44(auStack_f80[1],uVar50) &
                                                0xffffffff00000003);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 4:
                                    local_fc8._0_4_ = 1;
                                    local_fb8 = (undefined8 ******)
                                                (CONCAT44(uStack_f6c,uVar51) & 0xffffffff00000003);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 5:
                                    local_fc8._0_4_ = 2;
                                    local_fb8 = (undefined8 ******)CONCAT44(local_fb8._4_4_,uVar29);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  case 6:
                                    local_fc8._0_4_ = 2;
                                    local_fb8 = (undefined8 ******)
                                                (CONCAT44(uStack_f6c,uVar51) & 0xffffffff00000003);
                                    uStack_fc0 = ppppppuVar37;
                                    break;
                                  default:
                                    puVar22 = (undefined8 *)
                                              hkgpTopology::
                                              Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                                              ::null();
                                    local_fc8._0_4_ = 3;
                                    local_fb8 = (undefined8 ******)puVar22[1];
                                    uStack_fc0 = (undefined8 ******)*puVar22;
                                  }
                                  goto LAB_013e88fd;
                                }
                                iVar30 = -local_1038[uVar32 - 4];
                                uVar32 = *(ulong *)(*(long *)(auStack_f80 + uVar32 * 4 + -2) + 0x28
                                                   + (long)(int)auStack_f80[uVar32 * 4] * 8);
                                ppppppuVar37 = (undefined8 ******)(uVar32 & 0xfffffffffffffffc);
                                uVar29 = (uint)uVar32 & 3;
                                iVar18 = iVar18 + -1;
                              } while (iVar18 != 0);
                            }
                            if (ppppppuVar23 == (undefined8 ******)0x0) break;
                            ppppppuVar37 = ppppppuVar23;
                            ppppppuVar23 = (undefined8 ******)*ppppppuVar23;
                          }
                        }
                        hkErrStream::hkErrStream((hkErrStream *)&local_f88,local_248,0x200);
                        hkOstream::operator<<
                                  ((hkOstream *)&local_f88,"Cycle detected during point location");
                        iVar30 = hkErrorFwd::messageError
                                           (-0x473994a1,local_248,
                                            "../../Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                                            ,0x3aa);
                        if (iVar30 != 0) {
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        hkErrStream::~hkErrStream((hkErrStream *)&local_f88);
                        if ((hkgpTopology::
                             Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                             ::null()::e == '\0') && (iVar30 = __cxa_guard_acquire(), iVar30 != 0))
                        {
                          FUN_013d8510();
                        }
                        local_fc8._0_4_ = 4;
                        uStack_fc0 = hkgpTopology::
                                     Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                                     ::null()::e;
                        local_fb8 = DAT_0488f6a8;
LAB_013e88fd:
                        hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                        ::insertVertex((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                        *)local_1038,(int)&local_f48,uVar46,SUB41(uVar19,0),
                                       (Location *)0x1,SUB81(local_fc8,0));
                        if (local_1038[0] == 0) {
                          lVar35 = *(long *)(local_1030 + 0x10 + (long)local_1028 * 8);
                          *(ulong *)(lVar35 + 0x18) =
                               (ulong)((uint)*(undefined8 *)(lVar35 + 0x18) & 3) | local_1198 << 2;
                        }
                        else {
                          bVar15 = false;
                        }
                        local_1188 = local_1188 + 8;
                        iVar30 = (int)local_1198 + 1;
                        local_1198 = local_1198 + 1 & 0x3fffffffffffffff;
                      } while (iVar30 < (int)local_10a0);
                    }
                    local_1060 = 0;
                    local_105c = 0x80000000;
                    local_1068 = 0;
                    if (0 < *(int *)(this_00 + 8)) {
                      ppppppuVar37 = (undefined8 ******)0x0;
                      lVar35 = 0;
                      while( true ) {
                        lVar7 = *(long *)this_00;
                        lVar47 = (long)ppppppuVar37 * 0x40;
                        if ((local_105c & 0x3fffffff) == (uint)lVar35) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_1068,0x10);
                          lVar35 = (long)(int)local_1060;
                        }
                        puVar22 = (undefined8 *)(lVar35 * 0x10 + local_1068);
                        *puVar22 = *(undefined8 *)(lVar7 + lVar47);
                        puVar22[1] = ((undefined8 *)(lVar7 + lVar47))[1];
                        local_1060 = local_1060 + 1;
                        uVar5 = *(undefined4 *)((undefined8 *)(*(long *)this_00 + lVar47) + 1);
                        uVar8 = *(undefined8 *)(*(long *)this_00 + lVar47);
                        if (local_1060 == (local_105c & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_1068,0x10);
                        }
                        puVar22 = (undefined8 *)((long)(int)local_1060 * 0x10 + local_1068);
                        *puVar22 = uVar8;
                        *(uint *)(puVar22 + 1) = 9 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
                        local_1060 = local_1060 + 1;
                        uVar5 = *(undefined4 *)((undefined8 *)(*(long *)this_00 + lVar47) + 1);
                        uVar8 = *(undefined8 *)(*(long *)this_00 + lVar47);
                        if (local_1060 == (local_105c & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_1068,0x10);
                        }
                        puVar22 = (undefined8 *)((long)(int)local_1060 * 0x10 + local_1068);
                        *puVar22 = uVar8;
                        *(uint *)(puVar22 + 1) = 0x12 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
                        local_1060 = local_1060 + 1;
                        auStack_f80[1] = -0x7ffffffe;
                        auStack_f80[0] = 1;
                        lVar27 = ((long *)(*(long *)this_00 + lVar47))[1];
                        lVar35 = *(long *)(*(long *)this_00 + lVar47);
                        pDVar42 = (DefaultEdgeData *)(ulong)local_2d8;
                        lVar7 = *(long *)(lVar35 + 0x10 + (long)(int)lVar27 * 8);
                        uVar29 = 0x7fff - local_2d8;
                        fVar59 = *(float *)(lVar7 + 0x20) * local_288 + local_258 +
                                 *(float *)(lVar7 + 0x24) * local_278 +
                                 *(float *)(lVar7 + 0x28) * local_268;
                        fVar53 = *(float *)(lVar7 + 0x20) * fStack_284 + fStack_254 +
                                 *(float *)(lVar7 + 0x24) * fStack_274 +
                                 *(float *)(lVar7 + 0x28) * fStack_264;
                        fVar59 = (float)((uint)(fVar59 - 0.5) & -(uint)(fVar59 < 0.0) |
                                        ~-(uint)(fVar59 < 0.0) & (uint)(fVar59 + 0.5));
                        fVar53 = (float)((uint)(fVar53 - 0.5) & -(uint)(fVar53 < 0.0) |
                                        ~-(uint)(fVar53 < 0.0) & (uint)(fVar53 + 0.5));
                        uVar19 = (int)fVar59 ^ -(uint)(2.1474836e+09 <= fVar59);
                        uVar50 = (int)fVar53 ^ -(uint)(2.1474836e+09 <= fVar53);
                        uVar46 = local_2d8;
                        if (((int)local_2d8 <= (int)uVar19) &&
                           (uVar46 = uVar29, (int)uVar19 <= (int)uVar29)) {
                          uVar46 = uVar19;
                        }
                        uVar19 = local_2d8;
                        if (((int)local_2d8 <= (int)uVar50) &&
                           (uVar19 = uVar29, (int)uVar50 <= (int)uVar29)) {
                          uVar19 = uVar50;
                        }
                        lVar35 = *(long *)(lVar35 + 0x10 +
                                          (ulong)(9 >> ((char)lVar27 * '\x02' & 0x1fU) & 3) * 8);
                        fVar59 = *(float *)(lVar35 + 0x20);
                        fVar53 = *(float *)(lVar35 + 0x24);
                        fVar57 = *(float *)(lVar35 + 0x28);
                        fVar58 = fVar59 * local_288 + local_258 + fVar53 * local_278 +
                                 fVar57 * local_268;
                        fVar60 = fVar59 * fStack_284 + fStack_254 + fVar53 * fStack_274 +
                                 fVar57 * fStack_264;
                        fVar65 = fVar59 * fStack_280 + fStack_250 + fVar53 * fStack_270 +
                                 fVar57 * fStack_260;
                        fVar59 = fVar59 * fStack_27c + fStack_24c + fVar53 * fStack_26c +
                                 fVar57 * fStack_25c;
                        auVar64._0_4_ = (uint)(fVar58 - 0.5) & -(uint)(fVar58 < 0.0);
                        auVar64._4_4_ = (uint)(fVar60 - 0.5) & -(uint)(fVar60 < 0.0);
                        auVar64._8_4_ = (uint)(fVar65 - 0.5) & -(uint)(fVar65 < 0.0);
                        auVar64._12_4_ = (uint)(fVar59 - 0.5) & -(uint)(fVar59 < 0.0);
                        auVar80._0_4_ = ~-(uint)(fVar58 < 0.0) & (uint)(fVar58 + 0.5);
                        auVar80._4_4_ = ~-(uint)(fVar60 < 0.0) & (uint)(fVar60 + 0.5);
                        auVar80._8_4_ = ~-(uint)(fVar65 < 0.0) & (uint)(fVar65 + 0.5);
                        auVar80._12_4_ = ~-(uint)(fVar59 < 0.0) & (uint)(fVar59 + 0.5);
                        fVar59 = SUB164(auVar64 | auVar80,0);
                        fVar53 = SUB164(auVar64 | auVar80,4);
                        uVar51 = (int)fVar59 ^ -(uint)(2.1474836e+09 <= fVar59);
                        uVar52 = (int)fVar53 ^ -(uint)(2.1474836e+09 <= fVar53);
                        uVar50 = local_2d8;
                        if (((int)local_2d8 <= (int)uVar51) &&
                           (uVar50 = uVar29, (int)uVar51 <= (int)uVar29)) {
                          uVar50 = uVar51;
                        }
                        if (((int)local_2d8 <= (int)uVar52) &&
                           (pDVar42 = (DefaultEdgeData *)(ulong)uVar29, (int)uVar52 <= (int)uVar29))
                        {
                          pDVar42 = (DefaultEdgeData *)(ulong)uVar52;
                        }
                        local_f88 = &local_f78;
                        local_f78 = ppppppuVar37;
                        hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                        ::insertEdge((int)local_1018,(int)&local_f48,uVar46,uVar19,SUB41(uVar50,0),
                                     pDVar42);
                        auStack_f80[0] = 0;
                        if (local_1018[0] != 0) {
                          bVar15 = false;
                        }
                        if (-1 < (int)auStack_f80[1]) {
                          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                    (&hkContainerHeapAllocator::s_alloc,local_f88,auStack_f80[1] * 8
                                    );
                        }
                        iVar30 = (int)ppppppuVar37;
                        ppppppuVar37 = (undefined8 ******)((long)ppppppuVar37 + 1);
                        if (*(int *)(this_00 + 8) <= iVar30 + 1) break;
                        lVar35 = (long)(int)local_1060;
                      }
                    }
                    iVar30 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                             ::partition((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                          *)&local_f48);
                    if (iVar30 < 2) {
                      bVar15 = false;
                    }
                    hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                    ::conformEdges((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                    *)&local_f48);
                    local_1058 = (ulong *)0x0;
                    local_1050 = 0;
                    local_104c = 0x80000000;
                    hkArrayUtil::_reserve
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1058,
                               0x80,0x10);
                    local_1168 = 0;
                    do {
                      if ((bVar15) && (local_f08 != (undefined8 ******)0x0)) {
                        ppppppuVar37 = local_f08;
                        do {
                          if (((ulong)ppppppuVar37[8] & 0xffe0) == 0x20) {
                            uVar46 = 0;
                            ppppppuVar23 = ppppppuVar37;
                            do {
                              local_1048 = ppppppuVar37;
                              local_1040 = uVar46;
                              if ((*(ushort *)(((ulong)ppppppuVar23[5] & 0xfffffffffffffffc) + 0x40)
                                  & 0xffe0) == 0x20) {
                                lVar35 = *(long *)(local_10a8 +
                                                  (long)(int)((ulong)ppppppuVar23[2][3] >> 2) * 8);
                                lVar7 = *(long *)(local_10a8 +
                                                 (long)(int)((ulong)ppppppuVar37
                                                                    [(ulong)(9 >> ((char)uVar46 *
                                                                                   '\x02' & 0x1fU) &
                                                                            3) + 2][3] >> 2) * 8);
                                if (0 < (int)local_1060) {
                                  lVar47 = 0;
                                  uVar29 = local_1060;
                                  do {
                                    while( true ) {
                                      uVar19 = local_1040;
                                      ppppppuVar33 = local_1048;
                                      plVar24 = (long *)(lVar47 * 0x10 + local_1068);
                                      lVar16 = plVar24[1];
                                      lVar27 = *plVar24;
                                      lVar12 = *(long *)(lVar27 + 0x10 + (long)(int)lVar16 * 8);
                                      cVar17 = (char)lVar16;
                                      iVar30 = (int)lVar47;
                                      if (((lVar12 != lVar35) ||
                                          (*(long *)(lVar27 + 0x10 +
                                                    (ulong)(9 >> (cVar17 * '\x02' & 0x1fU) & 3) * 8)
                                           != lVar7)) &&
                                         ((lVar7 != lVar12 ||
                                          (*(long *)(lVar27 + 0x10 +
                                                    (ulong)(9 >> (cVar17 * '\x02' & 0x1fU) & 3) * 8)
                                           != lVar35)))) break;
                                      lVar27 = (long)(int)local_1040;
                                      local_10e8 = local_1040;
                                      pppppuVar9 = local_1048[lVar27 + 5];
                                      ppppppuVar45 = (undefined8 ******)
                                                     ((ulong)pppppuVar9 & 0xfffffffffffffffc);
                                      if (ppppppuVar45 != (undefined8 ******)0x0) {
                                        cVar17 = hkgpTopology::
                                                 Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                                                 ::isMaster((
                                                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                                                  *)&local_1048);
                                        if (cVar17 == '\0') {
                                          uVar50 = (uint)pppppuVar9 & 3;
                                        }
                                        else {
                                          ppppppuVar45 = ppppppuVar33;
                                          uVar50 = uVar19;
                                        }
                                        if ((1 << ((byte)uVar50 & 0x1f) &
                                            *(byte *)(ppppppuVar45 + 8) & 7) == 0) {
                                          iVar18 = FUN_013d85e0(&local_1048);
                                          if (iVar18 != 0) {
                                            if (0 < (int)local_1050) {
                                              uVar32 = (ulong)(9 >> ((char)uVar19 * '\x02' & 0x1fU)
                                                              & 3);
                                              puVar25 = local_1058;
                                              do {
                                                while( true ) {
                                                  if ((*puVar25 ==
                                                       (ulong)ppppppuVar33[lVar27 + 2][3] >> 2) &&
                                                     (puVar25[1] ==
                                                      (ulong)ppppppuVar33[uVar32 + 2][3] >> 2))
                                                  goto LAB_013e949c;
                                                  if ((ulong)ppppppuVar33[lVar27 + 2][3] >> 2 ==
                                                      puVar25[1]) break;
                                                  puVar25 = puVar25 + 2;
                                                  if (puVar25 ==
                                                      local_1058 + (ulong)(local_1050 - 1) * 2 + 2)
                                                  goto LAB_013e94eb;
                                                }
                                                if (*puVar25 ==
                                                    (ulong)ppppppuVar33[uVar32 + 2][3] >> 2)
                                                goto LAB_013e949c;
                                                puVar25 = puVar25 + 2;
                                              } while (puVar25 !=
                                                       local_1058 + (ulong)(local_1050 - 1) * 2 + 2)
                                              ;
                                            }
LAB_013e94eb:
                                            if (local_1050 == (local_104c & 0x3fffffff)) {
                                              hkArrayUtil::_reserveMore
                                                        ((hkMemoryAllocator *)
                                                         &hkContainerHeapAllocator::s_alloc,
                                                         &local_1058,0x10);
                                              local_10e8 = local_1040;
                                              ppppppuVar33 = local_1048;
                                            }
                                            lVar27 = (long)(int)local_1050;
                                            local_1050 = local_1050 + 1;
                                            local_1058[lVar27 * 2] =
                                                 (ulong)ppppppuVar33[(long)(int)local_10e8 + 2][3]
                                                 >> 2;
                                            (local_1058 + lVar27 * 2)[1] =
                                                 (ulong)local_1048
                                                        [(ulong)(9 >> ((char)local_1040 * '\x02' &
                                                                      0x1fU) & 3) + 2][3] >> 2;
                                            local_f88 = local_1048;
                                            auStack_f80[0] =
                                                 0x12 >> ((char)local_1040 * '\x02' & 0x1fU) & 3;
                                            iVar18 = 
                                                  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                                                  ::Edge::getAndClearConstraint((Edge *)&local_f88);
                                            local_f88 = (undefined8 ******)
                                                        ((ulong)local_1048
                                                                [(long)(int)local_1040 + 5] &
                                                        0xfffffffffffffffc);
                                            auStack_f80[0] =
                                                 0x12 >> ((byte)local_1048
                                                                [(long)(int)local_1040 + 5] & 3) *
                                                         '\x02' & 3;
                                            iVar20 = 
                                                  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                                                  ::Edge::getAndClearConstraint((Edge *)&local_f88);
                                            auVar83 = hkgpTopology::
                                                                                                            
                                                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                                                  ::flip((
                                                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                                                  *)&local_1048);
                                            _local_fc8 = auVar83;
                                            if (iVar18 != 0) {
                                              pppppuVar9 = auVar83._0_8_[(long)auVar83._8_4_ + 5];
                                              local_f88 = (undefined8 ******)
                                                          ((ulong)pppppuVar9 & 0xfffffffffffffffc);
                                              auStack_f80[0] =
                                                   9 >> ((byte)pppppuVar9 & 3) * '\x02' & 3;
                                              hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                                              ::Edge::setConstrained((Edge *)&local_f88);
                                            }
                                            if (iVar20 != 0) {
                                              auStack_f80[0] =
                                                   9 >> (auVar83[8] * '\x02' & 0x1fU) & 3;
                                              local_f88 = auVar83._0_8_;
                                              hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                                              ::Edge::setConstrained((Edge *)&local_f88);
                                            }
                                            local_1168 = -1;
                                            uVar29 = local_1060;
                                            break;
                                          }
                                        }
                                      }
LAB_013e949c:
                                      lVar47 = lVar47 + 1;
                                      bVar15 = false;
                                      if ((int)uVar29 <= iVar30 + 1) goto LAB_013e8f4b;
                                    }
                                    lVar47 = lVar47 + 1;
                                  } while (iVar30 + 1 < (int)uVar29);
                                }
                              }
LAB_013e8f4b:
                              uVar46 = uVar46 + 1;
                              ppppppuVar23 = ppppppuVar23 + 1;
                            } while ((bVar15) && ((int)uVar46 < 3));
                            ppppppuVar37 = (undefined8 ******)*ppppppuVar37;
                          }
                          else {
                            ppppppuVar37 = (undefined8 ******)*ppppppuVar37;
                          }
                        } while ((bVar15) &&
                                (ppppppuVar37 != (undefined8 ******)0x0
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */));
                      }
                      local_1168 = local_1168 + 1;
                    } while (local_1168 != 1);
                    iVar30 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                             ::getEdgeDataOrientation
                                       ((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                         *)&local_f48);
                    uVar46 = local_10a0;
                    if ((iVar30 != 0) || (!bVar15)) {
                      bVar48 = (int)local_10f0 != 0;
                      bVar15 = false;
                    }
                    else {
                      local_1048 = (undefined8 ******)0x0;
                      local_1040 = 0;
                      local_103c = 0x80000000;
                      local_fc8 = (undefined1  [8])0x0;
                      uStack_fc0 = (undefined8 ******)0x8000000000000000;
                      for (ppppppuVar37 = local_f08; ppppppuVar37 != (undefined8 ******)0x0;
                          ppppppuVar37 = (undefined8 ******)*ppppppuVar37) {
                        while (((ulong)ppppppuVar37[8] & 0xffe0) == 0x20) {
                          pppppuVar9 = *(undefined8 ******)
                                        (local_10a8 +
                                        (long)(int)((ulong)ppppppuVar37[2][3] >> 2) * 8);
                          pppppuVar10 = *(undefined8 ******)
                                         (local_10a8 +
                                         (long)(int)((ulong)ppppppuVar37[3][3] >> 2) * 8);
                          pppppuVar11 = *(undefined8 ******)
                                         (local_10a8 +
                                         (long)(int)((ulong)ppppppuVar37[4][3] >> 2) * 8);
                          ppppppuVar23 = (undefined8 ******)
                                         hkGeometryProcessing::
                                         PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
                                         ::allocate((
                                                  PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
                                                  *)(this + 0x28));
                          if (ppppppuVar23 != (undefined8 ******)0x0) {
                            ppppppuVar23[1] = (undefined8 *****)0x0;
                            *ppppppuVar23 = *(undefined8 ******)(this + 0x30);
                            if (*(long *)(this + 0x30) != 0) {
                              *(undefined8 *******)(*(long *)(this + 0x30) + 8) = ppppppuVar23;
                            }
                            *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
                            *(undefined8 *******)(this + 0x30) = ppppppuVar23;
                          }
                          uVar5 = *(undefined4 *)(phVar6 + 0x50);
                          ppppppuVar23[5] = (undefined8 *****)0x0;
                          ppppppuVar23[6] = (undefined8 *****)0x0;
                          ppppppuVar23[7] = (undefined8 *****)0x0;
                          *(undefined4 *)(ppppppuVar23 + 10) = uVar5;
                          uVar5 = *(undefined4 *)(phVar6 + 0x58);
                          ppppppuVar23[2] = pppppuVar9;
                          ppppppuVar23[3] = pppppuVar10;
                          ppppppuVar23[4] = pppppuVar11;
                          lVar35 = 0;
                          *(undefined4 *)(ppppppuVar23 + 0xb) = uVar5;
                          setPlane(this,(hkVector4f *)(pppppuVar9 + 4),
                                   (hkVector4f *)(pppppuVar10 + 4),(hkVector4f *)(pppppuVar11 + 4),
                                   (hkVector4f *)(ppppppuVar23 + 8),true);
                          do {
                            uVar32 = (ulong)ppppppuVar37[lVar35 + 5] & 0xfffffffffffffffc;
                            if ((uVar32 != 0) && (local_ae8 != (long *)0x0)) {
                              uVar29 = (uint)ppppppuVar37[lVar35 + 5] & 3;
                              lVar7 = *(long *)(uVar32 + 0x10 + (ulong)uVar29 * 8);
                              lVar47 = *(long *)(uVar32 + 0x10 +
                                                (ulong)(9 >> (char)uVar29 * '\x02' & 3) * 8);
                              puVar22 = (undefined8 *)
                                        ((long)(int)((uint)((*(int *)(lVar47 + 0x10) * 0x8000 +
                                                            *(int *)(lVar47 + 0x14)) * 0x1958e9 ^
                                                           (*(int *)(lVar7 + 0x10) * 0x8000 +
                                                           *(int *)(lVar7 + 0x14)) * 0x3442a5) %
                                                    *(uint *)(local_ae8 + 1)) * 0x10 + *local_ae8);
                              iVar30 = *(int *)(puVar22 + 1);
                              if (0 < iVar30) {
                                plVar24 = (long *)*puVar22;
                                iVar18 = 0;
                                do {
                                  if ((lVar7 == *plVar24) && (lVar47 == plVar24[1])) {
                                    if ((plVar24 != (long *)0x0) &&
                                       ((undefined8 *)plVar24[3] != (undefined8 *)0x0)) {
                                      plVar24 = (long *)((long)**(int **)plVar24[3] * 0x40 +
                                                        *(long *)this_00);
                                      ppppppuVar23[lVar35 + 5] =
                                           (undefined8 *****)
                                           ((ulong)*(uint *)(plVar24 + 1) + *plVar24);
                                      if (*plVar24 != 0) {
                                        *(long *)(*plVar24 + 0x28 + (long)(int)plVar24[1] * 8) =
                                             (long)ppppppuVar23 + lVar35;
                                      }
                                      goto LAB_013e920d;
                                    }
                                    break;
                                  }
                                  iVar18 = iVar18 + 1;
                                  plVar24 = plVar24 + 4;
                                } while (iVar18 != iVar30);
                              }
                            }
                            auStack_f80[0] = (uint)lVar35;
                            local_f88 = ppppppuVar23;
                            hkArrayBase<hkgpMeshBase::Edge>::_pushBack
                                      ((hkArrayBase<hkgpMeshBase::Edge> *)&local_1048,
                                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                       (Edge *)&local_f88);
LAB_013e920d:
                            lVar35 = lVar35 + 1;
                          } while (lVar35 != 3);
                          if ((uint)uStack_fc0 == (uStack_fc0._4_4_ & 0x3fffffff)) {
                            hkArrayUtil::_reserveMore
                                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                       local_fc8,8);
                          }
                          *(undefined8 *******)((long)local_fc8 + (long)(int)(uint)uStack_fc0 * 8) =
                               ppppppuVar23;
                          uStack_fc0 = (undefined8 ******)
                                       CONCAT44(uStack_fc0._4_4_,(uint)uStack_fc0 + 1);
                          ppppppuVar37 = (undefined8 ******)*ppppppuVar37;
                          if (ppppppuVar37 == (undefined8 ******)0x0) goto LAB_013e9258;
                        }
                      }
LAB_013e9258:
                      bindEdgeList(this,(hkArray *)&local_1048);
                      if (local_1040 == 0) {
                        local_10e4 = local_10e4 + 1;
                        bVar48 = false;
                        bVar15 = true;
                      }
                      else {
                        lVar35 = 0;
                        iVar30 = 0;
                        if (0 < (int)(uint)uStack_fc0) {
                          do {
                            iVar30 = iVar30 + 1;
                            puVar22 = (undefined8 *)((long)local_fc8 + lVar35);
                            lVar35 = lVar35 + 8;
                            removeTriangle(this,(Triangle *)*puVar22);
                          } while (iVar30 < (int)(uint)uStack_fc0);
                        }
                        lVar35 = (long)(int)uVar46 << 3;
                        uVar29 = uVar46;
                        if ((int)uVar46 < (int)local_10a0) {
                          do {
                            plVar24 = *(long **)(local_10a8 + lVar35);
                            lVar7 = *plVar24;
                            plVar40 = (long *)plVar24[1];
                            if (lVar7 != 0) {
                              *(long **)(lVar7 + 8) = plVar40;
                            }
                            if (plVar40 == (long *)0x0) {
                              *(long *)(this + 0x18) = lVar7;
                            }
                            else {
                              *plVar40 = lVar7;
                            }
                            *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
                            pPVar13 = (Pool *)plVar24[0xc];
                            pPVar1 = pPVar13 + 0xe18;
                            *(int *)pPVar1 = *(int *)pPVar1 + -1;
                            if (*(int *)pPVar1 == 0) {
                              hkGeometryProcessing::
                              PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::
                              releasePool((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>
                                           *)(this + 0x10),pPVar13);
                            }
                            uVar29 = uVar29 + 1;
                            lVar35 = lVar35 + 8;
                          } while ((int)uVar29 < (int)local_10a0);
                        }
                        hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator>::setSize
                                  ((hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator> *)
                                   &local_10a8,uVar46);
                        bVar48 = (int)local_10f0 != 0;
                        bVar15 = false;
                      }
                      hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::clearAndDeallocate
                                ((hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *)
                                 local_fc8);
                      hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>::clearAndDeallocate
                                ((hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *)&local_1048
                                );
                    }
                    if (bVar48) {
                      lVar35 = local_10f0 * 0x10 + local_10b8;
                      local_1078 = *(undefined8 *)(lVar35 + -0x10);
                      uStack_1070 = *(undefined8 *)(lVar35 + -8);
                    }
                    local_1050 = 0;
                    if (-1 < (int)local_104c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_1058,local_104c << 4);
                    }
                    local_1058 = (ulong *)0x0;
                    local_104c = 0x80000000;
                    local_1060 = 0;
                    if (-1 < (int)local_105c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_1068,local_105c << 4);
                    }
                    local_1068 = 0;
                    local_105c = 0x80000000;
                    hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
                    ::~hkgpTriangulatorType
                              ((hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                                *)&local_f48);
                  } while ((!bVar15) &&
                          (iVar30 = (int)local_10f0 + 1, local_10f0 = local_10f0 + 1,
                          iVar30 <= (int)local_10b0));
                }
                hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator>::
                clearAndDeallocate(this_00);
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
                if (bVar15) {
                  hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
                            ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_1088);
                  hkgpConvexHull::~hkgpConvexHull(local_ff8);
                  goto LAB_013e78d7;
                }
              }
              hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
                        ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_1088);
              hkgpConvexHull::~hkgpConvexHull(local_ff8);
            }
          }
        }
        local_1128 = local_1128 + 1;
      } while (local_1128 != 3);
    }
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
    hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator> *)&local_10a8);
  }
  iVar30 = 0;
  if (*(int *)(param_1 + 4) == 0) {
LAB_013e7e6f:
    this[0x89] = (hkgpMesh)0x0;
    hkErrStream::hkErrStream((hkErrStream *)&local_f48,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_f48,"HOLE FILLING STATS:");
    hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xae9);
    hkErrStream::~hkErrStream((hkErrStream *)&local_f48);
    hkErrStream::hkErrStream((hkErrStream *)&local_f48,local_248,0x200);
    iVar18 = *(int *)(this + 0x38);
    iVar20 = *(int *)(this + 0x20);
    phVar21 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_f48,"\tCreated: ");
    phVar21 = (hkOstream *)hkOstream::operator<<(phVar21,iVar18 - iVar2);
    phVar21 = (hkOstream *)hkOstream::operator<<(phVar21," triangles and ");
    phVar21 = (hkOstream *)hkOstream::operator<<(phVar21,iVar20 - iVar3);
    hkOstream::operator<<(phVar21," vertices");
    hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xaea);
    hkErrStream::~hkErrStream((hkErrStream *)&local_f48);
    hkErrStream::hkErrStream((hkErrStream *)&local_f48,local_248,0x200);
    phVar21 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_f48,"\tRings: ");
    phVar21 = (hkOstream *)hkOstream::operator<<(phVar21,local_10e4);
    phVar21 = (hkOstream *)hkOstream::operator<<(phVar21," AFM: ");
    hkOstream::operator<<(phVar21,iVar30);
    hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xaeb);
    hkErrStream::~hkErrStream((hkErrStream *)&local_f48);
    local_10b0 = 0;
    if (-1 < (int)local_10ac) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_10b8,local_10ac << 4);
    }
    if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  bVar15 = true;
  local_1178 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar84 = (undefined1  [16])g_vectorfConstants._528_16_;
LAB_013e7942:
  if (hkgpTopology::
      Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
      null()::e == '\0') goto LAB_013e7b28;
  do {
    uVar32 = (ulong)(uint)DAT_0488f688;
    plVar24 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e;
LAB_013e7969:
    plVar40 = *(long **)(this + 0x30);
    plVar44 = hkgpTopology::
              Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              ::null()::e;
    uVar46 = (uint)DAT_0488f688;
    if (plVar40 != (long *)0x0) {
      fVar59 = (float)local_1178._0_4_;
      do {
        uVar31 = 0;
        plVar36 = plVar40;
        do {
          if ((plVar36[5] & 0xfffffffffffffffcU) == 0) {
            uVar43 = (ulong)(9 >> ((char)uVar31 * '\x02' & 0x1fU) & 3);
            uVar28 = plVar40[uVar43 + 5];
            plVar39 = (long *)(uVar28 & 0xfffffffffffffffc);
            if ((long *)(uVar28 & 0xfffffffffffffffc) != (long *)0x0) {
              while( true ) {
                uVar29 = 9 >> ((byte)uVar28 & 3) * '\x02';
                uVar19 = uVar29 & 3;
                uVar28 = plVar39[(long)(int)uVar19 + 5];
                if ((long *)(uVar28 & 0xfffffffffffffffc) == (long *)0x0) break;
                plVar39 = (long *)(uVar28 & 0xfffffffffffffffc);
              }
              if (plVar40 != plVar39) {
                lVar35 = plVar40[uVar43 + 2];
                lVar7 = plVar36[2];
                fVar60 = *(float *)(lVar7 + 0x20) - *(float *)(lVar35 + 0x20);
                fVar65 = *(float *)(lVar7 + 0x24) - *(float *)(lVar35 + 0x24);
                fVar66 = *(float *)(lVar7 + 0x28) - *(float *)(lVar35 + 0x28);
                fVar67 = *(float *)(lVar7 + 0x2c) - *(float *)(lVar35 + 0x2c);
                lVar7 = plVar39[(ulong)(9 >> (char)uVar19 * '\x02' & 3) + 2];
                fVar68 = *(float *)(lVar7 + 0x20) - *(float *)(lVar35 + 0x20);
                fVar71 = *(float *)(lVar7 + 0x24) - *(float *)(lVar35 + 0x24);
                fVar72 = *(float *)(lVar7 + 0x28) - *(float *)(lVar35 + 0x28);
                fVar73 = *(float *)(lVar7 + 0x2c) - *(float *)(lVar35 + 0x2c);
                fVar53 = fVar71 * fVar60 - fVar65 * fVar68;
                fVar57 = fVar72 * fVar65 - fVar66 * fVar71;
                fVar58 = fVar68 * fVar66 - fVar60 * fVar72;
                if (!bVar15) {
LAB_013e7c8a:
                  fVar53 = fVar60 * fVar60;
                  fVar57 = fVar65 * fVar65;
                  fVar58 = fVar66 * fVar66;
                  auVar74._0_4_ = fVar58 + fVar57 + fVar53;
                  auVar74._4_4_ = fVar58 + fVar57 + fVar53;
                  auVar74._8_4_ = fVar58 + fVar57 + fVar53;
                  auVar74._12_4_ = fVar58 + fVar57 + fVar53;
                  auVar83 = rsqrtps(auVar84,auVar74);
                  fVar53 = auVar83._0_4_;
                  fVar57 = auVar83._4_4_;
                  fVar58 = auVar83._8_4_;
                  fVar85 = auVar83._12_4_;
                  uVar19 = -(uint)(0.0 - auVar74._0_4_ < 0.0);
                  uVar50 = -(uint)(0.0 - auVar74._4_4_ < 0.0);
                  uVar51 = -(uint)(0.0 - auVar74._8_4_ < 0.0);
                  uVar52 = -(uint)(0.0 - auVar74._12_4_ < 0.0);
                  auVar81._4_4_ = uVar50;
                  auVar81._0_4_ = uVar19;
                  auVar81._8_4_ = uVar51;
                  auVar81._12_4_ = uVar52;
                  iVar18 = movmskps((int)lVar7,auVar81);
                  auVar84._0_4_ = (float)0x40400000 - auVar74._0_4_ * fVar53 * fVar53;
                  auVar84._4_4_ = (float)0x40400000 - auVar74._4_4_ * fVar57 * fVar57;
                  auVar84._8_4_ = (float)0x40400000 - auVar74._8_4_ * fVar58 * fVar58;
                  auVar84._12_4_ = (float)0x40400000 - auVar74._12_4_ * fVar85 * fVar85;
                  auVar75._0_4_ = ~uVar19 & (uint)fVar60;
                  auVar75._4_4_ = ~uVar50 & (uint)fVar65;
                  auVar75._8_4_ = ~uVar51 & (uint)fVar66;
                  auVar75._12_4_ = ~uVar52 & (uint)fVar67;
                  auVar54._0_4_ =
                       (uint)((float)(~-(uint)(auVar74._0_4_ <= 0.0) &
                                     (uint)(fVar53 * (float)0x3f000000 * auVar84._0_4_)) * fVar60) &
                       uVar19;
                  auVar54._4_4_ =
                       (uint)((float)(~-(uint)(auVar74._4_4_ <= 0.0) &
                                     (uint)(fVar57 * (float)0x3f000000 * auVar84._4_4_)) * fVar65) &
                       uVar50;
                  auVar54._8_4_ =
                       (uint)((float)(~-(uint)(auVar74._8_4_ <= 0.0) &
                                     (uint)(fVar58 * (float)0x3f000000 * auVar84._8_4_)) * fVar66) &
                       uVar51;
                  auVar54._12_4_ =
                       (uint)((float)(~-(uint)(auVar74._12_4_ <= 0.0) &
                                     (uint)(fVar85 * (float)0x3f000000 * auVar84._12_4_)) * fVar67)
                       & uVar52;
                  auVar54 = auVar54 | auVar75;
                  if (iVar18 != 0) {
                    fVar53 = fVar68 * fVar68;
                    fVar57 = fVar71 * fVar71;
                    fVar58 = fVar72 * fVar72;
                    auVar76._0_4_ = fVar58 + fVar57 + fVar53;
                    auVar76._4_4_ = fVar58 + fVar57 + fVar53;
                    auVar76._8_4_ = fVar58 + fVar57 + fVar53;
                    auVar76._12_4_ = fVar58 + fVar57 + fVar53;
                    auVar83 = rsqrtps(auVar84,auVar76);
                    fVar53 = auVar83._0_4_;
                    fVar57 = auVar83._4_4_;
                    fVar58 = auVar83._8_4_;
                    fVar60 = auVar83._12_4_;
                    uVar19 = -(uint)(0.0 - auVar76._0_4_ < 0.0);
                    uVar50 = -(uint)(0.0 - auVar76._4_4_ < 0.0);
                    uVar51 = -(uint)(0.0 - auVar76._8_4_ < 0.0);
                    uVar52 = -(uint)(0.0 - auVar76._12_4_ < 0.0);
                    auVar82._4_4_ = uVar50;
                    auVar82._0_4_ = uVar19;
                    auVar82._8_4_ = uVar51;
                    auVar82._12_4_ = uVar52;
                    iVar18 = movmskps(iVar18,auVar82);
                    auVar84._0_4_ = (float)0x40400000 - auVar76._0_4_ * fVar53 * fVar53;
                    auVar84._4_4_ = (float)0x40400000 - auVar76._4_4_ * fVar57 * fVar57;
                    auVar84._8_4_ = (float)0x40400000 - auVar76._8_4_ * fVar58 * fVar58;
                    auVar84._12_4_ = (float)0x40400000 - auVar76._12_4_ * fVar60 * fVar60;
                    auVar77._0_4_ = ~uVar19 & (uint)fVar68;
                    auVar77._4_4_ = ~uVar50 & (uint)fVar71;
                    auVar77._8_4_ = ~uVar51 & (uint)fVar72;
                    auVar77._12_4_ = ~uVar52 & (uint)fVar73;
                    auVar61._0_4_ =
                         (uint)((float)(~-(uint)(auVar76._0_4_ <= 0.0) &
                                       (uint)(fVar53 * (float)0x3f000000 * auVar84._0_4_)) * fVar68)
                         & uVar19;
                    auVar61._4_4_ =
                         (uint)((float)(~-(uint)(auVar76._4_4_ <= 0.0) &
                                       (uint)(fVar57 * (float)0x3f000000 * auVar84._4_4_)) * fVar71)
                         & uVar50;
                    auVar61._8_4_ =
                         (uint)((float)(~-(uint)(auVar76._8_4_ <= 0.0) &
                                       (uint)(fVar58 * (float)0x3f000000 * auVar84._8_4_)) * fVar72)
                         & uVar51;
                    auVar61._12_4_ =
                         (uint)((float)(~-(uint)(auVar76._12_4_ <= 0.0) &
                                       (uint)(fVar60 * (float)0x3f000000 * auVar84._12_4_)) * fVar73
                               ) & uVar52;
                    auVar61 = auVar61 | auVar77;
                    if (iVar18 != 0) {
                      fVar53 = auVar54._0_4_ * auVar61._0_4_;
                      fVar57 = auVar54._4_4_ * auVar61._4_4_;
                      fVar58 = auVar54._8_4_ * auVar61._8_4_;
                      auVar55._0_4_ = fVar58 + fVar57 + fVar53;
                      auVar55._4_4_ = fVar58 + fVar57 + fVar53;
                      auVar55._8_4_ = fVar58 + fVar57 + fVar53;
                      auVar55._12_4_ = fVar58 + fVar57 + fVar53;
                      uVar28 = CONCAT44(auVar55._4_4_,auVar55._0_4_);
                      auVar62._0_8_ = uVar28 & 0x7fffffff7fffffff;
                      auVar62._8_4_ = ABS(auVar55._8_4_);
                      auVar62._12_4_ = ABS(auVar55._12_4_);
                      auVar83 = minps(auVar62,hkMath::hkSse_floatOne);
                      fVar65 = auVar83._0_4_;
                      fVar66 = auVar83._4_4_;
                      fVar67 = auVar83._8_4_;
                      fVar68 = auVar83._12_4_;
                      uVar19 = -(uint)((float)0x3f000000 < fVar65);
                      uVar50 = -(uint)((float)0x3f000000 < fVar66);
                      uVar51 = -(uint)((float)0x3f000000 < fVar67);
                      uVar52 = -(uint)((float)0x3f000000 < fVar68);
                      auVar69._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar65) * (float)0x3f000000;
                      auVar69._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar66) * (float)0x3f000000;
                      auVar69._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar67) * (float)0x3f000000;
                      auVar69._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar68) * (float)0x3f000000;
                      auVar63._0_4_ = (uint)fVar65 & -(uint)(fVar65 < 0.0001);
                      auVar63._4_4_ = (uint)fVar66 & -(uint)(fVar66 < 0.0001);
                      auVar63._8_4_ = (uint)fVar67 & -(uint)(fVar67 < 0.0001);
                      auVar63._12_4_ = (uint)fVar68 & -(uint)(fVar68 < 0.0001);
                      auVar83 = sqrtps(auVar55,auVar69);
                      fVar53 = (float)(~uVar19 & (uint)fVar65 | auVar83._0_4_ & uVar19);
                      fVar57 = (float)(~uVar50 & (uint)fVar66 | auVar83._4_4_ & uVar50);
                      fVar58 = (float)(~uVar51 & (uint)fVar67 | auVar83._8_4_ & uVar51);
                      fVar60 = (float)(~uVar52 & (uint)fVar68 | auVar83._12_4_ & uVar52);
                      fVar71 = (float)(~uVar19 & (uint)(fVar65 * fVar65) |
                                      uVar19 & (uint)auVar69._0_4_);
                      fVar72 = (float)(~uVar50 & (uint)(fVar66 * fVar66) |
                                      uVar50 & (uint)auVar69._4_4_);
                      fVar73 = (float)(~uVar51 & (uint)(fVar67 * fVar67) |
                                      uVar51 & (uint)auVar69._8_4_);
                      fVar85 = (float)(~uVar52 & (uint)(fVar68 * fVar68) |
                                      uVar52 & (uint)auVar69._12_4_);
                      fVar53 = ((((fVar71 * 0.0421632 + 0.024181312) * fVar71 + 0.045470025) *
                                 fVar71 + 0.074953005) * fVar71 + 0.16666752) * fVar71 * fVar53 +
                               fVar53;
                      fVar57 = ((((fVar72 * 0.0421632 + 0.024181312) * fVar72 + 0.045470025) *
                                 fVar72 + 0.074953005) * fVar72 + 0.16666752) * fVar72 * fVar57 +
                               fVar57;
                      fVar58 = ((((fVar73 * 0.0421632 + 0.024181312) * fVar73 + 0.045470025) *
                                 fVar73 + 0.074953005) * fVar73 + 0.16666752) * fVar73 * fVar58 +
                               fVar58;
                      fVar60 = ((((fVar85 * 0.0421632 + 0.024181312) * fVar85 + 0.045470025) *
                                 fVar85 + 0.074953005) * fVar85 + 0.16666752) * fVar85 * fVar60 +
                               fVar60;
                      auVar70._0_4_ = (uint)((float)0x3fc90fdb - (fVar53 + fVar53)) & uVar19;
                      auVar70._4_4_ = (uint)((float)0x3fc90fdb - (fVar57 + fVar57)) & uVar50;
                      auVar70._8_4_ = (uint)((float)0x3fc90fdb - (fVar58 + fVar58)) & uVar51;
                      auVar70._12_4_ = (uint)((float)0x3fc90fdb - (fVar60 + fVar60)) & uVar52;
                      auVar78._0_4_ = ~uVar19 & (uint)fVar53;
                      auVar78._4_4_ = ~uVar50 & (uint)fVar57;
                      auVar78._8_4_ = ~uVar51 & (uint)fVar58;
                      auVar78._12_4_ = ~uVar52 & (uint)fVar60;
                      auVar78 = auVar78 | auVar70;
                      auVar56._0_4_ = ~-(uint)(fVar65 < 0.0001) & auVar78._0_4_;
                      auVar56._4_4_ = ~-(uint)(fVar66 < 0.0001) & auVar78._4_4_;
                      auVar56._8_4_ = ~-(uint)(fVar67 < 0.0001) & auVar78._8_4_;
                      auVar56._12_4_ = ~-(uint)(fVar68 < 0.0001) & auVar78._12_4_;
                      auVar56 = auVar56 | auVar63;
                      auVar84._0_4_ =
                           (float)0x3fc90fdb -
                           (float)(auVar56._0_4_ ^ (uint)auVar55._0_4_ & 0x80000000);
                      auVar84._4_4_ =
                           (float)0x3fc90fdb -
                           (float)(auVar56._4_4_ ^ (uint)auVar55._4_4_ & 0x80000000);
                      auVar84._8_4_ =
                           (float)0x3fc90fdb -
                           (float)(auVar56._8_4_ ^ (uint)auVar55._8_4_ & 0x80000000);
                      auVar84._12_4_ =
                           (float)0x3fc90fdb -
                           (float)(auVar56._12_4_ ^ (uint)auVar55._12_4_ & 0x80000000);
                      if (auVar84._0_4_ < fVar59) {
                        uVar46 = uVar29 & 3;
                        plVar24 = plVar40;
                        uVar32 = uVar31;
                        plVar44 = plVar39;
                        fVar59 = auVar84._0_4_;
                      }
                    }
                  }
                }
                else if (0.0 < *(float *)(plVar40 + 9) * fVar53 +
                               *(float *)((long)plVar40 + 0x44) * fVar58 +
                               *(float *)(plVar40 + 8) * fVar57) {
                  if (0.0 < fVar53 * *(float *)(plVar39 + 9) +
                            fVar58 * *(float *)((long)plVar39 + 0x44) +
                            fVar57 * *(float *)(plVar39 + 8)) goto LAB_013e7c8a;
                }
              }
            }
          }
          uVar29 = (int)uVar31 + 1;
          uVar31 = (ulong)uVar29;
          plVar36 = plVar36 + 1;
        } while (uVar29 != 3);
        plVar40 = (long *)*plVar40;
      } while (plVar40 != (long *)0x0);
    }
    if (plVar24 == (long *)0x0) {
      if (!bVar15) goto LAB_013e7e6f;
      bVar15 = false;
      goto LAB_013e7942;
    }
    lVar35 = plVar24[(ulong)(9 >> ((char)uVar32 * '\x02' & 0x1fU) & 3) + 2];
    lVar7 = plVar24[(long)(int)uVar32 + 2];
    lVar47 = plVar44[(ulong)(9 >> ((char)uVar46 * '\x02' & 0x1fU) & 3) + 2];
    lVar27 = *(long *)(this + 0x28);
    if ((lVar27 == 0) || (puVar22 = *(undefined8 **)(lVar27 + 0x1000), puVar22 == (undefined8 *)0x0)
       ) {
      lVar27 = hkGeometryProcessing::
               PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocateNewPool
                         ((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                          (this + 0x28));
      if (lVar27 != 0) {
        puVar22 = *(undefined8 **)(lVar27 + 0x1000);
        goto LAB_013e7a3a;
      }
      puVar22 = (undefined8 *)0x0;
    }
    else {
LAB_013e7a3a:
      *(undefined8 *)(lVar27 + 0x1000) = *puVar22;
      puVar22[0xe] = lVar27;
      *(int *)(lVar27 + 0x1018) = *(int *)(lVar27 + 0x1018) + 1;
    }
    puVar38 = puVar22;
    for (lVar27 = 0xe; lVar27 != 0; lVar27 = lVar27 + -1) {
      *puVar38 = 0;
      puVar38 = puVar38 + (ulong)bVar49 * -2 + 1;
    }
    *puVar22 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar22;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    *(undefined8 **)(this + 0x30) = puVar22;
    lVar27 = plVar24[10];
    puVar22[5] = 0;
    puVar22[6] = 0;
    puVar22[7] = 0;
    *(int *)(puVar22 + 10) = (int)lVar27;
    lVar27 = plVar24[0xb];
    puVar22[2] = lVar35;
    puVar22[3] = lVar7;
    puVar22[4] = lVar47;
    *(int *)(puVar22 + 0xb) = (int)lVar27;
    setPlane(this,(hkVector4f *)(lVar35 + 0x20),(hkVector4f *)(lVar7 + 0x20),
             (hkVector4f *)(lVar47 + 0x20),(hkVector4f *)(puVar22 + 8),true);
    plVar24[(long)(int)uVar32 + 5] = (long)puVar22;
    bVar15 = true;
    iVar30 = iVar30 + 1;
    puVar22[5] = (long)plVar24 + uVar32;
    puVar22[7] = (ulong)uVar46 + (long)plVar44;
    auVar84 = (undefined1  [16])g_vectorfConstants._528_16_;
    local_1178 = (undefined1  [16])g_vectorfConstants._528_16_;
    plVar44[(long)(int)uVar46 + 5] = (long)puVar22 + 2;
  } while (hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e != '\0');
LAB_013e7b28:
  iVar18 = __cxa_guard_acquire(&hkgpTopology::
                                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                ::null()::e);
  if (iVar18 != 0) {
    FUN_013d84e0();
  }
  plVar24 = hkgpTopology::
            Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
            ::null()::e;
  uVar32 = (ulong)(uint)DAT_0488f688;
  if (hkgpTopology::
      Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
      null()::e == '\0') {
    iVar18 = __cxa_guard_acquire(&hkgpTopology::
                                  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                  ::null()::e);
    if (iVar18 != 0) {
      FUN_013d84e0();
    }
  }
  goto LAB_013e7969;
}

