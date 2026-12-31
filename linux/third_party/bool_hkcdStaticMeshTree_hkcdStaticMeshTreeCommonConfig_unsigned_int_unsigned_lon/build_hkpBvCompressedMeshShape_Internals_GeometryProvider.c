// bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::build<hkpBvCompressedMeshShape_Internals::GeometryProvider>(hkcdStaticMeshTreeBase::BuildConfig const&, hkpBvCompressedMeshShape_Internals::GeometryProvider const&, hkcdStaticMeshTreeBase::BuildMapping&)  Linux 0x12b53e0

/* WARNING: Removing unreachable block (ram,0x012b6cd1) */
/* WARNING: Removing unreachable block (ram,0x012b6e89) */
/* bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::build<hkpBvCompressedMeshShape_Internals::GeometryProvider>(hkcdStaticMeshTreeBase::BuildConfig
   const&, hkpBvCompressedMeshShape_Internals::GeometryProvider const&,
   hkcdStaticMeshTreeBase::BuildMapping&) */

bool __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::build<hkpBvCompressedMeshShape_Internals::GeometryProvider>
          (hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
           *this,BuildConfig *param_1,GeometryProvider *param_2,BuildMapping *param_3)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  hkOstream *phVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  char *pcVar18;
  char cVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  ulong uVar30;
  uint uVar31;
  ulong uVar32;
  long in_FS_OFFSET;
  DynamicTree *pDVar33;
  undefined4 uVar34;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  *phVar35;
  undefined4 uVar36;
  int local_4f8;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  uint local_4cc;
  uint local_4c8;
  uint local_4c4;
  undefined4 local_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  ulong local_4a0;
  undefined8 local_498;
  undefined4 local_490;
  undefined **local_488;
  GeometryProvider *local_480;
  long local_478;
  int local_470;
  uint local_46c;
  undefined4 *local_468;
  uint local_460;
  uint local_45c;
  int local_458;
  undefined8 local_448;
  undefined4 local_440;
  int local_43c;
  hkVector4f local_438 [16];
  hkVector4f local_428 [16];
  hkVector4f local_418 [16];
  undefined8 local_408;
  float fStack_400;
  float fStack_3fc;
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined1 local_3d8 [16];
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  *local_3c8;
  long local_3c0;
  long local_3b8;
  long local_3b0;
  long local_3a8;
  long local_3a0;
  long local_398;
  uint local_390;
  uint local_38c;
  uint local_388;
  undefined8 local_378;
  float fStack_370;
  float fStack_36c;
  undefined8 local_368;
  float fStack_360;
  float fStack_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  ulong uStack_340;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  *local_338;
  long local_330;
  long local_328;
  long local_320;
  long local_318;
  long local_310;
  long local_308;
  uint local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  uint local_2ec;
  char local_2e8;
  char *apcStack_2d8 [18];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_478 = 0;
  local_470 = 0;
  local_46c = 0x80000000;
  local_468 = (undefined4 *)0x0;
  local_460 = 0;
  local_488 = &PTR__BuildGeometryProvider_019ce070;
  local_45c = 0x80000000;
  local_458 = 0;
  local_480 = param_2;
  iVar8 = (**(code **)(**(long **)(param_2 + 8) + 0x10))();
  if ((int)(local_46c & 0x3fffffff) < iVar8) {
    iVar9 = (local_46c & 0x3fffffff) * 2;
    if (iVar9 <= iVar8) {
      iVar9 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_478,iVar9,4);
LAB_012b54d1:
    lVar17 = 0;
    iVar9 = 0;
    do {
      *(int *)(local_478 + lVar17) = iVar9;
      iVar9 = iVar9 + 1;
      lVar17 = lVar17 + 4;
    } while (iVar9 < iVar8);
  }
  else if (0 < iVar8) goto LAB_012b54d1;
  local_470 = iVar8;
  local_458 = (**(code **)(**(long **)(param_2 + 8) + 0x18))();
  uVar31 = local_458 + 0x1f >> 5;
  if ((int)(local_45c & 0x3fffffff) < (int)uVar31) {
    uVar24 = (local_45c & 0x3fffffff) * 2;
    if ((int)uVar24 <= (int)uVar31) {
      uVar24 = uVar31;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,uVar24,4);
  }
  iVar8 = uVar31 - 1;
  if (-1 < iVar8) {
    uVar24 = -(((uint)local_468 & 0xf) >> 2) & 3;
    if (uVar31 <= uVar24) {
      uVar24 = uVar31;
    }
    if (uVar31 < 7) {
      uVar24 = uVar31;
    }
    puVar11 = local_468;
    if (uVar24 != 0) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        *puVar11 = 0xffffffff;
        iVar8 = iVar8 + -1;
        puVar11 = puVar11 + 1;
      } while (uVar14 < uVar24);
      if (uVar24 == uVar31) goto LAB_012b55ff;
    }
    uVar14 = uVar31 - uVar24 >> 2;
    if (uVar14 != 0) {
      puVar29 = local_468 + uVar24;
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        *puVar29 = 0xffffffff;
        puVar29[1] = 0xffffffff;
        puVar29[2] = 0xffffffff;
        puVar29[3] = 0xffffffff;
        puVar29 = puVar29 + 4;
      } while (uVar15 < uVar14);
      iVar8 = iVar8 + uVar14 * -4;
      puVar11 = puVar11 + uVar14 * 4;
      if (uVar31 - uVar24 == uVar14 * 4) goto LAB_012b55ff;
    }
    do {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 1;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
LAB_012b55ff:
  local_4b8 = *(undefined8 *)param_1;
  local_4c0 = 0;
  local_4cc = 0;
  local_4d8 = 0;
  local_4b0 = *(undefined8 *)(param_1 + 8);
  local_4c8 = 0;
  local_4d4 = 0;
  local_4c4 = 0;
  local_4a8 = *(ulong *)(param_1 + 0x10);
  local_4d0 = 0;
  local_4a0 = *(ulong *)(param_1 + 0x18);
  local_498 = *(undefined8 *)(param_1 + 0x20);
  local_490 = *(undefined4 *)(param_1 + 0x28);
  local_460 = uVar31;
LAB_012b56d6:
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x10) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(this + 0x18) = 0x7f7fffee7f7fffee;
  iVar8 = *(int *)(this + 0x48) + -1;
  *(undefined8 *)(this + 0x20) = 0xff7fffeeff7fffee;
  *(undefined8 *)(this + 0x28) = 0xff7fffeeff7fffee;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < iVar8) {
    piVar21 = (int *)(*(long *)(this + 0x40) + 0xc + (long)iVar8 * 0x60);
    do {
      piVar21[-1] = 0;
      if (-1 < *piVar21) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar21 + -3),*piVar21 << 2);
      }
      iVar8 = iVar8 + -1;
      *piVar21 = -0x80000000;
      piVar21[-3] = 0;
      piVar21[-2] = 0;
      piVar21 = piVar21 + -0x18;
    } while (iVar8 != -1);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 0x60);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 2);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) << 2);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) << 3);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < (int)*(uint *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               (*(uint *)(this + 0x6c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 3);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  local_448 = 0;
  local_440 = 0;
  local_43c = -0x80000000;
  fStack_370 = 0.0;
  local_378 = 0;
  fStack_36c = -0.0;
  local_368 = 0;
  local_358 = 0;
  fStack_360 = 0.0;
  fStack_35c = 0.0;
  local_408 = 0;
  fStack_400 = 0.0;
  fStack_3fc = -0.0;
  bVar6 = Utilities::
          buildStep12<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
                    ((BuildConfig *)&local_4b8,(BuildGeometryProvider *)&local_488,param_3,
                     (hkArray *)&local_448,(hkArray *)&local_408,(DynamicTree *)&local_378);
  if (!bVar6) {
LAB_012b7059:
    fStack_400 = 0.0;
    if (-1 < (int)fStack_3fc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_408,(int)fStack_3fc * 0x18);
    }
    local_408 = 0;
    fStack_3fc = -0.0;
    fStack_370 = 0.0;
    if (-1 < (int)fStack_36c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_378,(int)fStack_36c << 6);
    }
    local_378 = 0;
    fStack_36c = -0.0;
    local_440 = 0;
    if (-1 < local_43c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_448,local_43c * 0xc);
    }
    bVar6 = false;
    goto LAB_012b5c2a;
  }
  pDVar33 = (DynamicTree *)&local_378;
  phVar35 = this;
  bVar6 = Utilities::
          buildStep3<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
                    ((BuildConfig *)&local_4b8,(QuantizersInfos *)&local_4d8,
                     (BuildGeometryProvider *)&local_488,param_3,(hkArray *)&local_448,
                     (hkArray *)&local_408,pDVar33,(hkcdStaticMeshTree *)this);
  if (!bVar6) goto LAB_012b7059;
  fStack_400 = 0.0;
  if (-1 < (int)fStack_3fc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_408,(int)fStack_3fc * 0x18);
  }
  local_408 = 0;
  fStack_3fc = -0.0;
  fStack_370 = 0.0;
  if (-1 < (int)fStack_36c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_378,(int)fStack_36c << 6);
  }
  local_378 = 0;
  fStack_36c = -0.0;
  local_440 = 0;
  if (-1 < local_43c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_448,local_43c * 0xc);
  }
  uVar36 = (undefined4)((ulong)phVar35 >> 0x20);
  uVar34 = (undefined4)((ulong)pDVar33 >> 0x20);
  *(undefined4 *)(this + 0x30) = 0;
  if (0 < *(int *)(this + 0x58)) {
    pcVar1 = *(char **)(this + 0x50) + 4;
    iVar8 = 0;
    pcVar13 = *(char **)(this + 0x50);
    pcVar18 = pcVar1;
    do {
      iVar9 = 1;
      if (pcVar13[3] == pcVar13[2]) {
LAB_012b5ab5:
        iVar8 = iVar8 + iVar9;
        *(int *)(this + 0x30) = iVar8;
      }
      else {
        if ((((pcVar13[1] != -0x53) || (*pcVar13 != -0x22)) || (pcVar13[3] != -0x53)) ||
           (pcVar13[2] != -0x22)) {
          iVar9 = 2;
          goto LAB_012b5ab5;
        }
        iVar8 = iVar8 + 1;
        *(int *)(this + 0x30) = iVar8;
      }
      if (pcVar18 == pcVar1 + (ulong)(*(int *)(this + 0x58) - 1) * 4) break;
      pcVar13 = pcVar18;
      pcVar18 = pcVar18 + 4;
    } while( true );
  }
  iVar8 = *(int *)(this + 0x48);
  if (iVar8 == 0) {
    *(undefined4 *)(this + 0x38) = 0;
    uVar31 = 0;
LAB_012b5be2:
    iVar9 = 1;
    do {
      iVar22 = iVar9;
      uVar31 = uVar31 >> 1;
      iVar9 = iVar22 + 1;
    } while (uVar31 != 0);
    *(int *)(this + 0x34) = iVar22;
    if (iVar22 == 0) goto LAB_012b5d78;
    *(int *)(this + 0x34) = iVar22;
  }
  else {
    uVar24 = 0;
    uVar31 = 0;
    do {
      if (uVar31 < uVar24) {
        uVar31 = uVar24;
      }
      uVar25 = uVar24 >> 8;
      uVar15 = uVar24 >> 1 & 0x7f;
      uVar14 = *(uint *)(*(long *)(this + 0x40) + 0x50 + (long)(int)uVar25 * 0x60);
      pcVar1 = (char *)(*(long *)(this + 0x50) + (long)(int)((uVar14 >> 8) + uVar15) * 4);
      cVar7 = pcVar1[3];
      if (cVar7 == pcVar1[2]) {
        iVar9 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
      }
      else if (((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) ||
              ((cVar7 != -0x53 || (iVar9 = 0, pcVar1[2] != -0x22)))) {
        iVar9 = 2;
      }
      uVar27 = (uVar24 & 1) + 1;
      if ((&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar9] + -1 <=
          (int)(uVar24 & 1)) {
        uVar15 = uVar15 + 1;
        if (uVar15 < (uVar14 & 0xff)) {
          uVar27 = 0;
        }
        else {
          uVar25 = uVar25 + 1;
          if (iVar8 <= (int)uVar25) break;
          uVar27 = 0;
          uVar15 = 0;
        }
      }
      uVar24 = uVar25 << 8 | uVar15 * 2 | uVar27;
    } while (uVar24 != 0xffffffff);
    *(uint *)(this + 0x38) = uVar31;
    uVar31 = uVar31 + 1;
    *(undefined4 *)(this + 0x34) = 0;
    if (uVar31 != 0) goto LAB_012b5be2;
LAB_012b5d78:
    *(uint *)(this + 0x34) = (uint)(*(int *)(this + 0x30) != 0);
  }
  if (local_4b0._4_4_ != 2) {
    local_4e8 = local_498._4_4_;
    uStack_4e4 = local_498._4_4_;
    uStack_4e0 = local_498._4_4_;
    uStack_4dc = local_498._4_4_;
    if ((int)local_4a8 == 1) {
      local_358 = 0;
      uStack_350 = 0;
      local_378 = *(undefined8 *)(this + 0x10);
      fStack_370 = *(float *)(this + 0x18);
      fStack_36c = *(float *)(this + 0x1c);
      local_348 = 0;
      uStack_340 = 0;
      local_2f4 = 0;
      local_2f0 = 0;
      local_2ec = 0;
      local_2e8 = '\0';
      local_330 = 0;
      local_328 = 0;
      fStack_360 = (*(float *)(this + 0x28) - fStack_370) *
                   (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                          setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                          invBitScalesBuffer._8_4_;
      fStack_35c = (*(float *)(this + 0x2c) - fStack_36c) *
                   (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                          setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                          invBitScalesBuffer._12_4_;
      local_320 = 0;
      local_318 = 0;
      local_310 = 0;
      local_308 = 0;
      local_300 = 0;
      local_2fc = -1;
      local_2f8 = -1;
      local_368 = CONCAT44((*(float *)(this + 0x24) - *(float *)(this + 0x14)) *
                           (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                                  setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                  ::invBitScalesBuffer._4_4_,
                           (*(float *)(this + 0x20) - *(float *)(this + 0x10)) *
                           (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                                  setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                  ::invBitScalesBuffer._0_4_);
      local_338 = this;
      if (iVar8 != 0) {
        local_2e8 = '\x01';
        Decoder::setSection((Decoder *)&local_378,0,false);
      }
      local_4f8 = 0;
      goto LAB_012b6364;
    }
    if ((int)local_4a8 != 2) goto LAB_012b5c16;
    local_378 = *(undefined8 *)(this + 0x10);
    fStack_370 = *(float *)(this + 0x18);
    fStack_36c = *(float *)(this + 0x1c);
    local_358 = 0;
    uStack_350 = 0;
    local_348 = 0;
    uStack_340 = 0;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2e8 = '\0';
    local_2ec = 0;
    fStack_360 = (*(float *)(this + 0x28) - fStack_370) *
                 (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                        setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                        invBitScalesBuffer._8_4_;
    fStack_35c = (*(float *)(this + 0x2c) - fStack_36c) *
                 (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                        setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                        invBitScalesBuffer._12_4_;
    local_330 = 0;
    local_328 = 0;
    local_320 = 0;
    local_318 = 0;
    local_310 = 0;
    local_308 = 0;
    local_300 = 0;
    local_2fc = -1;
    local_2f8 = -1;
    local_368 = CONCAT44((*(float *)(this + 0x24) - *(float *)(this + 0x14)) *
                         (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                                setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                ::invBitScalesBuffer._4_4_,
                         (*(float *)(this + 0x20) - *(float *)(this + 0x10)) *
                         (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                                setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                ::invBitScalesBuffer._0_4_);
    local_338 = this;
    if (iVar8 != 0) {
      local_2e8 = '\x01';
      Decoder::setSection((Decoder *)&local_378,0,false);
    }
    iVar8 = 0;
    while( true ) {
      uVar36 = (undefined4)((ulong)phVar35 >> 0x20);
      uVar34 = (undefined4)((ulong)pDVar33 >> 0x20);
      if (local_2e8 == '\0') break;
      uVar31 = local_2f0 * 2 | local_2ec;
      uVar24 = uVar31 | local_2fc << 8;
      pcVar1 = (char *)(*(long *)(this + 0x50) +
                       (long)(int)((*(uint *)((ulong)(uVar24 >> 8) * 0x60 + *(long *)(this + 0x40) +
                                             0x50) >> 8) + ((uVar31 & 0xfe) >> 1)) * 4);
      cVar7 = pcVar1[3];
      if (cVar7 == pcVar1[2]) {
        iVar9 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
      }
      else if ((((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) || (cVar7 != -0x53)) ||
              (iVar9 = 0, pcVar1[2] != -0x22)) {
        iVar9 = 2;
      }
      if ((&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar9] != 0) {
        if ((int)*(uint *)(param_3 + 8) < 1) {
LAB_012b5f7d:
          uVar31 = 0x1f;
          lVar17 = -4;
        }
        else {
          puVar20 = *(uint **)param_3;
          if (uVar24 == *puVar20) {
            uVar31 = 0;
            lVar17 = 0;
          }
          else {
            uVar14 = 0;
            do {
              puVar20 = puVar20 + 1;
              uVar14 = uVar14 + 1;
              if (uVar14 == *(uint *)(param_3 + 8)) goto LAB_012b5f7d;
            } while (uVar24 != *puVar20);
            uVar31 = uVar14 & 0x1f;
            lVar17 = (long)((int)uVar14 >> 5) << 2;
          }
        }
        if ((*(uint *)((long)local_468 + lVar17) >> uVar31 & 1) != 0) {
          getTriangleVertices(this,uVar24,(hkVector4f *)&local_408);
          iVar9 = hkcdTriangleUtil::isDegenerate
                            ((hkVector4f *)&local_408,(hkVector4f *)&local_3f8,
                             (hkVector4f *)&local_3e8,(hkSimdFloat32 *)&local_4e8);
          if (iVar9 != 0) {
            iVar8 = iVar8 + 1;
            *(uint *)(lVar17 + (long)local_468) =
                 *(uint *)(lVar17 + (long)local_468) & ~(1 << (sbyte)uVar31);
          }
        }
      }
      uVar36 = (undefined4)((ulong)phVar35 >> 0x20);
      uVar34 = (undefined4)((ulong)pDVar33 >> 0x20);
      local_2ec = local_2ec + 1;
      pcVar1 = (char *)(local_328 + (long)local_2f0 * 4);
      cVar7 = pcVar1[3];
      if (cVar7 == pcVar1[2]) {
        iVar9 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
      }
      else if (((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) ||
              ((cVar7 != -0x53 || (iVar9 = 0, pcVar1[2] != -0x22)))) {
        iVar9 = 2;
      }
      if ((int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar9] <= (int)local_2ec)
      {
        local_2f0 = local_2f0 + 1;
        local_2ec = 0;
        if ((int)(uint)*(byte *)(local_330 + 0x50) <= local_2f0) {
          local_2f0 = 0;
          local_2f4 = local_2f4 + 1;
          if (*(int *)(local_338 + 0x48) <= local_2f4) {
            local_2f4 = -1;
            local_2e8 = '\0';
            break;
          }
          Decoder::setSection((Decoder *)&local_378,local_2f4,true);
        }
      }
    }
    if (iVar8 == 0) goto LAB_012b5c16;
    local_4a0 = local_4a0 & 0xffffffffffffff00;
    if ((local_4a8 & 0x100000000) != 0) {
      hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
      phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"Found ");
      phVar12 = (hkOstream *)hkOstream::operator<<(phVar12,iVar8);
      hkOstream::operator<<(phVar12," degenerated triangle(s) after build, rebuilding.");
      hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
      hkErrStream::~hkErrStream((hkErrStream *)&local_378);
    }
    goto LAB_012b56d6;
  }
LAB_012b5c16:
LAB_012b5c1d:
  if ((local_4a8._4_4_ & 2) == 0) goto LAB_012b5c25;
  goto LAB_012b6570;
LAB_012b6364:
  uVar36 = (undefined4)((ulong)phVar35 >> 0x20);
  uVar34 = (undefined4)((ulong)pDVar33 >> 0x20);
  if (local_2e8 == '\0') goto LAB_012b64d0;
  uVar31 = local_2f0 * 2 | local_2ec;
  uVar14 = uVar31 | local_2fc << 8;
  uVar24 = uVar14 >> 8;
  uVar31 = (uVar31 & 0xfe) >> 1;
  lVar17 = (ulong)uVar24 * 0x60 + *(long *)(this + 0x40);
  pcVar1 = (char *)(*(long *)(this + 0x50) +
                   (long)(int)((*(uint *)(lVar17 + 0x50) >> 8) + uVar31) * 4);
  cVar7 = pcVar1[3];
  if (cVar7 == pcVar1[2]) {
    iVar8 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
  }
  else if (((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) ||
          ((cVar7 != -0x53 || (iVar8 = 0, pcVar1[2] != -0x22)))) {
    iVar8 = 2;
  }
  iVar8 = (&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar8];
  if (iVar8 != 0) {
    local_408 = *(ulong *)(this + 0x10);
    fStack_400 = *(float *)(this + 0x18);
    fStack_3fc = *(float *)(this + 0x1c);
    local_3f8 = (*(float *)(this + 0x20) - *(float *)(this + 0x10)) *
                (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                       setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                       invBitScalesBuffer._0_4_;
    fStack_3f4 = (*(float *)(this + 0x24) - *(float *)(this + 0x14)) *
                 (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                        setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                        invBitScalesBuffer._4_4_;
    fStack_3f0 = (*(float *)(this + 0x28) - fStack_400) *
                 (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                        setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                        invBitScalesBuffer._8_4_;
    fStack_3ec = (*(float *)(this + 0x2c) - fStack_3fc) *
                 (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                        setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                        invBitScalesBuffer._12_4_;
    local_3b0 = *(long *)(this + 0x70) + (ulong)*(uint *)(lVar17 + 0x48) * 4;
    local_3a8 = *(long *)(this + 0x80) + (ulong)*(byte *)(lVar17 + 0x5c) * 0x80000;
    local_398 = *(long *)(this + 0x90) + (ulong)(*(uint *)(lVar17 + 0x54) >> 8) * 8;
    local_390 = (uint)*(byte *)(lVar17 + 0x4c);
    local_3b8 = *(long *)(this + 0x50) + (ulong)(*(uint *)(lVar17 + 0x50) >> 8) * 4;
    local_3e8 = *(undefined8 *)(lVar17 + 0x30);
    uStack_3e0 = *(undefined8 *)(lVar17 + 0x38);
    local_3d8._0_8_ = *(ulong *)(lVar17 + 0x3c) << 0x20;
    local_3d8._8_8_ = (ulong)*(uint *)(lVar17 + 0x44) << 0x20 | *(ulong *)(lVar17 + 0x3c) >> 0x20;
    local_3d8 = local_3d8 >> 0x20;
    local_3a0 = *(long *)(this + 0x60) + (ulong)(*(uint *)(lVar17 + 0x4c) >> 8) * 2 +
                (ulong)*(byte *)(lVar17 + 0x4c) * -2;
    local_3c8 = this;
    local_3c0 = lVar17;
    local_38c = uVar24;
    local_388 = uVar24;
    Decoder::decodePrimitive((Decoder *)&local_408,uVar31,(hkVector4f *)&local_448);
    if ((1 < iVar8) &&
       (iVar8 = hkcdTriangleUtil::isDegenerate
                          ((hkVector4f *)&local_448,local_428,local_418,(hkSimdFloat32 *)&local_4e8)
       , iVar8 != 0)) {
      local_4f8 = local_4f8 + 1;
      pcVar1[3] = pcVar1[2];
      if (*(int *)(param_3 + 8) < 1) {
        piVar21 = (int *)(*(long *)param_3 + -4);
      }
      else {
        piVar2 = *(int **)param_3;
        if (uVar14 + 1 == *piVar2) {
          piVar21 = piVar2;
        }
        else {
          piVar5 = piVar2 + 1;
          do {
            piVar21 = piVar5;
            if (piVar21 == piVar2 + 1 + (*(int *)(param_3 + 8) - 1)) {
              piVar21 = piVar2 + -1;
              break;
            }
            piVar5 = piVar21 + 1;
          } while (uVar14 + 1 != *piVar21);
        }
      }
      *piVar21 = -1;
    }
    iVar8 = hkcdTriangleUtil::isDegenerate
                      ((hkVector4f *)&local_448,local_438,local_428,(hkSimdFloat32 *)&local_4e8);
    if (iVar8 != 0) {
      cVar7 = pcVar1[2];
      cVar19 = pcVar1[3];
      if (cVar7 == cVar19) {
        *pcVar1 = -0x22;
        cVar19 = -0x22;
        cVar7 = -0x53;
        pcVar1[3] = -0x53;
      }
      pcVar1[2] = cVar19;
      local_4f8 = local_4f8 + 1;
      pcVar1[1] = cVar7;
      if (*(int *)(param_3 + 8) < 1) {
        puVar20 = (uint *)(*(long *)param_3 + -4);
      }
      else {
        puVar3 = *(uint **)param_3;
        if (uVar14 == *puVar3) {
          puVar20 = puVar3;
        }
        else {
          puVar4 = puVar3 + 1;
          do {
            puVar20 = puVar4;
            if (puVar20 == puVar3 + 1 + (*(int *)(param_3 + 8) - 1)) {
              puVar20 = puVar3 + -1;
              break;
            }
            puVar4 = puVar20 + 1;
          } while (uVar14 != *puVar20);
        }
      }
      *puVar20 = 0xffffffff;
    }
  }
  uVar36 = (undefined4)((ulong)phVar35 >> 0x20);
  uVar34 = (undefined4)((ulong)pDVar33 >> 0x20);
  local_2ec = local_2ec + 1;
  pcVar1 = (char *)(local_328 + (long)local_2f0 * 4);
  if (local_2e8 == '\0') {
    cVar7 = pcVar1[3];
    if (cVar7 == pcVar1[2]) {
      iVar8 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
    }
    else if ((((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) || (cVar7 != -0x53)) ||
            (iVar8 = 0, pcVar1[2] != -0x22)) {
      iVar8 = 2;
    }
    if ((int)local_2ec < (int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar8])
    goto LAB_012b64d0;
  }
  else {
    do {
      cVar7 = pcVar1[3];
      if (cVar7 == pcVar1[2]) {
        iVar8 = (uint)(cVar7 == pcVar1[1]) * 2 + 1;
      }
      else if (((pcVar1[1] == -0x53) && (*pcVar1 == -0x22)) &&
              ((pcVar1[2] == -0x22 && (cVar7 == -0x53)))) {
        iVar8 = 0;
      }
      else {
        iVar8 = 2;
      }
      bVar6 = (int)local_2ec <
              (int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar8];
      local_2ec = local_2ec + 1;
    } while (bVar6);
  }
  local_2f0 = local_2f0 + 1;
  local_2ec = 0;
  if ((int)(uint)*(byte *)(local_330 + 0x50) <= local_2f0) {
    local_2f0 = 0;
    local_2f4 = local_2f4 + 1;
    if (*(int *)(local_338 + 0x48) <= local_2f4) {
      local_2f4 = -1;
      local_2e8 = '\0';
      goto LAB_012b64d0;
    }
    if ((local_2f4 != local_2fc) || (local_2f4 != local_2f8)) {
      local_330 = (long)local_2f4 * 0x60 + *(long *)(local_338 + 0x40);
      local_320 = *(long *)(local_338 + 0x70) + (ulong)*(uint *)(local_330 + 0x48) * 4;
      local_318 = *(long *)(local_338 + 0x80) + (ulong)*(byte *)(local_330 + 0x5c) * 0x80000;
      local_308 = *(long *)(local_338 + 0x90) + (ulong)(*(uint *)(local_330 + 0x54) >> 8) * 8;
      local_300 = (uint)*(byte *)(local_330 + 0x4c);
      local_328 = *(long *)(local_338 + 0x50) + (ulong)(*(uint *)(local_330 + 0x50) >> 8) * 4;
      local_358 = *(undefined8 *)(local_330 + 0x30);
      uStack_350 = *(undefined8 *)(local_330 + 0x38);
      local_348 = *(undefined8 *)(local_330 + 0x3c);
      uStack_340 = (ulong)*(uint *)(local_330 + 0x44);
      local_310 = *(long *)(local_338 + 0x60) + (ulong)(*(uint *)(local_330 + 0x4c) >> 8) * 2 +
                  (ulong)*(byte *)(local_330 + 0x4c) * -2;
      local_2fc = local_2f4;
      local_2f8 = local_2f4;
      goto LAB_012b6364;
    }
  }
  goto LAB_012b6364;
LAB_012b64d0:
  if (((local_4a8 & 0x100000000) == 0) || (local_4f8 == 0)) goto LAB_012b5c1d;
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"Found ");
  phVar12 = (hkOstream *)hkOstream::operator<<(phVar12,local_4f8);
  hkOstream::operator<<(phVar12," degenerated triangle(s) after build, marking them as invalid.");
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  if ((local_4a8 & 0x200000000) == 0) goto LAB_012b5c25;
LAB_012b6570:
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"==== Statistics for ");
  phVar12 = (hkOstream *)hkOstream::operator<<(phVar12,this);
  hkOstream::operator<<(phVar12," =====\n");
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  getMemoryFootPrint(this,(MemoryStatistics *)&local_408);
  hkStringBuf::hkStringBuf((hkStringBuf *)apcStack_2d8);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Total size: %d Kb\n",(ulong)(uint)((int)fStack_3fc + 0x200 >> 10)
            );
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Collision: %d (%d%%)\n",local_408 & 0xffffffff,
             (long)((int)local_408 * 100 + 0x32) / (long)(int)fStack_3fc & 0xffffffff);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Geometry: %d (%d%%)\n",(ulong)local_408._4_4_,
             (long)(int)(local_408._4_4_ * 100 + 0x32) / (long)(int)fStack_3fc & 0xffffffff);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Data: %d (%d%%)\n",(ulong)(uint)fStack_400,
             (long)((int)fStack_400 * 100 + 0x32) / (long)(int)fStack_3fc & 0xffffffff);
  iVar8 = local_4c8 + local_4cc + local_4c4;
  if (iVar8 < 1) {
    iVar8 = 1;
  }
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Compression \'CM_GLOBAL\' : %d (%d%%)\n",(ulong)local_4cc,
             (long)(int)(local_4cc * 100 + 0x32) / (long)iVar8 & 0xffffffff);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Compression \'CM_LOCAL_4\' : %d (%d%%)\n",(ulong)local_4c8,
             (long)(int)(local_4c8 * 100 + 0x32) / (long)iVar8 & 0xffffffff);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Compression \'CM_LOCAL_2\' : %d (%d%%)\n",(ulong)local_4c4,
             (long)(int)(local_4c4 * 100 + 0x32) / (long)iVar8 & 0xffffffff);
  hkStringBuf::appendPrintf((char *)apcStack_2d8,"Tags: %d (%d bytes)\n");
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  pcVar1 = apcStack_2d8[0];
  phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"");
  hkOstream::operator<<(phVar12,pcVar1);
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  hkStringBuf::clear((hkStringBuf *)apcStack_2d8);
  iVar8 = *(int *)(this + 0x48);
  lVar17 = *(long *)(this + 0x40);
  if (iVar8 == 0) {
    uVar32 = 0;
    uVar23 = 0;
    uVar30 = 0x100;
  }
  else {
    if (iVar8 < 1) {
      iVar9 = 0;
      uVar23 = 0;
      uVar30 = 0x100;
    }
    else {
      uVar23 = 0;
      uVar30 = 0x100;
      piVar21 = (int *)(lVar17 + 8);
      iVar9 = 0;
      do {
        uVar31 = *piVar21 + 1 >> 1;
        if ((int)uVar31 < (int)uVar30) {
          uVar30 = (ulong)uVar31;
        }
        if ((int)uVar23 < (int)uVar31) {
          uVar23 = (ulong)uVar31;
        }
        piVar21 = piVar21 + 0x18;
        iVar9 = iVar9 + uVar31;
      } while (piVar21 != (int *)(lVar17 + 0x68 + (ulong)(iVar8 - 1) * 0x60));
    }
    uVar32 = (long)iVar9 / (long)iVar8 & 0xffffffff;
  }
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of pages: %u\n",
             (ulong)(*(byte *)(lVar17 + 0x5c + ((long)iVar8 * 3 + -3) * 0x20) + 1));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of sections: %d\n",(ulong)*(uint *)(this + 0x48));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of primitives: %d\n",(ulong)*(uint *)(this + 0x58));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of shared indices: %d\n",(ulong)*(uint *)(this + 0x68));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of shared vertices: %d\n",(ulong)*(uint *)(this + 0x88));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of packed vertices: %d\n",(ulong)*(uint *)(this + 0x78));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of data-runs: %d\n",(ulong)*(uint *)(this + 0x98));
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Number of keys: %d\n",(ulong)*(uint *)(this + 0x30));
  hkStringBuf::appendPrintf((char *)apcStack_2d8,"Min. keys per section: %d\n",uVar30);
  hkStringBuf::appendPrintf((char *)apcStack_2d8,"Max. keys per section: %d\n",uVar23);
  hkStringBuf::appendPrintf((char *)apcStack_2d8,"Avg. keys per section: %d\n",uVar32);
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,
             (double)((float)*(int *)(this + 0x98) / (float)*(int *)(this + 0x58)),
             "Data to primitive ratio: %f\n");
  hkStringBuf::appendPrintf((char *)apcStack_2d8,"Bits per key: %d\n",(ulong)*(uint *)(this + 0x34))
  ;
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,"Max key value: %u\n",(ulong)*(uint *)(this + 0x38));
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  pcVar1 = apcStack_2d8[0];
  phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"");
  hkOstream::operator<<(phVar12,pcVar1);
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  hkStringBuf::clear((hkStringBuf *)apcStack_2d8);
  iVar8 = *(int *)(this + 0x58);
  if (iVar8 < 1) {
    iVar16 = 0x32;
    iVar10 = 0x32;
    iVar26 = 0x32;
    iVar28 = 0x32;
    iVar22 = 0;
    uVar23 = 0;
    uVar31 = 0;
    iVar9 = 0;
  }
  else {
    iVar22 = 0;
    uVar23 = 0;
    uVar31 = 0;
    iVar9 = 0;
    pcVar1 = *(char **)(this + 0x50) + 4;
    pcVar13 = *(char **)(this + 0x50);
    pcVar18 = pcVar1;
    while( true ) {
      cVar7 = pcVar13[3];
      if (cVar7 == pcVar13[2]) {
        if (cVar7 == pcVar13[1]) {
          iVar22 = iVar22 + 1;
        }
        else {
          uVar23 = (ulong)((int)uVar23 + 1);
        }
      }
      else if (((pcVar13[1] == -0x53) && (*pcVar13 == -0x22)) &&
              ((cVar7 == -0x53 && (pcVar13[2] == -0x22)))) {
        iVar9 = iVar9 + 1;
      }
      else {
        uVar31 = uVar31 + 1;
      }
      if (pcVar18 == pcVar1 + (ulong)(iVar8 - 1) * 4) break;
      pcVar13 = pcVar18;
      pcVar18 = pcVar18 + 4;
    }
    iVar28 = iVar9 * 100 + 0x32;
    iVar10 = (int)uVar23 * 100 + 0x32;
    iVar26 = iVar22 * 100 + 0x32;
    iVar16 = uVar31 * 100 + 0x32;
  }
  hkStringBuf::appendPrintf
            ((char *)apcStack_2d8,
             "Quads: %d(%d%%) Triangles: %d(%d%%) Customs: %d(%d%%) Invalids: %d(%d%%)\n",
             (ulong)uVar31,(long)iVar16 / (long)iVar8 & 0xffffffff,uVar23,
             (long)iVar10 / (long)iVar8 & 0xffffffff,CONCAT44(uVar34,iVar22),
             CONCAT44(uVar36,iVar26 / iVar8),iVar9,iVar28 / iVar8);
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  phVar12 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_378,"");
  hkOstream::operator<<(phVar12,apcStack_2d8[0]);
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  hkStringBuf::clear((hkStringBuf *)apcStack_2d8);
  hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
  hkOstream::operator<<((hkOstream *)&local_378,"=====================");
  hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
  hkErrStream::~hkErrStream((hkErrStream *)&local_378);
  hkArray<char,hkContainerTempAllocator>::clearAndDeallocate
            ((hkArray<char,hkContainerTempAllocator> *)apcStack_2d8);
LAB_012b5c25:
  bVar6 = true;
LAB_012b5c2a:
  local_460 = 0;
  local_488 = &PTR__BuildGeometryProvider_019ce070;
  if (-1 < (int)local_45c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_468,local_45c * 4);
  }
  local_468 = (undefined4 *)0x0;
  local_45c = 0x80000000;
  local_470 = 0;
  if (-1 < (int)local_46c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_478,local_46c * 4);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}

