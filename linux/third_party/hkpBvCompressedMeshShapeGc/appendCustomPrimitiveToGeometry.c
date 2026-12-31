// hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder const&, int, hkGeometry&) const  Linux 0x13136d0

/* hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder const&, int,
   hkGeometry&) const */

void __thiscall
hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry
          (hkpBvCompressedMeshShapeGc *this,Decoder *param_1,int param_2,hkGeometry *param_3)

{
  ulong *puVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  long *plVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  long lVar13;
  hkOstream *phVar14;
  hkVector4f *phVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  float *pfVar19;
  hkVector4f *phVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  long in_FS_OFFSET;
  bool bVar27;
  undefined1 auVar28 [4];
  float fVar29;
  ulong uVar30;
  ulong uVar31;
  undefined1 auVar39 [4];
  float fVar40;
  float fVar41;
  undefined1 auVar32 [12];
  float fVar42;
  float fVar44;
  undefined1 auVar33 [16];
  uint uVar43;
  uint uVar45;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar46;
  ulong uVar47;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar48 [16];
  float fVar54;
  float fVar55;
  undefined1 auVar56 [12];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  uint uVar64;
  float fVar65;
  float fVar66;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float local_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  undefined1 local_438 [8];
  float fStack_430;
  float fStack_42c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  float local_348 [4];
  hkVector4f *local_338;
  uint local_330;
  uint local_32c;
  undefined8 local_328;
  float fStack_320;
  float fStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  undefined **local_2f8;
  long lStack_2f0;
  long local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  int local_2cc;
  undefined1 local_2c8 [4];
  undefined1 auStack_2c4 [4];
  float afStack_2c0 [2];
  undefined8 local_2b8;
  float afStack_2b0 [2];
  undefined8 local_2a8;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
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
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar8 = hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
          ::Decoder::getPrimitiveData(param_1,param_2);
  lVar22 = (long)param_2;
  lVar23 = lVar22 * 4;
  pbVar24 = (byte *)(lVar23 + *(long *)(param_1 + 0x50));
  bVar3 = pbVar24[3];
  if ((bVar3 == pbVar24[2]) && (bVar3 == pbVar24[1])) {
    uVar21 = (uint)bVar3;
    plVar6 = *(long **)(param_1 + 0x48);
    auVar28 = *(undefined1 (*) [4])(plVar6 + 2);
    auVar39 = *(undefined1 (*) [4])((long)plVar6 + 0x14);
    local_2f8 = (undefined **)plVar6[2];
    fVar11 = *(float *)(plVar6 + 3);
    fVar44 = *(float *)((long)plVar6 + 0x1c);
    lStack_2f0 = plVar6[3];
    fVar46 = *(float *)(plVar6 + 4);
    fVar50 = *(float *)((long)plVar6 + 0x24);
    local_2e8 = plVar6[4];
    fVar53 = *(float *)(plVar6 + 5);
    fVar54 = *(float *)((long)plVar6 + 0x2c);
    uStack_2e0 = plVar6[5];
    if (uVar21 != 0) {
      uVar17 = 0;
      lVar13 = 0;
      do {
        iVar9 = uVar17 + (*(byte *)(*plVar6 + 3 + lVar13 * 4) & 0xfe);
        local_328 = (hkVector4f *)CONCAT44(iVar9,uVar17 + 1);
        uVar17 = *(uint *)(local_2c8 + (ulong)(iVar9 <= (int)uVar21) * 4 + -0x60);
        lVar13 = (long)(int)uVar17;
        hkcdStaticTree::Codec3Axis::unpack
                  ((hkAabb *)&local_2f8,(Codec3Axis *)(*plVar6 + lVar13 * 4),(hkAabb *)local_2c8);
        local_2f8 = local_2c8._0_8_;
        lStack_2f0 = local_2c8._8_8_;
        local_2e8 = local_2b8;
        uStack_2e0 = CONCAT44(afStack_2b0[1],afStack_2b0[0]);
      } while (uVar21 != uVar17);
      pbVar24 = (byte *)(lVar23 + *(long *)(param_1 + 0x50));
      auVar28 = local_2c8;
      auVar39 = auStack_2c4;
      fVar11 = afStack_2c0[0];
      fVar44 = afStack_2c0[1];
      fVar46 = (float)local_2b8;
      fVar50 = local_2b8._4_4_;
      fVar53 = afStack_2b0[0];
      fVar54 = afStack_2b0[1];
    }
  }
  else {
    plVar6 = *(long **)(param_1 + 0x48);
    if (0 < (int)plVar6[1]) {
      lVar13 = 0;
      do {
        bVar3 = *(byte *)(*plVar6 + 3 + lVar13 * 4);
        iVar9 = (int)lVar13;
        if (((bVar3 & 1) == 0) && (param_2 == (int)(uint)bVar3 >> 1)) {
          auVar28 = *(undefined1 (*) [4])(plVar6 + 2);
          auVar39 = *(undefined1 (*) [4])((long)plVar6 + 0x14);
          local_2f8 = (undefined **)plVar6[2];
          fVar11 = *(float *)(plVar6 + 3);
          fVar44 = *(float *)((long)plVar6 + 0x1c);
          lStack_2f0 = plVar6[3];
          fVar46 = *(float *)(plVar6 + 4);
          fVar50 = *(float *)((long)plVar6 + 0x24);
          local_2e8 = plVar6[4];
          fVar53 = *(float *)(plVar6 + 5);
          fVar54 = *(float *)((long)plVar6 + 0x2c);
          uStack_2e0 = plVar6[5];
          if (iVar9 == 0) goto LAB_0131386c;
          goto LAB_013137cd;
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < (int)plVar6[1]);
    }
    local_2f8 = (undefined **)plVar6[2];
    lStack_2f0 = plVar6[3];
    iVar9 = -1;
    local_2e8 = plVar6[4];
    uStack_2e0 = plVar6[5];
LAB_013137cd:
    iVar26 = 0;
    lVar13 = 0;
    do {
      iVar25 = iVar26 + (*(byte *)(*plVar6 + 3 + lVar13 * 4) & 0xfe);
      local_328 = (hkVector4f *)CONCAT44(iVar25,iVar26 + 1);
      iVar26 = *(int *)(local_2c8 + (ulong)(iVar25 <= iVar9) * 4 + -0x60);
      lVar13 = (long)iVar26;
      hkcdStaticTree::Codec3Axis::unpack
                ((hkAabb *)&local_2f8,(Codec3Axis *)(*plVar6 + lVar13 * 4),(hkAabb *)local_2c8);
      local_2f8 = local_2c8._0_8_;
      lStack_2f0 = local_2c8._8_8_;
      local_2e8 = local_2b8;
      uStack_2e0 = CONCAT44(afStack_2b0[1],afStack_2b0[0]);
    } while (iVar9 != iVar26);
    pbVar24 = (byte *)(lVar23 + *(long *)(param_1 + 0x50));
    auVar28 = local_2c8;
    auVar39 = auStack_2c4;
    fVar11 = afStack_2c0[0];
    fVar44 = afStack_2c0[1];
    fVar46 = (float)local_2b8;
    fVar50 = local_2b8._4_4_;
    fVar53 = afStack_2b0[0];
    fVar54 = afStack_2b0[1];
  }
LAB_0131386c:
  uVar16 = (ulong)*pbVar24;
  lVar23 = *(long *)(param_1 + 0x68);
  uVar4 = *(ushort *)(lVar23 + uVar16 * 2);
  uVar21 = uVar4 & 0xf;
  if (4 < (ushort)uVar21) {
    hkErrStream::hkErrStream((hkErrStream *)local_2c8,local_248,0x200);
    hkOstream::operator<<((hkOstream *)local_2c8,"Not implemented");
    iVar9 = hkErrorFwd::messageError
                      (-0x6c2aef47,local_248,"Collide/BvCompressedMesh/hkpBvCompressedMeshShape.cpp"
                       ,0xa5);
    if (iVar9 != 0) {
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)local_2c8);
    goto LAB_01314b00;
  }
  uVar17 = (int)(uint)uVar4 >> 4;
  uVar43 = (int)(uint)uVar4 >> 8;
  switch(uVar21) {
  case 0:
    uVar16 = (ulong)*(ushort *)(lVar23 + 2 + uVar16 * 2);
    uVar21 = (int)(uint)uVar4 >> 8;
    if (3 < uVar21) {
      uVar21 = 4;
    }
    uVar17 = uVar17 & 3;
    if (uVar17 == 1) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar22 = *(long *)(param_1 + 0x60) + uVar16 * 8;
      if ((int)(uVar21 - 1) < 1) {
        uVar17 = 0;
      }
      else {
        pfVar19 = (float *)local_2c8;
        uVar17 = 0;
        do {
          uVar43 = *(uint *)(lVar22 + (long)(int)(uVar17 | 1) * 4);
          uVar16 = CONCAT44(uVar43 >> 0xb,uVar43) & 0x7ff000007ff;
          uVar45 = uVar17 + 2;
          *pfVar19 = (float)(int)uVar16 * fVar46 + (float)auVar28;
          pfVar19[1] = (float)(int)(uVar16 >> 0x20) * fVar50 + (float)auVar39;
          pfVar19[2] = (float)(uVar43 >> 0x16) * fVar53 + fVar11;
          pfVar19[3] = fVar54 * 0.0 + fVar44;
          uVar17 = *(uint *)(lVar22 + (long)(int)uVar17 * 4);
          uVar16 = CONCAT44(uVar17 >> 0xb,uVar17) & 0x7ff000007ff;
          pfVar19[4] = (float)(int)uVar16 * fVar46 + (float)auVar28;
          pfVar19[5] = (float)(int)(uVar16 >> 0x20) * fVar50 + (float)auVar39;
          pfVar19[6] = (float)(uVar17 >> 0x16) * fVar53 + fVar11;
          pfVar19[7] = fVar54 * 0.0 + fVar44;
          pfVar19 = pfVar19 + 8;
          uVar17 = uVar45;
        } while ((int)uVar45 < (int)(uVar21 - 1));
        uVar17 = (uVar21 - 2 & 0xfffffffe) + 2;
      }
      if ((int)uVar17 < (int)uVar21) {
        uVar21 = *(uint *)(lVar22 + (long)(int)(uVar17 + 1) * 4);
        uVar43 = uVar21 >> 0x16;
        uVar45 = uVar21 & 0x7ff;
        uVar21 = uVar21 >> 0xb & 0x7ff;
LAB_013159a5:
        lVar22 = (long)(int)uVar17;
        *(float *)(local_2c8 + lVar22 * 0x10) = (float)uVar45 * fVar46 + (float)auVar28;
        *(float *)(auStack_2c4 + lVar22 * 0x10) = (float)uVar21 * fVar50 + (float)auVar39;
        afStack_2c0[lVar22 * 4] = (float)uVar43 * fVar53 + fVar11;
        afStack_2c0[lVar22 * 4 + 1] = fVar54 * 0.0 + fVar44;
      }
    }
    else if (uVar17 == 2) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar22 = *(long *)(param_1 + 0x60) + uVar16 * 8;
      if ((int)(uVar21 - 1) < 1) {
        uVar17 = 0;
      }
      else {
        pfVar19 = (float *)local_2c8;
        uVar17 = 0;
        do {
          uVar4 = *(ushort *)(lVar22 + (long)(int)(uVar17 ^ 3) * 2);
          uVar16 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
          uVar43 = uVar17 + 1;
          uVar17 = uVar17 + 2;
          *pfVar19 = (float)(int)uVar16 * fVar46 + (float)auVar28;
          pfVar19[1] = (float)(int)(uVar16 >> 0x20) * fVar50 + (float)auVar39;
          pfVar19[2] = (float)(uVar4 >> 10) * fVar53 + fVar11;
          pfVar19[3] = fVar54 * 0.0 + fVar44;
          uVar4 = *(ushort *)(lVar22 + (long)(int)(uVar43 ^ 3) * 2);
          uVar16 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
          pfVar19[4] = (float)(int)uVar16 * fVar46 + (float)auVar28;
          pfVar19[5] = (float)(int)(uVar16 >> 0x20) * fVar50 + (float)auVar39;
          pfVar19[6] = (float)(uVar4 >> 10) * fVar53 + fVar11;
          pfVar19[7] = fVar54 * 0.0 + fVar44;
          pfVar19 = pfVar19 + 8;
        } while ((int)uVar17 < (int)(uVar21 - 1));
        uVar17 = (uVar21 - 2 & 0xfffffffe) + 2;
      }
      if ((int)uVar17 < (int)uVar21) {
        uVar4 = *(ushort *)(lVar22 + (long)(int)(uVar17 ^ 3) * 2);
        uVar45 = uVar4 & 0x1f;
        uVar43 = (uint)(uVar4 >> 10);
        uVar21 = uVar4 >> 5 & 0x1f;
        goto LAB_013159a5;
      }
    }
    else if (uVar17 == 0) {
      lVar22 = *(long *)(param_1 + 0x60) + uVar16 * 8;
      if (uVar21 < 2) {
        iVar9 = 0;
      }
      else {
        fVar11 = *(float *)(param_1 + 0x10);
        fVar44 = *(float *)(param_1 + 0x14);
        fVar46 = *(float *)(param_1 + 0x18);
        fVar50 = *(float *)(param_1 + 0x1c);
        lVar23 = 0;
        fVar53 = *(float *)param_1;
        fVar54 = *(float *)(param_1 + 4);
        fVar66 = *(float *)(param_1 + 8);
        fVar70 = *(float *)(param_1 + 0xc);
        uVar17 = uVar21 - 2 >> 1;
        do {
          uVar16 = *(ulong *)(lVar22 + lVar23);
          uVar18 = CONCAT44((int)(uVar16 >> 0x15),(int)uVar16) & 0x1fffff001fffff;
          lVar13 = lVar23 * 2;
          *(float *)(local_2c8 + lVar13) = (float)(int)uVar18 * fVar11 + fVar53;
          *(float *)(auStack_2c4 + lVar13) = (float)(int)(uVar18 >> 0x20) * fVar44 + fVar54;
          *(float *)((long)afStack_2c0 + lVar13) = (float)(uint)(uVar16 >> 0x2a) * fVar46 + fVar66;
          *(float *)((long)afStack_2c0 + lVar13 + 4) = fVar50 * 0.0 + fVar70;
          uVar16 = *(ulong *)(lVar22 + 8 + lVar23);
          uVar18 = CONCAT44((int)(uVar16 >> 0x15),(int)uVar16) & 0x1fffff001fffff;
          lVar13 = lVar23 * 2;
          *(float *)((long)afStack_2c0 + lVar13 + 8) = (float)(int)uVar18 * fVar11 + fVar53;
          *(float *)((long)afStack_2b0 + lVar13 + -4) =
               (float)(int)(uVar18 >> 0x20) * fVar44 + fVar54;
          *(float *)((long)afStack_2b0 + lVar13) = (float)(uint)(uVar16 >> 0x2a) * fVar46 + fVar66;
          *(float *)((long)afStack_2b0 + lVar13 + 4) = fVar50 * 0.0 + fVar70;
          lVar23 = lVar23 + 0x10;
        } while (lVar23 != ((ulong)uVar17 + 1) * 0x10);
        iVar9 = uVar17 * 2 + 2;
      }
      if (iVar9 < (int)uVar21) {
        lVar23 = (long)iVar9;
        uVar16 = *(ulong *)(lVar22 + lVar23 * 8);
        uVar18 = CONCAT44((int)(uVar16 >> 0x15),(int)uVar16) & 0x1fffff001fffff;
        fVar11 = *(float *)(param_1 + 0x14);
        fVar44 = *(float *)(param_1 + 0x18);
        fVar46 = *(float *)(param_1 + 0x1c);
        fVar50 = *(float *)(param_1 + 4);
        fVar53 = *(float *)(param_1 + 8);
        fVar54 = *(float *)(param_1 + 0xc);
        *(float *)(local_2c8 + lVar23 * 0x10) =
             (float)(int)uVar18 * *(float *)(param_1 + 0x10) + *(float *)param_1;
        *(float *)(auStack_2c4 + lVar23 * 0x10) = (float)(int)(uVar18 >> 0x20) * fVar11 + fVar50;
        afStack_2c0[lVar23 * 4] = (float)(uint)(uVar16 >> 0x2a) * fVar44 + fVar53;
        afStack_2c0[lVar23 * 4 + 1] = fVar46 * 0.0 + fVar54;
      }
    }
    else {
      hkErrStream::hkErrStream((hkErrStream *)local_2c8,local_248,0x200);
      uVar4 = *(ushort *)
               (*(long *)(param_1 + 0x68) +
               (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4) * 2);
      phVar14 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_2c8,"Compression method #");
      phVar14 = (hkOstream *)hkOstream::operator<<(phVar14,(int)(uint)uVar4 >> 4 & 3);
      hkOstream::operator<<(phVar14," not implemented");
      iVar9 = hkErrorFwd::messageError
                        (-0x6fd0f613,local_248,
                         "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                         ,499);
      if (iVar9 != 0) {
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      hkErrStream::~hkErrStream((hkErrStream *)local_2c8);
    }
    local_288 = ((float)local_2a8 - (float)local_2c8) + (float)local_2b8;
    fStack_284 = (local_2a8._4_4_ - (float)auStack_2c4) + local_2b8._4_4_;
    fStack_280 = (fStack_2a0 - afStack_2c0[0]) + afStack_2b0[0];
    fStack_27c = (fStack_29c - afStack_2c0[1]) + afStack_2b0[1];
    local_268 = ((float)local_2b8 - (float)local_2c8) + local_298;
    fStack_264 = (local_2b8._4_4_ - (float)auStack_2c4) + fStack_294;
    fStack_260 = (afStack_2b0[0] - afStack_2c0[0]) + fStack_290;
    fStack_25c = (afStack_2b0[1] - afStack_2c0[1]) + fStack_28c;
    local_278 = (float)local_2a8 + (local_298 - (float)local_2c8);
    fStack_274 = local_2a8._4_4_ + (fStack_294 - (float)auStack_2c4);
    fStack_270 = fStack_2a0 + (fStack_290 - afStack_2c0[0]);
    fStack_26c = fStack_29c + (fStack_28c - afStack_2c0[1]);
    local_258 = local_288 + (local_298 - (float)local_2c8);
    fStack_254 = fStack_284 + (fStack_294 - (float)auStack_2c4);
    fStack_250 = fStack_280 + (fStack_290 - afStack_2c0[0]);
    fStack_24c = fStack_27c + (fStack_28c - afStack_2c0[1]);
    hkgpConvexHull::hkgpConvexHull((hkgpConvexHull *)&local_328);
    hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)&local_2f8);
    iVar9 = hkgpConvexHull::build
                      ((hkgpConvexHull *)&local_328,(hkVector4f *)local_2c8,8,
                       (BuildConfig *)&local_2f8);
    if (1 < iVar9) {
      lStack_2f0 = CONCAT44(lStack_2f0._4_4_,0xffff0001);
      local_2e8 = 0;
      local_2f8 = &PTR__hkGeometry_0196d230;
      uStack_2e0 = -0x8000000000000000;
      local_2d8 = 0;
      local_2d0 = 0;
      local_2cc = -0x80000000;
      hkgpConvexHull::generateGeometry((hkgpConvexHull *)&local_328,0,&local_2f8,uVar8,1);
      hkGeometry::appendGeometry(param_3,(hkGeometry *)&local_2f8,(hkMatrix4f *)0x0);
      local_2f8 = &PTR__hkGeometry_0196d230;
      local_2d0 = 0;
      if (-1 < local_2cc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2d8,local_2cc << 4);
      }
      lVar22 = uStack_2e0;
      uVar21 = uStack_2e0._4_4_;
      local_2d8 = 0;
      local_2cc = 0x80000000;
      uStack_2e0 = (ulong)uStack_2e0._4_4_ << 0x20;
      if (-1 < lVar22) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2e8,uVar21 << 4);
      }
    }
    hkgpConvexHull::~hkgpConvexHull((hkgpConvexHull *)&local_328);
    goto LAB_01314b00;
  case 1:
    hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
    ::CustomGeometryConverter::appendCustomPrimitiveToGeometry
              ((CustomGeometryConverter *)this,param_1,param_2,param_3);
    goto LAB_01314b00;
  case 2:
    uVar18 = (ulong)*(ushort *)(lVar23 + 2 + uVar16 * 2);
    bVar27 = uVar43 != 0;
    uVar21 = (int)(uint)uVar4 >> 4 & 3;
    if (uVar21 == 1) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      if (bVar27) {
        uVar21 = *(uint *)(*(long *)(param_1 + 0x60) + 4 + uVar18 * 8);
        uVar43 = uVar21 & 0x7ff;
        uVar17 = uVar21 >> 0x16;
        uVar21 = uVar21 >> 0xb & 0x7ff;
LAB_01315acc:
        local_468 = (float)auVar28 + fVar46 * (float)uVar43;
        fStack_464 = (float)auVar39 + fVar50 * (float)uVar21;
        fStack_460 = fVar11 + fVar53 * (float)uVar17;
        fStack_45c = fVar44 + fVar54 * 0.0;
      }
    }
    else if (uVar21 == 2) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      if (bVar27) {
        uVar4 = *(ushort *)(*(long *)(param_1 + 0x60) + 6 + uVar18 * 8);
        uVar43 = uVar4 & 0x1f;
        uVar17 = (uint)(uVar4 >> 10);
        uVar21 = uVar4 >> 5 & 0x1f;
        goto LAB_01315acc;
      }
    }
    else if (uVar21 == 0) {
      if (bVar27) {
        uVar18 = *(ulong *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
        uVar31 = CONCAT44((int)(uVar18 >> 0x15),(int)uVar18) & 0x1fffff001fffff;
        local_468 = (float)(int)uVar31 * *(float *)(param_1 + 0x10) + *(float *)param_1;
        fStack_464 = (float)(int)(uVar31 >> 0x20) * *(float *)(param_1 + 0x14) +
                     *(float *)(param_1 + 4);
        fStack_460 = (float)(uint)(uVar18 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_45c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
      }
    }
    else {
      hkErrStream::hkErrStream((hkErrStream *)local_2c8,local_248,0x200);
      uVar4 = *(ushort *)
               (*(long *)(param_1 + 0x68) +
               (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4) * 2);
      phVar14 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_2c8,"Compression method #");
      phVar14 = (hkOstream *)hkOstream::operator<<(phVar14,(int)(uint)uVar4 >> 4 & 3);
      hkOstream::operator<<(phVar14," not implemented");
      iVar9 = hkErrorFwd::messageError
                        (-0x6fd0f613,local_248,
                         "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                         ,499);
      if (iVar9 != 0) {
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      hkErrStream::~hkErrStream((hkErrStream *)local_2c8);
      lVar23 = *(long *)(param_1 + 0x68);
      uVar16 = (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4);
    }
    iVar9 = 0;
    fStack_320 = 0.0;
    local_328 = (hkVector4f *)0x0;
    fStack_31c = -0.0;
    fVar11 = (float)((int)*(short *)(lVar23 + 4 + uVar16 * 2) << 0x10);
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x90,0x10);
    do {
      auVar36._0_4_ = (float)iVar9 * 0.09090909;
      _local_2c8 = ZEXT416((uint)auVar36._0_4_);
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3dba2e8c;
      local_2c8 = (undefined1  [4])auVar36._0_4_;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3e3a2e8c;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3e8ba2e9;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      _auStack_2c4 = ZEXT412(0x3eba2e8c);
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      auStack_2c4 = (undefined1  [4])0x3ee8ba2f;
      local_2c8 = (undefined1  [4])auVar36._0_4_;
      afStack_2c0 = (float  [2])0x0;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3f0ba2e9;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3f22e8ba;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3f3a2e8c;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auVar35._0_4_ = fVar11 * *(float *)phVar15 + local_468;
      auVar35._4_4_ = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      auVar35._8_4_ = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      auVar35._12_4_ = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      *(undefined1 (*) [16])phVar15 = auVar35;
      auVar36._4_4_ = 0x3f51745e;
      auVar36._8_8_ = 0;
      _local_2c8 = auVar36;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3f68ba2f;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      phVar15 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
      auStack_2c4 = (undefined1  [4])0x3f800000;
      afStack_2c0 = (float  [2])0x0;
      *(float *)phVar15 = fVar11 * *(float *)phVar15 + local_468;
      *(float *)(phVar15 + 4) = fVar11 * *(float *)(phVar15 + 4) + fStack_464;
      *(float *)(phVar15 + 8) = fVar11 * *(float *)(phVar15 + 8) + fStack_460;
      *(float *)(phVar15 + 0xc) = fVar11 * *(float *)(phVar15 + 0xc) + fStack_45c;
      if (fStack_320 == (float)((uint)fStack_31c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_328,0x10);
      }
      lVar22 = (long)(int)fStack_320;
      fStack_320 = (float)((int)fStack_320 + 1);
      iVar9 = iVar9 + 1;
      phVar20 = local_328 + lVar22 * 0x10;
      hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar20);
      fVar44 = fStack_320;
      phVar15 = local_328;
      *(float *)phVar20 = fVar11 * *(float *)phVar20 + local_468;
      *(float *)(phVar20 + 4) = fVar11 * *(float *)(phVar20 + 4) + fStack_464;
      *(float *)(phVar20 + 8) = fVar11 * *(float *)(phVar20 + 8) + fStack_460;
      *(float *)(phVar20 + 0xc) = fVar11 * *(float *)(phVar20 + 0xc) + fStack_45c;
    } while (iVar9 != 0xc);
    hkgpConvexHull::hkgpConvexHull((hkgpConvexHull *)&local_2f8);
    hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)local_2c8);
    iVar9 = hkgpConvexHull::build
                      ((hkgpConvexHull *)&local_2f8,phVar15,(int)fVar44,(BuildConfig *)local_2c8);
    if (1 < iVar9) {
      afStack_2c0[0] = -NAN;
      local_2b8 = 0;
      afStack_2b0[0] = 0.0;
      _local_2c8 = &PTR__hkGeometry_0196d230;
      afStack_2b0[1] = -0.0;
      local_2a8 = 0;
      fStack_2a0 = 0.0;
      fStack_29c = -0.0;
      hkgpConvexHull::generateGeometry
                ((hkgpConvexHull *)&local_2f8,0,(hkVector4f *)local_2c8,uVar8,1);
      hkGeometry::appendGeometry(param_3,(hkGeometry *)local_2c8,(hkMatrix4f *)0x0);
      _local_2c8 = &PTR__hkGeometry_0196d230;
      fStack_2a0 = 0.0;
      if (-1 < (int)fStack_29c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2a8,(int)fStack_29c << 4);
      }
      local_2a8 = 0;
      fStack_29c = -0.0;
      afStack_2b0[0] = 0.0;
      if (-1 < (int)afStack_2b0[1]) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_2b8,(int)afStack_2b0[1] << 4);
      }
    }
    hkgpConvexHull::~hkgpConvexHull((hkgpConvexHull *)&local_2f8);
    fStack_320 = 0.0;
    if (-1 < (int)fStack_31c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_328,(int)fStack_31c << 4);
    }
    goto LAB_01314b00;
  case 3:
    uVar18 = (ulong)*(ushort *)(lVar23 + 2 + uVar16 * 2);
    if (1 < uVar43) {
      uVar43 = 2;
    }
    uVar17 = uVar17 & 3;
    if (uVar17 == 1) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      puVar2 = (uint *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      if (uVar43 == 2) {
        uVar21 = puVar2[1];
        uVar17 = *puVar2;
        uVar18 = CONCAT44(uVar21 >> 0xb,uVar21) & 0x7ff000007ff;
        fVar66 = (float)(int)uVar18 * fVar46;
        fVar70 = (float)(int)(uVar18 >> 0x20) * fVar50;
        fStack_320 = (float)(uVar21 >> 0x16) * fVar53;
        uVar21 = uVar17 >> 0x16;
        uVar43 = uVar17 & 0x7ff;
        uVar17 = uVar17 >> 0xb & 0x7ff;
LAB_01315a4d:
        fStack_31c = fVar54 * 0.0 + fVar44;
        fStack_320 = fStack_320 + fVar11;
        local_328 = (hkVector4f *)CONCAT44(fVar70 + (float)auVar39,fVar66 + (float)auVar28);
        local_318 = (float)uVar43 * fVar46 + (float)auVar28;
        fStack_314 = (float)uVar17 * fVar50 + (float)auVar39;
        fStack_310 = (float)uVar21 * fVar53 + fVar11;
        fStack_30c = fVar54 * 0.0 + fVar44;
      }
      else if (uVar43 != 0) {
        uVar21 = puVar2[1];
        uVar43 = uVar21 & 0x7ff;
        uVar17 = uVar21 >> 0x16;
        uVar21 = uVar21 >> 0xb & 0x7ff;
LAB_01315e98:
        fStack_320 = (float)uVar17 * fVar53 + fVar11;
        fStack_31c = fVar54 * 0.0 + fVar44;
        local_328 = (hkVector4f *)
                    CONCAT44((float)uVar21 * fVar50 + (float)auVar39,
                             (float)uVar43 * fVar46 + (float)auVar28);
      }
    }
    else if (uVar17 == 2) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar22 = *(long *)(param_1 + 0x60) + uVar18 * 8;
      if (uVar43 == 2) {
        uVar4 = *(ushort *)(lVar22 + 6);
        uVar5 = *(ushort *)(lVar22 + 4);
        uVar18 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
        fVar66 = (float)(int)uVar18 * fVar46;
        fVar70 = (float)(int)(uVar18 >> 0x20) * fVar50;
        fStack_320 = (float)(uVar4 >> 10) * fVar53;
        uVar43 = uVar5 & 0x1f;
        uVar21 = (uint)(uVar5 >> 10);
        uVar17 = uVar5 >> 5 & 0x1f;
        goto LAB_01315a4d;
      }
      if (uVar43 != 0) {
        uVar4 = *(ushort *)(lVar22 + 6);
        uVar43 = uVar4 & 0x1f;
        uVar17 = (uint)(uVar4 >> 10);
        uVar21 = uVar4 >> 5 & 0x1f;
        goto LAB_01315e98;
      }
    }
    else if (uVar17 == 0) {
      puVar1 = (ulong *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      if (uVar43 == 2) {
        uVar18 = *puVar1;
        uVar31 = puVar1[1];
        uVar47 = CONCAT44((int)(uVar18 >> 0x15),(int)uVar18) & 0x1fffff001fffff;
        uVar30 = CONCAT44((int)(uVar31 >> 0x15),(int)uVar31) & 0x1fffff001fffff;
        fStack_320 = (float)(uint)(uVar18 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_31c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
        local_318 = (float)(int)uVar30 * *(float *)(param_1 + 0x10) + *(float *)param_1;
        fStack_314 = (float)(int)(uVar30 >> 0x20) * *(float *)(param_1 + 0x14) +
                     *(float *)(param_1 + 4);
        fStack_310 = (float)(uint)(uVar31 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_30c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
        local_328 = (hkVector4f *)
                    CONCAT44((float)(int)(uVar47 >> 0x20) * *(float *)(param_1 + 0x14) +
                             *(float *)(param_1 + 4),
                             (float)(int)uVar47 * *(float *)(param_1 + 0x10) + *(float *)param_1);
      }
      else if (uVar43 != 0) {
        uVar18 = *puVar1;
        uVar31 = CONCAT44((int)(uVar18 >> 0x15),(int)uVar18) & 0x1fffff001fffff;
        fStack_320 = (float)(uint)(uVar18 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_31c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
        local_328 = (hkVector4f *)
                    CONCAT44((float)(int)(uVar31 >> 0x20) * *(float *)(param_1 + 0x14) +
                             *(float *)(param_1 + 4),
                             (float)(int)uVar31 * *(float *)(param_1 + 0x10) + *(float *)param_1);
      }
    }
    else {
      hkErrStream::hkErrStream((hkErrStream *)local_2c8,local_248,0x200);
      uVar4 = *(ushort *)
               (*(long *)(param_1 + 0x68) +
               (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4) * 2);
      phVar14 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_2c8,"Compression method #");
      phVar14 = (hkOstream *)hkOstream::operator<<(phVar14,(int)(uint)uVar4 >> 4 & 3);
      hkOstream::operator<<(phVar14," not implemented");
      iVar9 = hkErrorFwd::messageError
                        (-0x6fd0f613,local_248,
                         "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                         ,499);
      if (iVar9 != 0) {
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      hkErrStream::~hkErrStream((hkErrStream *)local_2c8);
      lVar23 = *(long *)(param_1 + 0x68);
      uVar16 = (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4);
    }
    fVar70 = fStack_30c;
    fVar66 = fStack_310;
    fVar54 = fStack_314;
    fVar53 = local_318;
    fVar50 = fStack_31c;
    fVar46 = fStack_320;
    fVar11 = (float)local_328;
    fVar44 = local_328._4_4_;
    fVar49 = local_318 - (float)local_328;
    fVar51 = fStack_314 - local_328._4_4_;
    fVar52 = fStack_310 - fStack_320;
    fVar10 = (float)((int)*(short *)(lVar23 + 4 + uVar16 * 2) << 0x10);
    fVar29 = fVar49 * fVar49;
    fVar55 = fVar51 * fVar51;
    fVar40 = fVar52 * fVar52;
    auVar67._4_4_ = fVar29;
    auVar67._0_4_ = fVar29;
    auVar67._8_4_ = fVar29;
    auVar67._12_4_ = fVar29;
    auVar37._0_4_ = fVar40 + fVar55 + fVar29;
    auVar37._4_4_ = fVar40 + fVar55 + fVar29;
    auVar37._8_4_ = fVar40 + fVar55 + fVar29;
    auVar37._12_4_ = fVar40 + fVar55 + fVar29;
    auVar75 = rsqrtps(auVar67,auVar37);
    fVar29 = auVar75._0_4_;
    fVar55 = auVar75._4_4_;
    fVar40 = auVar75._8_4_;
    fVar49 = fVar49 * (float)(~-(uint)(auVar37._0_4_ <= 0.0) &
                             (uint)(fVar29 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar37._0_4_ * fVar29 * fVar29)));
    fVar51 = fVar51 * (float)(~-(uint)(auVar37._4_4_ <= 0.0) &
                             (uint)(fVar55 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar37._4_4_ * fVar55 * fVar55)));
    fVar52 = fVar52 * (float)(~-(uint)(auVar37._8_4_ <= 0.0) &
                             (uint)(fVar40 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar37._8_4_ * fVar40 * fVar40)));
    local_358 = 0;
    uStack_354 = 0;
    uStack_350 = 0x3f800000;
    uStack_34c = 0;
    fVar29 = fVar49 * 0.0;
    fVar40 = fVar51 * 0.0;
    fVar41 = fVar52 * 1.0;
    fVar55 = fVar41 + fVar40 + fVar29;
    fVar59 = fVar41 + fVar40 + fVar29;
    fVar61 = fVar41 + fVar40 + fVar29;
    fVar41 = fVar41 + fVar40 + fVar29;
    if (0.99999 < fVar55) {
      local_348[0] = 0.0;
      local_348[1] = 0.0;
      local_348[2] = 0.0;
      local_348[3] = 1.0;
      _fStack_430 = 0x3f0000003f000000;
      local_438 = (undefined1  [8])0x3f0000003f000000;
    }
    else if (fVar55 < -0.99999) {
      hkQuaternionf::setFlippedRotation((hkQuaternionf *)local_348,(hkVector4f *)&local_358);
      _fStack_430 = 0x3f0000003f000000;
      local_438 = (undefined1  [8])0x3f0000003f000000;
    }
    else {
      fVar29 = g_vectorfConstants._288_4_;
      fVar40 = g_vectorfConstants._292_4_;
      fVar42 = g_vectorfConstants._296_4_;
      _local_438 = (undefined1  [16])g_vectorfConstants._288_16_;
      auVar68._0_4_ = fVar29 * fVar55 + fVar29;
      auVar68._4_4_ = fVar40 * fVar59 + fVar40;
      auVar68._8_4_ = fVar42 * fVar61 + fVar42;
      auVar68._12_4_ = g_vectorfConstants._300_4_ * fVar41 + g_vectorfConstants._300_4_;
      auVar75 = rsqrtps((undefined1  [16])g_vectorfConstants._288_16_,auVar68);
      fVar65 = auVar75._0_4_;
      fVar69 = auVar75._4_4_;
      fVar71 = auVar75._8_4_;
      fVar72 = auVar75._12_4_;
      auVar78._0_4_ = (float)0x40400000 - auVar68._0_4_ * fVar65 * fVar65;
      auVar78._4_4_ = (float)0x40400000 - auVar68._4_4_ * fVar69 * fVar69;
      auVar78._8_4_ = (float)0x40400000 - auVar68._8_4_ * fVar71 * fVar71;
      auVar78._12_4_ = (float)0x40400000 - auVar68._12_4_ * fVar72 * fVar72;
      fVar60 = fVar51 * 0.0 - fVar49 * 0.0;
      fVar62 = fVar52 * 0.0 - fVar51 * 1.0;
      fVar63 = fVar49 * 1.0 - fVar52 * 0.0;
      auVar56._0_4_ =
           fVar29 * (float)(~-(uint)(auVar68._0_4_ <= 0.0) &
                           (uint)(fVar65 * (float)0x3f000000 * auVar78._0_4_));
      auVar56._4_4_ =
           fVar40 * (float)(~-(uint)(auVar68._4_4_ <= 0.0) &
                           (uint)(fVar69 * (float)0x3f000000 * auVar78._4_4_));
      auVar56._8_4_ =
           fVar42 * (float)(~-(uint)(auVar68._8_4_ <= 0.0) &
                           (uint)(fVar71 * (float)0x3f000000 * auVar78._8_4_));
      if (fVar55 < -0.999) {
        auVar74._0_4_ = auVar68._0_4_ - fVar55;
        auVar74._4_4_ = auVar68._4_4_ - fVar59;
        auVar74._8_4_ = auVar68._8_4_ - fVar61;
        auVar74._12_4_ = auVar68._12_4_ - fVar41;
        fVar29 = fVar62 * fVar62;
        fVar55 = fVar63 * fVar63;
        fVar40 = fVar60 * fVar60;
        auVar38._0_4_ = fVar40 + fVar55 + fVar29;
        auVar38._4_4_ = fVar40 + fVar55 + fVar29;
        auVar38._8_4_ = fVar40 + fVar55 + fVar29;
        auVar38._12_4_ = fVar40 + fVar55 + fVar29;
        auVar75 = rsqrtps(auVar78,auVar38);
        fVar59 = auVar75._0_4_;
        fVar41 = auVar75._4_4_;
        fVar61 = auVar75._8_4_;
        auVar75 = rsqrtps(ZEXT816(0),auVar74);
        fVar29 = auVar75._0_4_;
        fVar55 = auVar75._4_4_;
        fVar40 = auVar75._8_4_;
        auVar56._0_4_ =
             (float)(~-(uint)(auVar74._0_4_ <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar74._0_4_ * fVar29 * fVar29))) * auVar74._0_4_ *
             (float)(~-(uint)(auVar38._0_4_ <= 0.0) &
                    (uint)(fVar59 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar38._0_4_ * fVar59 * fVar59)));
        auVar56._4_4_ =
             (float)(~-(uint)(auVar74._4_4_ <= 0.0) &
                    (uint)(fVar55 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar74._4_4_ * fVar55 * fVar55))) * auVar74._4_4_ *
             (float)(~-(uint)(auVar38._4_4_ <= 0.0) &
                    (uint)(fVar41 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar38._4_4_ * fVar41 * fVar41)));
        auVar56._8_4_ =
             (float)(~-(uint)(auVar74._8_4_ <= 0.0) &
                    (uint)(fVar40 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar74._8_4_ * fVar40 * fVar40))) * auVar74._8_4_ *
             (float)(~-(uint)(auVar38._8_4_ <= 0.0) &
                    (uint)(fVar61 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar38._8_4_ * fVar61 * fVar61)));
      }
      local_348[1] = fVar63 * auVar56._4_4_;
      local_348[0] = fVar62 * auVar56._0_4_;
      local_348[3] = auVar68._12_4_ *
                     (float)(~-(uint)(auVar68._12_4_ <= 0.0) &
                            (uint)(fVar72 * (float)0x3f000000 * auVar78._12_4_));
      local_348[2] = fVar60 * auVar56._8_4_;
    }
    iVar9 = 0;
    local_338 = (hkVector4f *)0x0;
    local_330 = 0;
    local_32c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_338,0x90,0x10);
    do {
      iVar26 = 0;
      do {
        while( true ) {
          auStack_2c4 = (undefined1  [4])((float)iVar26 * 0.09090909);
          local_2c8 = (undefined1  [4])((float)iVar9 * 0.09090909);
          afStack_2c0 = (float  [2])0x0;
          if (local_330 == (local_32c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_338,0x10);
          }
          lVar22 = (long)(int)local_330;
          local_330 = local_330 + 1;
          phVar15 = local_338 + lVar22 * 0x10;
          uVar12 = hkGeometryProcessing::octahedronToNormal((hkVector4f *)local_2c8,phVar15);
          fVar29 = *(float *)phVar15;
          fVar55 = *(float *)(phVar15 + 4);
          fVar40 = *(float *)(phVar15 + 8);
          fVar59 = *(float *)(phVar15 + 0xc);
          fVar42 = local_348[0] * fVar29;
          fVar60 = local_348[1] * fVar55;
          fVar62 = local_348[2] * fVar40;
          fVar41 = (local_348[3] * local_348[3] - (float)local_438._0_4_) * fVar29 +
                   (fVar62 + fVar60 + fVar42) * local_348[0] +
                   (fVar40 * local_348[1] - local_348[2] * fVar55) * local_348[3];
          fVar61 = (local_348[3] * local_348[3] - (float)local_438._4_4_) * fVar55 +
                   (fVar62 + fVar60 + fVar42) * local_348[1] +
                   (fVar29 * local_348[2] - local_348[0] * fVar40) * local_348[3];
          fVar40 = (local_348[3] * local_348[3] - fStack_430) * fVar40 +
                   (fVar62 + fVar60 + fVar42) * local_348[2] +
                   (fVar55 * local_348[0] - local_348[1] * fVar29) * local_348[3];
          fVar59 = (local_348[3] * local_348[3] - fStack_42c) * fVar59 +
                   (fVar62 + fVar60 + fVar42) * local_348[3] +
                   (fVar59 * local_348[3] - local_348[3] * fVar59) * local_348[3];
          fVar29 = (fVar41 + fVar41) * fVar10;
          fVar55 = (fVar61 + fVar61) * fVar10;
          fVar40 = (fVar40 + fVar40) * fVar10;
          fVar59 = (fVar59 + fVar59) * fVar10;
          fVar41 = fVar49 * fVar29;
          fVar61 = fVar51 * fVar55;
          fVar42 = fVar52 * fVar40;
          auVar48._0_4_ = fVar42 + fVar61 + fVar41;
          auVar48._4_4_ = fVar42 + fVar61 + fVar41;
          auVar48._8_4_ = fVar42 + fVar61 + fVar41;
          auVar48._12_4_ = fVar42 + fVar61 + fVar41;
          iVar25 = movmskps(uVar12,auVar48);
          if (iVar25 == 0) break;
          iVar26 = iVar26 + 1;
          *(float *)phVar15 = fVar29 + fVar11;
          *(float *)(phVar15 + 4) = fVar55 + fVar44;
          *(float *)(phVar15 + 8) = fVar40 + fVar46;
          *(float *)(phVar15 + 0xc) = fVar59 + fVar50;
          if (iVar26 == 0xc) goto LAB_01314ffc;
        }
        iVar26 = iVar26 + 1;
        *(float *)phVar15 = fVar29 + fVar53;
        *(float *)(phVar15 + 4) = fVar55 + fVar54;
        *(float *)(phVar15 + 8) = fVar40 + fVar66;
        *(float *)(phVar15 + 0xc) = fVar59 + fVar70;
      } while (iVar26 != 0xc);
LAB_01314ffc:
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0xc);
    break;
  case 4:
    uVar18 = (ulong)*(ushort *)(lVar23 + 2 + uVar16 * 2);
    uVar21 = (int)(uint)uVar4 >> 8;
    if (1 < uVar21) {
      uVar21 = 2;
    }
    uVar17 = uVar17 & 3;
    if (uVar17 == 1) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      puVar2 = (uint *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      if (uVar21 == 2) {
        uVar21 = puVar2[1];
        uVar17 = *puVar2;
        uVar18 = CONCAT44(uVar21 >> 0xb,uVar21) & 0x7ff000007ff;
        fVar66 = (float)(int)uVar18 * fVar46;
        fVar70 = (float)(int)(uVar18 >> 0x20) * fVar50;
        fStack_320 = (float)(uVar21 >> 0x16) * fVar53;
        uVar21 = uVar17 >> 0x16;
        uVar43 = uVar17 & 0x7ff;
        uVar17 = uVar17 >> 0xb & 0x7ff;
LAB_01315bb7:
        fStack_31c = fVar54 * 0.0 + fVar44;
        fStack_320 = fStack_320 + fVar11;
        local_328 = (hkVector4f *)CONCAT44(fVar70 + (float)auVar39,fVar66 + (float)auVar28);
        local_318 = (float)uVar43 * fVar46 + (float)auVar28;
        fStack_314 = (float)uVar17 * fVar50 + (float)auVar39;
        fStack_310 = (float)uVar21 * fVar53 + fVar11;
        fStack_30c = fVar54 * 0.0 + fVar44;
      }
      else if (uVar21 != 0) {
        uVar21 = puVar2[1];
        uVar43 = uVar21 & 0x7ff;
        uVar17 = uVar21 >> 0x16;
        uVar21 = uVar21 >> 0xb & 0x7ff;
LAB_01315ee3:
        fStack_320 = (float)uVar17 * fVar53 + fVar11;
        fStack_31c = fVar54 * 0.0 + fVar44;
        local_328 = (hkVector4f *)
                    CONCAT44((float)uVar21 * fVar50 + (float)auVar39,
                             (float)uVar43 * fVar46 + (float)auVar28);
      }
    }
    else if (uVar17 == 2) {
      fVar46 = (fVar46 - (float)auVar28) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._0_4_;
      fVar50 = (fVar50 - (float)auVar39) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._4_4_;
      fVar53 = (fVar53 - fVar11) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._8_4_;
      fVar54 = (fVar54 - fVar44) *
               (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                      setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                      invBitScalesBuffer._12_4_;
      lVar22 = *(long *)(param_1 + 0x60) + uVar18 * 8;
      if (uVar21 == 2) {
        uVar4 = *(ushort *)(lVar22 + 6);
        uVar5 = *(ushort *)(lVar22 + 4);
        uVar18 = (ulong)(CONCAT24(uVar4 >> 5,(uint)uVar4) & 0xffff0000001f) & 0x1fffffffff;
        fVar66 = (float)(int)uVar18 * fVar46;
        fVar70 = (float)(int)(uVar18 >> 0x20) * fVar50;
        fStack_320 = (float)(uVar4 >> 10) * fVar53;
        uVar43 = uVar5 & 0x1f;
        uVar21 = (uint)(uVar5 >> 10);
        uVar17 = uVar5 >> 5 & 0x1f;
        goto LAB_01315bb7;
      }
      if (uVar21 != 0) {
        uVar4 = *(ushort *)(lVar22 + 6);
        uVar43 = uVar4 & 0x1f;
        uVar17 = (uint)(uVar4 >> 10);
        uVar21 = uVar4 >> 5 & 0x1f;
        goto LAB_01315ee3;
      }
    }
    else if (uVar17 == 0) {
      puVar1 = (ulong *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      if (uVar21 == 2) {
        uVar18 = *puVar1;
        uVar31 = puVar1[1];
        uVar30 = CONCAT44((int)(uVar18 >> 0x15),(int)uVar18) & 0x1fffff001fffff;
        fStack_320 = (float)(uint)(uVar18 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_31c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
        uVar18 = CONCAT44((int)(uVar31 >> 0x15),(int)uVar31) & 0x1fffff001fffff;
        local_328 = (hkVector4f *)
                    CONCAT44((float)(int)(uVar30 >> 0x20) * *(float *)(param_1 + 0x14) +
                             *(float *)(param_1 + 4),
                             (float)(int)uVar30 * *(float *)(param_1 + 0x10) + *(float *)param_1);
        local_318 = (float)(int)uVar18 * *(float *)(param_1 + 0x10) + *(float *)param_1;
        fStack_314 = (float)(int)(uVar18 >> 0x20) * *(float *)(param_1 + 0x14) +
                     *(float *)(param_1 + 4);
        fStack_310 = (float)(uint)(uVar31 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_30c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
      }
      else if (uVar21 != 0) {
        uVar18 = *puVar1;
        uVar31 = CONCAT44((int)(uVar18 >> 0x15),(int)uVar18) & 0x1fffff001fffff;
        fStack_320 = (float)(uint)(uVar18 >> 0x2a) * *(float *)(param_1 + 0x18) +
                     *(float *)(param_1 + 8);
        fStack_31c = *(float *)(param_1 + 0x1c) * 0.0 + *(float *)(param_1 + 0xc);
        local_328 = (hkVector4f *)
                    CONCAT44((float)(int)(uVar31 >> 0x20) * *(float *)(param_1 + 0x14) +
                             *(float *)(param_1 + 4),
                             (float)(int)uVar31 * *(float *)(param_1 + 0x10) + *(float *)param_1);
      }
    }
    else {
      hkErrStream::hkErrStream((hkErrStream *)local_2c8,local_248,0x200);
      uVar4 = *(ushort *)
               (*(long *)(param_1 + 0x68) +
               (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4) * 2);
      phVar14 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_2c8,"Compression method #");
      phVar14 = (hkOstream *)hkOstream::operator<<(phVar14,(int)(uint)uVar4 >> 4 & 3);
      hkOstream::operator<<(phVar14," not implemented");
      iVar9 = hkErrorFwd::messageError
                        (-0x6fd0f613,local_248,
                         "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                         ,499);
      if (iVar9 != 0) {
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      hkErrStream::~hkErrStream((hkErrStream *)local_2c8);
      lVar23 = *(long *)(param_1 + 0x68);
      uVar16 = (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar22 * 4);
    }
    fVar70 = fStack_30c;
    fVar66 = fStack_310;
    fVar54 = fStack_314;
    fVar53 = local_318;
    fVar50 = fStack_31c;
    fVar46 = fStack_320;
    fVar11 = (float)local_328;
    fVar44 = local_328._4_4_;
    fVar55 = local_318 - (float)local_328;
    fVar59 = fStack_314 - local_328._4_4_;
    fVar61 = fStack_310 - fStack_320;
    fVar10 = (float)((int)*(short *)(lVar23 + 6 + uVar16 * 2) << 0x10);
    fVar29 = fVar55 * fVar55;
    fVar40 = fVar59 * fVar59;
    fVar41 = fVar61 * fVar61;
    auVar75._0_4_ = fVar41 + fVar40 + fVar29;
    auVar75._4_4_ = fVar41 + fVar40 + fVar29;
    auVar75._8_4_ = fVar41 + fVar40 + fVar29;
    auVar75._12_4_ = fVar41 + fVar40 + fVar29;
    auVar73 = rsqrtps(in_XMM5,auVar75);
    fVar29 = auVar73._0_4_;
    fVar40 = auVar73._4_4_;
    fVar41 = auVar73._8_4_;
    fVar55 = (float)(~-(uint)(auVar75._0_4_ <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar75._0_4_ * fVar29 * fVar29))) * fVar55;
    fVar59 = (float)(~-(uint)(auVar75._4_4_ <= 0.0) &
                    (uint)(fVar40 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar75._4_4_ * fVar40 * fVar40))) * fVar59;
    fVar61 = (float)(~-(uint)(auVar75._8_4_ <= 0.0) &
                    (uint)(fVar41 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar75._8_4_ * fVar41 * fVar41))) * fVar61;
    local_358 = 0;
    uStack_354 = 0;
    uStack_350 = 0x3f800000;
    uStack_34c = 0;
    fVar29 = fVar55 * (float)0;
    fVar41 = fVar59 * (float)0;
    fVar51 = fVar61 * (float)0x3f800000;
    fVar40 = fVar51 + fVar41 + fVar29;
    fVar49 = fVar51 + fVar41 + fVar29;
    fVar52 = fVar51 + fVar41 + fVar29;
    fVar51 = fVar51 + fVar41 + fVar29;
    if (0.99999 < fVar40) {
      local_348[0] = 0.0;
      local_348[1] = 0.0;
      local_348[2] = 0.0;
      local_348[3] = 1.0;
    }
    else if (fVar40 < -0.99999) {
      hkQuaternionf::setFlippedRotation((hkQuaternionf *)local_348,(hkVector4f *)&local_358);
    }
    else {
      auVar73._0_4_ = fVar40 * (float)0x3f000000 + (float)0x3f000000;
      auVar73._4_4_ = fVar49 * (float)0x3f000000 + (float)0x3f000000;
      auVar73._8_4_ = fVar52 * (float)0x3f000000 + (float)0x3f000000;
      auVar73._12_4_ = fVar51 * (float)0x3f000000 + (float)0x3f000000;
      auVar75 = rsqrtps(ZEXT416((uint)fVar10),auVar73);
      fVar29 = auVar75._0_4_;
      fVar41 = auVar75._4_4_;
      fVar42 = auVar75._8_4_;
      fVar60 = auVar75._12_4_;
      auVar58._0_4_ = (float)0x40400000 - auVar73._0_4_ * fVar29 * fVar29;
      auVar58._4_4_ = (float)0x40400000 - auVar73._4_4_ * fVar41 * fVar41;
      auVar58._8_4_ = (float)0x40400000 - auVar73._8_4_ * fVar42 * fVar42;
      auVar58._12_4_ = (float)0x40400000 - auVar73._12_4_ * fVar60 * fVar60;
      auVar32._0_4_ =
           (float)(~-(uint)(auVar73._0_4_ <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 * auVar58._0_4_)) * 0.5;
      auVar32._4_4_ =
           (float)(~-(uint)(auVar73._4_4_ <= 0.0) &
                  (uint)(fVar41 * (float)0x3f000000 * auVar58._4_4_)) * 0.5;
      auVar32._8_4_ =
           (float)(~-(uint)(auVar73._8_4_ <= 0.0) &
                  (uint)(fVar42 * (float)0x3f000000 * auVar58._8_4_)) * 0.5;
      fVar29 = fVar59 * (float)0 - fVar55 * (float)0;
      fVar59 = fVar61 * (float)0 - fVar59 * (float)0x3f800000;
      fVar55 = fVar55 * (float)0x3f800000 - fVar61 * (float)0;
      if (fVar40 < -0.999) {
        fVar41 = fVar59 * fVar59;
        fVar61 = fVar55 * fVar55;
        fVar42 = fVar29 * fVar29;
        auVar77._0_4_ = auVar73._0_4_ - fVar40;
        auVar77._4_4_ = auVar73._4_4_ - fVar49;
        auVar77._8_4_ = auVar73._8_4_ - fVar52;
        auVar77._12_4_ = auVar73._12_4_ - fVar51;
        auVar33._0_4_ = fVar42 + fVar61 + fVar41;
        auVar33._4_4_ = fVar42 + fVar61 + fVar41;
        auVar33._8_4_ = fVar42 + fVar61 + fVar41;
        auVar33._12_4_ = fVar42 + fVar61 + fVar41;
        auVar75 = rsqrtps(auVar58,auVar33);
        fVar40 = auVar75._0_4_;
        fVar61 = auVar75._4_4_;
        fVar51 = auVar75._8_4_;
        auVar76._0_4_ = (float)0x40400000 - auVar33._0_4_ * fVar40 * fVar40;
        auVar76._4_4_ = (float)0x40400000 - auVar33._4_4_ * fVar61 * fVar61;
        auVar76._8_4_ = (float)0x40400000 - auVar33._8_4_ * fVar51 * fVar51;
        auVar76._12_4_ = (float)0x40400000 - auVar33._12_4_ * auVar75._12_4_ * auVar75._12_4_;
        auVar75 = rsqrtps(auVar76,auVar77);
        fVar41 = auVar75._0_4_;
        fVar49 = auVar75._4_4_;
        fVar52 = auVar75._8_4_;
        auVar32._0_4_ =
             (float)(~-(uint)(auVar77._0_4_ <= 0.0) &
                    (uint)(fVar41 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar77._0_4_ * fVar41 * fVar41))) * auVar77._0_4_ *
             (float)(~-(uint)(auVar33._0_4_ <= 0.0) &
                    (uint)(fVar40 * (float)0x3f000000 * auVar76._0_4_));
        auVar32._4_4_ =
             (float)(~-(uint)(auVar77._4_4_ <= 0.0) &
                    (uint)(fVar49 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar77._4_4_ * fVar49 * fVar49))) * auVar77._4_4_ *
             (float)(~-(uint)(auVar33._4_4_ <= 0.0) &
                    (uint)(fVar61 * (float)0x3f000000 * auVar76._4_4_));
        auVar32._8_4_ =
             (float)(~-(uint)(auVar77._8_4_ <= 0.0) &
                    (uint)(fVar52 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar77._8_4_ * fVar52 * fVar52))) * auVar77._8_4_ *
             (float)(~-(uint)(auVar33._8_4_ <= 0.0) &
                    (uint)(fVar51 * (float)0x3f000000 * auVar76._8_4_));
      }
      local_348[1] = auVar32._4_4_ * fVar55;
      local_348[0] = auVar32._0_4_ * fVar59;
      local_348[3] = auVar73._12_4_ *
                     (float)(~-(uint)(auVar73._12_4_ <= 0.0) &
                            (uint)(fVar60 * (float)0x3f000000 * auVar58._12_4_));
      local_348[2] = auVar32._8_4_ * fVar29;
    }
    local_338 = (hkVector4f *)0x0;
    local_330 = 0;
    local_32c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_338,0x18,0x10);
    auVar75 = hkMath::hkSse_floatOne;
    iVar9 = 0;
    do {
      fVar29 = (float)iVar9;
      fVar61 = ABS(fVar29 * 0.5235988);
      uVar21 = (int)(fVar61 * 1.2732395) + 1;
      uVar17 = (int)(ABS(fVar29 * 0.5235988) * 1.2732395) + 1;
      uVar43 = (int)(ABS(fVar29 * 0.5235988) * 1.2732395) + 1;
      uVar45 = (int)(ABS(fVar29 * 0.5235988) * 1.2732395) + 1;
      fVar55 = (float)(int)(uVar21 & 0xfffffffe);
      fVar40 = (float)(int)(uVar17 & 0xfffffffe);
      fVar59 = (float)(int)(uVar43 & 0xfffffffe);
      fVar41 = (float)(int)(uVar45 & 0xfffffffe);
      fVar61 = fVar55 * -0.78515625 + fVar61 + fVar55 * -0.00024187565 + fVar55 * -3.774895e-08;
      fVar49 = fVar40 * -0.78515625 + ABS(fVar29 * 0.5235988) + fVar40 * -0.00024187565 +
               fVar40 * -3.774895e-08;
      fVar51 = fVar59 * -0.78515625 + ABS(fVar29 * 0.5235988) + fVar59 * -0.00024187565 +
               fVar59 * -3.774895e-08;
      fVar52 = fVar41 * -0.78515625 + ABS(fVar29 * 0.5235988) + fVar41 * -0.00024187565 +
               fVar41 * -3.774895e-08;
      fVar55 = fVar61 * fVar61;
      fVar40 = fVar49 * fVar49;
      fVar59 = fVar51 * fVar51;
      fVar41 = fVar52 * fVar52;
      fVar61 = ((fVar55 * -0.00019515296 + 0.008332161) * fVar55 + -0.16666655) * fVar55 * fVar61 +
               fVar61;
      fVar49 = ((fVar40 * -0.00019515296 + 0.008332161) * fVar40 + -0.16666655) * fVar40 * fVar49 +
               fVar49;
      fVar51 = ((fVar59 * -0.00019515296 + 0.008332161) * fVar59 + -0.16666655) * fVar59 * fVar51 +
               fVar51;
      fVar52 = ((fVar41 * -0.00019515296 + 0.008332161) * fVar41 + -0.16666655) * fVar41 * fVar52 +
               fVar52;
      uVar64 = -(uint)((uVar21 & 2) == 0);
      uVar17 = -(uint)((uVar17 & 2) == 0);
      uVar43 = -(uint)((uVar43 & 2) == 0);
      uVar45 = -(uint)((uVar45 & 2) == 0);
      fVar55 = (((fVar55 * 2.4433157e-05 + -0.0013887316) * fVar55 + 0.041666646) * fVar55 -
               (float)0x3f000000) * fVar55 + auVar75._0_4_;
      fVar40 = (((fVar40 * 2.4433157e-05 + -0.0013887316) * fVar40 + 0.041666646) * fVar40 -
               (float)0x3f000000) * fVar40 + auVar75._4_4_;
      fVar59 = (((fVar59 * 2.4433157e-05 + -0.0013887316) * fVar59 + 0.041666646) * fVar59 -
               (float)0x3f000000) * fVar59 + auVar75._8_4_;
      fVar41 = (((fVar41 * 2.4433157e-05 + -0.0013887316) * fVar41 + 0.041666646) * fVar41 -
               (float)0x3f000000) * fVar41 + auVar75._12_4_;
      fVar42 = (float)((uint)fVar61 & uVar64);
      fVar60 = (float)((uint)fVar49 & uVar17);
      fVar62 = (float)((uint)fVar51 & uVar43);
      fVar63 = (float)((uint)fVar52 & uVar45);
      fVar65 = (float)(~uVar64 & (uint)fVar55);
      fVar69 = (float)(~uVar17 & (uint)fVar40);
      fVar71 = (float)(~uVar43 & (uint)fVar59);
      fVar72 = (float)(~uVar45 & (uint)fVar41);
      auVar57._0_4_ = fVar42 + fVar65;
      auVar57._4_4_ = fVar60 + fVar69;
      auVar57._8_4_ = fVar62 + fVar71;
      auVar57._12_4_ = fVar63 + fVar72;
      auVar34._0_4_ = (fVar55 - fVar65) + (fVar61 - fVar42);
      auVar34._4_4_ = (fVar40 - fVar69) + (fVar49 - fVar60);
      auVar34._8_4_ = (fVar59 - fVar71) + (fVar51 - fVar62);
      auVar34._12_4_ = (fVar41 - fVar72) + (fVar52 - fVar63);
      auVar58 = minps(auVar57,auVar75);
      auVar73 = minps(auVar34,auVar75);
      fVar55 = (float)(auVar73._0_4_ ^ (~((uVar21 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar10;
      fVar29 = (float)(auVar58._0_4_ ^
                      (uint)(fVar29 * 0.5235988) & 0x80000000 ^ (uVar21 & 4) << 0x1d) * fVar10;
      fVar40 = fVar10 * (float)0;
      fVar59 = fVar10 * (float)0;
      fVar49 = local_348[0] * fVar55;
      fVar51 = local_348[1] * fVar29;
      fVar52 = local_348[2] * fVar40;
      fVar41 = (local_348[3] * local_348[3] - 0.5) * fVar55 +
               (fVar52 + fVar51 + fVar49) * local_348[0] +
               (fVar40 * local_348[1] - local_348[2] * fVar29) * local_348[3];
      fVar61 = (local_348[3] * local_348[3] - 0.5) * fVar29 +
               (fVar52 + fVar51 + fVar49) * local_348[1] +
               (fVar55 * local_348[2] - local_348[0] * fVar40) * local_348[3];
      fVar29 = (local_348[3] * local_348[3] - 0.5) * fVar40 +
               (fVar52 + fVar51 + fVar49) * local_348[2] +
               (fVar29 * local_348[0] - local_348[1] * fVar55) * local_348[3];
      fVar55 = (local_348[3] * local_348[3] - 0.5) * fVar59 +
               (fVar52 + fVar51 + fVar49) * local_348[3] +
               (fVar59 * local_348[3] - local_348[3] * fVar59) * local_348[3];
      fVar41 = fVar41 + fVar41;
      fVar61 = fVar61 + fVar61;
      fVar29 = fVar29 + fVar29;
      fVar55 = fVar55 + fVar55;
      if (local_330 == (local_32c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_338,0x10);
      }
      lVar22 = (long)(int)local_330;
      local_330 = local_330 + 1;
      phVar15 = local_338 + lVar22 * 0x10;
      *(float *)phVar15 = fVar11 + fVar41;
      *(float *)(phVar15 + 4) = fVar44 + fVar61;
      *(float *)(phVar15 + 8) = fVar46 + fVar29;
      *(float *)(phVar15 + 0xc) = fVar50 + fVar55;
      if (local_330 == (local_32c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_338,0x10);
      }
      lVar22 = (long)(int)local_330;
      iVar9 = iVar9 + 1;
      local_330 = local_330 + 1;
      phVar15 = local_338 + lVar22 * 0x10;
      *(float *)phVar15 = fVar41 + fVar53;
      *(float *)(phVar15 + 4) = fVar61 + fVar54;
      *(float *)(phVar15 + 8) = fVar29 + fVar66;
      *(float *)(phVar15 + 0xc) = fVar55 + fVar70;
    } while (iVar9 != 0xc);
  }
  uVar21 = local_330;
  phVar15 = local_338;
  hkgpConvexHull::hkgpConvexHull((hkgpConvexHull *)&local_2f8);
  hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)local_2c8);
  iVar9 = hkgpConvexHull::build
                    ((hkgpConvexHull *)&local_2f8,phVar15,uVar21,(BuildConfig *)local_2c8);
  if (1 < iVar9) {
    afStack_2c0[0] = -NAN;
    local_2b8 = 0;
    afStack_2b0[0] = 0.0;
    _local_2c8 = &PTR__hkGeometry_0196d230;
    afStack_2b0[1] = -0.0;
    local_2a8 = 0;
    fStack_2a0 = 0.0;
    fStack_29c = -0.0;
    hkgpConvexHull::generateGeometry
              ((hkgpConvexHull *)&local_2f8,0,(BuildConfig *)local_2c8,uVar8,1);
    hkGeometry::appendGeometry(param_3,(hkGeometry *)local_2c8,(hkMatrix4f *)0x0);
    _local_2c8 = &PTR__hkGeometry_0196d230;
    fStack_2a0 = 0.0;
    if (-1 < (int)fStack_29c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_2a8,(int)fStack_29c << 4);
    }
    local_2a8 = 0;
    fStack_29c = -0.0;
    afStack_2b0[0] = 0.0;
    if (-1 < (int)afStack_2b0[1]) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_2b8,(int)afStack_2b0[1] << 4);
    }
  }
  hkgpConvexHull::~hkgpConvexHull((hkgpConvexHull *)&local_2f8);
  local_330 = 0;
  if (-1 < (int)local_32c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_338,local_32c << 4);
  }
LAB_01314b00:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

