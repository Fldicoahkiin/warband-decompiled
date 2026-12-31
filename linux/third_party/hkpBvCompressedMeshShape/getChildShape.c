// hkpBvCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x130bff0

/* WARNING: Removing unreachable block (ram,0x0130c196) */
/* hkpBvCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpBvCompressedMeshShape::getChildShape
          (hkpBvCompressedMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  hkpShapeBufferStorage hVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  hkVector4f *phVar19;
  hkpShapeBufferStorage *phVar20;
  hkOstream *phVar21;
  uint uVar22;
  hkVector4f *phVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  long *plVar27;
  hkVector4f *phVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  long lVar35;
  undefined8 *in_FS_OFFSET;
  float fVar36;
  ulong uVar37;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  float fVar47;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar48 [16];
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  undefined8 local_368;
  undefined8 uStack_360;
  ulong local_350;
  uint local_348 [4];
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  long local_328;
  long lStack_320;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  long local_2b8;
  long lStack_2b0;
  undefined1 local_2a8 [16];
  hkpBvCompressedMeshShape *local_298;
  long *local_290;
  long local_288;
  long local_280;
  long local_278;
  long local_270;
  long local_268;
  uint local_260;
  uint local_25c;
  uint local_258;
  char local_248 [520];
  long local_40;
  
  uVar33 = param_1 >> 1 & 0x7f;
  local_298 = this + 0x60;
  local_40 = in_FS_OFFSET[5];
  local_25c = param_1 >> 8;
  local_2d8 = *(float *)(this + 0x70);
  fStack_2d4 = *(float *)(this + 0x74);
  fStack_2d0 = *(float *)(this + 0x78);
  fStack_2cc = *(float *)(this + 0x7c);
  plVar27 = (long *)((long)(int)local_25c * 0x60 + *(long *)(this + 0xa0));
  local_2c8 = (*(float *)(this + 0x80) - local_2d8) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._0_4_;
  fStack_2c4 = (*(float *)(this + 0x84) - fStack_2d4) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
  fStack_2c0 = (*(float *)(this + 0x88) - fStack_2d0) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
  fStack_2bc = (*(float *)(this + 0x8c) - fStack_2cc) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
  local_280 = *(long *)(this + 0xd0) + (ulong)*(uint *)(plVar27 + 9) * 4;
  local_278 = *(long *)(this + 0xe0) + (ulong)*(byte *)((long)plVar27 + 0x5c) * 0x80000;
  local_268 = *(long *)(this + 0xf0) + (ulong)(*(uint *)((long)plVar27 + 0x54) >> 8) * 8;
  local_260 = (uint)*(byte *)((long)plVar27 + 0x4c);
  lVar16 = *(long *)(this + 0xb0) + (ulong)(*(uint *)(plVar27 + 10) >> 8) * 4;
  fVar42 = *(float *)((long)plVar27 + 0x44);
  uVar17 = *(ulong *)((long)plVar27 + 0x3c);
  lVar18 = plVar27[6];
  lVar10 = plVar27[7];
  local_2a8._0_8_ = uVar17 << 0x20;
  local_2a8._8_8_ = (ulong)(uint)fVar42 << 0x20 | uVar17 >> 0x20;
  local_2a8 = local_2a8 >> 0x20;
  lVar32 = *(long *)(this + 0xc0) + (ulong)(*(uint *)((long)plVar27 + 0x4c) >> 8) * 2 +
           (ulong)*(byte *)((long)plVar27 + 0x4c) * -2;
  local_2b8 = lVar18;
  lStack_2b0 = lVar10;
  local_290 = plVar27;
  local_288 = lVar16;
  local_270 = lVar32;
  local_258 = local_25c;
  uVar14 = hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
           ::Decoder::getPrimitiveData((Decoder *)&local_2d8,uVar33);
  uVar31 = (ulong)uVar33;
  lVar35 = uVar31 * 4;
  local_398 = (float)lVar18;
  fStack_394 = (float)((ulong)lVar18 >> 0x20);
  fStack_390 = (float)lVar10;
  fStack_38c = (float)((ulong)lVar10 >> 0x20);
  local_388 = (float)uVar17;
  fStack_384 = (float)(uVar17 >> 0x20);
  pbVar26 = (byte *)(lVar16 + lVar35);
  bVar7 = pbVar26[3];
  uVar33 = (uint)bVar7;
  local_350 = (ulong)*pbVar26;
  if (bVar7 == pbVar26[2]) {
    if (bVar7 != pbVar26[1]) goto LAB_0130c20f;
    uVar13 = *(ushort *)(lVar32 + local_350 * 2);
    uVar34 = (uint)uVar13;
    if (((int)(uint)uVar13 >> 4 & 3U) == 0) {
      local_368 = -0x80001100800012;
      uStack_360 = -0x80001100800012;
      uVar33 = 0;
      fVar42 = (float)0x7f7fffee;
      fVar44 = (float)0x7f7fffee;
      fVar45 = (float)0x7f7fffee;
      fVar46 = (float)0x7f7fffee;
    }
    else {
      local_338 = *(float *)(plVar27 + 2);
      fStack_334 = *(float *)((long)plVar27 + 0x14);
      fStack_330 = *(float *)(plVar27 + 3);
      fStack_32c = *(float *)((long)plVar27 + 0x1c);
      local_328 = plVar27[4];
      lStack_320 = plVar27[5];
      if (uVar33 != 0) {
        uVar34 = 0;
        lVar16 = 0;
        do {
          local_348[0] = uVar34 + 1;
          local_348[1] = uVar34 + (*(byte *)(*plVar27 + 3 + lVar16 * 4) & 0xfe);
          uVar34 = local_348[(int)local_348[1] <= (int)uVar33];
          lVar16 = (long)(int)uVar34;
          hkcdStaticTree::Codec3Axis::unpack
                    ((hkAabb *)&local_338,(Codec3Axis *)(*plVar27 + lVar16 * 4),(hkAabb *)&local_318
                    );
          local_328 = CONCAT44(fStack_304,local_308);
          lStack_320 = CONCAT44(fStack_2fc,fStack_300);
          local_338 = local_318;
          fStack_334 = fStack_314;
          fStack_330 = fStack_310;
          fStack_32c = fStack_30c;
        } while (uVar33 != uVar34);
        pbVar26 = (byte *)(local_288 + lVar35);
        lVar32 = local_270;
      }
      local_350 = (ulong)*pbVar26;
      uVar34 = (uint)*(ushort *)(lVar32 + local_350 * 2);
      uVar33 = (int)uVar34 >> 4 & 3;
      fVar42 = local_338;
      fVar44 = fStack_334;
      fVar45 = fStack_330;
      fVar46 = fStack_32c;
      local_368 = local_328;
      uStack_360 = lStack_320;
    }
    uVar34 = (int)uVar34 >> 8;
    lVar16 = (long)*(int *)*in_FS_OFFSET * 0xff0;
    uVar17 = (ulong)*(ushort *)(lVar32 + 2 + local_350 * 2);
    phVar28 = (hkVector4f *)(g_vertexBufferPool + lVar16);
    if (uVar33 == 1) {
      fVar36 = ((float)local_368 - fVar42) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar39 = (local_368._4_4_ - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar40 = ((float)uStack_360 - fVar45) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar41 = (uStack_360._4_4_ - fVar46) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar35 = local_278 + uVar17 * 8;
      if ((int)(uVar34 - 1) < 1) {
        uVar33 = 0;
      }
      else {
        phVar19 = phVar28;
        uVar33 = 0;
        do {
          uVar15 = *(uint *)(lVar35 + (long)(int)(uVar33 | 1) * 4);
          uVar17 = CONCAT44(uVar15 >> 0xb,uVar15) & 0x7ff000007ff;
          uVar22 = uVar33 + 2;
          *(float *)phVar19 = (float)(int)uVar17 * fVar36 + fVar42;
          *(float *)(phVar19 + 4) = (float)(int)(uVar17 >> 0x20) * fVar39 + fVar44;
          *(float *)(phVar19 + 8) = (float)(uVar15 >> 0x16) * fVar40 + fVar45;
          *(float *)(phVar19 + 0xc) = fVar41 * 0.0 + fVar46;
          uVar33 = *(uint *)(lVar35 + (long)(int)uVar33 * 4);
          uVar17 = CONCAT44(uVar33 >> 0xb,uVar33) & 0x7ff000007ff;
          *(float *)(phVar19 + 0x10) = (float)(int)uVar17 * fVar36 + fVar42;
          *(float *)(phVar19 + 0x14) = (float)(int)(uVar17 >> 0x20) * fVar39 + fVar44;
          *(float *)(phVar19 + 0x18) = (float)(uVar33 >> 0x16) * fVar40 + fVar45;
          *(float *)(phVar19 + 0x1c) = fVar41 * 0.0 + fVar46;
          phVar19 = phVar19 + 0x20;
          uVar33 = uVar22;
        } while ((int)uVar22 < (int)(uVar34 - 1));
        uVar33 = (uVar34 - 2 & 0xfffffffe) + 2;
      }
      if ((int)uVar33 < (int)uVar34) {
        uVar15 = *(uint *)(lVar35 + (long)(int)(uVar33 + 1) * 4);
        uVar29 = uVar15 >> 0x16;
        uVar22 = uVar15 & 0x7ff;
        uVar15 = uVar15 >> 0xb & 0x7ff;
LAB_0130cc56:
        phVar19 = phVar28 + (long)(int)uVar33 * 0x10;
        *(float *)phVar19 = (float)uVar22 * fVar36 + fVar42;
        *(float *)(phVar19 + 4) = (float)uVar15 * fVar39 + fVar44;
        *(float *)(phVar19 + 8) = (float)uVar29 * fVar40 + fVar45;
        *(float *)(phVar19 + 0xc) = fVar41 * 0.0 + fVar46;
      }
    }
    else if (uVar33 == 2) {
      fVar36 = ((float)local_368 - fVar42) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar39 = (local_368._4_4_ - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar40 = ((float)uStack_360 - fVar45) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar41 = (uStack_360._4_4_ - fVar46) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar35 = local_278 + uVar17 * 8;
      if ((int)(uVar34 - 1) < 1) {
        uVar33 = 0;
      }
      else {
        uVar33 = 0;
        phVar19 = phVar28;
        do {
          uVar13 = *(ushort *)(lVar35 + (long)(int)(uVar33 ^ 3) * 2);
          uVar17 = (ulong)(CONCAT24(uVar13 >> 5,(uint)uVar13) & 0xffff0000001f) & 0x1fffffffff;
          uVar15 = uVar33 + 1;
          uVar33 = uVar33 + 2;
          *(float *)phVar19 = (float)(int)uVar17 * fVar36 + fVar42;
          *(float *)(phVar19 + 4) = (float)(int)(uVar17 >> 0x20) * fVar39 + fVar44;
          *(float *)(phVar19 + 8) = (float)(uVar13 >> 10) * fVar40 + fVar45;
          *(float *)(phVar19 + 0xc) = fVar41 * 0.0 + fVar46;
          uVar13 = *(ushort *)(lVar35 + (long)(int)(uVar15 ^ 3) * 2);
          uVar17 = (ulong)(CONCAT24(uVar13 >> 5,(uint)uVar13) & 0xffff0000001f) & 0x1fffffffff;
          *(float *)(phVar19 + 0x10) = (float)(int)uVar17 * fVar36 + fVar42;
          *(float *)(phVar19 + 0x14) = (float)(int)(uVar17 >> 0x20) * fVar39 + fVar44;
          *(float *)(phVar19 + 0x18) = (float)(uVar13 >> 10) * fVar40 + fVar45;
          *(float *)(phVar19 + 0x1c) = fVar41 * 0.0 + fVar46;
          phVar19 = phVar19 + 0x20;
        } while ((int)uVar33 < (int)(uVar34 - 1));
        uVar33 = (uVar34 - 2 & 0xfffffffe) + 2;
      }
      if ((int)uVar33 < (int)uVar34) {
        uVar13 = *(ushort *)(lVar35 + (long)(int)(uVar33 ^ 3) * 2);
        uVar22 = uVar13 & 0x1f;
        uVar29 = (uint)(uVar13 >> 10);
        uVar15 = uVar13 >> 5 & 0x1f;
        goto LAB_0130cc56;
      }
    }
    else if (uVar33 == 0) {
      lVar35 = local_278 + uVar17 * 8;
      if (uVar34 < 2) {
        iVar30 = 0;
      }
      else {
        lVar18 = 0;
        uVar33 = uVar34 - 2 >> 1;
        do {
          uVar17 = *(ulong *)(lVar35 + lVar18);
          uVar37 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          phVar19 = phVar28 + lVar18 * 2;
          *(float *)phVar19 = (float)(int)uVar37 * local_2c8 + local_2d8;
          *(float *)(phVar19 + 4) = (float)(int)(uVar37 >> 0x20) * fStack_2c4 + fStack_2d4;
          *(float *)(phVar19 + 8) = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
          *(float *)(phVar19 + 0xc) = fStack_2bc * 0.0 + fStack_2cc;
          uVar17 = *(ulong *)(lVar35 + 8 + lVar18);
          uVar37 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          pfVar1 = (float *)(lVar16 + 0x487d940 + lVar18 * 2);
          *pfVar1 = (float)(int)uVar37 * local_2c8 + local_2d8;
          pfVar1[1] = (float)(int)(uVar37 >> 0x20) * fStack_2c4 + fStack_2d4;
          pfVar1[2] = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
          pfVar1[3] = fStack_2bc * 0.0 + fStack_2cc;
          lVar18 = lVar18 + 0x10;
        } while (lVar18 != ((ulong)uVar33 + 1) * 0x10);
        iVar30 = uVar33 * 2 + 2;
      }
      if (iVar30 < (int)uVar34) {
        uVar17 = *(ulong *)(lVar35 + (long)iVar30 * 8);
        uVar37 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
        phVar19 = phVar28 + (long)iVar30 * 0x10;
        *(float *)phVar19 = (float)(int)uVar37 * local_2c8 + local_2d8;
        *(float *)(phVar19 + 4) = (float)(int)(uVar37 >> 0x20) * fStack_2c4 + fStack_2d4;
        *(float *)(phVar19 + 8) = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
        *(float *)(phVar19 + 0xc) = fStack_2bc * 0.0 + fStack_2cc;
      }
    }
    else {
      hkErrStream::hkErrStream((hkErrStream *)&local_318,local_248,0x200);
      uVar13 = *(ushort *)(local_270 + (ulong)*(byte *)(local_288 + uVar31 * 4) * 2);
      phVar21 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_318,"Compression method #");
      phVar21 = (hkOstream *)hkOstream::operator<<(phVar21,(int)(uint)uVar13 >> 4 & 3);
      hkOstream::operator<<(phVar21," not implemented");
      iVar30 = hkErrorFwd::messageError
                         (-0x6fd0f613,local_248,
                          "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                          ,499);
      if (iVar30 != 0) {
        pcVar9 = (code *)swi(3);
        phVar20 = (hkpShapeBufferStorage *)(*pcVar9)();
        return phVar20;
      }
      hkErrStream::~hkErrStream((hkErrStream *)&local_318);
      pbVar26 = (byte *)(local_288 + lVar35);
      lVar32 = local_270;
    }
    bVar7 = *pbVar26;
    uVar13 = *(ushort *)(lVar32 + (ulong)bVar7 * 2) & 0xf;
    if (uVar13 < 4) {
      if (uVar13 == 0) {
        uVar34 = 8;
        fVar42 = *(float *)phVar28;
        fVar44 = *(float *)(g_vertexBufferPool + lVar16 + 4);
        fVar45 = *(float *)(g_vertexBufferPool + lVar16 + 8);
        fVar46 = *(float *)(g_vertexBufferPool + lVar16 + 0xc);
        fVar47 = *(float *)(g_vertexBufferPool + lVar16 + 0x30) - fVar42;
        fVar49 = *(float *)(g_vertexBufferPool + lVar16 + 0x34) - fVar44;
        fVar50 = *(float *)(g_vertexBufferPool + lVar16 + 0x38) - fVar45;
        fVar51 = *(float *)(g_vertexBufferPool + lVar16 + 0x3c) - fVar46;
        fVar36 = (*(float *)(g_vertexBufferPool + lVar16 + 0x20) - fVar42) +
                 *(float *)(g_vertexBufferPool + lVar16 + 0x10);
        fVar39 = (*(float *)(g_vertexBufferPool + lVar16 + 0x24) - fVar44) +
                 *(float *)(g_vertexBufferPool + lVar16 + 0x14);
        fVar40 = (*(float *)(g_vertexBufferPool + lVar16 + 0x28) - fVar45) +
                 *(float *)(g_vertexBufferPool + lVar16 + 0x18);
        fVar41 = (*(float *)(g_vertexBufferPool + lVar16 + 0x2c) - fVar46) +
                 *(float *)(g_vertexBufferPool + lVar16 + 0x1c);
        *(float *)(g_vertexBufferPool + lVar16 + 0x40) = fVar36;
        *(float *)(g_vertexBufferPool + lVar16 + 0x44) = fVar39;
        *(float *)(g_vertexBufferPool + lVar16 + 0x48) = fVar40;
        *(float *)(g_vertexBufferPool + lVar16 + 0x4c) = fVar41;
        *(float *)(g_vertexBufferPool + lVar16 + 0x60) =
             (*(float *)(g_vertexBufferPool + lVar16 + 0x10) - fVar42) +
             *(float *)(g_vertexBufferPool + lVar16 + 0x30);
        *(float *)(g_vertexBufferPool + lVar16 + 100) =
             (*(float *)(g_vertexBufferPool + lVar16 + 0x14) - fVar44) +
             *(float *)(g_vertexBufferPool + lVar16 + 0x34);
        *(float *)(g_vertexBufferPool + lVar16 + 0x68) =
             (*(float *)(g_vertexBufferPool + lVar16 + 0x18) - fVar45) +
             *(float *)(g_vertexBufferPool + lVar16 + 0x38);
        *(float *)(g_vertexBufferPool + lVar16 + 0x6c) =
             (*(float *)(g_vertexBufferPool + lVar16 + 0x1c) - fVar46) +
             *(float *)(g_vertexBufferPool + lVar16 + 0x3c);
        *(float *)(g_vertexBufferPool + lVar16 + 0x50) =
             *(float *)(g_vertexBufferPool + lVar16 + 0x20) + fVar47;
        *(float *)(g_vertexBufferPool + lVar16 + 0x54) =
             *(float *)(g_vertexBufferPool + lVar16 + 0x24) + fVar49;
        *(float *)(g_vertexBufferPool + lVar16 + 0x58) =
             *(float *)(g_vertexBufferPool + lVar16 + 0x28) + fVar50;
        *(float *)(g_vertexBufferPool + lVar16 + 0x5c) =
             *(float *)(g_vertexBufferPool + lVar16 + 0x2c) + fVar51;
        *(float *)(g_vertexBufferPool + lVar16 + 0x70) = fVar36 + fVar47;
        *(float *)(g_vertexBufferPool + lVar16 + 0x74) = fVar39 + fVar49;
        *(float *)(g_vertexBufferPool + lVar16 + 0x78) = fVar40 + fVar50;
        *(float *)(g_vertexBufferPool + lVar16 + 0x7c) = fVar41 + fVar51;
        hkpConvexVerticesShape::hkpConvexVerticesShape
                  ((hkpConvexVerticesShape *)param_2,*(float *)(this + 0x28));
        iVar30 = 2;
        uVar33 = 8;
LAB_0130c708:
        auVar43._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
        auVar43._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
        auVar43._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
LAB_0130c72d:
        phVar19 = phVar28;
        auVar38 = (undefined1  [16])g_vectorfConstants._528_16_;
        iVar24 = 0;
        do {
          auVar3 = *(undefined1 (*) [16])phVar19;
          iVar25 = iVar24 + 4;
          auVar4 = *(undefined1 (*) [16])(phVar19 + 0x10);
          auVar38 = minps(auVar38,auVar3);
          auVar5 = *(undefined1 (*) [16])(phVar19 + 0x20);
          auVar43 = maxps(auVar43,auVar3);
          auVar6 = *(undefined1 (*) [16])(phVar19 + 0x30);
          auVar48._8_4_ = auVar3._4_4_;
          auVar48._0_8_ = auVar3._0_8_;
          auVar48._12_4_ = auVar4._4_4_;
          auVar38 = minps(auVar38,auVar4);
          auVar43 = maxps(auVar43,auVar4);
          phVar19 = phVar19 + 0x40;
          phVar23 = phVar28 + (long)(iVar24 >> 2) * 0x30;
          auVar38 = minps(auVar38,auVar5);
          auVar43 = maxps(auVar43,auVar5);
          *(ulong *)(phVar23 + 0x20) = CONCAT44(auVar4._8_4_,auVar3._8_4_);
          *(ulong *)(phVar23 + 0x28) = CONCAT44(auVar6._8_4_,auVar5._8_4_);
          auVar38 = minps(auVar38,auVar6);
          auVar43 = maxps(auVar43,auVar6);
          *(ulong *)phVar23 = CONCAT44(auVar4._0_4_,auVar3._0_4_);
          *(ulong *)(phVar23 + 8) = CONCAT44(auVar6._0_4_,auVar5._0_4_);
          auVar3._8_4_ = auVar5._4_4_;
          auVar3._0_8_ = auVar48._8_8_;
          auVar3._12_4_ = auVar6._4_4_;
          *(undefined1 (*) [16])(phVar23 + 0x10) = auVar3;
          iVar24 = iVar25;
        } while (iVar25 < (int)uVar33);
      }
      else {
        hkpConvexVerticesShape::hkpConvexVerticesShape
                  ((hkpConvexVerticesShape *)param_2,*(float *)(this + 0x28));
        uVar33 = uVar34 + 3 & 0xfffffffc;
        iVar30 = (int)(uVar34 + 3) >> 2;
        if (uVar34 < uVar33) {
          phVar19 = phVar28 + (long)(int)uVar34 * 0x10;
          uVar11 = *(undefined8 *)(phVar28 + ((long)(int)uVar34 + -1) * 0x10);
          uVar12 = *(undefined8 *)(phVar28 + ((long)(int)uVar34 + -1) * 0x10 + 8);
          uVar15 = uVar34;
          do {
            uVar15 = uVar15 + 1;
            *(undefined8 *)phVar19 = uVar11;
            *(undefined8 *)(phVar19 + 8) = uVar12;
            phVar19 = phVar19 + 0x10;
          } while (uVar15 != uVar33);
          goto LAB_0130c708;
        }
        auVar43._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
        auVar43._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
        auVar43._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
        auVar38 = (undefined1  [16])g_vectorfConstants._528_16_;
        if (uVar33 != 0) goto LAB_0130c72d;
      }
      *(hkVector4f **)(param_2 + 0x40) = phVar28;
      *(int *)(param_2 + 0x48) = iVar30;
      *(int *)(param_2 + 0x4c) = iVar30;
      *(uint *)(param_2 + 0x50) = uVar34;
      param_2[0x54] = (hkpShapeBufferStorage)0x1;
      *(float *)(param_2 + 0x20) = (auVar43._0_4_ - auVar38._0_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x24) = (auVar43._4_4_ - auVar38._4_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x28) = (auVar43._8_4_ - auVar38._8_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x2c) = (auVar43._12_4_ - auVar38._12_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x30) = (auVar38._0_4_ + auVar43._0_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x34) = (auVar38._4_4_ + auVar43._4_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x38) = (auVar38._8_4_ + auVar43._8_4_) * (float)0x3f000000;
      *(float *)(param_2 + 0x3c) = (auVar38._12_4_ + auVar43._12_4_) * (float)0x3f000000;
LAB_0130c7da:
      uVar17 = (ulong)*(byte *)(local_288 + uVar31 * 4);
      if ((*(byte *)(local_270 + uVar17 * 2) & 0xc0) != 0) {
        *(int *)(param_2 + 0x18) = (int)*(short *)(local_270 + 4 + uVar17 * 2) << 0x10;
      }
    }
    else {
      if (uVar13 != 4) {
        hkErrStream::hkErrStream((hkErrStream *)&local_318,local_248,0x200);
        hkOstream::operator<<((hkOstream *)&local_318,"Not implemented");
        iVar30 = hkErrorFwd::messageError
                           (0x7798b41b,local_248,
                            "Collide/BvCompressedMesh/hkpBvCompressedMeshShape.cpp",0x1fa);
        if (iVar30 != 0) {
          pcVar9 = (code *)swi(3);
          phVar20 = (hkpShapeBufferStorage *)(*pcVar9)();
          return phVar20;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_318);
        *(undefined8 *)phVar28 = 0;
        *(undefined8 *)(g_vertexBufferPool + lVar16 + 8) = 0;
        param_2 = (hkpShapeBufferStorage *)0x0;
        goto LAB_0130c7da;
      }
      hkpCylinderShape::hkpCylinderShape
                ((hkpCylinderShape *)param_2,phVar28,
                 (hkVector4f *)(g_vertexBufferPool + lVar16 + 0x10),
                 (float)((int)*(short *)(lVar32 + (long)(int)(bVar7 + 3) * 2) << 0x10),
                 (float)((int)*(short *)(lVar32 + (long)(int)(bVar7 + 2) * 2) << 0x10));
    }
  }
  else {
    if ((((pbVar26[1] == 0xad) && (*pbVar26 == 0xde)) && (uVar33 == 0xad)) &&
       (phVar20 = (hkpShapeBufferStorage *)0x0, pbVar26[2] == 0xde)) goto LAB_0130c40c;
LAB_0130c20f:
    hVar8 = *(hkpShapeBufferStorage *)(this + 0x2c);
    uVar2 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(param_2 + 8) = 0xffff0001;
    param_2[0xc] = (hkpShapeBufferStorage)0x2;
    *(undefined4 *)(param_2 + 0x18) = uVar2;
    *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
    param_2[0x1e] = hVar8;
    param_2[0xd] = (hkpShapeBufferStorage)0x4;
    param_2[0xe] = (hkpShapeBufferStorage)0x0;
    param_2[0xf] = (hkpShapeBufferStorage)0x0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(short *)(param_2 + 0x1c) = (short)(uVar14 >> 0x10);
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x58) = 0;
    param_2[0x1f] = (hkpShapeBufferStorage)0x0;
    bVar7 = *pbVar26;
    if ((int)(uint)bVar7 < (int)local_260) {
      uVar33 = *(uint *)(local_280 + (ulong)bVar7 * 4);
      uVar17 = CONCAT44(uVar33 >> 0xb,uVar33) & 0x7ff000007ff;
      local_318 = (float)(int)uVar17 * local_388 + local_398;
      fStack_314 = (float)(int)(uVar17 >> 0x20) * fStack_384 + fStack_394;
      fStack_310 = (float)(uVar33 >> 0x16) * fVar42 + fStack_390;
      fStack_30c = fStack_38c + 0.0;
    }
    else {
      uVar17 = *(ulong *)(local_278 + (ulong)*(ushort *)(lVar32 + (ulong)bVar7 * 2) * 8);
      uVar31 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
      local_318 = (float)(int)uVar31 * local_2c8 + local_2d8;
      fStack_314 = (float)(int)(uVar31 >> 0x20) * fStack_2c4 + fStack_2d4;
      fStack_310 = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
      fStack_30c = fStack_2bc * 0.0 + fStack_2cc;
    }
    bVar7 = pbVar26[1];
    if ((int)(uint)bVar7 < (int)local_260) {
      uVar33 = *(uint *)(local_280 + (ulong)bVar7 * 4);
      uVar17 = CONCAT44(uVar33 >> 0xb,uVar33) & 0x7ff000007ff;
      local_308 = (float)(int)uVar17 * local_388 + local_398;
      fStack_304 = (float)(int)(uVar17 >> 0x20) * fStack_384 + fStack_394;
      fStack_300 = (float)(uVar33 >> 0x16) * fVar42 + fStack_390;
      fStack_2fc = fStack_38c + 0.0;
    }
    else {
      uVar17 = *(ulong *)(local_278 + (ulong)*(ushort *)(lVar32 + (ulong)bVar7 * 2) * 8);
      uVar31 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
      local_308 = (float)(int)uVar31 * local_2c8 + local_2d8;
      fStack_304 = (float)(int)(uVar31 >> 0x20) * fStack_2c4 + fStack_2d4;
      fStack_300 = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
      fStack_2fc = fStack_2bc * 0.0 + fStack_2cc;
    }
    bVar7 = pbVar26[2];
    if ((int)(uint)bVar7 < (int)local_260) {
      uVar33 = *(uint *)(local_280 + (ulong)bVar7 * 4);
      uVar17 = CONCAT44(uVar33 >> 0xb,uVar33) & 0x7ff000007ff;
      local_2f8 = (float)(int)uVar17 * local_388 + local_398;
      fStack_2f4 = (float)(int)(uVar17 >> 0x20) * fStack_384 + fStack_394;
      fStack_2f0 = (float)(uVar33 >> 0x16) * fVar42 + fStack_390;
      fStack_2ec = fStack_38c + 0.0;
    }
    else {
      uVar17 = *(ulong *)(local_278 + (ulong)*(ushort *)(lVar32 + (ulong)bVar7 * 2) * 8);
      uVar31 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
      local_2f8 = (float)(int)uVar31 * local_2c8 + local_2d8;
      fStack_2f4 = (float)(int)(uVar31 >> 0x20) * fStack_2c4 + fStack_2d4;
      fStack_2f0 = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
      fStack_2ec = fStack_2bc * 0.0 + fStack_2cc;
    }
    bVar7 = pbVar26[3];
    if ((int)(uint)bVar7 < (int)local_260) {
      uVar33 = *(uint *)(local_280 + (ulong)bVar7 * 4);
      uVar17 = CONCAT44(uVar33 >> 0xb,uVar33) & 0x7ff000007ff;
      local_2e8 = (float)(int)uVar17 * local_388 + local_398;
      fStack_2e4 = (float)(int)(uVar17 >> 0x20) * fStack_384 + fStack_394;
      fStack_2e0 = (float)(uVar33 >> 0x16) * fVar42 + fStack_390;
      fStack_2dc = fStack_38c + 0.0;
    }
    else {
      uVar17 = *(ulong *)(local_278 + (ulong)*(ushort *)(lVar32 + (ulong)bVar7 * 2) * 8);
      uVar31 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
      local_2e8 = (float)(int)uVar31 * local_2c8 + local_2d8;
      fStack_2e4 = (float)(int)(uVar31 >> 0x20) * fStack_2c4 + fStack_2d4;
      fStack_2e0 = (float)(uint)(uVar17 >> 0x2a) * fStack_2c0 + fStack_2d0;
      fStack_2dc = fStack_2bc * 0.0 + fStack_2cc;
    }
    *(float *)(param_2 + 0x20) = local_318;
    *(float *)(param_2 + 0x24) = fStack_314;
    *(float *)(param_2 + 0x28) = fStack_310;
    *(float *)(param_2 + 0x2c) = fStack_30c;
    lVar16 = (long)(int)((param_1 & 1) + 1) * 0x10;
    lVar35 = (long)(int)((param_1 & 1) + 2) * 0x10;
    uVar11 = *(undefined8 *)(local_2a8 + lVar16 + -0x68);
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(local_2a8 + lVar16 + -0x70);
    *(undefined8 *)(param_2 + 0x38) = uVar11;
    uVar11 = *(undefined8 *)(local_2a8 + lVar35 + -0x68);
    *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(local_2a8 + lVar35 + -0x70);
    *(undefined8 *)(param_2 + 0x48) = uVar11;
  }
  phVar20 = param_2;
  if (this[0x2e] == (hkpBvCompressedMeshShape)0x0) {
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  else {
    uVar17 = (ulong)(uVar14 >> 8 & 0xff);
    if (*(int *)(this + 0x48) == 0) {
      *(ulong *)(param_2 + 0x10) = uVar17;
    }
    else {
      *(ulong *)(param_2 + 0x10) = (ulong)*(uint *)(*(long *)(this + 0x40) + uVar17 * 4);
    }
  }
LAB_0130c40c:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar20;
}

