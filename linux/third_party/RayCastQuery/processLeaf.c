// hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf(hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4>::NodeContext const&, hkcdRay&)  Linux 0x1310670

/* hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf(hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4>::NodeContext
   const&, hkcdRay&) */

void __thiscall
hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf
          (RayCastQuery *this,NodeContext *param_1,hkcdRay *param_2)

{
  ulong *puVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  ulong uVar17;
  long lVar18;
  hkOstream *phVar19;
  float fVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  byte *pbVar24;
  long lVar25;
  uint *puVar26;
  hkcdVertex *phVar27;
  int iVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  uint uVar32;
  hkcdVertex *phVar33;
  undefined8 *in_FS_OFFSET;
  bool bVar34;
  uint uVar35;
  uint uVar36;
  float fVar37;
  float fVar42;
  ulong uVar38;
  float fVar44;
  undefined1 auVar39 [16];
  float fVar43;
  float fVar45;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  ulong uVar46;
  float fVar53;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar54;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar55;
  float fVar56;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar65 [16];
  float fVar71;
  undefined1 in_XMM4 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar77;
  float fVar78;
  undefined1 auVar76 [16];
  undefined1 auVar79 [16];
  float fVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar86;
  float fVar87;
  undefined1 auVar88 [16];
  float local_398;
  float fStack_394;
  float fStack_390;
  uint local_358;
  uint uStack_354;
  uint uStack_350;
  uint uStack_34c;
  undefined1 local_33c [4];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined1 local_328 [8];
  undefined8 uStack_320;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  float local_2f8 [4];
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
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8 [8];
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined1 local_268 [16];
  undefined8 local_258;
  undefined8 uStack_250;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_338 = 0;
  uStack_330 = 0;
  iVar14 = (int)(uint)*(byte *)(*(long *)(param_1 + 0x28) + 3) >> 1;
  lVar23 = (long)iVar14 * 4;
  pbVar24 = (byte *)(lVar23 + *(long *)(this + 0x50));
  bVar13 = pbVar24[3];
  if (bVar13 == pbVar24[2]) {
    iVar21 = (uint)(bVar13 == pbVar24[1]) * 2 + 1;
  }
  else if ((((pbVar24[1] != 0xad) || (*pbVar24 != 0xde)) || (bVar13 != 0xad)) ||
          (iVar21 = 0, pbVar24[2] != 0xde)) {
    iVar21 = 2;
  }
  iVar28 = 1;
  uVar32 = 0xffffffff;
  iVar21 = (&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar21];
  uVar9 = iVar14 * 2;
  uVar15 = 0;
  do {
    local_328._4_4_ = *(undefined4 *)(param_2 + 0x1c);
    local_328._0_4_ = local_328._4_4_;
    uStack_320._0_4_ = (float)local_328._4_4_;
    uStack_320._4_4_ = (float)local_328._4_4_;
    bVar13 = pbVar24[3];
    bVar3 = *pbVar24;
    uVar17 = (ulong)bVar3;
    if (bVar13 != pbVar24[2]) {
      if (((pbVar24[1] != 0xad) || (bVar3 != 0xde)) || ((bVar13 != 0xad || (pbVar24[2] != 0xde))))
      goto joined_r0x01310a82;
      goto LAB_01310895;
    }
    if (bVar13 == pbVar24[1]) {
      puVar5 = *(undefined8 **)(*(long *)(this + 0x98) + 0x28);
      uVar32 = *(int *)(this + 0x7c) << 8 | uVar9;
      if (puVar5 != (undefined8 *)0x0) {
        cVar12 = (**(code **)*puVar5)
                           (puVar5,*(long *)(this + 0x98),*(long *)(this + 0x90) + 0x20,uVar32);
        if (cVar12 == '\0') goto joined_r0x01310780;
        pbVar24 = (byte *)(lVar23 + *(long *)(this + 0x50));
        uVar17 = (ulong)*pbVar24;
      }
      lVar25 = *(long *)(this + 0x68);
      uVar4 = *(ushort *)(lVar25 + uVar17 * 2);
      uVar31 = uVar4 & 0xf;
      uVar30 = (ushort)uVar31;
      if (uVar30 < 5) {
        uVar29 = (int)(uint)uVar4 >> 4;
        uVar15 = (int)(uint)uVar4 >> 8;
        uVar35 = (int)(uint)uVar4 >> 4;
        switch(uVar31) {
        default:
          uVar35 = uVar35 & 3;
          uVar15 = (int)(uint)uVar4 >> 8;
          lVar2 = (long)*(int *)*in_FS_OFFSET * 0xff0;
          uVar17 = (ulong)*(ushort *)(lVar25 + 2 + uVar17 * 2);
          phVar33 = (hkcdVertex *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2);
          if (uVar35 == 1) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = *(float *)(param_1 + 0xc);
            fVar62 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar64 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar16 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar20 = (*(float *)(param_1 + 0x1c) - fVar56) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            lVar25 = *(long *)(this + 0x60) + uVar17 * 8;
            if ((int)(uVar15 - 1) < 1) {
              iVar14 = 0;
            }
            else {
              phVar27 = phVar33;
              uVar31 = 0;
              do {
                uVar29 = *(uint *)(lVar25 + (long)(int)(uVar31 | 1) * 4);
                uVar17 = CONCAT44(uVar29 >> 0xb,uVar29) & 0x7ff000007ff;
                uVar35 = uVar31 + 2;
                *(float *)phVar27 = (float)(int)uVar17 * fVar62 + fVar37;
                *(float *)(phVar27 + 4) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
                *(float *)(phVar27 + 8) = (float)(uVar29 >> 0x16) * fVar16 + fVar44;
                *(float *)(phVar27 + 0xc) = fVar20 * 0.0 + fVar56;
                uVar31 = *(uint *)(lVar25 + (long)(int)uVar31 * 4);
                in_XMM4 = ZEXT416(uVar31 >> 0xb & 0x7ff);
                uVar17 = CONCAT44(uVar31 >> 0xb,uVar31) & 0x7ff000007ff;
                *(float *)(phVar27 + 0x10) = (float)(int)uVar17 * fVar62 + fVar37;
                *(float *)(phVar27 + 0x14) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
                *(float *)(phVar27 + 0x18) = (float)(uVar31 >> 0x16) * fVar16 + fVar44;
                *(float *)(phVar27 + 0x1c) = fVar20 * 0.0 + fVar56;
                phVar27 = phVar27 + 0x20;
                uVar31 = uVar35;
              } while ((int)uVar35 < (int)(uVar15 - 1));
              iVar14 = (uVar15 - 2 & 0xfffffffe) + 2;
            }
            if (iVar14 < (int)uVar15) {
              uVar31 = *(uint *)(lVar25 + (long)(iVar14 + 1) * 4);
              uVar17 = CONCAT44(uVar31 >> 0xb,uVar31) & 0x7ff000007ff;
              phVar27 = phVar33 + (long)iVar14 * 0x10;
              *(float *)phVar27 = (float)(int)uVar17 * fVar62 + fVar37;
              *(float *)(phVar27 + 4) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
              *(float *)(phVar27 + 8) = (float)(uVar31 >> 0x16) * fVar16 + fVar44;
              *(float *)(phVar27 + 0xc) = fVar20 * 0.0 + fVar56;
            }
          }
          else if (uVar35 == 2) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = *(float *)(param_1 + 0xc);
            fVar62 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar64 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar16 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar20 = (*(float *)(param_1 + 0x1c) - fVar56) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            lVar25 = *(long *)(this + 0x60) + uVar17 * 8;
            if ((int)(uVar15 - 1) < 1) {
              uVar31 = 0;
            }
            else {
              uVar31 = 0;
              phVar27 = phVar33;
              do {
                uVar4 = *(ushort *)(lVar25 + (long)(int)(uVar31 ^ 3) * 2);
                uVar17 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
                uVar29 = uVar31 + 1;
                uVar31 = uVar31 + 2;
                *(float *)phVar27 = (float)(int)uVar17 * fVar62 + fVar37;
                *(float *)(phVar27 + 4) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
                *(float *)(phVar27 + 8) = (float)(uVar4 >> 10) * fVar16 + fVar44;
                *(float *)(phVar27 + 0xc) = fVar20 * 0.0 + fVar56;
                uVar4 = *(ushort *)(lVar25 + (long)(int)(uVar29 ^ 3) * 2);
                in_XMM4 = ZEXT416(uVar4 >> 5 & 0x1f);
                uVar17 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
                *(float *)(phVar27 + 0x10) = (float)(int)uVar17 * fVar62 + fVar37;
                *(float *)(phVar27 + 0x14) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
                *(float *)(phVar27 + 0x18) = (float)(uVar4 >> 10) * fVar16 + fVar44;
                *(float *)(phVar27 + 0x1c) = fVar20 * 0.0 + fVar56;
                phVar27 = phVar27 + 0x20;
              } while ((int)uVar31 < (int)(uVar15 - 1));
              uVar31 = (uVar15 - 2 & 0xfffffffe) + 2;
            }
            if ((int)uVar31 < (int)uVar15) {
              uVar4 = *(ushort *)(lVar25 + (long)(int)(uVar31 ^ 3) * 2);
              uVar17 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
              phVar27 = phVar33 + (long)(int)uVar31 * 0x10;
              *(float *)phVar27 = (float)(int)uVar17 * fVar62 + fVar37;
              *(float *)(phVar27 + 4) = (float)(int)(uVar17 >> 0x20) * fVar64 + fVar42;
              *(float *)(phVar27 + 8) = (float)(uVar4 >> 10) * fVar16 + fVar44;
              *(float *)(phVar27 + 0xc) = fVar20 * 0.0 + fVar56;
            }
          }
          else if (uVar35 == 0) {
            lVar25 = *(long *)(this + 0x60) + uVar17 * 8;
            if (uVar15 < 2) {
              iVar14 = 0;
            }
            else {
              lVar18 = 0;
              uVar31 = uVar15 - 2 >> 1;
              do {
                uVar17 = *(ulong *)(lVar25 + lVar18);
                uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
                fVar37 = *(float *)(this + 0x14);
                fVar42 = *(float *)(this + 0x18);
                fVar44 = *(float *)(this + 0x1c);
                fVar56 = *(float *)(this + 4);
                fVar62 = *(float *)(this + 8);
                fVar64 = *(float *)(this + 0xc);
                phVar27 = phVar33 + lVar18 * 2;
                *(float *)phVar27 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
                *(float *)(phVar27 + 4) = (float)(int)(uVar22 >> 0x20) * fVar37 + fVar56;
                *(float *)(phVar27 + 8) = (float)(uint)(uVar17 >> 0x2a) * fVar42 + fVar62;
                *(float *)(phVar27 + 0xc) = fVar44 * 0.0 + fVar64;
                uVar17 = *(ulong *)(lVar25 + 8 + lVar18);
                uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
                fVar37 = *(float *)(this + 0x14);
                fVar42 = *(float *)(this + 0x18);
                fVar44 = *(float *)(this + 0x1c);
                fVar56 = *(float *)(this + 4);
                fVar62 = *(float *)(this + 8);
                fVar64 = *(float *)(this + 0xc);
                pfVar6 = (float *)(lVar2 + 0x487d940 + lVar18 * 2);
                *pfVar6 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
                pfVar6[1] = (float)(int)(uVar22 >> 0x20) * fVar37 + fVar56;
                pfVar6[2] = (float)(uint)(uVar17 >> 0x2a) * fVar42 + fVar62;
                pfVar6[3] = fVar44 * 0.0 + fVar64;
                lVar18 = lVar18 + 0x10;
              } while (lVar18 != ((ulong)uVar31 + 1) * 0x10);
              iVar14 = uVar31 * 2 + 2;
            }
            if (iVar14 < (int)uVar15) {
              uVar17 = *(ulong *)(lVar25 + (long)iVar14 * 8);
              uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
              fVar37 = *(float *)(this + 0x14);
              fVar42 = *(float *)(this + 0x18);
              fVar44 = *(float *)(this + 0x1c);
              fVar56 = *(float *)(this + 4);
              fVar62 = *(float *)(this + 8);
              fVar64 = *(float *)(this + 0xc);
              phVar27 = phVar33 + (long)iVar14 * 0x10;
              *(float *)phVar27 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
              *(float *)(phVar27 + 4) = (float)(int)(uVar22 >> 0x20) * fVar37 + fVar56;
              *(float *)(phVar27 + 8) = (float)(uint)(uVar17 >> 0x2a) * fVar42 + fVar62;
              *(float *)(phVar27 + 0xc) = fVar44 * 0.0 + fVar64;
            }
          }
          else {
            hkErrStream::hkErrStream((hkErrStream *)&local_2b8,local_248,0x200);
            uVar4 = *(ushort *)
                     (*(long *)(this + 0x68) + (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2
                     );
            phVar19 = (hkOstream *)
                      hkOstream::operator<<((hkOstream *)&local_2b8,"Compression method #");
            phVar19 = (hkOstream *)hkOstream::operator<<(phVar19,(int)(uint)uVar4 >> 4 & 3);
            hkOstream::operator<<(phVar19," not implemented");
            iVar14 = hkErrorFwd::messageError
                               (-0x6fd0f613,local_248,
                                "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
            if (iVar14 != 0) {
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            hkErrStream::~hkErrStream((hkErrStream *)&local_2b8);
          }
          if (uVar30 == 0) {
            uVar31 = 0;
            uVar15 = 8;
            fVar37 = *(float *)phVar33;
            fVar42 = *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 4);
            fVar44 = *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 8);
            fVar56 = *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0xc);
            auVar66 = *(undefined1 (*) [16])
                       (hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x30);
            fVar43 = auVar66._0_4_ - fVar37;
            fVar45 = auVar66._4_4_ - fVar42;
            fVar55 = auVar66._8_4_ - fVar44;
            fVar61 = auVar66._12_4_ - fVar56;
            fVar62 = (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x20) -
                     fVar37) + *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool +
                                         lVar2 + 0x10);
            fVar64 = (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x24) -
                     fVar42) + *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool +
                                         lVar2 + 0x14);
            fVar16 = (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x28) -
                     fVar44) + *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool +
                                         lVar2 + 0x18);
            fVar20 = (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x2c) -
                     fVar56) + *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool +
                                         lVar2 + 0x1c);
            in_XMM4._0_4_ =
                 *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x20) + fVar43;
            in_XMM4._4_4_ =
                 *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x24) + fVar45;
            in_XMM4._8_4_ =
                 *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x28) + fVar55;
            in_XMM4._12_4_ =
                 *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x2c) + fVar61;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x40) = fVar62;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x44) = fVar64;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x48) = fVar16;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x4c) = fVar20;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x60) =
                 (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x10) - fVar37)
                 + auVar66._0_4_;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 100) =
                 (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x14) - fVar42)
                 + auVar66._4_4_;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x68) =
                 (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x18) - fVar44)
                 + auVar66._8_4_;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x6c) =
                 (*(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x1c) - fVar56)
                 + auVar66._12_4_;
            *(undefined1 (*) [16])(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x50) =
                 in_XMM4;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x70) =
                 fVar62 + fVar43;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x74) =
                 fVar64 + fVar45;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x78) =
                 fVar16 + fVar55;
            *(float *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0x7c) =
                 fVar20 + fVar61;
LAB_013112a0:
            puVar26 = (uint *)(hkpBvCompressedMeshShape::g_vertexBufferPool + lVar2 + 0xc);
            uVar29 = 0;
            do {
              uVar35 = uVar29 + 1;
              *puVar26 = uVar29 | 0x3f000000;
              puVar26 = puVar26 + 4;
              uVar29 = uVar35;
            } while ((int)uVar35 < (int)uVar15);
            if (uVar31 != 0) {
              phVar27 = phVar33 + (long)(int)uVar15 * 0x10;
              uVar10 = *(undefined8 *)(phVar33 + ((long)(int)uVar15 + -1) * 0x10);
              uVar11 = *(undefined8 *)(phVar33 + ((long)(int)uVar15 + -1) * 0x10 + 8);
              uVar31 = uVar15;
              do {
                uVar31 = uVar31 + 1;
                *(undefined8 *)phVar27 = uVar10;
                *(undefined8 *)(phVar27 + 8) = uVar11;
                phVar27 = phVar27 + 0x10;
              } while ((uVar31 & 3) != 0);
            }
          }
          else if (uVar15 != 0) {
            uVar31 = uVar15 & 3;
            goto LAB_013112a0;
          }
          if ((*(byte *)(*(long *)(this + 0x68) +
                        (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2) & 0xc0) == 0) {
            fVar37 = *(float *)(*(long *)(this + 0x90) + 0x28);
          }
          else {
            fVar37 = (float)((int)*(short *)(*(long *)(this + 0x68) + 4 +
                                            (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2)
                            << 0x10);
          }
          local_268 = ZEXT816(0);
          local_258 = CONCAT44((fVar37 + 0.001) * (fVar37 + 0.001),fVar37);
          uStack_250 = 0;
          local_298 = 0x3f800000;
          uStack_290 = 0;
          local_288 = 0x3f80000000000000;
          uStack_280 = 0;
          local_278 = 0;
          uStack_270 = 0x3f800000;
          local_2b8 = *(undefined8 *)param_2;
          uStack_2b0 = *(undefined8 *)(param_2 + 8);
          local_308 = *(undefined4 *)(param_2 + 0x1c);
          _local_2a8 = *(undefined1 (*) [16])(param_2 + 0x10);
          uStack_304 = local_308;
          uStack_300 = local_308;
          uStack_2fc = local_308;
          bVar13 = hkcdGsk::rayCast(phVar33,uVar15,(RayCastInput *)&local_2b8,
                                    (RayCastOutput *)&local_318);
          local_338 = CONCAT44(fStack_314,local_318);
          uStack_330 = CONCAT44(fStack_30c,fStack_310);
          uVar15 = (uint)bVar13;
          local_328._4_4_ = uStack_304;
          local_328._0_4_ = local_308;
          uStack_320._4_4_ = (float)uStack_2fc;
          uStack_320._0_4_ = (float)uStack_300;
          break;
        case 2:
          uVar22 = (ulong)*(ushort *)(lVar25 + 2 + uVar17 * 2);
          bVar34 = uVar15 != 0;
          uVar35 = uVar35 & 3;
          if (uVar35 == 1) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar62 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar64 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            if (bVar34) {
              uVar15 = *(uint *)(*(long *)(this + 0x60) + 4 + uVar22 * 8);
              uVar31 = uVar15 >> 0x16;
              uVar29 = uVar15 & 0x7ff;
              uVar15 = uVar15 >> 0xb & 0x7ff;
LAB_01311b25:
              local_398 = fVar37 + fVar56 * (float)uVar29;
              fStack_394 = fVar42 + fVar62 * (float)uVar15;
              fStack_390 = fVar44 + fVar64 * (float)uVar31;
            }
          }
          else if (uVar35 == 2) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar62 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar64 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            if (bVar34) {
              uVar4 = *(ushort *)(*(long *)(this + 0x60) + 6 + uVar22 * 8);
              uVar29 = uVar4 & 0x1f;
              uVar31 = (uint)(uVar4 >> 10);
              uVar15 = uVar4 >> 5 & 0x1f;
              goto LAB_01311b25;
            }
          }
          else if (uVar35 == 0) {
            if (bVar34) {
              uVar22 = *(ulong *)(*(long *)(this + 0x60) + uVar22 * 8);
              uVar38 = CONCAT44((int)(uVar22 >> 0x15),(int)uVar22) & 0x1fffff001fffff;
              local_398 = (float)(int)uVar38 * *(float *)(this + 0x10) + *(float *)this;
              fStack_394 = (float)(int)(uVar38 >> 0x20) * *(float *)(this + 0x14) +
                           *(float *)(this + 4);
              fStack_390 = (float)(uint)(uVar22 >> 0x2a) * *(float *)(this + 0x18) +
                           *(float *)(this + 8);
            }
          }
          else {
            hkErrStream::hkErrStream((hkErrStream *)&local_2b8,local_248,0x200);
            uVar4 = *(ushort *)
                     (*(long *)(this + 0x68) + (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2
                     );
            phVar19 = (hkOstream *)
                      hkOstream::operator<<((hkOstream *)&local_2b8,"Compression method #");
            phVar19 = (hkOstream *)hkOstream::operator<<(phVar19,(int)(uint)uVar4 >> 4 & 3);
            hkOstream::operator<<(phVar19," not implemented");
            iVar14 = hkErrorFwd::messageError
                               (-0x6fd0f613,local_248,
                                "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
            if (iVar14 != 0) {
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            hkErrStream::~hkErrStream((hkErrStream *)&local_2b8);
            lVar25 = *(long *)(this + 0x68);
            uVar17 = (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23);
          }
          uVar15 = 0;
          fVar62 = (float)((int)*(short *)(lVar25 + 4 + uVar17 * 2) << 0x10);
          in_XMM4 = *(undefined1 (*) [16])(param_2 + 0x10);
          fVar37 = in_XMM4._0_4_;
          fVar42 = in_XMM4._4_4_;
          fVar44 = in_XMM4._8_4_;
          fVar56 = in_XMM4._12_4_;
          fVar16 = *(float *)param_2 - local_398;
          fVar43 = *(float *)(param_2 + 4) - fStack_394;
          fVar55 = *(float *)(param_2 + 8) - fStack_390;
          fVar64 = fVar37 * fVar16;
          fVar20 = fVar42 * fVar43;
          fVar45 = fVar44 * fVar55;
          fVar61 = fVar37 * fVar37;
          fVar63 = fVar42 * fVar42;
          fVar85 = fVar44 * fVar44;
          fVar86 = 0.0 - (fVar45 + fVar20 + fVar64);
          fVar87 = 0.0 - (fVar45 + fVar20 + fVar64);
          fVar71 = 0.0 - (fVar45 + fVar20 + fVar64);
          fVar53 = 0.0 - (fVar45 + fVar20 + fVar64);
          auVar39._0_4_ = fVar63 + fVar61;
          auVar39._4_4_ = fVar63 + fVar61;
          auVar39._8_4_ = fVar63 + fVar61;
          auVar39._12_4_ = fVar63 + fVar61;
          auVar49._0_4_ = fVar85 + auVar39._0_4_;
          auVar49._4_4_ = fVar85 + auVar39._4_4_;
          auVar49._8_4_ = fVar85 + auVar39._8_4_;
          auVar49._12_4_ = fVar85 + auVar39._12_4_;
          auVar66 = rcpps(auVar39,auVar49);
          fVar64 = ((float)0x40000000 - auVar49._0_4_ * auVar66._0_4_) * auVar66._0_4_;
          fVar20 = ((float)0x40000000 - auVar49._4_4_ * auVar66._4_4_) * auVar66._4_4_;
          fVar45 = ((float)0x40000000 - auVar49._8_4_ * auVar66._8_4_) * auVar66._8_4_;
          fVar61 = ((float)0x40000000 - auVar49._12_4_ * auVar66._12_4_) * auVar66._12_4_;
          auVar79._0_4_ = fVar86 * fVar64;
          auVar79._4_4_ = fVar87 * fVar20;
          auVar79._8_4_ = fVar71 * fVar45;
          auVar79._12_4_ = fVar53 * fVar61;
          fVar16 = (float)(((uint)fVar86 & 0x80000000 ^ 0x7f7fffee) & -(uint)(auVar49._0_4_ == 0.0)
                          | ~-(uint)(auVar49._0_4_ == 0.0) & (uint)auVar79._0_4_) * fVar37 + fVar16;
          fVar43 = (float)(((uint)fVar87 & 0x80000000 ^ 0x7f7fffee) & -(uint)(auVar49._4_4_ == 0.0)
                          | ~-(uint)(auVar49._4_4_ == 0.0) & (uint)auVar79._4_4_) * fVar42 + fVar43;
          fVar55 = (float)(((uint)fVar71 & 0x80000000 ^ 0x7f7fffee) & -(uint)(auVar49._8_4_ == 0.0)
                          | ~-(uint)(auVar49._8_4_ == 0.0) & (uint)auVar79._8_4_) * fVar44 + fVar55;
          fVar16 = fVar16 * fVar16;
          fVar43 = fVar43 * fVar43;
          fVar55 = fVar55 * fVar55;
          auVar57._0_4_ = (0.0 - auVar49._0_4_) * ((fVar55 + fVar43 + fVar16) - fVar62 * fVar62);
          auVar57._4_4_ = (0.0 - auVar49._4_4_) * ((fVar55 + fVar43 + fVar16) - fVar62 * fVar62);
          auVar57._8_4_ = (0.0 - auVar49._8_4_) * ((fVar55 + fVar43 + fVar16) - fVar62 * fVar62);
          auVar57._12_4_ = (0.0 - auVar49._12_4_) * ((fVar55 + fVar43 + fVar16) - fVar62 * fVar62);
          if (0.0 <= auVar57._0_4_) {
            auVar66 = rsqrtps(auVar79,auVar57);
            fVar16 = auVar66._0_4_;
            fVar43 = auVar66._4_4_;
            fVar55 = auVar66._8_4_;
            fVar63 = auVar66._12_4_;
            auVar76._0_4_ =
                 fVar86 - (float)(~-(uint)(auVar57._0_4_ <= 0.0) &
                                 (uint)(fVar16 * (float)0x3f000000 *
                                        (hkMath::hkSse_floatThree._0_4_ -
                                        auVar57._0_4_ * fVar16 * fVar16) * auVar57._0_4_));
            auVar76._4_4_ =
                 fVar87 - (float)(~-(uint)(auVar57._4_4_ <= 0.0) &
                                 (uint)(fVar43 * (float)0x3f000000 *
                                        (hkMath::hkSse_floatThree._4_4_ -
                                        auVar57._4_4_ * fVar43 * fVar43) * auVar57._4_4_));
            auVar76._8_4_ =
                 fVar71 - (float)(~-(uint)(auVar57._8_4_ <= 0.0) &
                                 (uint)(fVar55 * (float)0x3f000000 *
                                        (hkMath::hkSse_floatThree._8_4_ -
                                        auVar57._8_4_ * fVar55 * fVar55) * auVar57._8_4_));
            auVar76._12_4_ =
                 fVar53 - (float)(~-(uint)(auVar57._12_4_ <= 0.0) &
                                 (uint)(fVar63 * (float)0x3f000000 *
                                        (hkMath::hkSse_floatThree._12_4_ -
                                        auVar57._12_4_ * fVar63 * fVar63) * auVar57._12_4_));
            if (auVar76._0_4_ < auVar49._0_4_ * (float)local_328._0_4_ && 0.0 <= auVar76._0_4_) {
              local_328._0_4_ = auVar76._0_4_ * fVar64;
              local_328._4_4_ = auVar76._4_4_ * fVar20;
              uStack_320._0_4_ = auVar76._8_4_ * fVar45;
              uStack_320._4_4_ = auVar76._12_4_ * fVar61;
              uVar15 = movmskps(0,ZEXT816(0));
              uVar15 = uVar15 & 4 | 1;
              in_XMM4._0_4_ = (fVar37 * (float)local_328._0_4_ + *(float *)param_2) - local_398;
              in_XMM4._4_4_ =
                   (fVar42 * (float)local_328._4_4_ + *(float *)(param_2 + 4)) - fStack_394;
              in_XMM4._8_4_ = (fVar44 * (float)uStack_320 + *(float *)(param_2 + 8)) - fStack_390;
              in_XMM4._12_4_ = (fVar56 * uStack_320._4_4_ + *(float *)(param_2 + 0xc)) - fVar62;
              fVar37 = in_XMM4._0_4_ * in_XMM4._0_4_;
              fVar42 = in_XMM4._4_4_ * in_XMM4._4_4_;
              fVar44 = in_XMM4._8_4_ * in_XMM4._8_4_;
              auVar50._0_4_ = fVar44 + fVar42 + fVar37;
              auVar50._4_4_ = fVar44 + fVar42 + fVar37;
              auVar50._8_4_ = fVar44 + fVar42 + fVar37;
              auVar50._12_4_ = fVar44 + fVar42 + fVar37;
              auVar66 = rsqrtps(auVar76,auVar50);
              fVar37 = auVar66._0_4_;
              fVar42 = auVar66._4_4_;
              fVar44 = auVar66._8_4_;
              fVar56 = auVar66._12_4_;
              local_338 = CONCAT44((float)(~-(uint)(auVar50._4_4_ <= 0.0) &
                                          (uint)(fVar42 * (float)0x3f000000 *
                                                (hkMath::hkSse_floatThree._4_4_ -
                                                auVar50._4_4_ * fVar42 * fVar42))) * in_XMM4._4_4_,
                                   (float)(~-(uint)(auVar50._0_4_ <= 0.0) &
                                          (uint)(fVar37 * (float)0x3f000000 *
                                                (hkMath::hkSse_floatThree._0_4_ -
                                                auVar50._0_4_ * fVar37 * fVar37))) * in_XMM4._0_4_);
              uStack_330 = CONCAT44((float)(~-(uint)(auVar50._12_4_ <= 0.0) &
                                           (uint)(fVar56 * (float)0x3f000000 *
                                                 (hkMath::hkSse_floatThree._12_4_ -
                                                 auVar50._12_4_ * fVar56 * fVar56))) *
                                    in_XMM4._12_4_,
                                    (float)(~-(uint)(auVar50._8_4_ <= 0.0) &
                                           (uint)(fVar44 * (float)0x3f000000 *
                                                 (hkMath::hkSse_floatThree._8_4_ -
                                                 auVar50._8_4_ * fVar44 * fVar44))) * in_XMM4._8_4_)
              ;
            }
          }
          break;
        case 3:
          uVar17 = (ulong)*(ushort *)(lVar25 + 2 + uVar17 * 2);
          if (1 < uVar15) {
            uVar15 = 2;
          }
          uVar29 = uVar29 & 3;
          if (uVar29 == 1) {
            auVar66 = *(undefined1 (*) [16])param_1;
            fVar37 = (*(float *)(param_1 + 0x10) - auVar66._0_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar42 = (*(float *)(param_1 + 0x14) - auVar66._4_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar44 = (*(float *)(param_1 + 0x18) - auVar66._8_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar56 = (*(float *)(param_1 + 0x1c) - auVar66._12_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            puVar26 = (uint *)(*(long *)(this + 0x60) + uVar17 * 8);
            if (uVar15 == 2) {
              uVar15 = puVar26[1];
              uVar17 = CONCAT44(uVar15 >> 0xb,uVar15) & 0x7ff000007ff;
              local_2b8 = CONCAT44((float)(int)(uVar17 >> 0x20) * fVar42 + auVar66._4_4_,
                                   (float)(int)uVar17 * fVar37 + auVar66._0_4_);
              uStack_2b0 = CONCAT44(fVar56 * 0.0 + auVar66._12_4_,
                                    (float)(uVar15 >> 0x16) * fVar44 + auVar66._8_4_);
              uVar15 = *puVar26;
              uVar31 = uVar15 & 0x7ff;
              uVar29 = uVar15 >> 0x16;
              uVar15 = uVar15 >> 0xb & 0x7ff;
LAB_01311ab4:
              in_XMM4 = ZEXT416(uVar15);
              local_2a8._4_4_ = (float)uVar15 * fVar42 + auVar66._4_4_;
              local_2a8._0_4_ = (float)uVar31 * fVar37 + auVar66._0_4_;
              uStack_2a0._0_4_ = (float)uVar29 * fVar44 + auVar66._8_4_;
              uStack_2a0._4_4_ = fVar56 * 0.0 + auVar66._12_4_;
            }
            else if (uVar15 != 0) {
              uVar15 = puVar26[1];
              uVar31 = uVar15 & 0x7ff;
              uVar29 = uVar15 >> 0x16;
              uVar15 = uVar15 >> 0xb & 0x7ff;
LAB_01312485:
              in_XMM4 = ZEXT416(uVar15);
              local_2b8 = CONCAT44((float)uVar15 * fVar42 + auVar66._4_4_,
                                   (float)uVar31 * fVar37 + auVar66._0_4_);
              uStack_2b0 = CONCAT44(fVar56 * 0.0 + auVar66._12_4_,
                                    (float)uVar29 * fVar44 + auVar66._8_4_);
            }
          }
          else if (uVar29 == 2) {
            auVar66 = *(undefined1 (*) [16])param_1;
            fVar37 = (*(float *)(param_1 + 0x10) - auVar66._0_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar42 = (*(float *)(param_1 + 0x14) - auVar66._4_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar44 = (*(float *)(param_1 + 0x18) - auVar66._8_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar56 = (*(float *)(param_1 + 0x1c) - auVar66._12_4_) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            lVar2 = *(long *)(this + 0x60) + uVar17 * 8;
            if (uVar15 == 2) {
              uVar4 = *(ushort *)(lVar2 + 6);
              uVar17 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
              local_2b8 = CONCAT44((float)(int)(uVar17 >> 0x20) * fVar42 + auVar66._4_4_,
                                   (float)(int)uVar17 * fVar37 + auVar66._0_4_);
              uStack_2b0 = CONCAT44(fVar56 * 0.0 + auVar66._12_4_,
                                    (float)(uVar4 >> 10) * fVar44 + auVar66._8_4_);
              uVar4 = *(ushort *)(lVar2 + 4);
              uVar31 = uVar4 & 0x1f;
              uVar29 = (uint)(uVar4 >> 10);
              uVar15 = uVar4 >> 5 & 0x1f;
              goto LAB_01311ab4;
            }
            if (uVar15 != 0) {
              uVar4 = *(ushort *)(lVar2 + 6);
              uVar31 = uVar4 & 0x1f;
              uVar29 = (uint)(uVar4 >> 10);
              uVar15 = uVar4 >> 5 & 0x1f;
              goto LAB_01312485;
            }
          }
          else if (uVar29 == 0) {
            puVar1 = (ulong *)(*(long *)(this + 0x60) + uVar17 * 8);
            if (uVar15 == 2) {
              uVar17 = *puVar1;
              auVar66 = *(undefined1 (*) [16])(this + 0x10);
              uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
              local_2b8 = CONCAT44((float)(int)(uVar22 >> 0x20) * auVar66._4_4_ +
                                   *(float *)(this + 4),
                                   (float)(int)uVar22 * auVar66._0_4_ + *(float *)this);
              uStack_2b0 = CONCAT44(auVar66._12_4_ * 0.0 + *(float *)(this + 0xc),
                                    (float)(uint)(uVar17 >> 0x2a) * auVar66._8_4_ +
                                    *(float *)(this + 8));
              uVar17 = puVar1[1];
              uVar15 = (uint)(uVar17 >> 0x15);
              in_XMM4 = ZEXT416(uVar15 & 0x1fffff);
              uVar22 = CONCAT44(uVar15,(int)uVar17) & 0x1fffff001fffff;
              local_2a8._4_4_ = (float)(int)(uVar22 >> 0x20) * auVar66._4_4_ + *(float *)(this + 4);
              local_2a8._0_4_ = (float)(int)uVar22 * auVar66._0_4_ + *(float *)this;
              uStack_2a0._0_4_ =
                   (float)(uint)(uVar17 >> 0x2a) * auVar66._8_4_ + *(float *)(this + 8);
              uStack_2a0._4_4_ = auVar66._12_4_ * 0.0 + *(float *)(this + 0xc);
            }
            else if (uVar15 != 0) {
              uVar17 = *puVar1;
              uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
              local_2b8 = CONCAT44((float)(int)(uVar22 >> 0x20) * *(float *)(this + 0x14) +
                                   *(float *)(this + 4),
                                   (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this);
              uStack_2b0 = CONCAT44(*(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc),
                                    (float)(uint)(uVar17 >> 0x2a) * *(float *)(this + 0x18) +
                                    *(float *)(this + 8));
            }
          }
          else {
            hkErrStream::hkErrStream((hkErrStream *)&local_2b8,local_248,0x200);
            uVar4 = *(ushort *)
                     (*(long *)(this + 0x68) + (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2
                     );
            phVar19 = (hkOstream *)
                      hkOstream::operator<<((hkOstream *)&local_2b8,"Compression method #");
            phVar19 = (hkOstream *)hkOstream::operator<<(phVar19,(int)(uint)uVar4 >> 4 & 3);
            hkOstream::operator<<(phVar19," not implemented");
            iVar14 = hkErrorFwd::messageError
                               (-0x6fd0f613,local_248,
                                "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
            if (iVar14 != 0) {
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            hkErrStream::~hkErrStream((hkErrStream *)&local_2b8);
            lVar25 = *(long *)(this + 0x68);
            pbVar24 = (byte *)(lVar23 + *(long *)(this + 0x50));
          }
          local_318 = (float)((int)*(short *)(lVar25 + 4 + (ulong)*pbVar24 * 2) << 0x10);
          fStack_314 = local_318;
          fStack_310 = local_318;
          fStack_30c = local_318;
          uVar15 = hkcdRayCastCapsule(param_2,&local_2b8,local_2a8,&local_318,local_328,&local_338,
                                      local_33c,0);
          break;
        case 4:
          uVar22 = (ulong)*(ushort *)(lVar25 + 2 + uVar17 * 2);
          uVar15 = (int)(uint)uVar4 >> 8;
          if (1 < uVar15) {
            uVar15 = 2;
          }
          uVar29 = uVar29 & 3;
          if (uVar29 == 1) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = *(float *)(param_1 + 0xc);
            fVar62 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar64 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar16 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar20 = (*(float *)(param_1 + 0x1c) - fVar56) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            puVar26 = (uint *)(*(long *)(this + 0x60) + uVar22 * 8);
            if (uVar15 == 2) {
              uVar15 = puVar26[1];
              uVar31 = *puVar26;
              uVar22 = CONCAT44(uVar15 >> 0xb,uVar15) & 0x7ff000007ff;
              uVar29 = uVar31 >> 0x16;
              fVar43 = (float)(int)uVar22 * fVar62 + fVar37;
              fVar45 = (float)(int)(uVar22 >> 0x20) * fVar64 + fVar42;
              fVar55 = (float)(uVar15 >> 0x16) * fVar16 + fVar44;
              fVar61 = fVar20 * 0.0 + fVar56;
              uVar22 = CONCAT44(uVar31 >> 0xb,uVar31) & 0x7ff000007ff;
LAB_01311bd9:
              in_XMM4 = ZEXT416(uVar29);
              local_2b8 = CONCAT44(fVar45,fVar43);
              uStack_2b0 = CONCAT44(fVar61,fVar55);
              local_2a8._4_4_ = (float)(int)(uVar22 >> 0x20) * fVar64 + fVar42;
              local_2a8._0_4_ = (float)(int)uVar22 * fVar62 + fVar37;
              uStack_2a0._0_4_ = (float)uVar29 * fVar16 + fVar44;
              uStack_2a0._4_4_ = fVar20 * 0.0 + fVar56;
            }
            else if (uVar15 != 0) {
              uVar15 = puVar26[1];
              uVar31 = uVar15 >> 0x16;
              in_XMM4 = ZEXT416(uVar15 >> 0xb & 0x7ff);
              uVar22 = CONCAT44(uVar15 >> 0xb,uVar15) & 0x7ff000007ff;
LAB_01312447:
              local_2b8 = CONCAT44((float)(int)(uVar22 >> 0x20) * fVar64 + fVar42,
                                   (float)(int)uVar22 * fVar62 + fVar37);
              uStack_2b0 = CONCAT44(fVar20 * 0.0 + fVar56,(float)uVar31 * fVar16 + fVar44);
            }
          }
          else if (uVar29 == 2) {
            fVar37 = *(float *)param_1;
            fVar42 = *(float *)(param_1 + 4);
            fVar44 = *(float *)(param_1 + 8);
            fVar56 = *(float *)(param_1 + 0xc);
            fVar62 = (*(float *)(param_1 + 0x10) - fVar37) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._0_4_;
            fVar64 = (*(float *)(param_1 + 0x14) - fVar42) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._4_4_;
            fVar16 = (*(float *)(param_1 + 0x18) - fVar44) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._8_4_;
            fVar20 = (*(float *)(param_1 + 0x1c) - fVar56) *
                     (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                            setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                            ::invBitScalesBuffer._12_4_;
            lVar2 = *(long *)(this + 0x60) + uVar22 * 8;
            if (uVar15 == 2) {
              uVar4 = *(ushort *)(lVar2 + 6);
              uVar30 = *(ushort *)(lVar2 + 4);
              uVar38 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
              uVar29 = (uint)(uVar30 >> 10);
              uVar22 = (ulong)(CONCAT24(uVar30 >> 5,(uint)uVar30) & 0xffff0000001f) & 0x1fffffffff;
              fVar43 = (float)(int)uVar38 * fVar62 + fVar37;
              fVar45 = (float)(int)(uVar38 >> 0x20) * fVar64 + fVar42;
              fVar55 = (float)(uVar4 >> 10) * fVar16 + fVar44;
              fVar61 = fVar20 * 0.0 + fVar56;
              goto LAB_01311bd9;
            }
            if (uVar15 != 0) {
              uVar4 = *(ushort *)(lVar2 + 6);
              uVar31 = (uint)(uVar4 >> 10);
              uVar22 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
              goto LAB_01312447;
            }
          }
          else if (uVar29 == 0) {
            puVar1 = (ulong *)(*(long *)(this + 0x60) + uVar22 * 8);
            if (uVar15 == 2) {
              uVar22 = *puVar1;
              uVar38 = puVar1[1];
              uVar46 = CONCAT44((int)(uVar22 >> 0x15),(int)uVar22) & 0x1fffff001fffff;
              uVar15 = (uint)(uVar38 >> 0x2a);
              in_XMM4 = ZEXT416(uVar15);
              uVar38 = CONCAT44((int)(uVar38 >> 0x15),(int)uVar38) & 0x1fffff001fffff;
              local_2b8 = CONCAT44((float)(int)(uVar46 >> 0x20) * *(float *)(this + 0x14) +
                                   *(float *)(this + 4),
                                   (float)(int)uVar46 * *(float *)(this + 0x10) + *(float *)this);
              uStack_2b0 = CONCAT44(*(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc),
                                    (float)(uint)(uVar22 >> 0x2a) * *(float *)(this + 0x18) +
                                    *(float *)(this + 8));
              local_2a8._4_4_ =
                   (float)(int)(uVar38 >> 0x20) * *(float *)(this + 0x14) + *(float *)(this + 4);
              local_2a8._0_4_ = (float)(int)uVar38 * *(float *)(this + 0x10) + *(float *)this;
              uStack_2a0._0_4_ = (float)uVar15 * *(float *)(this + 0x18) + *(float *)(this + 8);
              uStack_2a0._4_4_ = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
            }
            else if (uVar15 != 0) {
              uVar22 = *puVar1;
              uVar38 = CONCAT44((int)(uVar22 >> 0x15),(int)uVar22) & 0x1fffff001fffff;
              local_2b8 = CONCAT44((float)(int)(uVar38 >> 0x20) * *(float *)(this + 0x14) +
                                   *(float *)(this + 4),
                                   (float)(int)uVar38 * *(float *)(this + 0x10) + *(float *)this);
              uStack_2b0 = CONCAT44(*(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc),
                                    (float)(uint)(uVar22 >> 0x2a) * *(float *)(this + 0x18) +
                                    *(float *)(this + 8));
            }
          }
          else {
            hkErrStream::hkErrStream((hkErrStream *)&local_2b8,local_248,0x200);
            uVar4 = *(ushort *)
                     (*(long *)(this + 0x68) + (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23) * 2
                     );
            phVar19 = (hkOstream *)
                      hkOstream::operator<<((hkOstream *)&local_2b8,"Compression method #");
            phVar19 = (hkOstream *)hkOstream::operator<<(phVar19,(int)(uint)uVar4 >> 4 & 3);
            hkOstream::operator<<(phVar19," not implemented");
            iVar14 = hkErrorFwd::messageError
                               (-0x6fd0f613,local_248,
                                "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
            if (iVar14 != 0) {
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            hkErrStream::~hkErrStream((hkErrStream *)&local_2b8);
            lVar25 = *(long *)(this + 0x68);
            uVar17 = (ulong)*(byte *)(*(long *)(this + 0x50) + lVar23);
          }
          fVar56 = *(float *)param_2;
          fVar62 = *(float *)(param_2 + 4);
          fVar64 = *(float *)(param_2 + 8);
          auVar66 = *(undefined1 (*) [16])(param_2 + 0x10);
          fVar37 = auVar66._0_4_;
          fVar42 = auVar66._4_4_;
          fVar44 = auVar66._8_4_;
          fVar20 = (float)((int)*(short *)(lVar25 + (long)((int)uVar17 + 2) * 2) << 0x10);
          fVar55 = (float)local_2a8._0_4_ - (float)local_2b8;
          fVar61 = (float)local_2a8._4_4_ - local_2b8._4_4_;
          fVar63 = (float)uStack_2a0 - (float)uStack_2b0;
          fVar16 = (float)((int)*(short *)(lVar25 + (long)((int)uVar17 + 3) * 2) << 0x10);
          fVar72 = fVar16 + fVar20;
          fVar73 = fVar16 + fVar20;
          fVar74 = fVar16 + fVar20;
          fVar16 = fVar16 + fVar20;
          fVar20 = fVar55 * fVar55;
          fVar43 = fVar61 * fVar61;
          fVar45 = fVar63 * fVar63;
          auVar68._0_4_ = fVar45 + fVar43 + fVar20;
          auVar68._4_4_ = fVar45 + fVar43 + fVar20;
          auVar68._8_4_ = fVar45 + fVar43 + fVar20;
          auVar68._12_4_ = fVar45 + fVar43 + fVar20;
          auVar67 = rsqrtps(in_XMM4,auVar68);
          fVar20 = auVar67._0_4_;
          fVar43 = auVar67._4_4_;
          fVar45 = auVar67._8_4_;
          fVar85 = auVar67._12_4_;
          fVar20 = (float)(~-(uint)(auVar68._0_4_ <= 0.0) &
                          (uint)(fVar20 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar68._0_4_ * fVar20 * fVar20))) * fVar55 *
                   fVar72;
          fVar43 = (float)(~-(uint)(auVar68._4_4_ <= 0.0) &
                          (uint)(fVar43 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar68._4_4_ * fVar43 * fVar43))) * fVar61 *
                   fVar73;
          fVar45 = (float)(~-(uint)(auVar68._8_4_ <= 0.0) &
                          (uint)(fVar45 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar68._8_4_ * fVar45 * fVar45))) * fVar63 *
                   fVar74;
          fVar55 = (float)(~-(uint)(auVar68._12_4_ <= 0.0) &
                          (uint)(fVar85 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar68._12_4_ * fVar85 * fVar85))) *
                   (uStack_2a0._4_4_ - uStack_2b0._4_4_) * fVar16;
          local_2a8._0_4_ = (float)local_2a8._0_4_ + fVar20;
          local_2a8._4_4_ = (float)local_2a8._4_4_ + fVar43;
          uStack_2a0._0_4_ = (float)uStack_2a0 + fVar45;
          uStack_2a0._4_4_ = uStack_2a0._4_4_ + fVar55;
          local_2b8._0_4_ = (float)local_2b8 - fVar20;
          local_2b8._4_4_ = local_2b8._4_4_ - fVar43;
          uStack_2b0._0_4_ = (float)uStack_2b0 - fVar45;
          uStack_2b0._4_4_ = uStack_2b0._4_4_ - fVar55;
          fVar43 = (float)local_2a8._0_4_ - (float)local_2b8;
          fVar55 = (float)local_2a8._4_4_ - local_2b8._4_4_;
          fVar63 = (float)uStack_2a0 - (float)uStack_2b0;
          fVar85 = fVar56 - (float)local_2b8;
          fVar86 = fVar62 - local_2b8._4_4_;
          fVar87 = fVar64 - (float)uStack_2b0;
          fVar20 = fVar43 * fVar43;
          fVar45 = fVar55 * fVar55;
          fVar61 = fVar63 * fVar63;
          auVar81._0_4_ = fVar61 + fVar45 + fVar20;
          auVar81._4_4_ = fVar61 + fVar45 + fVar20;
          auVar81._8_4_ = fVar61 + fVar45 + fVar20;
          auVar81._12_4_ = fVar61 + fVar45 + fVar20;
          auVar68 = rsqrtps(auVar67,auVar81);
          fVar20 = auVar68._0_4_;
          fVar45 = auVar68._4_4_;
          fVar61 = auVar68._8_4_;
          fVar71 = auVar68._12_4_;
          fVar43 = (float)(~-(uint)(auVar81._0_4_ <= 0.0) &
                          (uint)(fVar20 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar81._0_4_ * fVar20 * fVar20))) * fVar43;
          fVar55 = (float)(~-(uint)(auVar81._4_4_ <= 0.0) &
                          (uint)(fVar45 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar81._4_4_ * fVar45 * fVar45))) * fVar55;
          fVar63 = (float)(~-(uint)(auVar81._8_4_ <= 0.0) &
                          (uint)(fVar61 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar81._8_4_ * fVar61 * fVar61))) * fVar63;
          fVar20 = (float)(~-(uint)(auVar81._12_4_ <= 0.0) &
                          (uint)(fVar71 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar81._12_4_ * fVar71 * fVar71))) *
                   (uStack_2a0._4_4_ - uStack_2b0._4_4_);
          fVar80 = fVar85 * fVar43;
          fVar45 = (fVar56 - (float)local_2a8._0_4_) * fVar43;
          fVar75 = fVar37 * fVar43;
          fVar77 = fVar42 * fVar55;
          auVar84._12_4_ = fVar77;
          auVar84._8_4_ = fVar75;
          auVar84._4_4_ = fVar45;
          auVar84._0_4_ = fVar80;
          fVar61 = fVar86 * fVar55 + fVar80 + fVar87 * fVar63;
          fVar71 = (fVar62 - (float)local_2a8._4_4_) * fVar55 + fVar45 +
                   (fVar64 - (float)uStack_2a0) * fVar63;
          auVar69._8_4_ = fVar77 + fVar75 + fVar44 * fVar63;
          auVar69._4_4_ = auVar69._8_4_;
          auVar69._0_4_ = auVar69._8_4_;
          auVar69._12_4_ = auVar69._8_4_;
          auVar68 = rcpps(auVar84,auVar69);
          uVar15 = -(uint)(auVar69._8_4_ == 0.0);
          uVar31 = -(uint)(auVar69._8_4_ == 0.0);
          uVar29 = -(uint)(auVar69._8_4_ == 0.0);
          uVar35 = -(uint)(auVar69._8_4_ == 0.0);
          auVar58._0_4_ = ((uint)fVar61 & 0x80000000 ^ g_vectorfConstants._528_4_) & uVar15;
          auVar58._4_4_ = ((uint)fVar61 & 0x80000000 ^ g_vectorfConstants._532_4_) & uVar31;
          auVar58._8_4_ = ((uint)fVar61 & 0x80000000 ^ g_vectorfConstants._536_4_) & uVar29;
          auVar58._12_4_ = ((uint)fVar61 & 0x80000000 ^ g_vectorfConstants._540_4_) & uVar35;
          fVar45 = (float)(((uint)auVar69._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar15 |
                          ~uVar15 & (uint)(((float)0x40000000 - auVar69._8_4_ * auVar68._0_4_) *
                                          auVar68._0_4_));
          fVar53 = (float)(((uint)auVar69._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar31 |
                          ~uVar31 & (uint)(((float)0x40000000 - auVar69._8_4_ * auVar68._4_4_) *
                                          auVar68._4_4_));
          fVar54 = (float)(((uint)auVar69._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar29 |
                          ~uVar29 & (uint)(((float)0x40000000 - auVar69._8_4_ * auVar68._8_4_) *
                                          auVar68._8_4_));
          fVar78 = (float)(((uint)auVar69._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar35 |
                          ~uVar35 & (uint)(((float)0x40000000 - auVar69._8_4_ * auVar68._12_4_) *
                                          auVar68._12_4_));
          auVar67._0_4_ = ((uint)fVar71 & 0x80000000 ^ g_vectorfConstants._528_4_) & uVar15;
          auVar67._4_4_ = ((uint)fVar71 & 0x80000000 ^ g_vectorfConstants._532_4_) & uVar31;
          auVar67._8_4_ = ((uint)fVar71 & 0x80000000 ^ g_vectorfConstants._536_4_) & uVar29;
          auVar67._12_4_ = ((uint)fVar71 & 0x80000000 ^ g_vectorfConstants._540_4_) & uVar35;
          auVar88._0_4_ = ~uVar15 & (uint)((0.0 - fVar61) * fVar45);
          auVar88._4_4_ = ~uVar31 & (uint)((0.0 - fVar61) * fVar53);
          auVar88._8_4_ = ~uVar29 & (uint)((0.0 - fVar61) * fVar54);
          auVar88._12_4_ = ~uVar35 & (uint)((0.0 - fVar61) * fVar78);
          auVar58 = auVar58 | auVar88;
          in_XMM4._0_4_ = (float)(~uVar15 & (uint)((0.0 - fVar71) * fVar45));
          in_XMM4._4_4_ = (float)(~uVar31 & (uint)((0.0 - fVar71) * fVar53));
          in_XMM4._8_4_ = (float)(~uVar29 & (uint)((0.0 - fVar71) * fVar54));
          in_XMM4._12_4_ = (float)(~uVar35 & (uint)((0.0 - fVar71) * fVar78));
          auVar67 = auVar67 | in_XMM4;
          auVar68 = maxps(auVar58,auVar67);
          auVar81 = minps(auVar58,auVar67);
          fVar45 = auVar81._0_4_;
          bVar34 = fVar45 == auVar68._0_4_;
          uVar15 = 0;
          if (!bVar34) {
            uVar31 = -(uint)(auVar58._0_4_ < auVar67._0_4_);
            uVar29 = -(uint)(auVar58._4_4_ < auVar67._4_4_);
            uVar35 = -(uint)(auVar58._8_4_ < auVar67._8_4_);
            uVar36 = -(uint)(auVar58._12_4_ < auVar67._12_4_);
            local_358 = (uint)fVar43 ^ uVar31 & 0x80000000;
            uStack_354 = (uint)fVar55 ^ uVar29 & 0x80000000;
            uStack_350 = (uint)fVar63 ^ uVar35 & 0x80000000;
            uStack_34c = (uint)fVar20 ^ uVar36 & 0x80000000;
            fVar61 = fVar37 * fVar37 + fVar42 * fVar42 + fVar44 * fVar44;
            fVar71 = fVar75 + fVar77 + fVar44 * fVar63;
            fVar53 = fVar37 * fVar85 + fVar42 * fVar86 + fVar44 * fVar87;
            fVar54 = fVar80 + fVar86 * fVar55 + fVar87 * fVar63;
            fVar85 = fVar85 * fVar85;
            fVar86 = fVar86 * fVar86;
            fVar87 = fVar87 * fVar87;
            in_XMM4._0_4_ = fVar61 - fVar71 * fVar71;
            in_XMM4._4_4_ = fVar61 - fVar71 * fVar71;
            in_XMM4._8_4_ = fVar61 - fVar71 * fVar71;
            in_XMM4._12_4_ = fVar61 - fVar71 * fVar71;
            fVar61 = fVar53 - fVar71 * fVar54;
            fVar78 = fVar53 - fVar71 * fVar54;
            fVar75 = fVar53 - fVar71 * fVar54;
            fVar53 = fVar53 - fVar71 * fVar54;
            bVar7 = in_XMM4._0_4_ < (float)0x34000000;
            uVar15 = (uint)bVar7;
            if (bVar7) {
              auVar59._0_4_ = uVar31 & (uint)(float)local_2b8;
              auVar59._4_4_ = uVar29 & (uint)local_2b8._4_4_;
              auVar59._8_4_ = uVar35 & (uint)(float)uStack_2b0;
              auVar59._12_4_ = uVar36 & (uint)uStack_2b0._4_4_;
              auVar66._0_4_ = ~uVar31 & local_2a8._0_4_;
              auVar66._4_4_ = ~uVar29 & local_2a8._4_4_;
              auVar66._8_4_ = ~uVar35 & (uint)(float)uStack_2a0;
              auVar66._12_4_ = ~uVar36 & (uint)uStack_2a0._4_4_;
              auVar59 = auVar59 | auVar66;
              uVar15 = 0;
              fVar37 = (fVar37 * fVar45 + fVar56) - auVar59._0_4_;
              fVar42 = (fVar42 * auVar81._4_4_ + fVar62) - auVar59._4_4_;
              fVar44 = (fVar44 * auVar81._8_4_ + fVar64) - auVar59._8_4_;
              if (fVar44 * fVar44 + fVar42 * fVar42 + fVar37 * fVar37 <= fVar72 * fVar72) {
                auVar67 = (undefined1  [16])g_vectorfConstants._608_16_;
                auVar84 = (undefined1  [16])g_vectorfConstants._528_16_;
                bVar7 = bVar34;
                goto LAB_0131187d;
              }
            }
            else {
              auVar51._0_4_ =
                   fVar61 * fVar61 -
                   (((fVar87 + fVar86 + fVar85) - fVar54 * fVar54) - fVar72 * fVar72) *
                   in_XMM4._0_4_;
              auVar51._4_4_ =
                   fVar78 * fVar78 -
                   (((fVar87 + fVar86 + fVar85) - fVar54 * fVar54) - fVar73 * fVar73) *
                   in_XMM4._4_4_;
              auVar51._8_4_ =
                   fVar75 * fVar75 -
                   (((fVar87 + fVar86 + fVar85) - fVar54 * fVar54) - fVar74 * fVar74) *
                   in_XMM4._8_4_;
              auVar51._12_4_ =
                   fVar53 * fVar53 -
                   (((fVar87 + fVar86 + fVar85) - fVar54 * fVar54) - fVar16 * fVar16) *
                   in_XMM4._12_4_;
              if (0.0 <= auVar51._0_4_) {
                auVar67 = rsqrtps(_local_2a8,auVar51);
                fVar16 = auVar67._0_4_;
                fVar85 = auVar67._4_4_;
                fVar86 = auVar67._8_4_;
                fVar87 = auVar67._12_4_;
                auVar60._0_4_ =
                     fVar16 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar51._0_4_ * fVar16 * fVar16) * auVar51._0_4_;
                auVar60._4_4_ =
                     fVar85 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar51._4_4_ * fVar85 * fVar85) * auVar51._4_4_;
                auVar60._8_4_ =
                     fVar86 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar51._8_4_ * fVar86 * fVar86) * auVar51._8_4_;
                auVar60._12_4_ =
                     fVar87 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar51._12_4_ * fVar87 * fVar87) * auVar51._12_4_;
                fVar71 = (float)(~-(uint)(auVar51._0_4_ <= 0.0) & (uint)auVar60._0_4_);
                fVar54 = (float)(~-(uint)(auVar51._4_4_ <= 0.0) & (uint)auVar60._4_4_);
                fVar72 = (float)(~-(uint)(auVar51._8_4_ <= 0.0) & (uint)auVar60._8_4_);
                fVar73 = (float)(~-(uint)(auVar51._12_4_ <= 0.0) & (uint)auVar60._12_4_);
                auVar67 = rcpps(auVar60,in_XMM4);
                fVar16 = ((float)0x40000000 - in_XMM4._0_4_ * auVar67._0_4_) * auVar67._0_4_;
                fVar85 = ((float)0x40000000 - in_XMM4._4_4_ * auVar67._4_4_) * auVar67._4_4_;
                fVar86 = ((float)0x40000000 - in_XMM4._8_4_ * auVar67._8_4_) * auVar67._8_4_;
                fVar87 = ((float)0x40000000 - in_XMM4._12_4_ * auVar67._12_4_) * auVar67._12_4_;
                auVar65._0_4_ = (fVar71 - fVar61) * fVar16;
                auVar65._4_4_ = (fVar54 - fVar78) * fVar85;
                auVar65._8_4_ = (fVar72 - fVar75) * fVar86;
                auVar65._12_4_ = (fVar73 - fVar53) * fVar87;
                auVar83._0_8_ =
                     CONCAT44((0.0 - (fVar54 + fVar78)) * fVar85,(0.0 - (fVar71 + fVar61)) * fVar16)
                ;
                auVar83._8_4_ = (0.0 - (fVar72 + fVar75)) * fVar86;
                auVar83._12_4_ = (0.0 - (fVar73 + fVar53)) * fVar87;
                auVar52._8_4_ = auVar83._8_4_;
                auVar52._0_8_ = auVar83._0_8_;
                auVar52._12_4_ = auVar83._12_4_;
                auVar84 = maxps(auVar83,auVar65);
                auVar67 = minps(auVar52,auVar65);
                fVar61 = (fVar37 * auVar67._0_4_ + fVar56) - (float)local_2b8;
                fVar85 = (fVar42 * auVar67._4_4_ + fVar62) - local_2b8._4_4_;
                fVar86 = (fVar44 * auVar67._8_4_ + fVar64) - (float)uStack_2b0;
                fVar56 = fVar61 * fVar43;
                fVar62 = fVar85 * fVar55;
                fVar64 = fVar86 * fVar63;
                auVar70._4_4_ = fVar56;
                auVar70._0_4_ = fVar56;
                auVar70._8_4_ = fVar56;
                auVar70._12_4_ = fVar56;
                fVar61 = fVar61 - (fVar64 + fVar62 + fVar56) * fVar43;
                fVar85 = fVar85 - (fVar64 + fVar62 + fVar56) * fVar55;
                fVar86 = fVar86 - (fVar64 + fVar62 + fVar56) * fVar63;
                fVar37 = fVar61 * fVar61;
                fVar42 = fVar85 * fVar85;
                fVar44 = fVar86 * fVar86;
                auVar41._0_4_ = fVar44 + fVar42 + fVar37;
                auVar41._4_4_ = fVar44 + fVar42 + fVar37;
                auVar41._8_4_ = fVar44 + fVar42 + fVar37;
                auVar41._12_4_ = fVar44 + fVar42 + fVar37;
                auVar58 = rsqrtps(auVar70,auVar41);
                fVar37 = auVar58._0_4_;
                fVar42 = auVar58._4_4_;
                fVar44 = auVar58._8_4_;
                fVar16 = auVar58._12_4_;
                uVar15 = -(uint)(auVar67._0_4_ < fVar45);
                uVar31 = -(uint)(auVar67._4_4_ < auVar81._4_4_);
                uVar29 = -(uint)(auVar67._8_4_ < auVar81._8_4_);
                uVar35 = -(uint)(auVar67._12_4_ < auVar81._12_4_);
                local_358 = ~uVar15 & (uint)((float)(~-(uint)(auVar41._0_4_ <= 0.0) &
                                                    (uint)(fVar37 * (float)0x3f000000 *
                                                          ((float)0x40400000 -
                                                          auVar41._0_4_ * fVar37 * fVar37))) *
                                            fVar61) | uVar15 & local_358;
                uStack_354 = ~uVar31 & (uint)((float)(~-(uint)(auVar41._4_4_ <= 0.0) &
                                                     (uint)(fVar42 * (float)0x3f000000 *
                                                           ((float)0x40400000 -
                                                           auVar41._4_4_ * fVar42 * fVar42))) *
                                             fVar85) | uVar31 & uStack_354;
                uStack_350 = ~uVar29 & (uint)((float)(~-(uint)(auVar41._8_4_ <= 0.0) &
                                                     (uint)(fVar44 * (float)0x3f000000 *
                                                           ((float)0x40400000 -
                                                           auVar41._8_4_ * fVar44 * fVar44))) *
                                             fVar86) | uVar29 & uStack_350;
                uStack_34c = ~uVar35 & (uint)((float)(~-(uint)(auVar41._12_4_ <= 0.0) &
                                                     (uint)(fVar16 * (float)0x3f000000 *
                                                           ((float)0x40400000 -
                                                           auVar41._12_4_ * fVar16 * fVar16))) *
                                             (((auVar66._12_4_ * auVar67._12_4_ +
                                               *(float *)(param_2 + 0xc)) - uStack_2b0._4_4_) -
                                             (fVar64 + fVar62 + fVar56) * fVar20)) |
                             uVar35 & uStack_34c;
LAB_0131187d:
                auVar66 = maxps(auVar81,auVar67);
                auVar68 = minps(auVar84,auVar68);
                local_338 = CONCAT44(uStack_354,local_358);
                uStack_330 = CONCAT44(uStack_34c,uStack_350);
                fVar37 = auVar66._0_4_;
                fVar42 = auVar66._4_4_;
                fVar44 = auVar66._8_4_;
                fVar56 = auVar66._12_4_;
                auVar40._0_4_ =
                     -(uint)((fVar37 <= auVar68._0_4_ && 0.0 <= fVar37) && fVar37 < local_328._0_4_)
                ;
                auVar40._4_4_ =
                     -(uint)((fVar42 <= auVar68._4_4_ && 0.0 <= fVar42) && fVar42 < local_328._4_4_)
                ;
                auVar40._8_4_ =
                     -(uint)((fVar44 <= auVar68._8_4_ && 0.0 <= fVar44) && fVar44 < local_328._8_4_)
                ;
                auVar40._12_4_ =
                     -(uint)((fVar56 <= auVar68._12_4_ && 0.0 <= fVar56) &&
                            fVar56 < local_328._12_4_);
                auVar82._0_4_ = (uint)fVar37 & auVar40._0_4_;
                auVar82._4_4_ = (uint)fVar42 & auVar40._4_4_;
                auVar82._8_4_ = (uint)fVar44 & auVar40._8_4_;
                auVar82._12_4_ = (uint)fVar56 & auVar40._12_4_;
                in_XMM4._0_4_ = (float)(~auVar40._0_4_ & (uint)local_328._0_4_);
                in_XMM4._4_4_ = (float)(~auVar40._4_4_ & (uint)local_328._4_4_);
                in_XMM4._8_4_ = (float)(~auVar40._8_4_ & (uint)local_328._8_4_);
                in_XMM4._12_4_ = (float)(~auVar40._12_4_ & (uint)local_328._12_4_);
                uVar15 = movmskps((uint)bVar7,auVar40);
                _local_328 = auVar82 | in_XMM4;
              }
            }
          }
        }
      }
      else {
        hkErrStream::hkErrStream((hkErrStream *)&local_2b8,local_248,0x200);
        hkOstream::operator<<((hkOstream *)&local_2b8,"Not implemented");
        iVar14 = hkErrorFwd::messageError
                           (-0x6c2aef47,local_248,
                            "../../Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                            ,0x226);
        if (iVar14 != 0) {
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_2b8);
      }
LAB_01310895:
      if (uVar15 != 0) {
        if (*(long *)(this + 200) == 0) {
          *(uint *)(this + 0xa0) = uVar32;
          *(undefined8 *)(this + 0xb0) = local_338;
          *(undefined8 *)(this + 0xb8) = uStack_330;
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
          *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
          *(float *)(param_2 + 0x1c) = uStack_320._4_4_;
        }
        else {
          uStack_304 = 0xffffffff;
          local_308 = local_328._0_4_;
          fVar37 = (float)local_338 * (float)local_338;
          fVar42 = local_338._4_4_ * local_338._4_4_;
          fVar44 = (float)uStack_330 * (float)uStack_330;
          auVar47._0_4_ = fVar44 + fVar42 + fVar37;
          auVar47._4_4_ = fVar44 + fVar42 + fVar37;
          auVar47._8_4_ = fVar44 + fVar42 + fVar37;
          auVar47._12_4_ = fVar44 + fVar42 + fVar37;
          auVar66 = rsqrtps(in_XMM4,auVar47);
          fVar37 = auVar66._0_4_;
          fVar42 = auVar66._4_4_;
          fVar44 = auVar66._8_4_;
          fVar56 = auVar66._12_4_;
          uStack_2a0 = *(long *)(this + 0xc0);
          in_XMM4._0_4_ = (float)0x40400000 - auVar47._0_4_ * fVar37 * fVar37;
          in_XMM4._4_4_ = (float)0x40400000 - auVar47._4_4_ * fVar42 * fVar42;
          in_XMM4._8_4_ = (float)0x40400000 - auVar47._8_4_ * fVar44 * fVar44;
          in_XMM4._12_4_ = (float)0x40400000 - auVar47._12_4_ * fVar56 * fVar56;
          pfVar6 = *(float **)(uStack_2a0 + 0x10);
          local_338._0_4_ =
               (float)(~-(uint)(auVar47._0_4_ <= 0.0) &
                      (uint)(fVar37 * (float)0x3f000000 * in_XMM4._0_4_)) * (float)local_338;
          local_338._4_4_ =
               (float)(~-(uint)(auVar47._4_4_ <= 0.0) &
                      (uint)(fVar42 * (float)0x3f000000 * in_XMM4._4_4_)) * local_338._4_4_;
          uStack_330._0_4_ =
               (float)(~-(uint)(auVar47._8_4_ <= 0.0) &
                      (uint)(fVar44 * (float)0x3f000000 * in_XMM4._8_4_)) * (float)uStack_330;
          fVar37 = *(float *)(param_2 + 0x10) * (float)local_338;
          fVar42 = *(float *)(param_2 + 0x14) * local_338._4_4_;
          fVar44 = *(float *)(param_2 + 0x18) * (float)uStack_330;
          local_338._0_4_ =
               (float)(-(uint)(0.0 < fVar44 + fVar42 + fVar37) & 0x80000000 ^ (uint)(float)local_338
                      );
          local_338._4_4_ =
               (float)(-(uint)(0.0 < fVar44 + fVar42 + fVar37) & 0x80000000 ^ (uint)local_338._4_4_)
          ;
          uStack_330._0_4_ =
               (float)(-(uint)(0.0 < fVar44 + fVar42 + fVar37) & 0x80000000 ^
                      (uint)(float)uStack_330);
          uStack_330 = CONCAT44(-(uint)(0.0 < fVar44 + fVar42 + fVar37) & 0x80000000 ^
                                (uint)((float)(~-(uint)(auVar47._12_4_ <= 0.0) &
                                              (uint)(fVar56 * (float)0x3f000000 * in_XMM4._12_4_)) *
                                      uStack_330._4_4_),(float)uStack_330);
          local_318 = (float)local_338 * *pfVar6 + local_338._4_4_ * pfVar6[4] +
                      (float)uStack_330 * pfVar6[8];
          fStack_314 = (float)local_338 * pfVar6[1] + local_338._4_4_ * pfVar6[5] +
                       (float)uStack_330 * pfVar6[9];
          fStack_310 = (float)local_338 * pfVar6[2] + local_338._4_4_ * pfVar6[6] +
                       (float)uStack_330 * pfVar6[10];
          fStack_30c = (float)local_338 * pfVar6[3] + local_338._4_4_ * pfVar6[7] +
                       (float)uStack_330 * pfVar6[0xb];
          local_2a8 = (undefined1  [8])*(undefined8 *)(uStack_2a0 + 0x10);
          local_2b8 = (**(code **)(**(long **)(this + 0x90) + 200))
                                (*(long **)(this + 0x90),uVar32,local_248);
          uStack_2b0 = CONCAT44(uStack_2b0._4_4_,uVar32);
          (**(code **)**(undefined8 **)(this + 200))
                    (*(undefined8 **)(this + 200),&local_2b8,&local_318);
          auVar48._0_12_ = SUB1612(*(undefined1 (*) [16])(param_2 + 0x10),0);
          auVar48._12_4_ = *(undefined4 *)(*(long *)(this + 200) + 8);
          *(undefined1 (*) [16])(param_2 + 0x10) = auVar48;
        }
      }
    }
    else {
joined_r0x01310a82:
      if (iVar28 - 1U == 0) {
        iVar14 = *(int *)(this + 0x78);
        if ((int)(uint)bVar3 < iVar14) {
          uVar32 = *(uint *)(*(long *)(this + 0x58) + uVar17 * 4);
          uVar17 = CONCAT44(uVar32 >> 0xb,uVar32) & 0x7ff000007ff;
          local_2f8[0] = (float)(int)uVar17 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
          local_2f8[1] = (float)(int)(uVar17 >> 0x20) * *(float *)(this + 0x34) +
                         *(float *)(this + 0x24);
          local_2f8[2] = (float)(uVar32 >> 0x16) * *(float *)(this + 0x38) + *(float *)(this + 0x28)
          ;
          local_2f8[3] = *(float *)(this + 0x3c) * 0.0 + *(float *)(this + 0x2c);
        }
        else {
          uVar17 = *(ulong *)(*(long *)(this + 0x60) +
                             (ulong)*(ushort *)(*(long *)(this + 0x68) + uVar17 * 2) * 8);
          uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          local_2f8[0] = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
          local_2f8[1] = (float)(int)(uVar22 >> 0x20) * *(float *)(this + 0x14) +
                         *(float *)(this + 4);
          local_2f8[2] = (float)(uint)(uVar17 >> 0x2a) * *(float *)(this + 0x18) +
                         *(float *)(this + 8);
          local_2f8[3] = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
        }
        bVar13 = pbVar24[1];
        if ((int)(uint)bVar13 < iVar14) {
          uVar32 = *(uint *)(*(long *)(this + 0x58) + (ulong)bVar13 * 4);
          uVar17 = CONCAT44(uVar32 >> 0xb,uVar32) & 0x7ff000007ff;
          local_2e8 = (float)(int)uVar17 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
          fStack_2e4 = (float)(int)(uVar17 >> 0x20) * *(float *)(this + 0x34) +
                       *(float *)(this + 0x24);
          fStack_2e0 = (float)(uVar32 >> 0x16) * *(float *)(this + 0x38) + *(float *)(this + 0x28);
          fStack_2dc = *(float *)(this + 0x3c) * 0.0 + *(float *)(this + 0x2c);
        }
        else {
          uVar17 = *(ulong *)(*(long *)(this + 0x60) +
                             (ulong)*(ushort *)(*(long *)(this + 0x68) + (ulong)bVar13 * 2) * 8);
          uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          local_2e8 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
          fStack_2e4 = (float)(int)(uVar22 >> 0x20) * *(float *)(this + 0x14) + *(float *)(this + 4)
          ;
          fStack_2e0 = (float)(uint)(uVar17 >> 0x2a) * *(float *)(this + 0x18) +
                       *(float *)(this + 8);
          fStack_2dc = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
        }
        bVar13 = pbVar24[2];
        if ((int)(uint)bVar13 < iVar14) {
          uVar32 = *(uint *)(*(long *)(this + 0x58) + (ulong)bVar13 * 4);
          uVar17 = CONCAT44(uVar32 >> 0xb,uVar32) & 0x7ff000007ff;
          local_2d8 = (float)(int)uVar17 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
          fStack_2d4 = (float)(int)(uVar17 >> 0x20) * *(float *)(this + 0x34) +
                       *(float *)(this + 0x24);
          fStack_2d0 = (float)(uVar32 >> 0x16) * *(float *)(this + 0x38) + *(float *)(this + 0x28);
          fStack_2cc = *(float *)(this + 0x3c) * 0.0 + *(float *)(this + 0x2c);
        }
        else {
          uVar17 = *(ulong *)(*(long *)(this + 0x60) +
                             (ulong)*(ushort *)(*(long *)(this + 0x68) + (ulong)bVar13 * 2) * 8);
          uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          local_2d8 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
          fStack_2d4 = (float)(int)(uVar22 >> 0x20) * *(float *)(this + 0x14) + *(float *)(this + 4)
          ;
          fStack_2d0 = (float)(uint)(uVar17 >> 0x2a) * *(float *)(this + 0x18) +
                       *(float *)(this + 8);
          fStack_2cc = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
        }
        bVar13 = pbVar24[3];
        if ((int)(uint)bVar13 < iVar14) {
          uVar32 = *(uint *)(*(long *)(this + 0x58) + (ulong)bVar13 * 4);
          uVar17 = CONCAT44(uVar32 >> 0xb,uVar32) & 0x7ff000007ff;
          local_2c8 = (float)(int)uVar17 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
          fStack_2c4 = (float)(int)(uVar17 >> 0x20) * *(float *)(this + 0x34) +
                       *(float *)(this + 0x24);
          fStack_2c0 = (float)(uVar32 >> 0x16) * *(float *)(this + 0x38) + *(float *)(this + 0x28);
          fStack_2bc = *(float *)(this + 0x3c) * 0.0 + *(float *)(this + 0x2c);
        }
        else {
          uVar17 = *(ulong *)(*(long *)(this + 0x60) +
                             (ulong)*(ushort *)(*(long *)(this + 0x68) + (ulong)bVar13 * 2) * 8);
          uVar22 = CONCAT44((int)(uVar17 >> 0x15),(int)uVar17) & 0x1fffff001fffff;
          local_2c8 = (float)(int)uVar22 * *(float *)(this + 0x10) + *(float *)this;
          fStack_2c4 = (float)(int)(uVar22 >> 0x20) * *(float *)(this + 0x14) + *(float *)(this + 4)
          ;
          fStack_2c0 = (float)(uint)(uVar17 >> 0x2a) * *(float *)(this + 0x18) +
                       *(float *)(this + 8);
          fStack_2bc = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
        }
      }
      uVar32 = uVar9 | iVar28 - 1U | *(int *)(this + 0x7c) << 8;
      puVar5 = *(undefined8 **)(*(long *)(this + 0x98) + 0x28);
      if ((puVar5 == (undefined8 *)0x0) ||
         (cVar12 = (**(code **)*puVar5)
                             (puVar5,*(long *)(this + 0x98),*(long *)(this + 0x90) + 0x20,uVar32),
         cVar12 != '\0')) {
        uVar15 = hkcdRayCastTriangle::safeUsingDynamicTolerance
                           (param_2,local_2f8,local_2f8 + (long)iVar28 * 4,
                            local_2f8 + (long)(iVar28 + 1) * 4,0,local_328,&local_338);
        goto LAB_01310895;
      }
    }
joined_r0x01310780:
    if ((int)((iVar21 == 2) + 1) <= iVar28) {
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01444bb0) is written */
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar28 = iVar28 + 1;
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01444bb0) is written */
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
    pbVar24 = (byte *)(lVar23 + *(long *)(this + 0x50));
  } while( true );
}

