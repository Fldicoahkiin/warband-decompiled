// bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Utilities::buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>(hkcdStaticMeshTreeBase::BuildConfig const&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&, hkcdStaticMeshTreeBase::BuildMapping&, hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad, hkContainerHeapAllocator>&, hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree, hkContainerHeapAllocator>&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&)  Linux 0x12ad230

/* bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Utilities::buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>
   >(hkcdStaticMeshTreeBase::BuildConfig const&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&,
   hkcdStaticMeshTreeBase::BuildMapping&,
   hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Quad, hkContainerHeapAllocator>&,
   hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree, hkContainerHeapAllocator>&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&) */

bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
     ::Utilities::
     buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
               (BuildConfig *param_1,BuildGeometryProvider *param_2,BuildMapping *param_3,
               hkArray *param_4,hkArray *param_5,DynamicTree *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  hkLifoAllocator *this;
  code *pcVar4;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *pDVar5;
  Tree<hkcdDynamicTree::DynamicStoragePtr> *this_00;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  hkOstream *phVar25;
  float *pfVar26;
  int *piVar27;
  float *pfVar28;
  undefined8 *puVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  undefined4 *puVar33;
  sbyte sVar34;
  byte bVar35;
  byte bVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  undefined1 (*pauVar40) [16];
  long lVar41;
  byte bVar42;
  uint uVar43;
  undefined1 *puVar44;
  long lVar45;
  undefined8 *puVar46;
  float *pfVar47;
  undefined1 (*pauVar48) [16];
  byte bVar49;
  uint uVar50;
  long lVar51;
  undefined1 (*pauVar52) [16];
  ulong uVar53;
  uint uVar54;
  long *plVar55;
  ulong uVar56;
  long lVar57;
  undefined1 *puVar58;
  long lVar59;
  int iVar60;
  int iVar61;
  uint *puVar62;
  long lVar63;
  undefined8 *in_FS_OFFSET;
  bool bVar64;
  float fVar65;
  float fVar68;
  undefined4 uVar69;
  float fVar70;
  undefined4 uVar71;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined4 uVar72;
  float fVar73;
  float fVar74;
  undefined4 uVar75;
  float fVar79;
  undefined4 uVar80;
  float fVar81;
  undefined4 uVar82;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined4 uVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  undefined4 uStack_3ec;
  undefined1 local_3d8 [16];
  undefined1 local_3c8 [16];
  long local_3b8;
  int local_390;
  hkLocalArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree*>
  *local_348;
  int local_328 [4];
  int local_318 [4];
  int local_308 [4];
  undefined8 local_2f8;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  undefined8 local_2d8;
  int local_2d0;
  int local_2cc;
  undefined8 *local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [16];
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  uVar19 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x18))();
  *(undefined4 *)(param_3 + 8) = 0;
  if (-1 < *(int *)(param_3 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_3,*(int *)(param_3 + 0xc) * 4
              );
  }
  *(undefined8 *)param_3 = 0;
  *(undefined4 *)(param_3 + 0xc) = 0x80000000;
  *(undefined4 *)(param_3 + 0x28) = 0;
  if (-1 < (int)*(uint *)(param_3 + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_3 + 0x20),
               *(uint *)(param_3 + 0x2c) & 0x3fffffff);
  }
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_3 + 0x18) = 0;
  if (-1 < *(int *)(param_3 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_3 + 0x10),
               *(int *)(param_3 + 0x1c) * 4);
  }
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0x80000000;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < (int)uVar19) {
    uVar50 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    uVar37 = uVar19;
    if ((int)uVar19 < (int)uVar50) {
      uVar37 = uVar50;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,uVar37,4);
  }
  uVar50 = uVar19 - *(int *)(param_3 + 8);
  puVar33 = (undefined4 *)(*(long *)param_3 + (long)*(int *)(param_3 + 8) * 4);
  if (0 < (int)uVar50) {
    uVar37 = -(((uint)puVar33 & 0xf) >> 2) & 3;
    if (uVar50 <= uVar37) {
      uVar37 = uVar50;
    }
    if (uVar50 < 7) {
      uVar37 = uVar50;
    }
    uVar20 = 0;
    puVar24 = puVar33;
    if (uVar37 != 0) {
      do {
        uVar20 = uVar20 + 1;
        *puVar24 = 0xffffffff;
        puVar24 = puVar24 + 1;
      } while (uVar20 < uVar37);
      if (uVar50 == uVar37) goto LAB_012ad461;
    }
    uVar54 = uVar50 - uVar37 >> 2;
    if (uVar54 != 0) {
      puVar24 = puVar33 + uVar37;
      uVar43 = 0;
      do {
        uVar43 = uVar43 + 1;
        *puVar24 = 0xffffffff;
        puVar24[1] = 0xffffffff;
        puVar24[2] = 0xffffffff;
        puVar24[3] = 0xffffffff;
        puVar24 = puVar24 + 4;
      } while (uVar43 < uVar54);
      uVar20 = uVar20 + uVar54 * 4;
      if (uVar50 - uVar37 == uVar54 * 4) goto LAB_012ad461;
    }
    puVar33 = puVar33 + (int)uVar20;
    do {
      uVar20 = uVar20 + 1;
      *puVar33 = 0xffffffff;
      puVar33 = puVar33 + 1;
    } while ((int)uVar20 < (int)uVar50);
  }
LAB_012ad461:
  *(uint *)(param_3 + 8) = uVar19;
  iVar21 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x48))();
  if ((int)(*(uint *)(param_3 + 0x1c) & 0x3fffffff) < iVar21) {
    iVar22 = (*(uint *)(param_3 + 0x1c) & 0x3fffffff) * 2;
    if (iVar22 <= iVar21) {
      iVar22 = iVar21;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x10,iVar22,4);
  }
  uVar50 = iVar21 - *(int *)(param_3 + 0x18);
  puVar33 = (undefined4 *)(*(long *)(param_3 + 0x10) + (long)*(int *)(param_3 + 0x18) * 4);
  if (0 < (int)uVar50) {
    uVar37 = -(((uint)puVar33 & 0xf) >> 2) & 3;
    if (uVar50 <= uVar37) {
      uVar37 = uVar50;
    }
    if (uVar50 < 7) {
      uVar37 = uVar50;
    }
    uVar20 = 0;
    puVar24 = puVar33;
    if (uVar37 != 0) {
      do {
        uVar20 = uVar20 + 1;
        *puVar24 = 0xffffffff;
        puVar24 = puVar24 + 1;
      } while (uVar20 < uVar37);
      if (uVar50 == uVar37) goto LAB_012ad571;
    }
    uVar54 = uVar50 - uVar37 >> 2;
    if (uVar54 != 0) {
      puVar24 = puVar33 + uVar37;
      uVar43 = 0;
      do {
        uVar43 = uVar43 + 1;
        *puVar24 = 0xffffffff;
        puVar24[1] = 0xffffffff;
        puVar24[2] = 0xffffffff;
        puVar24[3] = 0xffffffff;
        puVar24 = puVar24 + 4;
      } while (uVar43 < uVar54);
      uVar20 = uVar20 + uVar54 * 4;
      if (uVar50 - uVar37 == uVar54 * 4) goto LAB_012ad571;
    }
    puVar33 = puVar33 + (int)uVar20;
    do {
      uVar20 = uVar20 + 1;
      *puVar33 = 0xffffffff;
      puVar33 = puVar33 + 1;
    } while ((int)uVar20 < (int)uVar50);
  }
LAB_012ad571:
  *(int *)(param_3 + 0x18) = iVar21;
  if ((int)(*(uint *)(param_3 + 0x2c) & 0x3fffffff) < (int)uVar19) {
    uVar50 = (*(uint *)(param_3 + 0x2c) & 0x3fffffff) * 2;
    uVar37 = uVar19;
    if ((int)uVar19 < (int)uVar50) {
      uVar37 = uVar50;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x20,uVar37,1);
  }
  uVar50 = uVar19 - *(int *)(param_3 + 0x28);
  puVar58 = (undefined1 *)((long)*(int *)(param_3 + 0x28) + *(long *)(param_3 + 0x20));
  if (0 < (int)uVar50) {
    uVar37 = -(int)puVar58 & 0xf;
    if (uVar50 <= uVar37) {
      uVar37 = uVar50;
    }
    if (uVar50 < 0x13) {
      uVar37 = uVar50;
    }
    uVar20 = 0;
    puVar44 = puVar58;
    if (uVar37 != 0) {
      do {
        uVar20 = uVar20 + 1;
        *puVar44 = 0;
        puVar44 = puVar44 + 1;
      } while (uVar20 < uVar37);
      if (uVar50 == uVar37) goto LAB_012ad670;
    }
    uVar54 = uVar50 - uVar37 >> 4;
    if (uVar54 != 0) {
      pauVar40 = (undefined1 (*) [16])(puVar58 + uVar37);
      uVar43 = 0;
      do {
        uVar43 = uVar43 + 1;
        *pauVar40 = (undefined1  [16])0x0;
        pauVar40 = pauVar40 + 1;
      } while (uVar43 < uVar54);
      uVar20 = uVar20 + uVar54 * 0x10;
      if (uVar50 - uVar37 == uVar54 * 0x10) goto LAB_012ad670;
    }
    lVar45 = 0;
    do {
      puVar58[lVar45 + (int)uVar20] = 0;
      lVar45 = lVar45 + 1;
    } while ((int)(uVar20 + (int)lVar45) < (int)uVar50);
  }
LAB_012ad670:
  *(uint *)(param_3 + 0x28) = uVar19;
  if (param_1[0x18] != (BuildConfig)0x0) {
    hkGeometryUtils::weldVerticesVirtual
              ((IVertices *)param_2,(hkArray *)(param_2 + 0x10),*(float *)(param_1 + 0x1c));
  }
  fVar73 = *(float *)(param_1 + 0x24);
  if (0.0 <= fVar73) {
    local_2b8._0_4_ = fVar73;
    local_2b8._4_4_ = fVar73;
    uStack_2b0._0_4_ = fVar73;
    uStack_2b0._4_4_ = fVar73;
    if (0 < (int)uVar19) {
      uVar50 = 0;
      iVar21 = 0;
      do {
        while( true ) {
          iVar22 = (int)uVar50 >> 5;
          if ((*(uint *)(*(long *)(param_2 + 0x20) + (long)iVar22 * 4) >> (uVar50 & 0x1f) & 1) != 0)
          break;
LAB_012ad700:
          uVar50 = uVar50 + 1;
          if (uVar50 == uVar19) goto LAB_012ad85b;
        }
        (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                  (*(long **)(*(long *)(param_2 + 8) + 8),uVar50,&local_2f8);
        lVar45 = *(long *)(param_2 + 0x10);
        iVar39 = *(int *)(lVar45 + (long)local_2f8._4_4_ * 4);
        local_2f8 = (undefined4 *)
                    CONCAT44(iVar39,*(undefined4 *)(lVar45 + (long)(int)local_2f8 * 4));
        local_2f0 = *(int *)(lVar45 + (long)(int)local_2f0 * 4);
        bVar64 = iVar39 != local_2f0;
        (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                  (*(long **)(*(long *)(param_2 + 8) + 8),uVar50,&local_2d8);
        lVar45 = *(long *)(param_2 + 0x10);
        uVar23 = *(undefined4 *)(lVar45 + (long)(int)local_2d8 * 4);
        local_2d8 = (undefined8 *)
                    CONCAT44(*(undefined4 *)(lVar45 + (long)local_2d8._4_4_ * 4),uVar23);
        local_2d0 = *(int *)(lVar45 + (long)local_2d0 * 4);
        (**(code **)(*(long *)param_2 + 0x18))(param_2,uVar23,&local_288);
        (**(code **)(*(long *)param_2 + 0x18))(param_2,local_2d8._4_4_,(hkVector4f *)&local_278);
        local_3d8._0_8_ = (hkVector4f *)&local_268;
        (**(code **)(*(long *)param_2 + 0x18))(param_2);
        if ((bVar64) &&
           (iVar39 = hkcdTriangleUtil::isDegenerate
                               ((hkVector4f *)&local_288,(hkVector4f *)&local_278,
                                (hkVector4f *)&local_268,(hkSimdFloat32 *)&local_2b8), iVar39 == 0))
        goto LAB_012ad700;
        sVar34 = (sbyte)(uVar50 & 0x1f);
        uVar50 = uVar50 + 1;
        iVar21 = iVar21 + 1;
        puVar62 = (uint *)(*(long *)(param_2 + 0x20) + (long)iVar22 * 4);
        *puVar62 = *puVar62 & (-2 << sVar34 | 0xfffffffeU >> 0x20 - sVar34);
      } while (uVar50 != uVar19);
LAB_012ad85b:
      if ((((byte)param_1[0x14] & 1) != 0) && (iVar21 != 0)) {
        hkErrStream::hkErrStream((hkErrStream *)&local_288,local_248,0x200);
        phVar25 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_288,"Found ");
        phVar25 = (hkOstream *)hkOstream::operator<<(phVar25,iVar21);
        hkOstream::operator<<
                  (phVar25," degenerated triangles in the input geometry, removing them.");
        hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
        hkErrStream::~hkErrStream((hkErrStream *)&local_288);
      }
    }
  }
  local_348 = (hkLocalArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree*>
               *)&local_2d8;
  puVar33 = (undefined4 *)0x0;
  local_2f8 = (undefined4 *)0x0;
  local_2f0 = 0;
  local_2ec = 0x80000000;
  uVar50 = (int)(uVar19 + 0x1f) >> 5;
  if (uVar50 == 0) {
LAB_012ad8a6:
    uVar37 = 0;
    local_2ec = 0x80000000;
  }
  else {
    iVar21 = uVar50 * 4;
    puVar33 = (undefined4 *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))();
    if (iVar21 < 0) {
      iVar21 = iVar21 + 3;
    }
    local_2ec = iVar21 >> 2;
    if (local_2ec == 0) goto LAB_012ad8a6;
    uVar37 = local_2ec & 0x3fffffff;
  }
  local_2f8 = puVar33;
  local_2e8 = uVar19;
  if ((int)uVar37 < (int)uVar50) {
    uVar20 = uVar50;
    if ((int)uVar50 <= (int)(uVar37 * 2)) {
      uVar20 = uVar37 * 2;
    }
    local_2f0 = uVar50;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2f8,uVar20,4);
  }
  iVar21 = uVar50 - 1;
  if (-1 < iVar21) {
    uVar37 = -(((uint)local_2f8 & 0xf) >> 2) & 3;
    if (uVar50 < uVar37) {
      uVar37 = uVar50;
    }
    if (uVar50 < 7) {
      uVar37 = uVar50;
    }
    puVar33 = local_2f8;
    if (uVar37 != 0) {
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        *puVar33 = 0;
        iVar21 = iVar21 + -1;
        puVar33 = puVar33 + 1;
      } while (uVar20 < uVar37);
      if (uVar50 == uVar37) goto LAB_012ad9af;
    }
    uVar20 = uVar50 - uVar37 >> 2;
    if (uVar20 != 0) {
      pauVar40 = (undefined1 (*) [16])(local_2f8 + uVar37);
      uVar54 = 0;
      do {
        uVar54 = uVar54 + 1;
        *pauVar40 = (undefined1  [16])0x0;
        pauVar40 = pauVar40 + 1;
      } while (uVar54 < uVar20);
      iVar21 = iVar21 + uVar20 * -4;
      puVar33 = puVar33 + uVar20 * 4;
      if (uVar50 - uVar37 == uVar20 * 4) goto LAB_012ad9af;
    }
    do {
      *puVar33 = 0;
      puVar33 = puVar33 + 1;
      iVar21 = iVar21 + -1;
    } while (-1 < iVar21);
  }
LAB_012ad9af:
  local_2d8 = (undefined8 *)0x0;
  local_2d0 = 0;
  local_2cc = -0x80000000;
  local_2f0 = uVar50;
  if (0 < (int)(uVar19 * 3)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_348,uVar19 * 3,0xc);
  }
  uVar31 = 0;
  if (0 < (int)uVar19) {
    do {
      while (uVar50 = (uint)uVar31,
            (*(uint *)(*(long *)(param_2 + 0x20) + (long)((int)uVar50 >> 5) * 4) >> (uVar50 & 0x1f)
            & 1) != 0) {
        (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                  (*(long **)(*(long *)(param_2 + 8) + 8),uVar31,&local_288);
        lVar45 = *(long *)(param_2 + 0x10);
        local_288._0_4_ = *(float *)(lVar45 + (long)(int)(float)local_288 * 4);
        local_288._4_4_ = *(float *)(lVar45 + (long)(int)local_288._4_4_ * 4);
        uStack_280._0_4_ = *(float *)(lVar45 + (long)(int)(float)uStack_280 * 4);
        fVar73 = (float)local_288;
        fVar90 = local_288._4_4_;
        if (((int)local_288._4_4_ <= (int)(float)local_288) &&
           (fVar73 = local_288._4_4_, (int)local_288._4_4_ < (int)(float)local_288)) {
          fVar90 = (float)local_288;
        }
        uVar37 = uVar50 & 0x3fffffff;
        pfVar28 = (float *)((long)local_2d8 + (long)local_2d0 * 0xc);
        pfVar28[1] = fVar90;
        *pfVar28 = fVar73;
        pfVar28[2] = (float)((uint)pfVar28[2] & 0xc0000000 | uVar37);
        bVar35 = (byte)(uVar31 >> 0x18);
        *(byte *)((long)pfVar28 + 0xb) = bVar35 & 0x3f;
        fVar73 = (float)uStack_280;
        fVar90 = local_288._4_4_;
        if (((int)(float)uStack_280 <= (int)local_288._4_4_) &&
           (fVar90 = (float)uStack_280, (int)(float)uStack_280 < (int)local_288._4_4_)) {
          fVar73 = local_288._4_4_;
        }
        pfVar28 = (float *)((long)local_2d8 + (long)(local_2d0 + 1) * 0xc);
        pfVar28[1] = fVar73;
        *pfVar28 = fVar90;
        pfVar28[2] = (float)((uint)pfVar28[2] & 0xc0000000 | uVar37);
        *(byte *)((long)pfVar28 + 0xb) = bVar35 & 0x3f | 0x40;
        fVar73 = (float)local_288;
        fVar90 = (float)uStack_280;
        if (((int)(float)local_288 <= (int)(float)uStack_280) &&
           (fVar90 = (float)local_288, (int)(float)local_288 < (int)(float)uStack_280)) {
          fVar73 = (float)uStack_280;
        }
        uVar31 = (ulong)(uVar50 + 1);
        pfVar28 = (float *)((long)local_2d8 + (long)(local_2d0 + 2) * 0xc);
        pfVar28[1] = fVar73;
        *pfVar28 = fVar90;
        pfVar28[2] = (float)((uint)pfVar28[2] & 0xc0000000 | uVar37);
        *(byte *)((long)pfVar28 + 0xb) = bVar35 & 0x3f | 0x80;
        local_2d0 = local_2d0 + 3;
        if (uVar50 + 1 == uVar19) goto LAB_012adba7;
      }
      uVar31 = (ulong)(uVar50 + 1);
    } while (uVar50 + 1 != uVar19);
  }
LAB_012adba7:
  if (1 < local_2d0) {
    hkAlgorithm::
    quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>>
              (local_2d8,0,local_2d0 + -1);
  }
  iVar21 = uVar19 + 1;
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar21) {
    iVar22 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
    if (iVar21 < iVar22) {
      iVar21 = iVar22;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar21,0xc);
  }
  iVar21 = local_2d0 + -1;
  if (0 < iVar21) {
    puVar29 = *(undefined8 **)(param_2 + 8);
    lVar45 = (long)local_2d8;
    lVar41 = 0;
    iVar22 = 0;
    while( true ) {
      piVar1 = (int *)(lVar45 + lVar41);
      uVar50 = piVar1[2] & 0x3fffffff;
      iVar39 = *(int *)(*(long *)*puVar29 + (ulong)uVar50 * 4);
      (**(code **)(*(long *)puVar29[1] + 0x28))((long *)puVar29[1],uVar50,local_328);
      lVar45 = *(long *)(param_2 + 0x10);
      local_328[0] = *(int *)(lVar45 + (long)local_328[0] * 4);
      iVar38 = iVar22 + 1;
      local_328[1] = *(int *)(lVar45 + (long)local_328[1] * 4);
      local_328[2] = *(int *)(lVar45 + (long)local_328[2] * 4);
      if (iVar21 == iVar38) break;
      piVar27 = (int *)(lVar41 + 0xc + (long)local_2d8);
      puVar29 = *(undefined8 **)(param_2 + 8);
      lVar45 = (long)local_2d8;
      if (*piVar1 == *piVar27) {
        lVar51 = lVar41 + 0x18;
        iVar60 = iVar38;
        do {
          if ((piVar1[1] < piVar27[1]) || (piVar27[1] < piVar1[1])) break;
          lVar32 = lVar45 + -0xc + lVar51;
          uVar37 = *(uint *)(lVar32 + 8) & 0x3fffffff;
          if (iVar39 == *(int *)(*(long *)*puVar29 + (ulong)uVar37 * 4)) {
            (**(code **)(*(long *)puVar29[1] + 0x28))((long *)puVar29[1],uVar37,local_318);
            lVar45 = *(long *)(param_2 + 0x10);
            local_318[0] = *(int *)(lVar45 + (long)local_318[0] * 4);
            local_318[1] = *(int *)(lVar45 + (long)local_318[1] * 4);
            local_318[2] = *(int *)(lVar45 + (long)local_318[2] * 4);
            bVar36 = *(byte *)((long)piVar1 + 0xb) >> 6;
            iVar61 = local_328[(int)((bVar36 + 2) % 3)];
            bVar35 = *(byte *)(lVar32 + 0xb) >> 6;
            iVar2 = local_318[(int)(uint)bVar35];
            iVar3 = local_318[(int)((bVar35 + 2) % 3)];
            if (((local_328[(int)(uint)bVar36] != local_318[(int)((bVar35 + 1) % 3)]) ||
                (iVar2 != local_328[(int)((bVar36 + 1) % 3)])) || (iVar61 == iVar3))
            goto LAB_012ae481;
            if (param_1[2] != (BuildConfig)0x0) {
              (**(code **)(*(long *)param_2 + 0x18))
                        (param_2,local_328[(int)(uint)bVar36],&local_288);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,iVar2,&local_278);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,iVar61,&local_268);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,iVar3,&local_258);
              if (((fStack_264 - local_288._4_4_) * (local_278 - (float)local_288) -
                  (fStack_274 - local_288._4_4_) * (local_268 - (float)local_288)) *
                  (fStack_250 - (float)uStack_280) +
                  ((local_268 - (float)local_288) * (fStack_270 - (float)uStack_280) -
                  (local_278 - (float)local_288) * (fStack_260 - (float)uStack_280)) *
                  (fStack_254 - local_288._4_4_) +
                  ((fStack_260 - (float)uStack_280) * (fStack_274 - local_288._4_4_) -
                  (fStack_270 - (float)uStack_280) * (fStack_264 - local_288._4_4_)) *
                  (local_258 - (float)local_288) <= -1.1920929e-07) goto LAB_012ae481;
            }
            local_390 = iVar60;
            if (param_1[3] == (BuildConfig)0x0) {
              lVar45 = (long)iVar22;
LAB_012ae4f1:
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),uVar50,&local_288);
              lVar32 = *(long *)(param_2 + 0x10);
              local_288._0_4_ = *(float *)(lVar32 + (long)(int)(float)local_288 * 4);
              local_288._4_4_ = *(float *)(lVar32 + (long)(int)local_288._4_4_ * 4);
              uStack_280._0_4_ = *(float *)(lVar32 + (long)(int)(float)uStack_280 * 4);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,(float)local_288,&local_2b8);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,local_288._4_4_,&local_2a8);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,(float)uStack_280,local_298);
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),(ulong)uVar37,local_308);
              lVar32 = *(long *)(param_2 + 0x10);
              local_308[0] = *(int *)(lVar32 + (long)local_308[0] * 4);
              local_308[1] = *(int *)(lVar32 + (long)local_308[1] * 4);
              local_308[2] = *(int *)(lVar32 + (long)local_308[2] * 4);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,local_308[0],&local_288);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,local_308[1],&local_278);
              (**(code **)(*(long *)param_2 + 0x18))(param_2,local_308[2],&local_268);
              auVar76._8_8_ = uStack_2a0;
              auVar76._0_8_ = local_2a8;
              auVar66._4_4_ = local_2b8._4_4_;
              auVar66._0_4_ = (float)local_2b8;
              auVar66._8_4_ = (float)uStack_2b0;
              auVar66._12_4_ = uStack_2b0._4_4_;
              auVar88._4_4_ = local_288._4_4_;
              auVar88._0_4_ = (float)local_288;
              auVar88._8_4_ = (float)uStack_280;
              auVar88._12_4_ = uStack_280._4_4_;
              auVar84 = maxps(auVar66,auVar76);
              auVar66 = minps(auVar66,auVar76);
              auVar76 = maxps(auVar84,local_298);
              auVar89 = minps(auVar66,local_298);
              auVar84._4_4_ = fStack_274;
              auVar84._0_4_ = local_278;
              auVar84._8_4_ = fStack_270;
              auVar84._12_4_ = fStack_26c;
              uVar37 = *(uint *)(param_4 + 8);
              auVar87 = minps(auVar88,auVar84);
              fVar92 = auVar76._0_4_ - auVar89._0_4_;
              fVar93 = auVar76._4_4_ - auVar89._4_4_;
              fVar94 = auVar76._8_4_ - auVar89._8_4_;
              auVar66 = maxps(auVar88,auVar84);
              auVar16._4_4_ = fStack_264;
              auVar16._0_4_ = local_268;
              auVar16._8_4_ = fStack_260;
              auVar16._12_4_ = uStack_25c;
              auVar88 = minps(auVar87,auVar16);
              auVar66 = maxps(auVar66,auVar16);
              fVar95 = auVar66._0_4_ - auVar88._0_4_;
              fVar65 = auVar66._4_4_ - auVar88._4_4_;
              fVar68 = auVar66._8_4_ - auVar88._8_4_;
              auVar66 = maxps(auVar66,auVar76);
              auVar76 = minps(auVar88,auVar89);
              fVar73 = auVar66._0_4_ - auVar76._0_4_;
              fVar90 = auVar66._4_4_ - auVar76._4_4_;
              fVar91 = auVar66._8_4_ - auVar76._8_4_;
              fVar73 = fVar73 * fVar91 + fVar91 * fVar90 + fVar90 * fVar73;
              if (uVar37 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0xc);
                uVar37 = *(uint *)(param_4 + 8);
              }
              puVar62 = (uint *)(*(long *)param_4 + (long)(int)uVar37 * 0xc);
              *(uint *)(param_4 + 8) = uVar37 + 1;
              *puVar62 = *(uint *)((long)local_2d8 + lVar45 * 0xc + 8);
              uVar37 = *(uint *)((long)local_2d8 + (long)local_390 * 0xc + 8);
              puVar62[2] = (uint)((fVar73 - (fVar92 * fVar94 + fVar94 * fVar93 + fVar93 * fVar92)) +
                                 (fVar73 - (fVar95 * fVar68 + fVar68 * fVar65 + fVar65 * fVar95)));
              puVar62[1] = uVar37;
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),uVar37 & 0x3fffffff,local_308);
              lVar45 = *(long *)(param_2 + 0x10);
              local_308[0] = *(int *)(lVar45 + (long)local_308[0] * 4);
              local_308[1] = *(int *)(lVar45 + (long)local_308[1] * 4);
              local_308[2] = *(int *)(lVar45 + (long)local_308[2] * 4);
              bVar35 = *(byte *)((long)puVar62 + 7);
              iVar61 = local_308[(int)(((uVar37 >> 0x1e) + 2) % 3)];
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),puVar62[1] & 0x3fffffff,local_308);
              lVar45 = *(long *)(param_2 + 0x10);
              local_308[0] = *(int *)(lVar45 + (long)local_308[0] * 4);
              local_308[1] = *(int *)(lVar45 + (long)local_308[1] * 4);
              local_308[2] = *(int *)(lVar45 + (long)local_308[2] * 4);
              iVar2 = local_308[(int)(((bVar35 >> 6) + 1) % 3)];
              bVar35 = *(byte *)((long)puVar62 + 3);
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),*puVar62 & 0x3fffffff,local_308);
              lVar45 = *(long *)(param_2 + 0x10);
              local_308[0] = *(int *)(lVar45 + (long)local_308[0] * 4);
              local_308[1] = *(int *)(lVar45 + (long)local_308[1] * 4);
              local_308[2] = *(int *)(lVar45 + (long)local_308[2] * 4);
              bVar36 = *(byte *)((long)puVar62 + 3);
              iVar3 = local_308[(int)(((bVar35 >> 6) + 2) % 3)];
              (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_2 + 8) + 8),*puVar62 & 0x3fffffff,local_308);
              lVar45 = *(long *)(param_2 + 0x10);
              local_308[0] = *(int *)(lVar45 + (long)local_308[0] * 4);
              local_308[1] = *(int *)(lVar45 + (long)local_308[1] * 4);
              local_308[2] = *(int *)(lVar45 + (long)local_308[2] * 4);
              if ((iVar61 != iVar2) &&
                 (((iVar3 != 0xad || (local_308[(int)(((bVar36 >> 6) + 1) % 3)] != 0xde)) ||
                  ((iVar61 != 0xad || (iVar2 != 0xde)))))) {
                puVar29 = *(undefined8 **)(param_2 + 8);
                lVar45 = (long)local_2d8;
                goto LAB_012ae38d;
              }
              *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + -1;
            }
            else {
              bVar36 = *(byte *)((long)piVar1 + 0xb) >> 6;
              bVar35 = *(byte *)(lVar32 + 0xb) >> 6;
              if (bVar36 == 2) {
                if (bVar35 == 0) {
                  lVar45 = (long)iVar22;
                  goto LAB_012ae4f1;
                }
              }
              else if ((bVar35 == 2) && (bVar36 == 0)) {
                lVar45 = (long)iVar60;
                local_390 = iVar22;
                goto LAB_012ae4f1;
              }
            }
LAB_012ae481:
            puVar29 = *(undefined8 **)(param_2 + 8);
            lVar45 = (long)local_2d8;
          }
          iVar60 = iVar60 + 1;
          if (iVar21 == iVar60) break;
          piVar27 = (int *)(lVar45 + lVar51);
          lVar51 = lVar51 + 0xc;
        } while (*piVar1 == *piVar27);
      }
LAB_012ae38d:
      lVar41 = lVar41 + 0xc;
      iVar22 = iVar38;
    }
  }
  iVar21 = *(int *)(param_4 + 8);
  if (iVar21 != 0) {
    if (1 < iVar21) {
      hkAlgorithm::
      quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad>>
                (*(undefined8 *)param_4,0,iVar21 + -1);
      iVar21 = *(int *)(param_4 + 8);
    }
    if (iVar21 < 1) {
      auVar87._12_4_ = 0;
      auVar87._0_12_ = local_3d8._4_12_;
      local_3d8 = auVar87 << 0x20;
    }
    else {
      lVar45 = 0;
      iVar21 = 0;
      auVar89._12_4_ = 0;
      auVar89._0_12_ = local_3d8._4_12_;
      local_3d8 = auVar89 << 0x20;
      do {
        puVar62 = (uint *)(*(long *)param_4 + lVar45);
        local_288._0_4_ = (float)*(undefined8 *)puVar62;
        local_288._4_4_ = (float)((ulong)*(undefined8 *)puVar62 >> 0x20);
        uStack_280._0_4_ = (float)puVar62[2];
        uVar50 = puVar62[1];
        uVar37 = *puVar62;
        bVar35 = (byte)uVar50 & 0x1f;
        uVar20 = uVar50 & 0x3fffffff;
        bVar36 = (byte)uVar37 & 0x1f;
        uVar54 = uVar37 & 0x3fffffff;
        bVar49 = *(byte *)((long)puVar62 + 3) >> 6;
        bVar42 = *(byte *)((long)puVar62 + 7) >> 6;
        if ((((uint)local_2f8[(int)uVar54 >> 5] >> bVar36 |
             (uint)local_2f8[(int)uVar20 >> 5] >> bVar35) & 1) == 0) {
          local_288._0_4_ =
               (float)CONCAT13((byte)(uVar37 >> 0x18) & 0x3f | bVar49 << 6,(int3)uVar54);
          local_288._4_4_ =
               (float)CONCAT13((byte)(uVar50 >> 0x18) & 0x3f | bVar42 << 6,(int3)uVar20);
          puVar29 = (undefined8 *)(*(long *)param_4 + (long)(int)local_3d8._0_4_ * 0xc);
          *puVar29 = CONCAT44(local_288._4_4_,(float)local_288);
          *(float *)(puVar29 + 1) = (float)uStack_280;
          local_2f8[(int)uVar54 >> 5] = local_2f8[(int)uVar54 >> 5] | 1 << bVar36;
          local_2f8[(int)uVar20 >> 5] = local_2f8[(int)uVar20 >> 5] | 1 << bVar35;
          *(undefined1 *)(*(long *)(param_3 + 0x20) + (ulong)uVar54) =
               *(undefined1 *)
                ((long)&buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>(hkcdStaticMeshTreeBase::BuildConfig_const&,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&,hkcdStaticMeshTreeBase::BuildMapping&,hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad,hkContainerHeapAllocator>&,hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree,hkContainerHeapAllocator>&,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&)
                        ::rotationsMap + (ulong)bVar49);
          *(undefined1 *)(*(long *)(param_3 + 0x20) + (ulong)uVar20) =
               *(undefined1 *)
                ((long)&buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>(hkcdStaticMeshTreeBase::BuildConfig_const&,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&,hkcdStaticMeshTreeBase::BuildMapping&,hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad,hkContainerHeapAllocator>&,hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree,hkContainerHeapAllocator>&,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&)
                        ::rotationsMap + (long)(int)((bVar42 + 2) % 3));
          local_3d8._0_4_ = local_3d8._0_4_ + 1;
        }
        iVar21 = iVar21 + 1;
        lVar45 = lVar45 + 0xc;
      } while (iVar21 < *(int *)(param_4 + 8));
      if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < (int)local_3d8._0_4_) {
        iVar21 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
        iVar22 = local_3d8._0_4_;
        if ((int)local_3d8._0_4_ < iVar21) {
          iVar22 = iVar21;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar22,0xc);
      }
    }
    *(undefined4 *)(param_4 + 8) = local_3d8._0_4_;
  }
  local_2d0 = 0;
  if (-1 < local_2cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_2d8,local_2cc * 0xc);
  }
  local_2d8 = (undefined8 *)0x0;
  local_2d0 = 0;
  local_2cc = 0x80000000;
  local_2c0 = 0x100;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  puVar29 = *(undefined8 **)(this + 0x18);
  if ((*(int *)(this + 0x10) < 0x800) || (*(undefined8 **)(this + 0x20) < puVar29 + 0x100)) {
    local_2c8 = (undefined8 *)hkLifoAllocator::allocateFromNewSlab(this,0x800);
    puVar29 = local_2c8 + local_2d0;
    uVar50 = 1 - local_2d0;
    if (0 < (int)uVar50) goto LAB_012addc3;
  }
  else {
    *(undefined8 **)(this + 0x18) = puVar29 + 0x100;
    uVar50 = 1;
    local_2c8 = puVar29;
LAB_012addc3:
    uVar37 = (uint)(((ulong)puVar29 & 0xf) >> 3);
    if (uVar50 < uVar37) {
      uVar37 = uVar50;
    }
    if (uVar50 < 7) {
      uVar37 = uVar50;
    }
    if (uVar37 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = 0;
      puVar46 = puVar29;
      do {
        uVar20 = uVar20 + 1;
        *puVar46 = 0;
        puVar46 = puVar46 + 1;
      } while (uVar20 < uVar37);
      if (uVar37 == uVar50) goto LAB_012ade62;
    }
    uVar54 = uVar50 - uVar37 >> 1;
    if (uVar54 != 0) {
      pauVar40 = (undefined1 (*) [16])(puVar29 + uVar37);
      uVar43 = 0;
      do {
        uVar43 = uVar43 + 1;
        *pauVar40 = (undefined1  [16])0x0;
        pauVar40 = pauVar40 + 1;
      } while (uVar43 < uVar54);
      uVar20 = uVar20 + uVar54 * 2;
      if (uVar50 - uVar37 == uVar54 * 2) goto LAB_012ade62;
    }
    puVar29 = puVar29 + (int)uVar20;
    do {
      uVar20 = uVar20 + 1;
      *puVar29 = 0;
      puVar29 = puVar29 + 1;
    } while ((int)uVar20 < (int)uVar50);
  }
LAB_012ade62:
  local_2cc = 0x80000100;
  local_2d0 = 1;
  *local_2c8 = param_6;
  fVar73 = *(float *)(param_1 + 0x20);
  local_2d8 = local_2c8;
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *)
             param_6,(uVar19 + *(int *)(param_4 + 8)) * 2);
  pfVar47 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
  pfVar28 = (float *)CONCAT44(local_288._4_4_,(float)local_288);
  iVar21 = *(int *)(param_4 + 8);
  if (0 < iVar21) {
    lVar45 = 0;
    local_3b8 = 0;
    local_3d8._8_8_ = 0x7f7fffee7f7fffee;
    local_3d8._0_8_ = 0x7f7fffee7f7fffee;
    do {
      local_3c8._8_4_ = 0xff7fffee;
      local_3c8._0_8_ = 0xff7fffeeff7fffee;
      local_3c8._12_4_ = 0xff7fffee;
      iVar21 = 1;
LAB_012adf26:
      pcVar4 = *(code **)(*(long *)param_2 + 0x18);
      puVar62 = (uint *)(*(long *)param_4 + lVar45);
      local_288 = pfVar28;
      uStack_280 = pfVar47;
      if (iVar21 == 3) {
        uVar50 = puVar62[1];
        uVar37 = (*(byte *)((long)puVar62 + 7) >> 6) + 1;
        plVar55 = *(long **)(*(long *)(param_2 + 8) + 8);
        lVar41 = *plVar55;
LAB_012ae0a9:
        (**(code **)(lVar41 + 0x28))(plVar55,uVar50 & 0x3fffffff,&local_288);
        lVar41 = *(long *)(param_2 + 0x10);
        local_288._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)local_288 * 4);
        local_288._4_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)local_288._4_4_ * 4);
        uStack_280._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)uStack_280 * 4);
        (*pcVar4)(param_2,*(undefined4 *)(local_298 + (long)(int)(uVar37 % 3) * 4 + 0x10),&local_288
                 );
        auVar12._4_4_ = local_288._4_4_;
        auVar12._0_4_ = (float)local_288;
        auVar12._8_4_ = (float)uStack_280;
        auVar12._12_4_ = uStack_280._4_4_;
        local_3d8 = minps(local_3d8,auVar12);
        local_3c8 = maxps(auVar12,local_3c8);
LAB_012ae003:
        pfVar47 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
        pfVar28 = (float *)CONCAT44(local_288._4_4_,(float)local_288);
        iVar21 = iVar21 + 1;
        goto LAB_012adf26;
      }
      if (iVar21 != 4) {
        bVar35 = *(byte *)((long)puVar62 + 3);
        if (iVar21 == 2) {
          uVar50 = *puVar62;
          uVar37 = (bVar35 >> 6) + 2;
          plVar55 = *(long **)(*(long *)(param_2 + 8) + 8);
          lVar41 = *plVar55;
          goto LAB_012ae0a9;
        }
        (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                  (*(long **)(*(long *)(param_2 + 8) + 8),*puVar62 & 0x3fffffff,&local_288);
        lVar41 = *(long *)(param_2 + 0x10);
        local_288._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)local_288 * 4);
        local_288._4_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)local_288._4_4_ * 4);
        uStack_280._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)uStack_280 * 4);
        (*pcVar4)(param_2,*(undefined4 *)
                           (local_298 + (long)(int)(((bVar35 >> 6) + 1) % 3) * 4 + 0x10),&local_288)
        ;
        auVar11._4_4_ = local_288._4_4_;
        auVar11._0_4_ = (float)local_288;
        auVar11._8_4_ = (float)uStack_280;
        auVar11._12_4_ = uStack_280._4_4_;
        local_3d8 = minps(local_3d8,auVar11);
        local_3c8 = maxps(auVar11,local_3c8);
        if (iVar21 == 4) goto LAB_012ae207;
        goto LAB_012ae003;
      }
      bVar35 = *(byte *)((long)puVar62 + 7);
      (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                (*(long **)(*(long *)(param_2 + 8) + 8),puVar62[1] & 0x3fffffff,&local_288);
      lVar41 = *(long *)(param_2 + 0x10);
      local_288._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)local_288 * 4);
      local_288._4_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)local_288._4_4_ * 4);
      uStack_280._0_4_ = (float)*(undefined4 *)(lVar41 + (long)(int)(float)uStack_280 * 4);
      (*pcVar4)(param_2,*(undefined4 *)(local_298 + (long)(int)(((bVar35 >> 6) + 2) % 3) * 4 + 0x10)
                ,&local_288);
      auVar13._4_4_ = local_288._4_4_;
      auVar13._0_4_ = (float)local_288;
      auVar13._8_4_ = (float)uStack_280;
      auVar13._12_4_ = uStack_280._4_4_;
      local_3d8 = minps(local_3d8,auVar13);
      local_3c8 = maxps(auVar13,local_3c8);
LAB_012ae207:
      pDVar5 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                *)*local_2d8;
      lVar41 = *(long *)(pDVar5 + 0x10);
      if (lVar41 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        reserveNodes(pDVar5,1);
        lVar41 = *(long *)(pDVar5 + 0x10);
      }
      pfVar47 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
      pfVar28 = (float *)CONCAT44(local_288._4_4_,(float)local_288);
      lVar63 = lVar41 * 0x40;
      pfVar26 = (float *)(*(long *)pDVar5 + lVar63);
      *(undefined8 *)(pDVar5 + 0x10) = *(undefined8 *)(*(long *)pDVar5 + (long)(int)lVar41 * 0x40);
      *pfVar26 = local_3d8._0_4_ - fVar73;
      pfVar26[1] = local_3d8._4_4_ - fVar73;
      pfVar26[2] = local_3d8._8_4_ - fVar73;
      pfVar26[3] = local_3d8._12_4_ - fVar73;
      pfVar26[4] = local_3c8._0_4_ + fVar73;
      pfVar26[5] = local_3c8._4_4_ + fVar73;
      pfVar26[6] = local_3c8._8_4_ + fVar73;
      pfVar26[7] = local_3c8._12_4_ + fVar73;
      pfVar26[10] = 0.0;
      pfVar26[0xb] = 0.0;
      *(long *)(pfVar26 + 0xc) = local_3b8;
      lVar51 = *(long *)(pDVar5 + 0x20);
      lVar32 = *(long *)pDVar5;
      pauVar40 = (undefined1 (*) [16])(lVar32 + lVar63);
      auVar66 = *pauVar40;
      local_3f8 = *(float *)pauVar40[1];
      fStack_3f4 = *(float *)(pauVar40[1] + 4);
      fStack_3f0 = *(float *)(pauVar40[1] + 8);
      uStack_3ec = *(undefined4 *)(pauVar40[1] + 0xc);
      auVar76 = pauVar40[1];
      if (lVar51 == 0) {
        *(long *)(pDVar5 + 0x20) = lVar41;
        *(undefined8 *)pauVar40[2] = 0;
      }
      else {
        lVar57 = *(long *)(pDVar5 + 0x10);
        if (lVar57 == 0) {
          iVar21 = hkcdDynamicTree::
                   DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   ::reserveNodes(pDVar5,1);
          pfVar47 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
          pfVar28 = (float *)CONCAT44(local_288._4_4_,(float)local_288);
          local_3f8 = auVar76._0_4_;
          fStack_3f4 = auVar76._4_4_;
          fStack_3f0 = auVar76._8_4_;
          uStack_3ec = auVar76._12_4_;
          if (iVar21 != 0) goto LAB_012ae2b0;
          lVar57 = *(long *)(pDVar5 + 0x10);
          lVar32 = *(long *)pDVar5;
        }
        pfVar47 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
        pfVar28 = (float *)CONCAT44(local_288._4_4_,(float)local_288);
        pauVar48 = (undefined1 (*) [16])(lVar57 * 0x40 + lVar32);
        *(undefined8 *)(pDVar5 + 0x10) = *(undefined8 *)(lVar32 + (long)(int)lVar57 * 0x40);
        pauVar40 = (undefined1 (*) [16])(lVar51 * 0x40 + lVar32);
        lVar51 = *(long *)(pauVar40[2] + 8);
        if ((int)lVar51 != 0) {
          fVar93 = auVar66._0_4_ + local_3f8;
          fVar94 = auVar66._4_4_ + fStack_3f4;
          fVar95 = auVar66._8_4_ + fStack_3f0;
          fVar90 = local_3f8 - auVar66._0_4_;
          fVar91 = fStack_3f4 - auVar66._4_4_;
          fVar92 = fStack_3f0 - auVar66._8_4_;
          while( true ) {
            pfVar28 = (float *)(lVar51 * 0x40 + lVar32);
            local_288._0_4_ = SUB84(pfVar28,0);
            local_288._4_4_ = (float)((ulong)pfVar28 >> 0x20);
            pfVar47 = (float *)(*(long *)pauVar40[3] * 0x40 + lVar32);
            uStack_280._0_4_ = SUB84(pfVar47,0);
            uStack_280._4_4_ = (float)((ulong)pfVar47 >> 0x20);
            auVar76 = minps(*pauVar40,auVar66);
            *pauVar40 = auVar76;
            auVar8._4_4_ = fStack_3f4;
            auVar8._0_4_ = local_3f8;
            auVar8._8_4_ = fStack_3f0;
            auVar8._12_4_ = uStack_3ec;
            auVar76 = maxps(pauVar40[1],auVar8);
            pauVar40[1] = auVar76;
            fVar74 = (*pfVar47 + pfVar47[4]) - fVar93;
            fVar79 = (pfVar47[1] + pfVar47[5]) - fVar94;
            fVar81 = (pfVar47[2] + pfVar47[6]) - fVar95;
            fVar65 = (*pfVar28 + pfVar28[4]) - fVar93;
            fVar68 = (pfVar28[1] + pfVar28[5]) - fVar94;
            fVar70 = (pfVar28[2] + pfVar28[6]) - fVar95;
            pauVar40 = *(undefined1 (**) [16])
                        (local_298 +
                        (ulong)((fVar81 * fVar81 + fVar79 * fVar79 + fVar74 * fVar74) *
                                ((pfVar47[6] - pfVar47[2]) + fVar92 +
                                (pfVar47[5] - pfVar47[1]) + fVar91 +
                                (pfVar47[4] - *pfVar47) + fVar90) <
                               (fVar70 * fVar70 + fVar68 * fVar68 + fVar65 * fVar65) *
                               ((pfVar28[6] - pfVar28[2]) + fVar92 +
                               (pfVar28[5] - pfVar28[1]) + fVar91 + (pfVar28[4] - *pfVar28) + fVar90
                               )) * 8 + 0x10);
            lVar51 = *(long *)(pauVar40[2] + 8);
            if ((int)lVar51 == 0) break;
            lVar32 = *(long *)pDVar5;
          }
        }
        if (*(long *)pauVar40[2] == 0) {
          *(long *)(pDVar5 + 0x20) = lVar57;
        }
        else {
          lVar51 = *(long *)pDVar5 + *(long *)pauVar40[2] * 0x40;
          *(long *)(lVar51 + 8 +
                   ((ulong)((long)pauVar40 - *(long *)pDVar5 >> 6 == *(long *)(lVar51 + 0x30)) + 4)
                   * 8) = lVar57;
        }
        *(undefined8 *)pauVar48[2] = *(undefined8 *)pauVar40[2];
        lVar51 = *(long *)pDVar5;
        *(long *)pauVar48[3] = lVar41;
        *(long *)(pauVar48[2] + 8) = (long)pauVar40 - lVar51 >> 6;
        *(long *)pauVar40[2] = lVar57;
        *(long *)(*(long *)pDVar5 + 0x20 + lVar63) = lVar57;
        auVar76 = minps(auVar66,*pauVar40);
        auVar9._4_4_ = fStack_3f4;
        auVar9._0_4_ = local_3f8;
        auVar9._8_4_ = fStack_3f0;
        auVar9._12_4_ = uStack_3ec;
        auVar66 = maxps(pauVar40[1],auVar9);
        *pauVar48 = auVar76;
        pauVar48[1] = auVar66;
      }
LAB_012ae2b0:
      *(int *)(pDVar5 + 0x18) = *(int *)(pDVar5 + 0x18) + 1;
      lVar45 = lVar45 + 0xc;
      iVar21 = *(int *)(param_4 + 8);
      if (iVar21 <= (int)local_3b8 + 1) break;
      local_3d8 = (undefined1  [16])g_vectorfConstants._528_16_;
      local_3b8 = local_3b8 + 1;
    } while( true );
  }
  uVar50 = 0;
  lVar45 = (long)iVar21;
  if (0 < (int)uVar19) {
    do {
      if ((*(uint *)(*(long *)(param_2 + 0x20) + (long)((int)uVar50 >> 5) * 4) >> (uVar50 & 0x1f) &
          1) != 0) {
        if (((uint)local_2f8[(int)uVar50 >> 5] >> (uVar50 & 0x1f) & 1) == 0) {
          local_288 = pfVar28;
          uStack_280 = pfVar47;
          (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x28))
                    (*(long **)(*(long *)(param_2 + 8) + 8),uVar50,&local_2b8);
          lVar41 = *(long *)(param_2 + 0x10);
          local_2b8._0_4_ = *(float *)(lVar41 + (long)(int)(float)local_2b8 * 4);
          local_2b8._4_4_ = *(float *)(lVar41 + (long)(int)local_2b8._4_4_ * 4);
          uStack_2b0._0_4_ = *(float *)(lVar41 + (long)(int)(float)uStack_2b0 * 4);
          (**(code **)(*(long *)param_2 + 0x18))(param_2,(float)local_2b8,&local_288);
          (**(code **)(*(long *)param_2 + 0x18))(param_2,local_2b8._4_4_,&local_278);
          (**(code **)(*(long *)param_2 + 0x18))(param_2,(float)uStack_2b0,&local_268);
          auVar14._8_4_ = (float)uStack_280;
          auVar14._0_8_ = local_288;
          auVar14._12_4_ = uStack_280._4_4_;
          auVar15._4_4_ = fStack_274;
          auVar15._0_4_ = local_278;
          auVar15._8_4_ = fStack_270;
          auVar15._12_4_ = fStack_26c;
          pDVar5 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                    *)*local_2d8;
          auVar66 = minps(auVar14,auVar15);
          auVar76 = maxps(auVar15,auVar14);
          auVar17._4_4_ = fStack_264;
          auVar17._0_4_ = local_268;
          auVar17._8_4_ = fStack_260;
          auVar17._12_4_ = uStack_25c;
          auVar66 = minps(auVar66,auVar17);
          uVar31 = *(ulong *)(pDVar5 + 0x10);
          auVar76 = maxps(auVar76,auVar17);
          if (uVar31 == 0) {
            hkcdDynamicTree::
            DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
            reserveNodes(pDVar5,1);
            uVar31 = *(ulong *)(pDVar5 + 0x10);
          }
          pfVar28 = (float *)(*(long *)pDVar5 + uVar31 * 0x40);
          *(undefined8 *)(pDVar5 + 0x10) =
               *(undefined8 *)(*(long *)pDVar5 + (long)(int)uVar31 * 0x40);
          *pfVar28 = auVar66._0_4_ - fVar73;
          pfVar28[1] = auVar66._4_4_ - fVar73;
          pfVar28[2] = auVar66._8_4_ - fVar73;
          pfVar28[3] = auVar66._12_4_ - fVar73;
          pfVar28[4] = auVar76._0_4_ + fVar73;
          pfVar28[5] = auVar76._4_4_ + fVar73;
          pfVar28[6] = auVar76._8_4_ + fVar73;
          pfVar28[7] = auVar76._12_4_ + fVar73;
          pfVar28[10] = 0.0;
          pfVar28[0xb] = 0.0;
          *(long *)(pfVar28 + 0xc) = lVar45;
          puVar29 = (undefined8 *)(*(long *)pDVar5 + uVar31 * 0x40);
          local_2b8._0_4_ = (float)*puVar29;
          local_2b8._4_4_ = (float)((ulong)*puVar29 >> 0x20);
          uStack_2b0._0_4_ = (float)puVar29[1];
          uStack_2b0._4_4_ = (float)((ulong)puVar29[1] >> 0x20);
          local_2a8 = puVar29[2];
          uStack_2a0 = puVar29[3];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::internalInsert
                    ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)pDVar5,uVar31,
                     *(ulong *)(pDVar5 + 0x20),(hkAabb *)&local_2b8);
          *(int *)(pDVar5 + 0x18) = *(int *)(pDVar5 + 0x18) + 1;
          pfVar28 = local_288;
          pfVar47 = uStack_280;
        }
      }
      uVar50 = uVar50 + 1;
      lVar45 = lVar45 + 1;
    } while (uVar50 != uVar19);
  }
  local_288 = pfVar28;
  uStack_280 = pfVar47;
  iVar22 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + 8) + 0x48))();
  if (0 < iVar22) {
    lVar45 = 0;
    do {
      local_268 = 0.0;
      fStack_260 = (float)((uint)fStack_260 & 0xffffff00);
      local_288._0_4_ = 3.40282e+38;
      local_288._4_4_ = 3.40282e+38;
      uStack_280._0_4_ = (float)0x7f7fffee;
      uStack_280._4_4_ = (float)0x7f7fffee;
      local_278 = -3.40282e+38;
      fStack_274 = -3.40282e+38;
      fStack_270 = -3.40282e+38;
      fStack_26c = -3.40282e+38;
      fStack_264 = 0.0;
      fStack_254 = 0.0;
      fStack_250 = 3.40282e+38;
      uStack_24c = 1;
      uVar23 = hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
                         (*(GeometryProvider **)(param_2 + 8),(int)lVar45,
                          (BuildCustomInfos *)&local_288);
      auVar77._4_4_ = fStack_274;
      auVar77._0_4_ = local_278;
      auVar77._8_4_ = fStack_270;
      auVar77._12_4_ = fStack_26c;
      auVar85._4_4_ = local_288._4_4_;
      auVar85._0_4_ = (float)local_288;
      auVar85._8_4_ = (float)uStack_280;
      auVar85._12_4_ = uStack_280._4_4_;
      auVar67._4_4_ = -(uint)(fStack_274 < local_288._4_4_);
      auVar67._0_4_ = -(uint)(local_278 < (float)local_288);
      auVar67._8_4_ = -(uint)(fStack_270 < (float)uStack_280);
      auVar67._12_4_ = -(uint)(fStack_26c < uStack_280._4_4_);
      uVar50 = movmskps(uVar23,auVar67);
      auVar78 = auVar77;
      auVar86 = auVar85;
      if ((uVar50 & 7) != 0) {
        if (0 < (int)local_268) {
          pauVar48 = *(undefined1 (**) [16])
                      (*(long *)(*(long *)(*(long *)(param_2 + 8) + 0x10) + lVar45 * 8) + 0x20);
          pauVar40 = pauVar48 + (ulong)((int)local_268 - 1) + 1;
          do {
            auVar66 = *pauVar48;
            pauVar48 = pauVar48 + 1;
            auVar85 = minps(auVar85,auVar66);
            auVar77 = maxps(auVar77,auVar66);
          } while (pauVar48 != pauVar40);
        }
        auVar86._0_4_ = auVar85._0_4_ - fVar73;
        auVar86._4_4_ = auVar85._4_4_ - fVar73;
        auVar86._8_4_ = auVar85._8_4_ - fVar73;
        auVar86._12_4_ = auVar85._12_4_ - fVar73;
        auVar78._0_4_ = auVar77._0_4_ + fVar73;
        auVar78._4_4_ = auVar77._4_4_ + fVar73;
        auVar78._8_4_ = auVar77._8_4_ + fVar73;
        auVar78._12_4_ = auVar77._12_4_ + fVar73;
      }
      pDVar5 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                *)*local_2d8;
      lVar41 = *(long *)(pDVar5 + 0x10);
      if (lVar41 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        reserveNodes(pDVar5,1);
        lVar41 = *(long *)(pDVar5 + 0x10);
      }
      lVar63 = lVar41 * 0x40;
      pauVar40 = (undefined1 (*) [16])(*(long *)pDVar5 + lVar63);
      *(undefined8 *)(pDVar5 + 0x10) = *(undefined8 *)(*(long *)pDVar5 + (long)(int)lVar41 * 0x40);
      *pauVar40 = auVar86;
      pauVar40[1] = auVar78;
      *(undefined8 *)(pauVar40[2] + 8) = 0;
      *(long *)pauVar40[3] = lVar45 + (int)(uVar19 + iVar21);
      lVar51 = *(long *)(pDVar5 + 0x20);
      lVar32 = *(long *)pDVar5;
      pauVar40 = (undefined1 (*) [16])(lVar32 + lVar63);
      auVar66 = *pauVar40;
      local_3f8 = *(float *)pauVar40[1];
      fStack_3f4 = *(float *)(pauVar40[1] + 4);
      fStack_3f0 = *(float *)(pauVar40[1] + 8);
      uStack_3ec = *(undefined4 *)(pauVar40[1] + 0xc);
      auVar76 = pauVar40[1];
      if (lVar51 == 0) {
        *(long *)(pDVar5 + 0x20) = lVar41;
        *(undefined8 *)pauVar40[2] = 0;
      }
      else {
        lVar57 = *(long *)(pDVar5 + 0x10);
        pfVar28 = local_2b8;
        pfVar47 = uStack_2b0;
        if (lVar57 == 0) {
          iVar39 = hkcdDynamicTree::
                   DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   ::reserveNodes(pDVar5,1);
          local_3f8 = auVar76._0_4_;
          fStack_3f4 = auVar76._4_4_;
          fStack_3f0 = auVar76._8_4_;
          uStack_3ec = auVar76._12_4_;
          if (iVar39 != 0) goto LAB_012af0e7;
          lVar57 = *(long *)(pDVar5 + 0x10);
          lVar32 = *(long *)pDVar5;
          pfVar28 = local_2b8;
          pfVar47 = uStack_2b0;
        }
        pauVar48 = (undefined1 (*) [16])(lVar57 * 0x40 + lVar32);
        *(undefined8 *)(pDVar5 + 0x10) = *(undefined8 *)(lVar32 + (long)(int)lVar57 * 0x40);
        pauVar40 = (undefined1 (*) [16])(lVar51 * 0x40 + lVar32);
        lVar51 = *(long *)(pauVar40[2] + 8);
        if ((int)lVar51 != 0) {
          fVar93 = auVar66._0_4_ + local_3f8;
          fVar94 = auVar66._4_4_ + fStack_3f4;
          fVar95 = auVar66._8_4_ + fStack_3f0;
          fVar90 = local_3f8 - auVar66._0_4_;
          fVar91 = fStack_3f4 - auVar66._4_4_;
          fVar92 = fStack_3f0 - auVar66._8_4_;
          while( true ) {
            pfVar28 = (float *)(lVar51 * 0x40 + lVar32);
            local_2b8._0_4_ = SUB84(pfVar28,0);
            local_2b8._4_4_ = (float)((ulong)pfVar28 >> 0x20);
            pfVar47 = (float *)(lVar32 + *(long *)pauVar40[3] * 0x40);
            uStack_2b0._0_4_ = SUB84(pfVar47,0);
            uStack_2b0._4_4_ = (float)((ulong)pfVar47 >> 0x20);
            auVar76 = minps(*pauVar40,auVar66);
            *pauVar40 = auVar76;
            auVar6._4_4_ = fStack_3f4;
            auVar6._0_4_ = local_3f8;
            auVar6._8_4_ = fStack_3f0;
            auVar6._12_4_ = uStack_3ec;
            auVar76 = maxps(pauVar40[1],auVar6);
            pauVar40[1] = auVar76;
            fVar74 = (*pfVar47 + pfVar47[4]) - fVar93;
            fVar79 = (pfVar47[1] + pfVar47[5]) - fVar94;
            fVar81 = (pfVar47[2] + pfVar47[6]) - fVar95;
            fVar65 = (*pfVar28 + pfVar28[4]) - fVar93;
            fVar68 = (pfVar28[1] + pfVar28[5]) - fVar94;
            fVar70 = (pfVar28[2] + pfVar28[6]) - fVar95;
            pauVar40 = *(undefined1 (**) [16])
                        (local_298 +
                        (ulong)((fVar81 * fVar81 + fVar79 * fVar79 + fVar74 * fVar74) *
                                ((pfVar47[6] - pfVar47[2]) + fVar92 +
                                (pfVar47[5] - pfVar47[1]) + fVar91 +
                                (pfVar47[4] - *pfVar47) + fVar90) <
                               (fVar70 * fVar70 + fVar68 * fVar68 + fVar65 * fVar65) *
                               ((pfVar28[6] - pfVar28[2]) + fVar92 +
                               (pfVar28[5] - pfVar28[1]) + fVar91 + (pfVar28[4] - *pfVar28) + fVar90
                               )) * 8 + -0x20);
            lVar51 = *(long *)(pauVar40[2] + 8);
            if ((int)lVar51 == 0) break;
            lVar32 = *(long *)pDVar5;
          }
        }
        if (*(long *)pauVar40[2] == 0) {
          *(long *)(pDVar5 + 0x20) = lVar57;
        }
        else {
          lVar51 = *(long *)pDVar5 + *(long *)pauVar40[2] * 0x40;
          *(long *)(lVar51 + 8 +
                   ((ulong)((long)pauVar40 - *(long *)pDVar5 >> 6 == *(long *)(lVar51 + 0x30)) + 4)
                   * 8) = lVar57;
        }
        *(undefined8 *)pauVar48[2] = *(undefined8 *)pauVar40[2];
        lVar51 = *(long *)pDVar5;
        *(long *)pauVar48[3] = lVar41;
        *(long *)(pauVar48[2] + 8) = (long)pauVar40 - lVar51 >> 6;
        *(long *)pauVar40[2] = lVar57;
        *(long *)(*(long *)pDVar5 + 0x20 + lVar63) = lVar57;
        auVar76 = minps(auVar66,*pauVar40);
        auVar7._4_4_ = fStack_3f4;
        auVar7._0_4_ = local_3f8;
        auVar7._8_4_ = fStack_3f0;
        auVar7._12_4_ = uStack_3ec;
        auVar66 = maxps(pauVar40[1],auVar7);
        *pauVar48 = auVar76;
        pauVar48[1] = auVar66;
        local_2b8 = pfVar28;
        uStack_2b0 = pfVar47;
      }
LAB_012af0e7:
      *(int *)(pDVar5 + 0x18) = *(int *)(pDVar5 + 0x18) + 1;
      lVar45 = lVar45 + 1;
    } while ((int)lVar45 < iVar22);
  }
  this_00 = (Tree<hkcdDynamicTree::DynamicStoragePtr> *)*local_2d8;
  if (*param_1 == (BuildConfig)0x0) {
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH
              (this_00,*(undefined8 *)(this_00 + 0x20),1,0x20,0x10);
  }
  else {
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildGlobalSAH(this_00,0x20,0x80,1)
    ;
  }
  iVar21 = *(int *)(param_1 + 8);
  pfVar28 = uStack_280;
  if (iVar21 < 1) {
LAB_012af5f6:
    iVar21 = 0;
    lVar45 = *(long *)(param_6 + 0x20);
    if (lVar45 != 0) {
      lVar41 = *(long *)param_6;
      iVar21 = 1;
      lVar51 = *(long *)(lVar41 + 0x28 + lVar45 * 0x40);
      if ((int)lVar51 != 0) {
        iVar21 = 0;
        do {
          lVar63 = lVar51 * 0x40 + lVar41;
          lVar32 = *(long *)(lVar63 + 0x28);
          iVar22 = (int)lVar32;
          if (iVar22 == 0) {
            lVar63 = *(long *)(lVar63 + 0x20);
            if (lVar45 != lVar63) {
              lVar32 = lVar51;
              if (lVar51 == *(long *)(lVar41 + 0x30 + lVar63 * 0x40)) {
                do {
                  lVar51 = lVar63;
                  lVar63 = *(long *)(lVar41 + 0x20 + lVar51 * 0x40);
                  if (lVar45 == lVar63) goto LAB_012afbf1;
                  lVar32 = lVar51;
                } while (*(long *)(lVar41 + 0x30 + lVar63 * 0x40) == lVar51);
              }
              lVar51 = lVar32;
              if (lVar63 == 0) goto LAB_012af63b;
            }
LAB_012afbf1:
            lVar32 = *(long *)(lVar41 + 0x30 + lVar63 * 0x40);
            if ((lVar51 == lVar32) && (lVar45 == lVar63)) {
              lVar32 = 0;
            }
          }
LAB_012af63b:
          iVar21 = iVar21 + (uint)(iVar22 == 0);
          if (lVar32 == 0) break;
          lVar51 = lVar32;
        } while( true );
      }
    }
    uVar19 = *(uint *)(param_5 + 8);
    uStack_280 = pfVar28;
    if (uVar19 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,0x18);
      uVar19 = *(uint *)(param_5 + 8);
    }
    plVar55 = (long *)(*(long *)param_5 + (long)(int)uVar19 * 0x18);
    *(int *)((long)plVar55 + 0xc) = iVar21;
    bVar64 = false;
    *plVar55 = lVar45;
    *(undefined4 *)(plVar55 + 1) = 0;
    *(undefined4 *)(plVar55 + 2) = 0xffffffff;
    *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
    if (*(int *)(param_6 + 0x18) != 0) {
      if (*(long *)(param_6 + 0x20) == 0) {
        uVar23 = 0x7f7fffee;
        uVar69 = 0x7f7fffee;
        uVar71 = 0x7f7fffee;
        uVar72 = 0x7f7fffee;
        puVar33 = *(undefined4 **)param_6;
        uVar75 = 0xff7fffee;
        uVar80 = 0xff7fffee;
        uVar82 = 0xff7fffee;
        uVar83 = 0xff7fffee;
      }
      else {
        puVar33 = (undefined4 *)(*(long *)(param_6 + 0x20) * 0x40 + *(long *)param_6);
        uVar23 = *puVar33;
        uVar69 = puVar33[1];
        uVar71 = puVar33[2];
        uVar72 = puVar33[3];
        uVar75 = puVar33[4];
        uVar80 = puVar33[5];
        uVar82 = puVar33[6];
        uVar83 = puVar33[7];
      }
      *puVar33 = uVar23;
      puVar33[1] = uVar69;
      puVar33[2] = uVar71;
      puVar33[3] = uVar72;
      bVar64 = true;
      puVar33[4] = uVar75;
      puVar33[5] = uVar80;
      puVar33[6] = uVar82;
      puVar33[7] = uVar83;
    }
    hkLocalArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree*>
    ::~hkLocalArray(local_348);
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))(&hkContainerHeapAllocator::s_alloc,0,0);
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))(&hkContainerHeapAllocator::s_alloc,0,0);
    local_2f0 = 0;
    if (-1 < (int)local_2ec) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_2f8,local_2ec << 2);
    }
    if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return bVar64;
  }
  uVar31 = *(ulong *)(this_00 + 0x20);
  iVar22 = 0;
  if (uVar31 == 0) goto LAB_012af218;
  lVar45 = *(long *)this_00;
  lVar51 = uVar31 * 0x40 + lVar45;
  lVar41 = *(long *)(lVar51 + 0x20);
  if (lVar41 == 0) {
    uVar53 = *(ulong *)(lVar51 + 0x28);
    iVar38 = 0;
    iVar39 = 0;
    if ((int)uVar53 == 0) goto LAB_012b0060;
  }
  else {
    iVar38 = 0;
    lVar32 = lVar41;
    do {
      iVar38 = iVar38 + 1;
      lVar32 = *(long *)(lVar45 + 0x20 + lVar32 * 0x40);
    } while (lVar32 != 0);
    uVar53 = *(ulong *)(lVar51 + 0x28);
    iVar39 = 0;
    if ((int)uVar53 == 0) {
      do {
        iVar39 = iVar39 + 1;
        lVar41 = *(long *)(lVar45 + 0x20 + lVar41 * 0x40);
      } while (lVar41 != 0);
LAB_012b0060:
      iVar22 = 0;
      if (-1 < iVar39 - iVar38) {
        iVar22 = iVar39 - iVar38;
      }
      goto LAB_012af218;
    }
  }
  iVar22 = 0;
  while( true ) {
    if (uVar53 == 0) break;
    while( true ) {
      lVar41 = uVar53 * 0x40 + lVar45;
      uVar56 = *(ulong *)(lVar41 + 0x28);
      if ((int)uVar56 != 0) break;
      uVar56 = *(ulong *)(lVar41 + 0x20);
      if (uVar56 == 0) {
        iVar39 = 0;
        goto LAB_012af1ea;
      }
      iVar39 = 0;
      uVar30 = uVar56;
      do {
        iVar39 = iVar39 + 1;
        uVar30 = *(ulong *)(lVar45 + 0x20 + uVar30 * 0x40);
        uVar18 = uVar56;
      } while (uVar30 != 0);
      while( true ) {
        uVar56 = uVar18;
        uVar30 = uVar53;
        if (uVar31 == uVar56) break;
LAB_012af1ea:
        if (*(ulong *)(lVar45 + 0x30 + uVar56 * 0x40) != uVar53) {
          uVar30 = uVar53;
          if (uVar56 == 0) goto LAB_012af205;
          break;
        }
        uVar18 = *(ulong *)(lVar45 + 0x20 + uVar56 * 0x40);
        uVar53 = uVar56;
      }
      uVar53 = *(ulong *)(lVar45 + 0x30 + uVar56 * 0x40);
      if ((uVar53 == uVar30) && (uVar31 == uVar56)) {
        uVar53 = 0;
      }
LAB_012af205:
      if (iVar22 < iVar39 - iVar38) {
        iVar22 = iVar39 - iVar38;
      }
      if (uVar53 == 0) goto LAB_012af218;
    }
    uVar53 = uVar56;
  }
LAB_012af218:
  iVar39 = 0;
  pfVar28 = uStack_280;
  if (uVar31 != 0) {
    lVar45 = uVar31 * 0x40 + *(long *)this_00;
    uVar53 = *(ulong *)(lVar45 + 0x28);
    if ((int)uVar53 != 0) {
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::balance(this_00,iVar21,uVar53);
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::balance
                (this_00,iVar21,*(ulong *)(lVar45 + 0x30));
      local_3d8._0_4_ = 0;
      do {
        lVar45 = *(long *)this_00;
        lVar51 = uVar31 * 0x40 + lVar45;
        lVar41 = *(long *)(lVar51 + 0x28);
        iVar39 = 0;
        if (lVar41 != 0) {
          lVar63 = lVar41 * 0x40 + lVar45;
          lVar32 = *(long *)(lVar63 + 0x20);
          if (lVar32 == 0) {
            lVar63 = *(long *)(lVar63 + 0x28);
            iVar60 = 0;
            iVar38 = 0;
            if ((int)lVar63 == 0) goto LAB_012b0021;
          }
          else {
            iVar60 = 0;
            lVar57 = lVar32;
            do {
              iVar60 = iVar60 + 1;
              lVar57 = *(long *)(lVar45 + 0x20 + lVar57 * 0x40);
            } while (lVar57 != 0);
            lVar63 = *(long *)(lVar63 + 0x28);
            iVar38 = 0;
            if ((int)lVar63 == 0) {
              do {
                iVar38 = iVar38 + 1;
                lVar32 = *(long *)(lVar45 + 0x20 + lVar32 * 0x40);
              } while (lVar32 != 0);
LAB_012b0021:
              iVar39 = 0;
              if (-1 < iVar38 - iVar60) {
                iVar39 = iVar38 - iVar60;
              }
              goto LAB_012af840;
            }
          }
          iVar39 = 0;
          while (lVar63 != 0) {
            while( true ) {
              lVar57 = lVar63 * 0x40 + lVar45;
              lVar32 = *(long *)(lVar57 + 0x28);
              if ((int)lVar32 != 0) break;
              lVar32 = *(long *)(lVar57 + 0x20);
              if (lVar32 == 0) {
                iVar38 = 0;
LAB_012af80a:
                if (*(long *)(lVar45 + 0x30 + lVar32 * 0x40) == lVar63) {
                  do {
                    lVar63 = lVar32;
                    lVar32 = *(long *)(lVar45 + 0x20 + lVar63 * 0x40);
                    if (lVar41 == lVar32) goto LAB_012b0093;
                  } while (lVar63 == *(long *)(lVar45 + 0x30 + lVar32 * 0x40));
                }
                if (lVar32 != 0) goto LAB_012b0096;
              }
              else {
                iVar38 = 0;
                lVar57 = lVar32;
                do {
                  iVar38 = iVar38 + 1;
                  lVar57 = *(long *)(lVar45 + 0x20 + lVar57 * 0x40);
                } while (lVar57 != 0);
                if (lVar41 != lVar32) goto LAB_012af80a;
LAB_012b0093:
                lVar32 = lVar41;
LAB_012b0096:
                lVar57 = *(long *)(lVar45 + 0x30 + lVar32 * 0x40);
                if ((lVar57 != lVar63) || (lVar63 = 0, lVar41 != lVar32)) {
                  lVar63 = lVar57;
                }
              }
              if (iVar39 < iVar38 - iVar60) {
                iVar39 = iVar38 - iVar60;
              }
              if (lVar63 == 0) goto LAB_012af840;
            }
            lVar63 = lVar32;
          }
        }
LAB_012af840:
        lVar32 = *(long *)(lVar51 + 0x30);
        iVar38 = 0;
        if (lVar32 != 0) {
          lVar57 = lVar32 * 0x40 + lVar45;
          lVar63 = *(long *)(lVar57 + 0x20);
          if (lVar63 == 0) {
            lVar57 = *(long *)(lVar57 + 0x28);
            iVar61 = 0;
            iVar60 = 0;
            if ((int)lVar57 == 0) goto LAB_012b0001;
          }
          else {
            iVar61 = 0;
            lVar59 = lVar63;
            do {
              iVar61 = iVar61 + 1;
              lVar59 = *(long *)(lVar45 + 0x20 + lVar59 * 0x40);
            } while (lVar59 != 0);
            lVar57 = *(long *)(lVar57 + 0x28);
            iVar60 = 0;
            if ((int)lVar57 == 0) {
              do {
                iVar60 = iVar60 + 1;
                lVar63 = *(long *)(lVar45 + 0x20 + lVar63 * 0x40);
              } while (lVar63 != 0);
LAB_012b0001:
              iVar38 = 0;
              if (-1 < iVar60 - iVar61) {
                iVar38 = iVar60 - iVar61;
              }
              goto LAB_012af920;
            }
          }
          iVar38 = 0;
          while (lVar57 != 0) {
            while( true ) {
              lVar59 = lVar57 * 0x40 + lVar45;
              lVar63 = *(long *)(lVar59 + 0x28);
              if ((int)lVar63 != 0) break;
              lVar63 = *(long *)(lVar59 + 0x20);
              if (lVar63 == 0) {
                iVar60 = 0;
LAB_012af8e3:
                if (*(long *)(lVar45 + 0x30 + lVar63 * 0x40) == lVar57) {
                  do {
                    lVar57 = lVar63;
                    lVar63 = *(long *)(lVar45 + 0x20 + lVar57 * 0x40);
                    if (lVar32 == lVar63) {
                      lVar63 = lVar32;
                      goto LAB_012b00f6;
                    }
                  } while (lVar57 == *(long *)(lVar45 + 0x30 + lVar63 * 0x40));
                }
                if (lVar63 != 0) goto LAB_012b00f6;
              }
              else {
                iVar60 = 0;
                lVar59 = lVar63;
                do {
                  iVar60 = iVar60 + 1;
                  lVar59 = *(long *)(lVar45 + 0x20 + lVar59 * 0x40);
                } while (lVar59 != 0);
                if (lVar63 != lVar32) goto LAB_012af8e3;
LAB_012b00f6:
                lVar59 = *(long *)(lVar45 + 0x30 + lVar63 * 0x40);
                if ((lVar59 != lVar57) || (lVar57 = 0, lVar32 != lVar63)) {
                  lVar57 = lVar59;
                }
              }
              if (iVar38 < iVar60 - iVar61) {
                iVar38 = iVar60 - iVar61;
              }
              if (lVar57 == 0) goto LAB_012af920;
            }
            lVar57 = lVar63;
          }
        }
LAB_012af920:
        uVar19 = iVar39 - iVar38;
        iVar39 = ((int)uVar19 >> 0x1f ^ uVar19) - ((int)uVar19 >> 0x1f);
        pfVar28 = uStack_280;
        if ((iVar39 <= iVar21) || (iVar39 <= (int)local_3d8._0_4_)) goto LAB_012af932;
        if ((int)uVar19 < 0) {
          uVar31 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateLeft
                             (this_00,uVar31);
        }
        else {
          if (((int)lVar41 == 0) || (lVar41 = lVar41 * 0x40 + lVar45, *(int *)(lVar41 + 0x28) == 0))
          goto LAB_012af932;
          lVar63 = *(long *)(lVar51 + 0x20);
          lVar32 = lVar45 + *(long *)(lVar41 + 0x30) * 0x40;
          *(long *)(lVar32 + 0x20) = lVar51 - lVar45 >> 6;
          *(long *)(lVar51 + 0x28) = lVar32 - *(long *)this_00 >> 6;
          *(long *)(lVar51 + 0x20) = lVar41 - *(long *)this_00 >> 6;
          lVar45 = *(long *)this_00;
          *(long *)(lVar41 + 0x20) = lVar63;
          *(long *)(lVar41 + 0x30) = lVar51 - lVar45 >> 6;
          lVar45 = *(long *)this_00;
          pauVar48 = (undefined1 (*) [16])((lVar51 - lVar45 & 0xffffffffffffffc0U) + lVar45);
          pauVar40 = (undefined1 (*) [16])(lVar45 + *(long *)(pauVar48[2] + 8) * 0x40);
          pauVar52 = (undefined1 (*) [16])(lVar45 + *(long *)pauVar48[3] * 0x40);
          auVar76 = minps(*pauVar40,*pauVar52);
          auVar66 = maxps(pauVar40[1],pauVar52[1]);
          *pauVar48 = auVar76;
          pauVar48[1] = auVar66;
          lVar45 = *(long *)this_00;
          pauVar48 = (undefined1 (*) [16])((lVar41 - lVar45 & 0xffffffffffffffc0U) + lVar45);
          pauVar40 = (undefined1 (*) [16])(lVar45 + *(long *)(pauVar48[2] + 8) * 0x40);
          pauVar52 = (undefined1 (*) [16])(lVar45 + *(long *)pauVar48[3] * 0x40);
          auVar76 = minps(*pauVar40,*pauVar52);
          auVar66 = maxps(pauVar40[1],pauVar52[1]);
          *pauVar48 = auVar76;
          pauVar48[1] = auVar66;
          if (lVar63 == 0) {
            uVar31 = lVar41 - *(long *)this_00 >> 6;
            *(ulong *)(this_00 + 0x20) = uVar31;
          }
          else {
            lVar45 = lVar63 * 0x40 + *(long *)this_00;
            *(long *)(lVar45 + 8 + ((ulong)(uVar31 == *(ulong *)(lVar45 + 0x30)) + 4) * 8) =
                 lVar41 - *(long *)this_00 >> 6;
            uVar31 = lVar41 - *(long *)this_00 >> 6;
          }
        }
        pfVar28 = uStack_280;
        if (uVar31 == 0) goto LAB_012af932;
        local_3d8._0_4_ = iVar39;
      } while( true );
    }
    goto LAB_012af240;
  }
  goto LAB_012af2f8;
LAB_012af932:
  uVar31 = *(ulong *)(this_00 + 0x20);
  if (uVar31 == 0) {
    iVar39 = 0;
    goto LAB_012af2f8;
  }
LAB_012af240:
  lVar45 = *(long *)this_00;
  lVar51 = uVar31 * 0x40 + lVar45;
  lVar41 = *(long *)(lVar51 + 0x20);
  if (lVar41 == 0) {
    uVar53 = *(ulong *)(lVar51 + 0x28);
    iVar38 = 0;
    iVar21 = 0;
    if ((int)uVar53 == 0) goto LAB_012b0041;
  }
  else {
    iVar38 = 0;
    lVar32 = lVar41;
    do {
      iVar38 = iVar38 + 1;
      lVar32 = *(long *)(lVar45 + 0x20 + lVar32 * 0x40);
    } while (lVar32 != 0);
    uVar53 = *(ulong *)(lVar51 + 0x28);
    iVar21 = 0;
    if ((int)uVar53 == 0) {
      do {
        iVar21 = iVar21 + 1;
        lVar41 = *(long *)(lVar45 + 0x20 + lVar41 * 0x40);
      } while (lVar41 != 0);
LAB_012b0041:
      iVar39 = 0;
      if (-1 < iVar21 - iVar38) {
        iVar39 = iVar21 - iVar38;
      }
      goto LAB_012af2f8;
    }
  }
  iVar39 = 0;
  while (uVar53 != 0) {
    while( true ) {
      lVar41 = uVar53 * 0x40 + lVar45;
      uVar56 = *(ulong *)(lVar41 + 0x28);
      if ((int)uVar56 != 0) break;
      uVar56 = *(ulong *)(lVar41 + 0x20);
      if (uVar56 == 0) {
        iVar21 = 0;
        goto LAB_012af2ca;
      }
      iVar21 = 0;
      uVar30 = uVar56;
      do {
        iVar21 = iVar21 + 1;
        uVar30 = *(ulong *)(lVar45 + 0x20 + uVar30 * 0x40);
        uVar18 = uVar56;
      } while (uVar30 != 0);
      while (uVar56 = uVar18, uVar56 != uVar31) {
LAB_012af2ca:
        if (uVar53 != *(ulong *)(lVar45 + 0x30 + uVar56 * 0x40)) {
          if (uVar56 == 0) goto LAB_012af2e5;
          break;
        }
        uVar53 = uVar56;
        uVar18 = *(ulong *)(lVar45 + 0x20 + uVar56 * 0x40);
      }
      uVar30 = *(ulong *)(lVar45 + 0x30 + uVar56 * 0x40);
      if ((uVar53 != uVar30) || (uVar53 = 0, uVar56 != uVar31)) {
        uVar53 = uVar30;
      }
LAB_012af2e5:
      if (iVar39 < iVar21 - iVar38) {
        iVar39 = iVar21 - iVar38;
      }
      if (uVar53 == 0) goto LAB_012af2f8;
    }
    uVar53 = uVar56;
  }
LAB_012af2f8:
  if (iVar22 <= iVar39) goto LAB_012af4f1;
  iVar21 = *(int *)(param_1 + 8);
  iVar22 = iVar39;
  uStack_280 = pfVar28;
  goto LAB_012af218;
LAB_012af4f1:
  if (uVar31 != 0) {
    uStack_280._0_4_ = 0.0;
    local_288._0_4_ = 0.0;
    local_288._4_4_ = 0.0;
    uStack_280._4_4_ = -0.0;
    local_278 = 0.0;
    fStack_274 = 0.0;
    local_268 = 0.0;
    fStack_264 = 0.0;
    fStack_270 = 0.0;
    fStack_26c = 0.0;
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
    copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>(this_00,(Tree *)&local_288);
    uVar10 = CONCAT44(local_288._4_4_,(float)local_288);
    local_288 = *(float **)this_00;
    *(undefined8 *)this_00 = uVar10;
    *(float *)(this_00 + 8) = (float)uStack_280;
    uVar19 = *(uint *)(this_00 + 0xc);
    *(float *)(this_00 + 0xc) = uStack_280._4_4_;
    uVar10 = CONCAT44(fStack_274,local_278);
    local_278 = (float)*(undefined8 *)(this_00 + 0x10);
    fStack_274 = (float)((ulong)*(undefined8 *)(this_00 + 0x10) >> 0x20);
    *(undefined8 *)(this_00 + 0x10) = uVar10;
    *(undefined8 *)(this_00 + 0x20) = 1;
    uStack_280._0_4_ = 0.0;
    pfVar28 = (float *)((ulong)uVar19 << 0x20);
    if (-1 < (int)uVar19) {
      uStack_280._4_4_ = (float)uVar19;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_288,uVar19 << 6);
      pfVar28 = (float *)CONCAT44(uStack_280._4_4_,(float)uStack_280);
    }
  }
  goto LAB_012af5f6;
}

