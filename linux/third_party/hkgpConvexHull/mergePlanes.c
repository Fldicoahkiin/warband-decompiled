// hkgpConvexHull::mergePlanes(float)  Linux 0x13c1ba0

/* hkgpConvexHull::mergePlanes(float) */

float __thiscall hkgpConvexHull::mergePlanes(hkgpConvexHull *this,float param_1)

{
  uint uVar1;
  hkLifoAllocator *phVar2;
  hkVector4f *phVar3;
  hkVector4f *phVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  float *extraout_RAX;
  undefined8 *puVar14;
  hkVector4f *extraout_RAX_00;
  Triangle *pTVar15;
  Vertex *pVVar16;
  uint *puVar17;
  int *piVar18;
  float *pfVar19;
  uint *puVar20;
  ulong uVar21;
  hkVector4f *phVar22;
  float *pfVar23;
  undefined1 (*pauVar24) [16];
  hkSphere *phVar25;
  BuildConfig *pBVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  hkVector4f *phVar32;
  uint *puVar33;
  uint uVar34;
  uint *puVar35;
  long lVar36;
  uint *puVar37;
  long lVar38;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  int iVar41;
  float *pfVar42;
  undefined8 *in_FS_OFFSET;
  float fVar43;
  undefined8 uVar45;
  undefined8 uVar46;
  float fVar59;
  float fVar61;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar63;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar44;
  float fVar60;
  float fVar62;
  undefined1 auVar50 [16];
  float fVar64;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar73 [16];
  float fVar74;
  uint local_568;
  float local_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float *local_530;
  float local_528;
  int local_508;
  int local_4ac;
  hkSphere *local_4a8;
  uint local_4a0;
  uint local_49c;
  hkVector4f *local_498;
  uint local_490;
  uint local_48c;
  uint *local_488;
  uint local_480;
  int local_47c;
  undefined1 (*local_478) [16];
  uint local_470;
  uint local_46c;
  uint *local_468;
  uint local_460;
  uint local_45c;
  long local_458;
  undefined4 local_450;
  int local_44c;
  uint *local_438 [64];
  undefined8 local_238;
  float fStack_230;
  undefined4 uStack_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  
  if ((param_1 < 0.0) || (iVar6 = getDimensions(this), iVar6 != 3)) {
    return 0.0;
  }
  cVar5 = hasMassProperties(this);
  if (cVar5 == '\0') {
    buildMassProperties(this);
  }
  uVar45 = getSphericity(this);
  uVar46 = getMinWidth(this);
  local_548 = (float)uVar45;
  fStack_544 = (float)((ulong)uVar45 >> 0x20);
  fStack_540 = (float)extraout_XMM0_Qb;
  fStack_53c = (float)((ulong)extraout_XMM0_Qb >> 0x20);
  auVar54._0_4_ = (float)uVar46 * local_548;
  auVar54._4_4_ = (float)((ulong)uVar46 >> 0x20) * fStack_544;
  auVar54._8_4_ = (float)extraout_XMM0_Qb_00 * fStack_540;
  auVar54._12_4_ = (float)((ulong)extraout_XMM0_Qb_00 >> 0x20) * fStack_53c;
  auVar71._0_4_ = param_1 * (float)0x40000000;
  auVar71._4_4_ = param_1 * (float)0x40000000;
  auVar71._8_4_ = param_1 * (float)0x40000000;
  auVar71._12_4_ = param_1 * (float)0x40000000;
  auVar71 = minps(auVar71,auVar54);
  uVar7 = getNumPlanes(this);
  iVar6 = getNumTriangles(this);
  iVar8 = getNumVertices(this);
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar9 = uVar7 * 0x10 + 0x7f & 0xffffff80;
  local_530 = *(float **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < (int)uVar9) ||
     (uVar13 = (long)local_530 + (long)(int)uVar9, *(ulong *)(phVar2 + 0x20) < uVar13)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar9);
    local_530 = extraout_RAX;
    if ((int)uVar7 < 1) goto LAB_013c3651;
LAB_013c1ce3:
    pfVar19 = local_530;
    uVar10 = 0;
    do {
      uVar39 = uVar10 + 1;
      puVar14 = (undefined8 *)getPlane(this,uVar10);
      uVar45 = puVar14[1];
      *(undefined8 *)pfVar19 = *puVar14;
      *(undefined8 *)(pfVar19 + 2) = uVar45;
      pfVar19 = pfVar19 + 4;
      uVar10 = uVar39;
    } while (uVar39 != uVar7);
    hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>>::
    hkBitFieldBase((hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>>
                    *)&local_458,uVar7,0);
    local_4a8 = (hkSphere *)0x0;
    local_4a0 = 0;
    local_49c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_4a8,uVar7,0x10);
    local_498 = (hkVector4f *)0x0;
    local_490 = 0;
    local_48c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_498,uVar7,0x10);
  }
  else {
    *(ulong *)(phVar2 + 0x18) = uVar13;
    if (0 < (int)uVar7) goto LAB_013c1ce3;
LAB_013c3651:
    hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>>::
    hkBitFieldBase((hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>>
                    *)&local_458,uVar7,0);
    local_4a8 = (hkSphere *)0x0;
    local_4a0 = 0;
    local_49c = 0x80000000;
    local_498 = (hkVector4f *)0x0;
    local_490 = 0;
    local_48c = 0x80000000;
  }
  local_480 = 0;
  iVar6 = iVar6 * 3;
  local_488 = (uint *)0x0;
  local_47c = -0x80000000;
  if (iVar6 < 1) {
    local_478 = (undefined1 (*) [16])0x0;
    local_470 = 0;
    local_46c = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_488,iVar6,4);
    local_478 = (undefined1 (*) [16])0x0;
    local_470 = 0;
    local_46c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_478,iVar6,0x20);
  }
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  phVar32 = *(hkVector4f **)(phVar2 + 0x18);
  uVar10 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar2 + 0x10) < (int)uVar10) ||
     (*(hkVector4f **)(phVar2 + 0x20) < phVar32 + (int)uVar10)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar10);
    phVar32 = extraout_RAX_00;
  }
  else {
    *(hkVector4f **)(phVar2 + 0x18) = phVar32 + (int)uVar10;
  }
  local_468 = (uint *)0x0;
  local_460 = 0;
  local_45c = 0x80000000;
  if (0 < (int)(uVar7 << 2)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_468,uVar7 << 2,4);
  }
  puVar27 = (undefined4 *)0x0;
  uVar39 = uVar7 + 1;
  if (uVar39 == 0) {
LAB_013c1ee2:
    local_508 = -0x80000000;
  }
  else {
    local_4ac = uVar39 * 4;
    puVar27 = (undefined4 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_4ac);
    local_508 = local_4ac;
    if (local_4ac < 0) {
      local_508 = local_4ac + 3;
    }
    local_508 = local_508 >> 2;
    if (local_508 == 0) goto LAB_013c1ee2;
  }
  if (0 < (int)uVar39) {
    uVar29 = -(((uint)puVar27 & 0xf) >> 2) & 3;
    if (uVar39 < uVar29) {
      uVar29 = uVar39;
    }
    if (uVar39 < 7) {
      uVar29 = uVar39;
    }
    uVar11 = 0;
    puVar28 = puVar27;
    if (uVar29 != 0) {
      do {
        uVar11 = uVar11 + 1;
        *puVar28 = 0;
        puVar28 = puVar28 + 1;
      } while (uVar11 < uVar29);
      if (uVar29 == uVar39) goto LAB_013c1f86;
    }
    uVar34 = uVar39 - uVar29 >> 2;
    if (uVar34 != 0) {
      pauVar24 = (undefined1 (*) [16])(puVar27 + uVar29);
      uVar30 = 0;
      do {
        uVar30 = uVar30 + 1;
        *pauVar24 = (undefined1  [16])0x0;
        pauVar24 = pauVar24 + 1;
      } while (uVar30 < uVar34);
      uVar11 = uVar11 + uVar34 * 4;
      if (uVar39 - uVar29 == uVar34 * 4) goto LAB_013c1f86;
    }
    puVar28 = puVar27 + (int)uVar11;
    do {
      uVar11 = uVar11 + 1;
      *puVar28 = 0;
      puVar28 = puVar28 + 1;
    } while ((int)uVar11 < (int)uVar39);
  }
LAB_013c1f86:
  for (pTVar15 = (Triangle *)getFirstTriangle(this); pTVar15 != (Triangle *)0x0;
      pTVar15 = (Triangle *)getNext(this,pTVar15)) {
    iVar6 = getPlaneIndex(this,pTVar15);
    pVVar16 = (Vertex *)getVertex(this,pTVar15,0);
    uVar11 = iVar6 << 0x10;
    uVar39 = getIndex(this,pVVar16);
    uVar29 = uVar39 & 0xffff | uVar11;
    if ((int)local_460 < 1) {
LAB_013c2015:
      puVar14 = (undefined8 *)getSourcePosition(this,pVVar16);
      uVar45 = puVar14[1];
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10) = *puVar14;
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10 + 8) = uVar45;
      if (local_460 == (local_45c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_468,4);
      }
      local_468[(int)local_460] = uVar29;
      local_460 = local_460 + 1;
      puVar27[iVar6 + 1] = puVar27[iVar6 + 1] + 1;
    }
    else if (uVar29 != *local_468) {
      uVar34 = 0;
      puVar31 = local_468;
      do {
        puVar31 = puVar31 + 1;
        uVar34 = uVar34 + 1;
        if (uVar34 == local_460) goto LAB_013c2015;
      } while (uVar29 != *puVar31);
      if (uVar34 == 0xffffffff) goto LAB_013c2015;
    }
    pVVar16 = (Vertex *)getVertex(this,pTVar15,1);
    uVar39 = getIndex(this,pVVar16);
    uVar29 = uVar39 & 0xffff | uVar11;
    if ((int)local_460 < 1) {
LAB_013c20e5:
      puVar14 = (undefined8 *)getSourcePosition(this,pVVar16);
      uVar45 = puVar14[1];
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10) = *puVar14;
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10 + 8) = uVar45;
      if (local_460 == (local_45c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_468,4);
      }
      local_468[(int)local_460] = uVar29;
      local_460 = local_460 + 1;
      puVar27[iVar6 + 1] = puVar27[iVar6 + 1] + 1;
    }
    else if (uVar29 != *local_468) {
      uVar34 = 0;
      puVar31 = local_468;
      do {
        puVar31 = puVar31 + 1;
        uVar34 = uVar34 + 1;
        if (uVar34 == local_460) goto LAB_013c20e5;
      } while (uVar29 != *puVar31);
      if (uVar34 == 0xffffffff) goto LAB_013c20e5;
    }
    pVVar16 = (Vertex *)getVertex(this,pTVar15,2);
    uVar39 = getIndex(this,pVVar16);
    uVar11 = uVar39 & 0xffff | uVar11;
    if ((int)local_460 < 1) {
LAB_013c21b5:
      puVar14 = (undefined8 *)getSourcePosition(this,pVVar16);
      uVar45 = puVar14[1];
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10) = *puVar14;
      *(undefined8 *)(phVar32 + (long)(int)uVar39 * 0x10 + 8) = uVar45;
      if (local_460 == (local_45c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_468,4);
      }
      local_468[(int)local_460] = uVar11;
      local_460 = local_460 + 1;
      puVar27[iVar6 + 1] = puVar27[iVar6 + 1] + 1;
    }
    else if (uVar11 != *local_468) {
      uVar29 = 0;
      puVar31 = local_468;
      do {
        puVar31 = puVar31 + 1;
        uVar29 = uVar29 + 1;
        if (uVar29 == local_460) goto LAB_013c21b5;
      } while (uVar11 != *puVar31);
      if (uVar29 == 0xffffffff) goto LAB_013c21b5;
    }
  }
  if (1 < (int)local_460) {
    local_438[0] = local_468;
    local_238 = local_468 + (long)(int)local_460 + -1;
    puVar31 = local_468 + 1;
    puVar37 = local_468;
    puVar20 = local_468 + (long)(int)local_460 + -1;
    iVar6 = 0;
LAB_013c2269:
    uVar39 = puVar37[(long)puVar20 - (long)puVar37 >> 3];
    puVar17 = puVar20;
    puVar33 = puVar31;
    do {
      puVar35 = puVar33 + -1;
      if (uVar39 <= puVar33[-1]) {
        uVar29 = *puVar17;
        while (uVar39 < uVar29) {
          puVar17 = puVar17 + -1;
          uVar29 = *puVar17;
        }
        if (puVar17 < puVar35) goto LAB_013c22a7;
        if (puVar35 != puVar17) {
          *puVar17 = puVar33[-1];
          puVar33[-1] = uVar29;
        }
        puVar17 = puVar17 + -1;
        if (puVar17 < puVar33) goto LAB_013c37b9;
      }
      puVar33 = puVar33 + 1;
    } while( true );
  }
LAB_013c23b0:
  if (1 < (int)uVar7) {
    piVar18 = puVar27 + 2;
    iVar6 = puVar27[1];
    do {
      iVar6 = iVar6 + *piVar18;
      *piVar18 = iVar6;
      piVar18 = piVar18 + 1;
    } while (piVar18 != puVar27 + (ulong)(uVar7 - 2) + 3);
  }
  pTVar15 = (Triangle *)getFirstTriangle(this);
  if (pTVar15 != (Triangle *)0x0) {
    do {
      puVar31 = local_468;
      uVar13 = *(ulong *)(pTVar15 + 0x28);
      iVar6 = getPlaneIndex(this,pTVar15);
      iVar41 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
      if (iVar6 != iVar41) {
        uVar39 = getPlaneIndex(this,pTVar15);
        uVar29 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
        uVar11 = uVar29 & 0xffff | uVar39 << 0x10;
        if ((int)local_480 < 1) {
LAB_013c2492:
          local_488[(int)local_480] = uVar11;
          local_480 = local_480 + 1;
          if (local_470 == (local_46c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_478,0x20);
          }
          pauVar24 = local_478 + (long)(int)local_470 * 2;
          *(undefined8 *)*pauVar24 = 0;
          *(undefined8 *)(*pauVar24 + 8) = 0;
          *(undefined8 *)pauVar24[1] = 0x5f7ffff05f7ffff0;
          *(undefined8 *)(pauVar24[1] + 8) = 0x5f7ffff05f7ffff0;
          lVar36 = (long)(int)local_470;
          local_470 = local_470 + 1;
          iVar6 = puVar27[uVar39];
          pauVar24 = local_478 + lVar36 * 2;
          if (iVar6 < (int)puVar27[uVar39 + 1]) {
            puVar31 = puVar31 + iVar6;
            do {
              uVar11 = *puVar31;
              iVar6 = iVar6 + 1;
              puVar31 = puVar31 + 1;
              phVar22 = phVar32 + (ulong)(ushort)uVar11 * 0x10;
              pfVar19 = (float *)getPlane(this,uVar29);
              fVar43 = *(float *)(phVar22 + 8) * pfVar19[2] + *(float *)phVar22 * *pfVar19;
              fVar59 = pfVar19[3] + *(float *)(phVar22 + 4) * pfVar19[1];
              fVar61 = *(float *)phVar22 * *pfVar19 + *(float *)(phVar22 + 8) * pfVar19[2];
              fVar63 = *(float *)(phVar22 + 4) * pfVar19[1] + pfVar19[3];
              auVar47._0_4_ = 0.0 - (fVar59 + fVar43);
              auVar47._4_4_ = 0.0 - (fVar43 + fVar59);
              auVar47._8_4_ = 0.0 - (fVar63 + fVar61);
              auVar47._12_4_ = 0.0 - (fVar61 + fVar63);
              auVar47 = maxps(auVar47,*pauVar24);
              *pauVar24 = auVar47;
            } while (iVar6 < (int)puVar27[uVar39 + 1]);
          }
        }
        else if (uVar11 != *local_488) {
          puVar20 = local_488 + 1;
          do {
            if (puVar20 == local_488 + 1 + (local_480 - 1)) goto LAB_013c2492;
            uVar34 = *puVar20;
            puVar20 = puVar20 + 1;
          } while (uVar11 != uVar34);
        }
      }
      puVar31 = local_468;
      uVar13 = *(ulong *)(pTVar15 + 0x30);
      iVar6 = getPlaneIndex(this,pTVar15);
      iVar41 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
      if (iVar6 != iVar41) {
        uVar39 = getPlaneIndex(this,pTVar15);
        uVar29 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
        uVar11 = uVar29 & 0xffff | uVar39 << 0x10;
        if ((int)local_480 < 1) {
LAB_013c2642:
          local_488[(int)local_480] = uVar11;
          local_480 = local_480 + 1;
          if (local_470 == (local_46c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_478,0x20);
          }
          pauVar24 = local_478 + (long)(int)local_470 * 2;
          *(undefined8 *)*pauVar24 = 0;
          *(undefined8 *)(*pauVar24 + 8) = 0;
          *(undefined8 *)pauVar24[1] = 0x5f7ffff05f7ffff0;
          *(undefined8 *)(pauVar24[1] + 8) = 0x5f7ffff05f7ffff0;
          lVar36 = (long)(int)local_470;
          local_470 = local_470 + 1;
          iVar6 = puVar27[uVar39];
          pauVar24 = local_478 + lVar36 * 2;
          if (iVar6 < (int)puVar27[uVar39 + 1]) {
            puVar31 = puVar31 + iVar6;
            do {
              uVar11 = *puVar31;
              iVar6 = iVar6 + 1;
              puVar31 = puVar31 + 1;
              phVar22 = phVar32 + (ulong)(ushort)uVar11 * 0x10;
              pfVar19 = (float *)getPlane(this,uVar29);
              fVar43 = *(float *)(phVar22 + 8) * pfVar19[2] + *(float *)phVar22 * *pfVar19;
              fVar59 = pfVar19[3] + *(float *)(phVar22 + 4) * pfVar19[1];
              fVar61 = *(float *)phVar22 * *pfVar19 + *(float *)(phVar22 + 8) * pfVar19[2];
              fVar63 = *(float *)(phVar22 + 4) * pfVar19[1] + pfVar19[3];
              auVar48._0_4_ = 0.0 - (fVar59 + fVar43);
              auVar48._4_4_ = 0.0 - (fVar43 + fVar59);
              auVar48._8_4_ = 0.0 - (fVar63 + fVar61);
              auVar48._12_4_ = 0.0 - (fVar61 + fVar63);
              auVar47 = maxps(auVar48,*pauVar24);
              *pauVar24 = auVar47;
            } while (iVar6 < (int)puVar27[uVar39 + 1]);
          }
        }
        else if (uVar11 != *local_488) {
          puVar20 = local_488 + 1;
          do {
            if (puVar20 == local_488 + 1 + (local_480 - 1)) goto LAB_013c2642;
            uVar34 = *puVar20;
            puVar20 = puVar20 + 1;
          } while (uVar11 != uVar34);
        }
      }
      puVar31 = local_468;
      uVar13 = *(ulong *)(pTVar15 + 0x38);
      iVar6 = getPlaneIndex(this,pTVar15);
      iVar41 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
      if (iVar6 != iVar41) {
        uVar39 = getPlaneIndex(this,pTVar15);
        uVar29 = getPlaneIndex(this,(Triangle *)(uVar13 & 0xfffffffffffffffc));
        uVar11 = uVar29 & 0xffff | uVar39 << 0x10;
        if ((int)local_480 < 1) {
LAB_013c27f2:
          local_488[(int)local_480] = uVar11;
          local_480 = local_480 + 1;
          if (local_470 == (local_46c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_478,0x20);
          }
          pauVar24 = local_478 + (long)(int)local_470 * 2;
          *(undefined8 *)*pauVar24 = 0;
          *(undefined8 *)(*pauVar24 + 8) = 0;
          *(undefined8 *)pauVar24[1] = 0x5f7ffff05f7ffff0;
          *(undefined8 *)(pauVar24[1] + 8) = 0x5f7ffff05f7ffff0;
          lVar36 = (long)(int)local_470;
          local_470 = local_470 + 1;
          iVar6 = puVar27[uVar39];
          pauVar24 = local_478 + lVar36 * 2;
          if (iVar6 < (int)puVar27[uVar39 + 1]) {
            puVar31 = puVar31 + iVar6;
            do {
              uVar11 = *puVar31;
              iVar6 = iVar6 + 1;
              puVar31 = puVar31 + 1;
              phVar22 = phVar32 + (ulong)(ushort)uVar11 * 0x10;
              pfVar19 = (float *)getPlane(this,uVar29);
              fVar43 = *(float *)(phVar22 + 8) * pfVar19[2] + *(float *)phVar22 * *pfVar19;
              fVar59 = pfVar19[3] + *(float *)(phVar22 + 4) * pfVar19[1];
              fVar61 = *(float *)phVar22 * *pfVar19 + *(float *)(phVar22 + 8) * pfVar19[2];
              fVar63 = *(float *)(phVar22 + 4) * pfVar19[1] + pfVar19[3];
              auVar49._0_4_ = 0.0 - (fVar59 + fVar43);
              auVar49._4_4_ = 0.0 - (fVar43 + fVar59);
              auVar49._8_4_ = 0.0 - (fVar63 + fVar61);
              auVar49._12_4_ = 0.0 - (fVar61 + fVar63);
              auVar47 = maxps(auVar49,*pauVar24);
              *pauVar24 = auVar47;
            } while (iVar6 < (int)puVar27[uVar39 + 1]);
          }
        }
        else if (uVar11 != *local_488) {
          puVar20 = local_488 + 1;
          do {
            if (puVar20 == local_488 + 1 + (local_480 - 1)) goto LAB_013c27f2;
            uVar34 = *puVar20;
            puVar20 = puVar20 + 1;
          } while (uVar11 != uVar34);
        }
      }
      pTVar15 = (Triangle *)getNext(this,pTVar15);
    } while (pTVar15 != (Triangle *)0x0);
  }
  if (-1 < local_508) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar27,local_508 << 2);
  }
  local_460 = 0;
  if (-1 < (int)local_45c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_468,local_45c * 4);
  }
  fVar43 = (float)0x7f7fffee;
  fVar59 = (float)0x7f7fffee;
  fVar61 = (float)0x7f7fffee;
  fVar63 = (float)0x7f7fffee;
  if ((int)local_480 < 1) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = 0xffffffff;
    uVar21 = 0;
    pauVar24 = local_478;
    do {
      auVar47 = *pauVar24;
      if (auVar54._0_4_ < auVar47._0_4_) {
LAB_013c29e2:
        *(undefined4 *)pauVar24[1] = 0x5f7ffff0;
        *(undefined4 *)(pauVar24[1] + 4) = 0x5f7ffff0;
        *(undefined4 *)(pauVar24[1] + 8) = 0x5f7ffff0;
        *(undefined4 *)(pauVar24[1] + 0xc) = 0x5f7ffff0;
        fVar44 = (float)0x5f7ffff0;
        fVar60 = (float)0x5f7ffff0;
        fVar62 = (float)0x5f7ffff0;
        fVar64 = (float)0x5f7ffff0;
      }
      else {
        pfVar19 = local_530 + (long)(int)(local_488[uVar21] >> 0x10) * 4;
        pfVar23 = local_530 + (ulong)(local_488[uVar21] & 0xffff) * 4;
        fVar44 = *pfVar19 * *pfVar23;
        fVar60 = pfVar19[1] * pfVar23[1];
        fVar62 = pfVar19[2] * pfVar23[2];
        in_XMM3._0_4_ = fVar60 + fVar44;
        in_XMM3._4_4_ = fVar60 + fVar44;
        in_XMM3._8_4_ = fVar60 + fVar44;
        in_XMM3._12_4_ = fVar60 + fVar44;
        auVar50._0_4_ = fVar62 + in_XMM3._0_4_;
        auVar50._4_4_ = fVar62 + in_XMM3._4_4_;
        auVar50._8_4_ = fVar62 + in_XMM3._8_4_;
        auVar50._12_4_ = fVar62 + in_XMM3._12_4_;
        if (auVar50._0_4_ <= (float)0x34000000) goto LAB_013c29e2;
        in_XMM3 = rcpps(in_XMM3,auVar50);
        fVar44 = ((float)0x40000000 - auVar50._0_4_ * in_XMM3._0_4_) * in_XMM3._0_4_;
        fVar60 = ((float)0x40000000 - auVar50._4_4_ * in_XMM3._4_4_) * in_XMM3._4_4_;
        fVar62 = ((float)0x40000000 - auVar50._8_4_ * in_XMM3._8_4_) * in_XMM3._8_4_;
        fVar64 = ((float)0x40000000 - auVar50._12_4_ * in_XMM3._12_4_) * in_XMM3._12_4_;
        *(float *)pauVar24[1] = fVar44;
        *(float *)(pauVar24[1] + 4) = fVar60;
        *(float *)(pauVar24[1] + 8) = fVar62;
        *(float *)(pauVar24[1] + 0xc) = fVar64;
        fVar44 = fVar44 * auVar47._0_4_;
        fVar60 = fVar60 * auVar47._4_4_;
        fVar62 = fVar62 * auVar47._8_4_;
        fVar64 = fVar64 * auVar47._12_4_;
        *(float *)pauVar24[1] = fVar44;
        *(float *)(pauVar24[1] + 4) = fVar60;
        *(float *)(pauVar24[1] + 8) = fVar62;
        *(float *)(pauVar24[1] + 0xc) = fVar64;
      }
      if (fVar44 < fVar43) {
        uVar13 = uVar21 & 0xffffffff;
        fVar43 = fVar44;
        fVar59 = fVar60;
        fVar61 = fVar62;
        fVar63 = fVar64;
      }
      uVar21 = uVar21 + 1;
      pauVar24 = pauVar24 + 2;
    } while ((int)uVar21 < (int)local_480);
  }
  local_528 = auVar71._0_4_;
  fVar44 = 0.0;
  if (local_528 <= fVar43) goto LAB_013c32b6;
LAB_013c2b0a:
  if (fVar43 < local_528) {
    do {
      lVar38 = (long)(int)uVar13;
      lVar36 = -0x20;
      uVar39 = local_488[lVar38];
      uVar34 = uVar39 & 0xffff;
      uVar11 = uVar39 >> 0x10;
      uVar29 = uVar39 << 0x10 | uVar11;
      if (0 < (int)local_480) {
        if (uVar29 == *local_488) {
          lVar36 = 0;
        }
        else {
          for (lVar36 = 1; (int)lVar36 < (int)local_480; lVar36 = lVar36 + 1) {
            if (uVar29 == local_488[lVar36]) {
              lVar36 = lVar36 << 5;
              goto LAB_013c2b7d;
            }
          }
          lVar36 = -0x20;
        }
      }
LAB_013c2b7d:
      pfVar23 = local_530 + (long)(int)uVar11 * 4;
      pauVar24 = local_478 + lVar38 * 2;
      pfVar19 = (float *)(*local_478 + lVar36);
      auVar51._0_4_ = *pfVar19 + *(float *)*pauVar24;
      auVar51._4_4_ = pfVar19[1] + *(float *)(*pauVar24 + 4);
      auVar51._8_4_ = pfVar19[2] + *(float *)(*pauVar24 + 8);
      auVar51._12_4_ = pfVar19[3] + *(float *)(*pauVar24 + 0xc);
      auVar71 = rcpps(in_XMM3,auVar51);
      fVar64 = (float)(~-(uint)(auVar51._0_4_ == 0.0) &
                      (uint)(((float)0x40000000 - auVar51._0_4_ * auVar71._0_4_) * auVar71._0_4_)) *
               *(float *)*pauVar24;
      fVar67 = (float)(~-(uint)(auVar51._4_4_ == 0.0) &
                      (uint)(((float)0x40000000 - auVar51._4_4_ * auVar71._4_4_) * auVar71._4_4_)) *
               *(float *)(*pauVar24 + 4);
      fVar68 = (float)(~-(uint)(auVar51._8_4_ == 0.0) &
                      (uint)(((float)0x40000000 - auVar51._8_4_ * auVar71._8_4_) * auVar71._8_4_)) *
               *(float *)(*pauVar24 + 8);
      fVar69 = (float)(~-(uint)(auVar51._12_4_ == 0.0) &
                      (uint)(((float)0x40000000 - auVar51._12_4_ * auVar71._12_4_) * auVar71._12_4_)
                      ) * *(float *)(*pauVar24 + 0xc);
      fVar44 = fVar64 * *pfVar23;
      fVar60 = fVar67 * pfVar23[1];
      fVar62 = fVar68 * pfVar23[2];
      fVar70 = fVar69 * pfVar23[3];
      *pfVar23 = fVar44;
      pfVar23[1] = fVar60;
      pfVar23[2] = fVar62;
      pfVar23[3] = fVar70;
      pfVar19 = local_530 + (ulong)uVar34 * 4;
      fVar44 = ((float)0x3f800000 - fVar64) * *pfVar19 + fVar44;
      fVar60 = ((float)0x3f800000 - fVar67) * pfVar19[1] + fVar60;
      fVar62 = ((float)0x3f800000 - fVar68) * pfVar19[2] + fVar62;
      fVar64 = fVar44 * fVar44;
      fVar67 = fVar60 * fVar60;
      fVar68 = fVar62 * fVar62;
      auVar73._4_4_ = fVar64;
      auVar73._0_4_ = fVar64;
      auVar73._8_4_ = fVar64;
      auVar73._12_4_ = fVar64;
      auVar65._0_4_ = fVar68 + fVar67 + fVar64;
      auVar65._4_4_ = fVar68 + fVar67 + fVar64;
      auVar65._8_4_ = fVar68 + fVar67 + fVar64;
      auVar65._12_4_ = fVar68 + fVar67 + fVar64;
      auVar71 = rsqrtps(auVar73,auVar65);
      fVar64 = auVar71._0_4_;
      fVar67 = auVar71._4_4_;
      fVar68 = auVar71._8_4_;
      fVar74 = auVar71._12_4_;
      fVar44 = (float)(~-(uint)(auVar65._0_4_ <= 0.0) &
                      (uint)(fVar64 * 0.5 * (3.0 - auVar65._0_4_ * fVar64 * fVar64))) * fVar44;
      fVar60 = (float)(~-(uint)(auVar65._4_4_ <= 0.0) &
                      (uint)(fVar67 * 0.5 * (3.0 - auVar65._4_4_ * fVar67 * fVar67))) * fVar60;
      fVar62 = (float)(~-(uint)(auVar65._8_4_ <= 0.0) &
                      (uint)(fVar68 * 0.5 * (3.0 - auVar65._8_4_ * fVar68 * fVar68))) * fVar62;
      fVar64 = (float)(~-(uint)(auVar65._12_4_ <= 0.0) &
                      (uint)(fVar74 * 0.5 * (3.0 - auVar65._12_4_ * fVar74 * fVar74))) *
               (((float)0x3f800000 - fVar69) * pfVar19[3] + fVar70);
      auVar72._8_4_ = 0xff7fffee;
      auVar72._0_8_ = 0xff7fffeeff7fffee;
      auVar72._12_4_ = 0xff7fffee;
      *pfVar23 = fVar44;
      pfVar23[1] = fVar60;
      pfVar23[2] = fVar62;
      pfVar23[3] = fVar64;
      if (0 < iVar8) {
        phVar22 = phVar32;
        do {
          fVar67 = *(float *)phVar22;
          phVar3 = phVar22 + 4;
          phVar4 = phVar22 + 8;
          phVar22 = phVar22 + 0x10;
          fVar67 = fVar67 * fVar44;
          fVar68 = *(float *)phVar3 * fVar60;
          fVar69 = *(float *)phVar4 * fVar62;
          auVar52._0_4_ = fVar69 + fVar68 + fVar67;
          auVar52._4_4_ = fVar69 + fVar68 + fVar67;
          auVar52._8_4_ = fVar69 + fVar68 + fVar67;
          auVar52._12_4_ = fVar69 + fVar68 + fVar67;
          auVar72 = maxps(auVar72,auVar52);
        } while (phVar22 != phVar32 + (ulong)(iVar8 - 1) * 0x10 + 0x10);
      }
      auVar53._4_4_ = 0.0 - fVar64;
      auVar53._0_4_ = 0.0 - fVar64;
      auVar53._8_4_ = 0.0 - fVar64;
      auVar53._12_4_ = 0.0 - fVar64;
      auVar71 = minps(auVar53,auVar72);
      fVar67 = 0.0 - auVar71._12_4_;
      in_XMM3._4_4_ = 0.0 - auVar71._8_4_;
      in_XMM3._0_4_ = fVar62;
      in_XMM3._8_4_ = fVar64;
      in_XMM3._12_4_ = fVar67;
      *pfVar23 = fVar44;
      pfVar23[1] = fVar60;
      pfVar23[2] = fVar62;
      pfVar23[3] = fVar67;
      puVar31 = (uint *)(local_458 + (long)((int)uVar34 >> 5) * 4);
      *puVar31 = *puVar31 | 1 << ((byte)uVar39 & 0x1f);
      pauVar24 = local_478 + lVar38 * 2;
      *(undefined4 *)*pauVar24 = 0x7f7fffee;
      *(undefined4 *)(*pauVar24 + 4) = 0x7f7fffee;
      *(undefined4 *)(*pauVar24 + 8) = 0x7f7fffee;
      *(undefined4 *)(*pauVar24 + 0xc) = 0x7f7fffee;
      puVar27 = (undefined4 *)(*local_478 + lVar36);
      *puVar27 = 0x7f7fffee;
      puVar27[1] = 0x7f7fffee;
      puVar27[2] = 0x7f7fffee;
      puVar27[3] = 0x7f7fffee;
      uVar39 = local_480 - 1;
      if (-1 < (int)uVar39) {
        lVar36 = (long)(int)uVar39 * 4;
        lVar38 = (long)(int)uVar39 << 5;
        do {
          while( true ) {
            puVar31 = (uint *)((long)local_488 + lVar36);
            uVar29 = *puVar31 & 0xffff;
            uVar30 = *puVar31 >> 0x10;
            if ((uVar29 == uVar11) || (uVar30 == uVar11)) break;
            if (uVar30 == uVar34) {
              *puVar31 = uVar29 | uVar11 << 0x10;
              break;
            }
            if (uVar29 == uVar34) {
              *puVar31 = uVar30 << 0x10 | uVar11;
              break;
            }
LAB_013c2d12:
            uVar39 = uVar39 - 1;
            lVar36 = lVar36 + -4;
            lVar38 = lVar38 + -0x20;
            if (uVar39 == 0xffffffff) goto LAB_013c2e0b;
          }
          uVar29 = local_480 - 1;
          if (-1 < (int)uVar29) {
            uVar30 = *(uint *)((long)local_488 + lVar36);
            uVar12 = uVar29;
            if (local_488[(int)uVar29] != uVar30) {
              puVar31 = local_488 + (long)(int)uVar29 + -1;
              do {
                uVar12 = uVar12 - 1;
                if (uVar12 == 0xffffffff) goto LAB_013c2d8d;
                uVar1 = *puVar31;
                puVar31 = puVar31 + -1;
              } while (uVar1 != uVar30);
            }
            if (uVar39 == uVar12) {
              pauVar24 = (undefined1 (*) [16])(*local_478 + lVar38);
              auVar56._0_4_ = *(float *)*pauVar24 + fVar43;
              auVar56._4_4_ = *(float *)(*pauVar24 + 4) + fVar59;
              auVar56._8_4_ = *(float *)(*pauVar24 + 8) + fVar61;
              auVar56._12_4_ = *(float *)(*pauVar24 + 0xc) + fVar63;
              *pauVar24 = auVar56;
              pauVar24 = (undefined1 (*) [16])(*local_478 + lVar38);
              auVar71 = *pauVar24;
              if (auVar71._0_4_ <= auVar54._0_4_) {
                pfVar19 = local_530 + (long)(int)(*(uint *)((long)local_488 + lVar36) >> 0x10) * 4;
                pfVar23 = local_530 + (ulong)(ushort)*(uint *)((long)local_488 + lVar36) * 4;
                fVar44 = *pfVar19 * *pfVar23;
                fVar60 = pfVar19[1] * pfVar23[1];
                fVar62 = pfVar19[2] * pfVar23[2];
                in_XMM3._4_4_ = fVar44;
                in_XMM3._0_4_ = fVar44;
                in_XMM3._8_4_ = fVar44;
                in_XMM3._12_4_ = fVar44;
                auVar66._0_4_ = fVar60 + fVar44;
                auVar66._4_4_ = fVar60 + fVar44;
                auVar66._8_4_ = fVar60 + fVar44;
                auVar66._12_4_ = fVar60 + fVar44;
                auVar57._0_4_ = fVar62 + auVar66._0_4_;
                auVar57._4_4_ = fVar62 + auVar66._4_4_;
                auVar57._8_4_ = fVar62 + auVar66._8_4_;
                auVar57._12_4_ = fVar62 + auVar66._12_4_;
                if ((float)0x34000000 < auVar57._0_4_) {
                  auVar47 = rcpps(auVar66,auVar57);
                  in_XMM3._0_4_ = (float)0x40000000 - auVar57._0_4_ * auVar47._0_4_;
                  in_XMM3._4_4_ = (float)0x40000000 - auVar57._4_4_ * auVar47._4_4_;
                  in_XMM3._8_4_ = (float)0x40000000 - auVar57._8_4_ * auVar47._8_4_;
                  in_XMM3._12_4_ = (float)0x40000000 - auVar57._12_4_ * auVar47._12_4_;
                  auVar58._0_4_ = in_XMM3._0_4_ * auVar47._0_4_ * auVar71._0_4_;
                  auVar58._4_4_ = in_XMM3._4_4_ * auVar47._4_4_ * auVar71._4_4_;
                  auVar58._8_4_ = in_XMM3._8_4_ * auVar47._8_4_ * auVar71._8_4_;
                  auVar58._12_4_ = in_XMM3._12_4_ * auVar47._12_4_ * auVar71._12_4_;
                  pauVar24[1] = auVar58;
                  goto LAB_013c2d12;
                }
              }
              *(undefined8 *)pauVar24[1] = 0x5f7ffff05f7ffff0;
              *(undefined8 *)(pauVar24[1] + 8) = 0x5f7ffff05f7ffff0;
              goto LAB_013c2d12;
            }
          }
LAB_013c2d8d:
          if (uVar39 != uVar29) {
            *(uint *)((long)local_488 + lVar36) = local_488[(int)uVar29];
          }
          local_470 = local_470 - 1;
          local_480 = uVar29;
          if (uVar39 == local_470) goto LAB_013c2d12;
          uVar39 = uVar39 - 1;
          lVar36 = lVar36 + -4;
          pauVar24 = local_478 + (long)(int)local_470 * 2;
          puVar14 = (undefined8 *)(*local_478 + lVar38);
          lVar38 = lVar38 + -0x20;
          *puVar14 = *(undefined8 *)*pauVar24;
          puVar14[1] = *(undefined8 *)(*pauVar24 + 8);
          puVar14[2] = *(undefined8 *)pauVar24[1];
          puVar14[3] = *(undefined8 *)(pauVar24[1] + 8);
        } while (uVar39 != 0xffffffff);
      }
LAB_013c2e0b:
      uVar13 = 0;
      fVar43 = *(float *)local_478[1];
      fVar59 = *(float *)(local_478[1] + 4);
      fVar61 = *(float *)(local_478[1] + 8);
      fVar63 = *(float *)(local_478[1] + 0xc);
      if ((int)local_480 < 2) goto LAB_013c2b0a;
      pauVar24 = local_478 + 3;
      uVar39 = 1;
      do {
        if (*(float *)*pauVar24 < fVar43) {
          uVar13 = (ulong)uVar39;
          fVar43 = *(float *)*pauVar24;
          fVar59 = *(float *)(*pauVar24 + 4);
          fVar61 = *(float *)(*pauVar24 + 8);
          fVar63 = *(float *)(*pauVar24 + 0xc);
        }
        uVar39 = uVar39 + 1;
        pauVar24 = pauVar24 + 2;
      } while (uVar39 != local_480);
      if (local_528 <= fVar43) break;
    } while( true );
  }
  pfVar19 = (float *)0x0;
  if (uVar7 == 0) {
LAB_013c2e89:
    iVar6 = -0x80000000;
  }
  else {
    local_4ac = uVar7 << 5;
    pfVar19 = (float *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                 (&hkContainerTempAllocator::s_alloc,&local_4ac);
    iVar6 = local_4ac + 0x1f;
    if (-1 < local_4ac) {
      iVar6 = local_4ac;
    }
    iVar6 = iVar6 >> 5;
    if (iVar6 == 0) goto LAB_013c2e89;
  }
  if (0 < (int)uVar7) {
    pfVar23 = pfVar19;
    do {
      *pfVar23 = (float)0x7f7fffee;
      pfVar23[1] = (float)0x7f7fffee;
      pfVar23[2] = (float)0x7f7fffee;
      pfVar23[3] = (float)0x7f7fffee;
      pfVar42 = pfVar23 + 8;
      pfVar23[4] = -3.40282e+38;
      pfVar23[5] = -3.40282e+38;
      pfVar23[6] = -3.40282e+38;
      pfVar23[7] = -3.40282e+38;
      pfVar23 = pfVar42;
    } while (pfVar42 != pfVar19 + (ulong)(uVar7 - 1) * 8 + 8);
  }
  for (pTVar15 = (Triangle *)getFirstTriangle(this); pTVar15 != (Triangle *)0x0;
      pTVar15 = (Triangle *)getNext(this,pTVar15)) {
    iVar41 = getPlaneIndex(this,pTVar15);
    pVVar16 = (Vertex *)getVertex(this,pTVar15,0);
    pauVar40 = (undefined1 (*) [16])(pfVar19 + (long)iVar41 * 8);
    pauVar24 = (undefined1 (*) [16])getSourcePosition(this,pVVar16);
    auVar54 = minps(*pauVar40,*pauVar24);
    *pauVar40 = auVar54;
    auVar54 = maxps(pauVar40[1],*pauVar24);
    pauVar40[1] = auVar54;
    pVVar16 = (Vertex *)getVertex(this,pTVar15,1);
    pauVar24 = (undefined1 (*) [16])getSourcePosition(this,pVVar16);
    auVar54 = minps(*pauVar40,*pauVar24);
    *pauVar40 = auVar54;
    auVar54 = maxps(pauVar40[1],*pauVar24);
    pauVar40[1] = auVar54;
    pVVar16 = (Vertex *)getVertex(this,pTVar15,2);
    pauVar24 = (undefined1 (*) [16])getSourcePosition(this,pVVar16);
    auVar54 = minps(*pauVar40,*pauVar24);
    *pauVar40 = auVar54;
    auVar54 = maxps(pauVar40[1],*pauVar24);
    pauVar40[1] = auVar54;
  }
  uStack_220 = 0xff7fffeeff7fffee;
  local_238 = (uint *)0x7f7fffee7f7fffee;
  local_228 = 0xff7fffeeff7fffee;
  fStack_230 = (float)0x7f7fffee;
  uStack_22c = 0x7f7fffee;
  hkAabbUtil::calcAabb(phVar32,iVar8,(hkAabb *)&local_238);
  local_568 = 0;
  fVar43 = ((float)local_228 - (float)local_238) * ((float)local_228 - (float)local_238);
  fVar59 = (local_228._4_4_ - local_238._4_4_) * (local_228._4_4_ - local_238._4_4_);
  fVar61 = ((float)uStack_220 - fStack_230) * ((float)uStack_220 - fStack_230);
  auVar55._0_4_ = fVar61 + fVar59 + fVar43;
  auVar55._4_4_ = fVar61 + fVar59 + fVar43;
  auVar55._8_4_ = fVar61 + fVar59 + fVar43;
  auVar55._12_4_ = fVar61 + fVar59 + fVar43;
  auVar54 = rsqrtps(in_XMM3,auVar55);
  fVar43 = auVar54._12_4_;
  if (0 < (int)uVar7) {
    pfVar23 = local_530;
    pfVar42 = pfVar19;
    do {
      if (((*(uint *)(local_458 + (long)((int)local_568 >> 5) * 4) >> (local_568 & 0x1f) & 1) == 0)
         && (cVar5 = hkAabb::isValid(pfVar42), cVar5 != '\0')) {
        if (local_490 == (local_48c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_498,0x10);
        }
        uVar45 = *(undefined8 *)(pfVar23 + 2);
        *(undefined8 *)(local_498 + (long)(int)local_490 * 0x10) = *(undefined8 *)pfVar23;
        *(undefined8 *)(local_498 + (long)(int)local_490 * 0x10 + 8) = uVar45;
        local_490 = local_490 + 1;
        if (local_4a0 == (local_49c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_4a8,0x10);
        }
        lVar36 = (long)(int)local_4a0;
        local_4a0 = local_4a0 + 1;
        fVar59 = pfVar23[1];
        fVar61 = pfVar23[2];
        fVar63 = pfVar23[3];
        phVar25 = local_4a8 + lVar36 * 0x10;
        fVar62 = (*pfVar42 + pfVar42[4]) * (float)0x3f000000;
        fVar64 = (pfVar42[1] + pfVar42[5]) * (float)0x3f000000;
        fVar67 = (pfVar42[2] + pfVar42[6]) * (float)0x3f000000;
        fVar68 = *pfVar23 * fVar62;
        fVar69 = fVar59 * fVar64;
        fVar70 = fVar61 * fVar67;
        fVar44 = fVar70 + fVar68;
        fVar60 = fVar63 + fVar69;
        *(float *)phVar25 = (0.0 - (fVar60 + fVar44)) * *pfVar23 + fVar62;
        *(float *)(phVar25 + 4) = (0.0 - (fVar44 + fVar60)) * fVar59 + fVar64;
        *(float *)(phVar25 + 8) = (0.0 - (fVar69 + fVar63 + fVar68 + fVar70)) * fVar61 + fVar67;
        *(uint *)(phVar25 + 0xc) =
             ~-(uint)(auVar55._12_4_ <= 0.0) &
             (uint)(fVar43 * 0.5 * (3.0 - auVar55._12_4_ * fVar43 * fVar43) * auVar55._12_4_);
      }
      local_568 = local_568 + 1;
      pfVar42 = pfVar42 + 8;
      pfVar23 = pfVar23 + 4;
    } while (local_568 != uVar7);
  }
  if (-1 < iVar6) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pfVar19,iVar6 << 5);
  }
  uVar7 = local_490;
  if (3 < (int)local_490) {
    pBVar26 = (BuildConfig *)getConfiguration(this);
    iVar6 = buildFromDiscs(this,local_498,local_4a8,uVar7,pBVar26);
    fVar44 = local_528;
    if (1 < iVar6) goto LAB_013c32b6;
  }
  pBVar26 = (BuildConfig *)getConfiguration(this);
  build(this,phVar32,iVar8,pBVar26);
  fVar44 = 0.0;
LAB_013c32b6:
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar10) ||
      (*(hkVector4f **)(phVar2 + 0x18) != phVar32 + (int)uVar10)) ||
     (phVar32 == *(hkVector4f **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,phVar32,uVar10);
  }
  else {
    *(hkVector4f **)(phVar2 + 0x18) = phVar32;
  }
  local_470 = 0;
  if (-1 < (int)local_46c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_478,local_46c << 5);
  }
  local_478 = (undefined1 (*) [16])0x0;
  local_46c = 0x80000000;
  local_480 = 0;
  if (-1 < local_47c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_488,local_47c * 4);
  }
  local_488 = (uint *)0x0;
  local_47c = 0x80000000;
  local_490 = 0;
  if (-1 < (int)local_48c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_498,local_48c << 4);
  }
  local_498 = (hkVector4f *)0x0;
  local_48c = 0x80000000;
  local_4a0 = 0;
  if (-1 < (int)local_49c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_4a8,local_49c << 4);
  }
  local_4a8 = (hkSphere *)0x0;
  local_49c = 0x80000000;
  local_450 = 0;
  if (-1 < local_44c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_458,local_44c * 4);
  }
  local_458 = 0;
  local_44c = 0x80000000;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar9) ||
      (*(long *)(phVar2 + 0x18) != (long)local_530 + (long)(int)uVar9)) ||
     (local_530 == *(float **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,local_530,uVar9);
  }
  else {
    *(float **)(phVar2 + 0x18) = local_530;
  }
  return fVar44;
LAB_013c37b9:
  puVar35 = puVar33;
LAB_013c22a7:
  if (puVar17 <= puVar37) {
    if (puVar35 < puVar20) {
      puVar31 = puVar35 + 1;
      puVar37 = puVar35;
      goto LAB_013c2269;
    }
    iVar6 = iVar6 + -1;
    if (iVar6 != -1) {
      puVar20 = local_438[(long)iVar6 + 0x40];
      puVar31 = local_438[iVar6] + 1;
      puVar37 = local_438[iVar6];
      goto LAB_013c2269;
    }
    goto LAB_013c23b0;
  }
  iVar41 = iVar6;
  if (puVar35 < puVar20) {
    if ((long)puVar20 - (long)puVar35 >> 2 <= (long)puVar17 - (long)puVar37 >> 2) {
      local_438[iVar6] = puVar37;
      local_438[(long)iVar6 + 0x40] = puVar17;
      puVar31 = puVar35 + 1;
      puVar37 = puVar35;
      iVar6 = iVar6 + 1;
      goto LAB_013c2269;
    }
    local_438[iVar6] = puVar35;
    iVar41 = iVar6 + 1;
    local_438[(long)iVar6 + 0x40] = puVar20;
  }
  puVar20 = puVar17;
  iVar6 = iVar41;
  goto LAB_013c2269;
}

