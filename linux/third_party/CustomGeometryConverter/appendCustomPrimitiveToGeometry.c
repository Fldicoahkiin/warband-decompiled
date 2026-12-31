// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter::appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder const&, int, hkGeometry&) const  Linux 0x1312ef0

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter::appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder const&, int,
   hkGeometry&) const */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::CustomGeometryConverter::appendCustomPrimitiveToGeometry
          (CustomGeometryConverter *this,Decoder *param_1,int param_2,hkGeometry *param_3)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  hkOstream *phVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  hkErrStream *phVar16;
  byte *pbVar17;
  uint uVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar21;
  ulong uVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_12a8 [12];
  undefined8 local_1278;
  undefined8 uStack_1270;
  undefined8 local_1268;
  undefined8 uStack_1260;
  undefined8 local_1258;
  undefined4 local_1250;
  int local_124c;
  float local_1248 [1024];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar12 = (long)param_2 * 4;
  pbVar17 = (byte *)(lVar12 + *(long *)(param_1 + 0x50));
  bVar2 = pbVar17[3];
  if ((bVar2 == pbVar17[2]) && (bVar2 == pbVar17[1])) {
    uVar18 = (uint)bVar2;
    plVar4 = *(long **)(param_1 + 0x48);
    fVar19 = *(float *)(plVar4 + 2);
    fVar21 = *(float *)((long)plVar4 + 0x14);
    local_1278 = (undefined **)plVar4[2];
    fVar22 = *(float *)(plVar4 + 3);
    fVar23 = *(float *)((long)plVar4 + 0x1c);
    uStack_1270 = plVar4[3];
    fVar24 = *(float *)(plVar4 + 4);
    fVar25 = *(float *)((long)plVar4 + 0x24);
    local_1268 = plVar4[4];
    fVar26 = *(float *)(plVar4 + 5);
    fVar27 = *(float *)((long)plVar4 + 0x2c);
    uStack_1260 = plVar4[5];
    if (uVar18 != 0) {
      uVar6 = 0;
      lVar10 = 0;
      do {
        local_12a8[0] = uVar6 + 1;
        local_12a8[1] = uVar6 + (*(byte *)(*plVar4 + 3 + lVar10 * 4) & 0xfe);
        uVar6 = local_12a8[(int)local_12a8[1] <= (int)uVar18];
        lVar10 = (long)(int)uVar6;
        hkcdStaticTree::Codec3Axis::unpack
                  ((hkAabb *)&local_1278,(Codec3Axis *)(*plVar4 + lVar10 * 4),(hkAabb *)local_1248);
        local_1278 = (undefined **)CONCAT44(local_1248[1],local_1248[0]);
        uStack_1270 = CONCAT44(local_1248[3],local_1248[2]);
        local_1268 = CONCAT44(local_1248[5],local_1248[4]);
        uStack_1260 = CONCAT44(local_1248[7],local_1248[6]);
      } while (uVar18 != uVar6);
      pbVar17 = (byte *)(lVar12 + *(long *)(param_1 + 0x50));
      fVar19 = local_1248[0];
      fVar21 = local_1248[1];
      fVar22 = local_1248[2];
      fVar23 = local_1248[3];
      fVar24 = local_1248[4];
      fVar25 = local_1248[5];
      fVar26 = local_1248[6];
      fVar27 = local_1248[7];
    }
  }
  else {
    plVar4 = *(long **)(param_1 + 0x48);
    if (0 < (int)plVar4[1]) {
      lVar10 = 0;
      do {
        bVar2 = *(byte *)(*plVar4 + 3 + lVar10 * 4);
        uVar18 = (uint)lVar10;
        if (((bVar2 & 1) == 0) && (param_2 == (int)(uint)bVar2 >> 1)) {
          fVar19 = *(float *)(plVar4 + 2);
          fVar21 = *(float *)((long)plVar4 + 0x14);
          local_1278 = (undefined **)plVar4[2];
          fVar22 = *(float *)(plVar4 + 3);
          fVar23 = *(float *)((long)plVar4 + 0x1c);
          uStack_1270 = plVar4[3];
          fVar24 = *(float *)(plVar4 + 4);
          fVar25 = *(float *)((long)plVar4 + 0x24);
          local_1268 = plVar4[4];
          fVar26 = *(float *)(plVar4 + 5);
          fVar27 = *(float *)((long)plVar4 + 0x2c);
          uStack_1260 = plVar4[5];
          if (uVar18 != 0) goto LAB_01312fad;
          goto LAB_01313031;
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < (int)plVar4[1]);
    }
    local_1278 = (undefined **)plVar4[2];
    uStack_1270 = plVar4[3];
    uVar18 = 0xffffffff;
    local_1268 = plVar4[4];
    uStack_1260 = plVar4[5];
LAB_01312fad:
    uVar6 = 0;
    lVar10 = 0;
    do {
      local_12a8[0] = uVar6 + 1;
      local_12a8[1] = uVar6 + (*(byte *)(*plVar4 + 3 + lVar10 * 4) & 0xfe);
      uVar6 = local_12a8[(int)local_12a8[1] <= (int)uVar18];
      lVar10 = (long)(int)uVar6;
      hkcdStaticTree::Codec3Axis::unpack
                ((hkAabb *)&local_1278,(Codec3Axis *)(*plVar4 + lVar10 * 4),(hkAabb *)local_1248);
      local_1278 = (undefined **)CONCAT44(local_1248[1],local_1248[0]);
      uStack_1270 = CONCAT44(local_1248[3],local_1248[2]);
      local_1268 = CONCAT44(local_1248[5],local_1248[4]);
      uStack_1260 = CONCAT44(local_1248[7],local_1248[6]);
    } while (uVar18 != uVar6);
    pbVar17 = (byte *)(lVar12 + *(long *)(param_1 + 0x50));
    fVar19 = local_1248[0];
    fVar21 = local_1248[1];
    fVar22 = local_1248[2];
    fVar23 = local_1248[3];
    fVar24 = local_1248[4];
    fVar25 = local_1248[5];
    fVar26 = local_1248[6];
    fVar27 = local_1248[7];
  }
LAB_01313031:
  uVar15 = (ulong)*(ushort *)(*(long *)(param_1 + 0x68) + 2 + (ulong)*pbVar17 * 2);
  uVar18 = (uint)*(ushort *)(*(long *)(param_1 + 0x68) + (ulong)*pbVar17 * 2);
  uVar6 = (int)uVar18 >> 4 & 3;
  uVar18 = (int)uVar18 >> 8;
  if (uVar6 == 1) {
    fVar24 = (fVar24 - fVar19) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
    fVar25 = (fVar25 - fVar21) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._4_4_;
    fVar26 = (fVar26 - fVar22) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._8_4_;
    fVar27 = (fVar27 - fVar23) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._12_4_;
    lVar12 = *(long *)(param_1 + 0x60) + uVar15 * 8;
    if ((int)(uVar18 - 1) < 1) {
      uVar6 = 0;
    }
    else {
      phVar16 = (hkErrStream *)local_1248;
      uVar6 = 0;
      do {
        uVar14 = *(uint *)(lVar12 + (long)(int)(uVar6 | 1) * 4);
        uVar15 = CONCAT44(uVar14 >> 0xb,uVar14) & 0x7ff000007ff;
        uVar9 = uVar6 + 2;
        *(float *)phVar16 = (float)(int)uVar15 * fVar24 + fVar19;
        *(float *)(phVar16 + 4) = (float)(int)(uVar15 >> 0x20) * fVar25 + fVar21;
        *(float *)(phVar16 + 8) = (float)(uVar14 >> 0x16) * fVar26 + fVar22;
        *(float *)(phVar16 + 0xc) = fVar27 * 0.0 + fVar23;
        uVar6 = *(uint *)(lVar12 + (long)(int)uVar6 * 4);
        uVar15 = CONCAT44(uVar6 >> 0xb,uVar6) & 0x7ff000007ff;
        *(float *)(phVar16 + 0x10) = (float)(int)uVar15 * fVar24 + fVar19;
        *(float *)(phVar16 + 0x14) = (float)(int)(uVar15 >> 0x20) * fVar25 + fVar21;
        *(float *)(phVar16 + 0x18) = (float)(uVar6 >> 0x16) * fVar26 + fVar22;
        *(float *)(phVar16 + 0x1c) = fVar27 * 0.0 + fVar23;
        phVar16 = phVar16 + 0x20;
        uVar6 = uVar9;
      } while ((int)uVar9 < (int)(uVar18 - 1));
      uVar6 = (uVar18 - 2 & 0xfffffffe) + 2;
    }
    if ((int)uVar18 <= (int)uVar6) goto LAB_01313224;
    uVar14 = *(uint *)(lVar12 + (long)(int)(uVar6 + 1) * 4);
    uVar13 = uVar14 & 0x7ff;
    uVar9 = uVar14 >> 0x16;
    uVar14 = uVar14 >> 0xb & 0x7ff;
  }
  else {
    if (uVar6 != 2) {
      if (uVar6 == 0) {
        lVar12 = *(long *)(param_1 + 0x60) + uVar15 * 8;
        if (uVar18 < 2) {
          iVar8 = 0;
        }
        else {
          fVar19 = *(float *)(param_1 + 0x10);
          fVar21 = *(float *)(param_1 + 0x14);
          fVar22 = *(float *)(param_1 + 0x18);
          fVar23 = *(float *)(param_1 + 0x1c);
          lVar10 = 0;
          uVar6 = uVar18 - 2 >> 1;
          fVar24 = *(float *)param_1;
          fVar25 = *(float *)(param_1 + 4);
          fVar26 = *(float *)(param_1 + 8);
          fVar27 = *(float *)(param_1 + 0xc);
          do {
            uVar15 = *(ulong *)(lVar12 + lVar10);
            uVar20 = CONCAT44((int)(uVar15 >> 0x15),(int)uVar15) & 0x1fffff001fffff;
            lVar1 = lVar10 * 2;
            *(float *)((hkErrStream *)local_1248 + lVar1) = (float)(int)uVar20 * fVar19 + fVar24;
            *(float *)((long)local_1248 + lVar1 + 4) =
                 (float)(int)(uVar20 >> 0x20) * fVar21 + fVar25;
            *(float *)((long)local_1248 + lVar1 + 8) =
                 (float)(uint)(uVar15 >> 0x2a) * fVar22 + fVar26;
            *(float *)((long)local_1248 + lVar1 + 0xc) = fVar23 * 0.0 + fVar27;
            uVar15 = *(ulong *)(lVar12 + 8 + lVar10);
            uVar20 = CONCAT44((int)(uVar15 >> 0x15),(int)uVar15) & 0x1fffff001fffff;
            lVar1 = lVar10 * 2;
            *(float *)((long)local_1248 + lVar1 + 0x10) = (float)(int)uVar20 * fVar19 + fVar24;
            *(float *)((long)local_1248 + lVar1 + 0x14) =
                 (float)(int)(uVar20 >> 0x20) * fVar21 + fVar25;
            *(float *)((long)local_1248 + lVar1 + 0x18) =
                 (float)(uint)(uVar15 >> 0x2a) * fVar22 + fVar26;
            *(float *)((long)local_1248 + lVar1 + 0x1c) = fVar23 * 0.0 + fVar27;
            lVar10 = lVar10 + 0x10;
          } while (lVar10 != ((ulong)uVar6 + 1) * 0x10);
          iVar8 = uVar6 * 2 + 2;
        }
        if (iVar8 < (int)uVar18) {
          lVar10 = (long)iVar8;
          uVar15 = *(ulong *)(lVar12 + lVar10 * 8);
          uVar20 = CONCAT44((int)(uVar15 >> 0x15),(int)uVar15) & 0x1fffff001fffff;
          fVar19 = *(float *)(param_1 + 0x14);
          fVar21 = *(float *)(param_1 + 0x18);
          fVar22 = *(float *)(param_1 + 0x1c);
          fVar23 = *(float *)(param_1 + 4);
          fVar24 = *(float *)(param_1 + 8);
          fVar25 = *(float *)(param_1 + 0xc);
          local_1248[lVar10 * 4] =
               (float)(int)uVar20 * *(float *)(param_1 + 0x10) + *(float *)param_1;
          local_1248[lVar10 * 4 + 1] = (float)(int)(uVar20 >> 0x20) * fVar19 + fVar23;
          local_1248[lVar10 * 4 + 2] = (float)(uint)(uVar15 >> 0x2a) * fVar21 + fVar24;
          local_1248[lVar10 * 4 + 3] = fVar22 * 0.0 + fVar25;
        }
      }
      else {
        hkErrStream::hkErrStream((hkErrStream *)local_1248,local_248,0x200);
        uVar3 = *(ushort *)
                 (*(long *)(param_1 + 0x68) +
                 (ulong)*(byte *)(*(long *)(param_1 + 0x50) + (long)param_2 * 4) * 2);
        phVar11 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_1248,"Compression method #")
        ;
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,(int)(uint)uVar3 >> 4 & 3);
        hkOstream::operator<<(phVar11," not implemented");
        iVar8 = hkErrorFwd::messageError
                          (-0x6fd0f613,local_248,
                           "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                           ,499);
        if (iVar8 != 0) {
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        hkErrStream::~hkErrStream((hkErrStream *)local_1248);
      }
      goto LAB_01313224;
    }
    fVar24 = (fVar24 - fVar19) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
    fVar25 = (fVar25 - fVar21) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._4_4_;
    fVar26 = (fVar26 - fVar22) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._8_4_;
    fVar27 = (fVar27 - fVar23) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._12_4_;
    lVar12 = *(long *)(param_1 + 0x60) + uVar15 * 8;
    if ((int)(uVar18 - 1) < 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      phVar16 = (hkErrStream *)local_1248;
      do {
        uVar3 = *(ushort *)(lVar12 + (long)(int)(uVar6 ^ 3) * 2);
        uVar15 = (ulong)(CONCAT24(uVar3 >> 5,(uint)uVar3) & 0xffff0000001f) & 0x1fffffffff;
        uVar14 = uVar6 + 1;
        uVar6 = uVar6 + 2;
        *(float *)phVar16 = (float)(int)uVar15 * fVar24 + fVar19;
        *(float *)(phVar16 + 4) = (float)(int)(uVar15 >> 0x20) * fVar25 + fVar21;
        *(float *)(phVar16 + 8) = (float)(uVar3 >> 10) * fVar26 + fVar22;
        *(float *)(phVar16 + 0xc) = fVar27 * 0.0 + fVar23;
        uVar3 = *(ushort *)(lVar12 + (long)(int)(uVar14 ^ 3) * 2);
        uVar15 = (ulong)(CONCAT24(uVar3 >> 5,(uint)uVar3) & 0xffff0000001f) & 0x1fffffffff;
        *(float *)(phVar16 + 0x10) = (float)(int)uVar15 * fVar24 + fVar19;
        *(float *)(phVar16 + 0x14) = (float)(int)(uVar15 >> 0x20) * fVar25 + fVar21;
        *(float *)(phVar16 + 0x18) = (float)(uVar3 >> 10) * fVar26 + fVar22;
        *(float *)(phVar16 + 0x1c) = fVar27 * 0.0 + fVar23;
        phVar16 = phVar16 + 0x20;
      } while ((int)uVar6 < (int)(uVar18 - 1));
      uVar6 = (uVar18 - 2 & 0xfffffffe) + 2;
    }
    if ((int)uVar18 <= (int)uVar6) goto LAB_01313224;
    uVar3 = *(ushort *)(lVar12 + (long)(int)(uVar6 ^ 3) * 2);
    uVar13 = uVar3 & 0x1f;
    uVar9 = (uint)(uVar3 >> 10);
    uVar14 = uVar3 >> 5 & 0x1f;
  }
  lVar12 = (long)(int)uVar6;
  local_1248[lVar12 * 4] = (float)uVar13 * fVar24 + fVar19;
  local_1248[lVar12 * 4 + 1] = (float)uVar14 * fVar25 + fVar21;
  local_1248[lVar12 * 4 + 2] = (float)uVar9 * fVar26 + fVar22;
  local_1248[lVar12 * 4 + 3] = fVar27 * 0.0 + fVar23;
LAB_01313224:
  uVar7 = Decoder::getPrimitiveData(param_1,param_2);
  hkgpConvexHull::hkgpConvexHull((hkgpConvexHull *)local_12a8);
  hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)&local_1278);
  iVar8 = hkgpConvexHull::build
                    ((hkgpConvexHull *)local_12a8,(hkVector4f *)local_1248,uVar18,
                     (BuildConfig *)&local_1278);
  if (1 < iVar8) {
    uStack_1270 = CONCAT44(uStack_1270._4_4_,0xffff0001);
    local_1268 = 0;
    uStack_1260 = -0x8000000000000000;
    local_1278 = &PTR__hkGeometry_0196d230;
    local_1258 = 0;
    local_1250 = 0;
    local_124c = -0x80000000;
    hkgpConvexHull::generateGeometry
              ((hkgpConvexHull *)local_12a8,0,(BuildConfig *)&local_1278,uVar7,1);
    hkGeometry::appendGeometry(param_3,(hkGeometry *)&local_1278,(hkMatrix4f *)0x0);
    local_1278 = &PTR__hkGeometry_0196d230;
    local_1250 = 0;
    if (-1 < local_124c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1258,local_124c << 4);
    }
    lVar12 = uStack_1260;
    uVar18 = uStack_1260._4_4_;
    local_1258 = 0;
    local_124c = 0x80000000;
    uStack_1260 = (ulong)uStack_1260._4_4_ << 0x20;
    if (-1 < lVar12) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1268,uVar18 << 4);
    }
  }
  hkgpConvexHull::~hkgpConvexHull((hkgpConvexHull *)local_12a8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

