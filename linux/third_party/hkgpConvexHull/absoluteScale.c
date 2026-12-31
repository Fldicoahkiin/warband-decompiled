// hkgpConvexHull::absoluteScale(float, hkgpConvexHull::AbsoluteScaleConfig const&)  Linux 0x13bfdd0

/* hkgpConvexHull::absoluteScale(float, hkgpConvexHull::AbsoluteScaleConfig const&) */

void __thiscall
hkgpConvexHull::absoluteScale(hkgpConvexHull *this,float param_1,AbsoluteScaleConfig *param_2)

{
  hkSphere *phVar1;
  ulong uVar2;
  hkLifoAllocator *phVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  Vertex *pVVar13;
  float *pfVar14;
  BuildConfig *pBVar15;
  Triangle *pTVar16;
  undefined1 (*pauVar17) [16];
  hkSphere *phVar18;
  float *pfVar19;
  float *pfVar20;
  hkVector4f *phVar21;
  uint uVar22;
  long lVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  undefined1 (*pauVar28) [16];
  undefined8 *in_FS_OFFSET;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar36 [12];
  undefined8 uVar35;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar62;
  undefined1 auVar61 [16];
  float fVar69;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar75;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [12];
  undefined1 in_XMM5 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined8 local_228;
  undefined8 uStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined1 local_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined1 local_1a8 [8];
  float fStack_1a0;
  float fStack_19c;
  int local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  float **local_120;
  int local_10c;
  hkVector4f *local_108;
  uint local_100;
  int local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 local_e8 [16];
  float *local_d8;
  uint local_d0;
  uint local_cc;
  float *local_c8;
  uint local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  hkVector4f *local_78;
  uint uStack_70;
  uint uStack_6c;
  hkVector4f *local_68;
  uint uStack_60;
  float fStack_4c;
  
  lVar23 = *(long *)(this + 0x10);
  if (*(char *)(lVar23 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar23 + 0x1e8);
    lVar23 = *(long *)(this + 0x10);
  }
  if (*(char *)(lVar23 + 0x1ec) == '\0') {
    puVar12 = (undefined8 *)getCentroid(this);
  }
  else {
    puVar12 = (undefined8 *)getCenterOfMass(this);
  }
  uVar35 = *puVar12;
  uVar9 = puVar12[1];
  fVar33 = *(float *)(param_2 + 4);
  auVar42._4_4_ = fVar33;
  auVar42._0_4_ = fVar33;
  auVar42._8_4_ = fVar33;
  auVar42._12_4_ = fVar33;
  local_1d8 = CONCAT44(param_1,param_1);
  fStack_1d0 = param_1;
  fStack_1cc = param_1;
  local_108 = (hkVector4f *)0x0;
  local_100 = 0;
  local_fc = -0x80000000;
  fetchPositions(this,1,&local_108);
  hkAabbUtil::calcAabb(local_108,local_100,(hkAabb *)&local_f8);
  iVar11 = *(int *)param_2;
  fStack_1b0 = (float)uVar9;
  local_1b8 = (float)uVar35;
  fStack_1b4 = (float)((ulong)uVar35 >> 0x20);
  if (iVar11 == 1) {
    _local_1a8 = ZEXT816(0);
    iVar11 = 0;
    if (0.0 <= param_1) goto LAB_013c0c25;
LAB_013c06d0:
    for (; iVar27 = getNumPlanes(this), iVar11 < iVar27; iVar11 = iVar11 + 1) {
      pfVar14 = (float *)getPlane(this,iVar11);
      fVar34 = fStack_1b0 * pfVar14[2] + local_1b8 * *pfVar14;
      fVar51 = pfVar14[3] + fStack_1b4 * pfVar14[1];
      fVar52 = local_1b8 * *pfVar14 + fStack_1b0 * pfVar14[2];
      fVar53 = fStack_1b4 * pfVar14[1] + pfVar14[3];
      auVar40._0_4_ = fVar51 + fVar34 + (float)local_1a8._0_4_;
      auVar40._4_4_ = fVar34 + fVar51 + (float)local_1a8._4_4_;
      auVar40._8_4_ = fVar53 + fVar52 + fStack_1a0;
      auVar40._12_4_ = fVar52 + fVar53 + fStack_19c;
      _local_1d8 = maxps(auVar40,_local_1d8);
    }
    if (0.0 <= local_1d8._0_4_) goto LAB_013bff0d;
    bVar4 = local_1d8._0_4_ < 0.0;
LAB_013c06fc:
    uVar22 = getNumPlanes(this);
    local_78 = (hkVector4f *)0x0;
    local_68 = (hkVector4f *)0x0;
    uStack_70 = 0;
    uStack_6c = 0x80000000;
    uStack_60 = uVar22;
    if (uVar22 != 0) {
      uVar25 = uVar22 * 0x10 + 0x7f & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_68 = *(hkVector4f **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < (int)uVar25) ||
         (*(hkVector4f **)(phVar3 + 0x20) < local_68 + (int)uVar25)) {
        local_68 = (hkVector4f *)hkLifoAllocator::allocateFromNewSlab(phVar3,uVar25);
      }
      else {
        *(hkVector4f **)(phVar3 + 0x18) = local_68 + (int)uVar25;
      }
    }
    uStack_6c = uVar22 | 0x80000000;
    iVar27 = 0;
    local_78 = local_68;
    iVar11 = getNumPlanes(this);
    if (0 < iVar11) {
      do {
        pauVar17 = (undefined1 (*) [16])getPlane(this,iVar27);
        auVar42 = *pauVar17;
        fVar34 = auVar42._12_4_;
        fVar51 = local_1b8 * auVar42._0_4_;
        fVar52 = fStack_1b4 * auVar42._4_4_;
        fVar53 = fStack_1b0 * auVar42._8_4_;
        fVar54 = fVar53 + fVar51;
        fVar69 = fVar34 + fVar52;
        fVar51 = fVar51 + fVar53;
        fVar52 = fVar52 + fVar34;
        auVar41._0_4_ = fVar69 + fVar54 + fVar33;
        auVar41._4_4_ = fVar54 + fVar69 + fVar33;
        auVar41._8_4_ = fVar52 + fVar51 + fVar33;
        auVar41._12_4_ = fVar51 + fVar52 + fVar33;
        auVar71 = maxps(auVar41,_local_1d8);
        auVar57._0_12_ = auVar42._0_12_;
        auVar57._12_4_ = fVar34 - auVar71._12_4_;
        if (uStack_70 == (uStack_6c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,0x10);
        }
        iVar27 = iVar27 + 1;
        *(undefined1 (*) [16])(local_78 + (long)(int)uStack_70 * 0x10) = auVar57;
        uStack_70 = uStack_70 + 1;
      } while (iVar27 != iVar11);
    }
    iVar11 = getDimensions(this);
    uVar22 = uStack_70;
    if (iVar11 == 2) {
      pBVar15 = (BuildConfig *)getConfiguration(this);
      phVar21 = (hkVector4f *)getProjectionPlane(this);
      buildFromPlanes(this,local_78,uStack_70,phVar21,pBVar15);
    }
    else if (((int)uStack_70 < 0x11) || (!bVar4)) {
      pBVar15 = (BuildConfig *)getConfiguration(this);
      buildFromPlanes(this,local_78,uVar22,pBVar15);
    }
    else {
      local_10c = uStack_70 << 5;
      uStack_1f0._0_4_ = (float)0x7f7fffee;
      local_1f8 = 0x7f7fffee7f7fffee;
      uStack_1f0._4_4_ = 0x7f7fffee;
      uStack_220._0_4_ = -3.40282e+38;
      local_228 = 0xff7fffeeff7fffee;
      uStack_220._4_4_ = -3.40282e+38;
      pfVar14 = (float *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                   (&hkContainerTempAllocator::s_alloc,&local_10c);
      iVar11 = local_10c;
      if (local_10c < 0) {
        iVar11 = local_10c + 0x1f;
      }
      local_198 = -0x80000000;
      iVar27 = iVar11 >> 5;
      if (iVar11 >> 5 == 0) {
        iVar27 = local_198;
      }
      pfVar19 = pfVar14;
      do {
        pfVar19[0] = 3.40282e+38;
        pfVar19[1] = 3.40282e+38;
        *(undefined8 *)(pfVar19 + 2) = uStack_1f0;
        pfVar20 = pfVar19 + 8;
        puVar12 = (undefined8 *)((long)pfVar14 + (long)pfVar19 + (0x10 - (long)pfVar14));
        *puVar12 = 0xff7fffeeff7fffee;
        puVar12[1] = uStack_220;
        pfVar19 = pfVar20;
      } while (pfVar20 != pfVar14 + (ulong)(uVar22 - 1) * 8 + 8);
      for (pTVar16 = (Triangle *)getFirstTriangle(this); pTVar16 != (Triangle *)0x0;
          pTVar16 = (Triangle *)getNext(this,pTVar16)) {
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
        iVar11 = getPlaneIndex(this,pTVar16);
        pVVar13 = (Vertex *)getVertex(this,pTVar16,0);
        pauVar28 = (undefined1 (*) [16])(pfVar14 + (long)iVar11 * 8);
        pauVar17 = (undefined1 (*) [16])getSourcePosition(this,pVVar13);
        auVar42 = minps(*pauVar28,*pauVar17);
        *pauVar28 = auVar42;
        auVar42 = maxps(pauVar28[1],*pauVar17);
        pauVar28[1] = auVar42;
        pVVar13 = (Vertex *)getVertex(this,pTVar16,1);
        pauVar17 = (undefined1 (*) [16])getSourcePosition(this,pVVar13);
        auVar42 = minps(*pauVar28,*pauVar17);
        *pauVar28 = auVar42;
        auVar42 = maxps(pauVar28[1],*pauVar17);
        pauVar28[1] = auVar42;
        pVVar13 = (Vertex *)getVertex(this,pTVar16,2);
        pauVar17 = (undefined1 (*) [16])getSourcePosition(this,pVVar13);
        auVar42 = minps(*pauVar28,*pauVar17);
        *pauVar28 = auVar42;
        auVar42 = maxps(pauVar28[1],*pauVar17);
        pauVar28[1] = auVar42;
      }
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
      local_10c = uVar22 << 4;
      phVar18 = (hkSphere *)
                (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                          (&hkContainerTempAllocator::s_alloc,&local_10c);
      iVar11 = local_10c;
      if (local_10c < 0) {
        iVar11 = local_10c + 0xf;
      }
      iVar26 = -0x80000000;
      if (iVar11 >> 4 != 0) {
        iVar26 = iVar11 >> 4;
      }
      lVar23 = 0;
      pfVar19 = pfVar14;
      do {
        pfVar20 = (float *)((long)pfVar14 + (long)pfVar19 + (0x10 - (long)pfVar14));
        fVar34 = (*pfVar19 + *pfVar20) * (float)0x3f000000;
        fVar52 = (pfVar19[1] + pfVar20[1]) * (float)0x3f000000;
        fVar53 = (pfVar19[2] + pfVar20[2]) * (float)0x3f000000;
        phVar21 = local_78 + lVar23;
        fVar54 = *(float *)phVar21 * fVar34;
        fVar69 = *(float *)(phVar21 + 4) * fVar52;
        fVar75 = *(float *)(phVar21 + 8) * fVar53;
        fVar33 = fVar75 + fVar54;
        fVar51 = *(float *)(phVar21 + 0xc) + fVar69;
        fVar34 = (0.0 - (fVar51 + fVar33)) * *(float *)phVar21 + fVar34;
        fVar52 = (0.0 - (fVar33 + fVar51)) * *(float *)(phVar21 + 4) + fVar52;
        fVar53 = (0.0 - (fVar69 + *(float *)(phVar21 + 0xc) + fVar54 + fVar75)) *
                 *(float *)(phVar21 + 8) + fVar53;
        uVar6 = *(undefined4 *)(phVar18 + lVar23 + 0xc);
        phVar1 = phVar18 + lVar23;
        *(float *)phVar1 = fVar34;
        *(float *)(phVar1 + 4) = fVar52;
        *(float *)(phVar1 + 8) = fVar53;
        *(undefined4 *)(phVar1 + 0xc) = uVar6;
        pfVar20 = (float *)((long)pfVar14 + (long)pfVar19 + (0x10 - (long)pfVar14));
        fVar33 = *pfVar19;
        pfVar7 = pfVar19 + 1;
        pfVar8 = pfVar19 + 2;
        pfVar19 = pfVar19 + 8;
        fVar33 = (*pfVar20 - fVar33) * (float)0x3f000000;
        fVar51 = (pfVar20[1] - *pfVar7) * (float)0x3f000000;
        fVar54 = (pfVar20[2] - *pfVar8) * (float)0x3f000000;
        fVar33 = fVar33 * fVar33;
        fVar51 = fVar51 * fVar51;
        fVar54 = fVar54 * fVar54;
        auVar43._0_4_ = fVar54 + fVar51 + fVar33;
        auVar43._4_4_ = fVar54 + fVar51 + fVar33;
        auVar43._8_4_ = fVar54 + fVar51 + fVar33;
        auVar43._12_4_ = fVar54 + fVar51 + fVar33;
        auVar42 = rsqrtps(in_XMM5,auVar43);
        fVar33 = auVar42._12_4_;
        in_XMM5._0_4_ = (float)0x40400000 - auVar43._0_4_ * auVar42._0_4_ * auVar42._0_4_;
        in_XMM5._4_4_ = (float)0x40400000 - auVar43._4_4_ * auVar42._4_4_ * auVar42._4_4_;
        in_XMM5._8_4_ = (float)0x40400000 - auVar43._8_4_ * auVar42._8_4_ * auVar42._8_4_;
        in_XMM5._12_4_ = (float)0x40400000 - auVar43._12_4_ * fVar33 * fVar33;
        phVar1 = phVar18 + lVar23;
        *(float *)phVar1 = fVar34;
        *(float *)(phVar1 + 4) = fVar52;
        *(float *)(phVar1 + 8) = fVar53;
        *(float *)(phVar1 + 0xc) =
             (float)(~-(uint)(auVar43._12_4_ <= 0.0) &
                    (uint)(fVar33 * (float)0x3f000000 * in_XMM5._12_4_ * auVar43._12_4_)) +
             (float)0x34000000;
        lVar23 = lVar23 + 0x10;
      } while (pfVar14 + (ulong)(uVar22 - 1) * 8 + 8 != pfVar19);
      pBVar15 = (BuildConfig *)getConfiguration(this);
      buildFromDiscs(this,local_78,phVar18,uVar22,pBVar15);
      if (-1 < iVar26) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,phVar18,iVar26 << 4);
      }
      if (-1 < iVar27) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,pfVar14,iVar27 << 5);
      }
    }
    hkLocalArray<hkVector4f>::~hkLocalArray((hkLocalArray<hkVector4f> *)&local_78);
  }
  else {
    if (iVar11 == 2) {
      fVar34 = *(float *)(param_2 + 8);
      local_168 = 3.40282e+38;
      fStack_164 = 3.40282e+38;
      fStack_160 = 3.40282e+38;
      fStack_15c = 3.40282e+38;
      auVar71._0_4_ = -(uint)(fVar34 < (float)0x3f800000) & (uint)fVar34;
      auVar71._4_4_ = -(uint)(fVar34 < (float)0x3f800000) & (uint)fVar34;
      auVar71._8_4_ = -(uint)(fVar34 < (float)0x3f800000) & (uint)fVar34;
      auVar71._12_4_ = -(uint)(fVar34 < (float)0x3f800000) & (uint)fVar34;
      bVar4 = param_1 < 0.0;
      auVar80._8_4_ = ~-(uint)(fVar34 < (float)0x3f800000) & 0x3f800000;
      auVar80._0_8_ =
           CONCAT44(~-(uint)(fVar34 < (float)0x3f800000),~-(uint)(fVar34 < (float)0x3f800000)) &
           0x3f8000003f800000;
      auVar80._12_4_ = ~-(uint)(fVar34 < (float)0x3f800000) & 0x3f800000;
      auVar71 = maxps(auVar80 | auVar71,ZEXT816(0));
      in_XMM5 = _local_1d8;
      if (bVar4) {
        iVar11 = getNumPlanes(this);
        auVar68._8_4_ = 0x7f7fffee;
        auVar68._0_8_ = 0x7f7fffee7f7fffee;
        auVar68._12_4_ = 0x7f7fffee;
        if (0 < iVar11) {
          iVar27 = 0;
          do {
            phVar21 = (hkVector4f *)getPlane(this,iVar27);
            iVar27 = iVar27 + 1;
            uVar35 = getMinimumDistanceFromPlane(this,phVar21);
            auVar81._0_4_ = 0.0 - (float)uVar35;
            auVar81._4_4_ = 0.0 - (float)((ulong)uVar35 >> 0x20);
            auVar81._8_4_ = 0.0 - (float)extraout_XMM0_Qb;
            auVar81._12_4_ = 0.0 - (float)((ulong)extraout_XMM0_Qb >> 0x20);
            auVar68 = minps(auVar68,auVar81);
          } while (iVar27 != iVar11);
        }
        local_168 = auVar68._0_4_ * (float)0x3e800000;
        fStack_164 = auVar68._4_4_ * (float)0x3e800000;
        fStack_160 = auVar68._8_4_ * (float)0x3e800000;
        fStack_15c = auVar68._12_4_ * (float)0x3e800000;
      }
      fVar34 = auVar71._0_4_;
      bVar5 = param_1 < 0.0 - local_168;
      if (0.0 < fVar34 || bVar5) {
        uVar22 = getNumVertices(this);
        local_d8 = (float *)0x0;
        local_d0 = 0;
        local_cc = 0x80000000;
        local_c0 = uVar22;
        if (uVar22 == 0) {
          pfVar14 = (float *)0x0;
          local_d0 = 0;
          local_c8 = (float *)0x0;
        }
        else {
          uVar25 = uVar22 * 0x30 + 0x7f & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          local_c8 = *(float **)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < (int)uVar25) ||
             (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar25 + (long)local_c8))) {
            local_c8 = (float *)hkLifoAllocator::allocateFromNewSlab(phVar3,uVar25);
          }
          else {
            *(long *)(phVar3 + 0x18) = (long)(int)uVar25 + (long)local_c8;
          }
          local_cc = uVar22 | 0x80000000;
          local_d8 = local_c8;
          if ((int)(uVar22 & 0x3fffffff) < (int)uVar22) {
            uVar25 = (uVar22 & 0x3fffffff) * 2;
            uVar29 = uVar22;
            if ((int)uVar22 <= (int)uVar25) {
              uVar29 = uVar25;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,uVar29,0x30
                      );
            pfVar14 = local_d8 + (long)(int)local_d0 * 0xc;
          }
          else {
            pfVar14 = local_c8 + (long)(int)local_d0 * 0xc;
          }
        }
        local_120 = &local_d8;
        if (0 < (int)(uVar22 - local_d0)) {
          pfVar19 = pfVar14;
          do {
            *pfVar19 = 0.0;
            pfVar20 = pfVar19 + 0xc;
            pfVar19[4] = 0.0;
            pfVar19[5] = 0.0;
            pfVar19[6] = 0.0;
            pfVar19[7] = 0.0;
            pfVar19 = pfVar20;
          } while (pfVar20 != pfVar14 + (ulong)((uVar22 - local_d0) - 1) * 0xc + 0xc);
        }
        local_138 = (undefined1  [8])(local_1d8 & 0x7fffffff7fffffff);
        fStack_130 = ABS(param_1);
        fStack_12c = ABS(param_1);
        local_d0 = uVar22;
        pTVar16 = (Triangle *)getFirstTriangle(this);
        _local_188 = (undefined1  [16])g_vectorfConstants._544_16_;
        pfVar14 = local_d8;
        while( true ) {
          g_vectorfConstants._544_16_ = _local_188;
          local_d8 = pfVar14;
          if (pTVar16 == (Triangle *)0x0) break;
          local_b8 = (hkVector4f *)0x0;
          uStack_b0 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          uStack_80 = 0;
          pfVar19 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x10));
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x18));
          local_b8 = (hkVector4f *)CONCAT44(pfVar20[1] - pfVar19[1],*pfVar20 - *pfVar19);
          uStack_b0 = CONCAT44(pfVar20[3] - pfVar19[3],pfVar20[2] - pfVar19[2]);
          uVar2 = *(ulong *)(pTVar16 + 0x28);
          fVar51 = (float)getPlaneIndex(this,pTVar16);
          iVar11 = *(int *)(*(long *)(pTVar16 + 0x10) + 0x34);
          fVar52 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          if (fVar51 == fVar52) {
            auVar36 = ZEXT812(0);
          }
          else {
            auVar36._8_4_ = 0;
            auVar36._0_8_ = SUB128(ZEXT412((uint)0x3f800000),0);
          }
          pfVar14 = pfVar14 + (long)iVar11 * 0xc;
          fVar52 = *pfVar14;
          if (fVar52 == 1.4013e-45) {
            if (fVar51 != pfVar14[1]) {
LAB_013c1211:
              pfVar14[(long)(int)fVar52 + 1] = fVar51;
              *pfVar14 = (float)((int)fVar52 + 1);
            }
          }
          else if (fVar52 == 2.8026e-45) {
            if ((fVar51 != pfVar14[1]) && (fVar51 != pfVar14[2])) {
              pfVar14[3] = fVar51;
              *pfVar14 = 4.2039e-45;
              FUN_013bc580(pfVar14,this);
            }
          }
          else {
            if (fVar52 == 0.0) goto LAB_013c1211;
            if (((fVar51 != pfVar14[1]) && (fVar51 != pfVar14[2])) && (fVar51 != pfVar14[3])) {
              FUN_013bc630(pfVar14,this,fVar51);
              FUN_013bc740(pfVar14,this,fVar51);
              FUN_013bc850(pfVar14,this,fVar51);
            }
          }
          pfVar14 = local_d8;
          pfVar19 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x18));
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x20));
          local_a8 = CONCAT44(pfVar20[1] - pfVar19[1],*pfVar20 - *pfVar19);
          uStack_a0 = CONCAT44(pfVar20[3] - pfVar19[3],pfVar20[2] - pfVar19[2]);
          uVar2 = *(ulong *)(pTVar16 + 0x30);
          fVar52 = (float)getPlaneIndex(this,pTVar16);
          iVar11 = *(int *)(*(long *)(pTVar16 + 0x18) + 0x34);
          fVar53 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          local_1f8._0_4_ = auVar36._0_4_;
          fVar51 = 0.0;
          uStack_1f0._0_4_ = auVar36._8_4_;
          if (fVar52 != fVar53) {
            fVar51 = (float)0x3f800000;
          }
          pfVar14 = pfVar14 + (long)iVar11 * 0xc;
          fVar53 = *pfVar14;
          if (fVar53 == 1.4013e-45) {
            if (fVar52 != pfVar14[1]) {
LAB_013c14cf:
              pfVar14[(long)(int)fVar53 + 1] = fVar52;
              *pfVar14 = (float)((int)fVar53 + 1);
            }
          }
          else if (fVar53 == 2.8026e-45) {
            if ((fVar52 != pfVar14[1]) && (fVar52 != pfVar14[2])) {
              pfVar14[3] = fVar52;
              *pfVar14 = 4.2039e-45;
              FUN_013bc580(pfVar14,this);
            }
          }
          else {
            if (fVar53 == 0.0) goto LAB_013c14cf;
            if (((fVar52 != pfVar14[1]) && (fVar52 != pfVar14[2])) && (fVar52 != pfVar14[3])) {
              FUN_013bc630(pfVar14,this,fVar52);
              FUN_013bc740(pfVar14,this,fVar52);
              FUN_013bc850(pfVar14,this,fVar52);
            }
          }
          pfVar14 = local_d8;
          pfVar19 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x20));
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar16 + 0x10));
          local_98 = CONCAT44(pfVar20[1] - pfVar19[1],*pfVar20 - *pfVar19);
          uStack_90 = CONCAT44(pfVar20[3] - pfVar19[3],pfVar20[2] - pfVar19[2]);
          uVar2 = *(ulong *)(pTVar16 + 0x38);
          fVar52 = (float)getPlaneIndex(this,pTVar16);
          iVar11 = *(int *)(*(long *)(pTVar16 + 0x20) + 0x34);
          fVar53 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          if (fVar52 != fVar53) {
            uStack_1f0._0_4_ = (float)0x3f800000;
          }
          pfVar14 = pfVar14 + (long)iVar11 * 0xc;
          fVar53 = *pfVar14;
          if (fVar53 == 1.4013e-45) {
            if (fVar52 != pfVar14[1]) {
LAB_013c14ee:
              pfVar14[(long)(int)fVar53 + 1] = fVar52;
              *pfVar14 = (float)((int)fVar53 + 1);
            }
          }
          else if (fVar53 == 2.8026e-45) {
            if ((fVar52 != pfVar14[1]) && (fVar52 != pfVar14[2])) {
              pfVar14[3] = fVar52;
              *pfVar14 = 4.2039e-45;
              FUN_013bc580(pfVar14,this);
            }
          }
          else {
            if (fVar53 == 0.0) goto LAB_013c14ee;
            if (((fVar52 != pfVar14[1]) && (fVar52 != pfVar14[2])) && (fVar52 != pfVar14[3])) {
              FUN_013bc630(pfVar14,this,fVar52);
              FUN_013bc740(pfVar14,this,fVar52);
              FUN_013bc850(pfVar14,this,fVar52);
            }
          }
          if ((bVar5) &&
             (iVar11 = (int)((float)uStack_1f0 + fVar51 + (float)local_1f8), iVar11 != 0)) {
            hkMxVectorf_Implementation::lengthH<4,3,(hkMathAccuracyMode)2,(hkMathNegSqrtMode)1>::
            apply((hkVector4f *)&local_b8,(hkSimdFloat32 *)&local_78);
            auVar58._4_4_ = local_68._0_4_;
            auVar58._0_4_ = local_78._0_4_;
            auVar58._8_4_ = fStack_4c;
            auVar58._12_4_ = 0;
            auVar64._0_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar64._4_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar64._8_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar64._12_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            fVar52 = (auVar64._8_4_ - fStack_4c) * (auVar64._0_4_ - local_78._0_4_);
            fVar53 = (auVar64._12_4_ - (float)0) * (auVar64._4_4_ - local_68._0_4_);
            fVar54 = (auVar64._0_4_ - local_78._0_4_) * (auVar64._8_4_ - fStack_4c);
            fVar69 = (auVar64._4_4_ - local_68._0_4_) * (auVar64._12_4_ - (float)0);
            auVar72._0_4_ = fVar53 * fVar52;
            auVar72._4_4_ = fVar52 * fVar53;
            auVar72._8_4_ = fVar69 * fVar54;
            auVar72._12_4_ = fVar54 * fVar69;
            auVar80 = rsqrtps(ZEXT816(0),auVar72);
            in_XMM5._0_4_ = auVar80._0_4_ * auVar72._0_4_;
            in_XMM5._4_4_ = auVar80._4_4_ * auVar72._4_4_;
            in_XMM5._8_4_ = auVar80._8_4_ * auVar72._8_4_;
            in_XMM5._12_4_ = auVar80._12_4_ * auVar72._12_4_;
            fVar52 = (float)(~-(uint)(auVar72._0_4_ <= 0.0) & (uint)in_XMM5._0_4_);
            fVar53 = (float)(~-(uint)(auVar72._4_4_ <= 0.0) & (uint)in_XMM5._4_4_);
            fVar54 = (float)(~-(uint)(auVar72._8_4_ <= 0.0) & (uint)in_XMM5._8_4_);
            fVar69 = (float)(~-(uint)(auVar72._12_4_ <= 0.0) & (uint)in_XMM5._12_4_);
            if (1e-05 <= fVar52) {
              uVar22 = -(uint)(0.0 < (float)local_1f8);
              uVar25 = -(uint)(0.0 < fVar51);
              uVar29 = -(uint)(0.0 < (float)uStack_1f0);
              if (iVar11 == 2) {
                uVar22 = (uint)local_78._0_4_ & uVar22;
                uVar25 = (uint)local_68._0_4_ & uVar25;
                auVar61._8_4_ = (uint)fStack_4c & uVar29;
                auVar67._4_4_ = uVar22;
                auVar67._0_4_ = uVar22;
                auVar67._8_4_ = uVar22;
                auVar67._12_4_ = uVar22;
                auVar49._4_4_ = uVar25;
                auVar49._0_4_ = uVar25;
                auVar49._8_4_ = uVar25;
                auVar49._12_4_ = uVar25;
                auVar80 = maxps(auVar49,auVar67);
                auVar61._4_4_ = auVar61._8_4_;
                auVar61._0_4_ = auVar61._8_4_;
                auVar61._12_4_ = auVar61._8_4_;
                auVar80 = maxps(auVar61,auVar80);
                auVar68 = rcpps(auVar67,auVar80);
                auVar50._0_4_ =
                     ((float)0x40000000 - auVar80._0_4_ * auVar68._0_4_) * auVar68._0_4_ * fVar52;
                auVar50._4_4_ =
                     ((float)0x40000000 - auVar80._4_4_ * auVar68._4_4_) * auVar68._4_4_ * fVar53;
                auVar50._8_4_ =
                     ((float)0x40000000 - auVar80._8_4_ * auVar68._8_4_) * auVar68._8_4_ * fVar54;
                auVar50._12_4_ =
                     ((float)0x40000000 - auVar80._12_4_ * auVar68._12_4_) * auVar68._12_4_ * fVar69
                ;
                _local_138 = minps(auVar50,_local_138);
              }
              else if (iVar11 == 3) {
                auVar80 = rcpps(auVar58,auVar64);
                auVar48._0_4_ =
                     ((float)0x40000000 - auVar64._0_4_ * auVar80._0_4_) * auVar80._0_4_ * fVar52;
                auVar48._4_4_ =
                     ((float)0x40000000 - auVar64._4_4_ * auVar80._4_4_) * auVar80._4_4_ * fVar53;
                auVar48._8_4_ =
                     ((float)0x40000000 - auVar64._8_4_ * auVar80._8_4_) * auVar80._8_4_ * fVar54;
                auVar48._12_4_ =
                     ((float)0x40000000 - auVar64._12_4_ * auVar80._12_4_) * auVar80._12_4_ * fVar69
                ;
                _local_138 = minps(auVar48,_local_138);
              }
              else if (iVar11 == 1) {
                uVar22 = (uint)local_78._0_4_ & uVar22 | ~uVar22 & 0x7f7fffee;
                uVar25 = (uint)local_68._0_4_ & uVar25 | ~uVar25 & 0x7f7fffee;
                auVar59._8_4_ = (uint)fStack_4c & uVar29 | ~uVar29 & 0x7f7fffee;
                auVar65._4_4_ = uVar22;
                auVar65._0_4_ = uVar22;
                auVar65._8_4_ = uVar22;
                auVar65._12_4_ = uVar22;
                auVar45._4_4_ = uVar25;
                auVar45._0_4_ = uVar25;
                auVar45._8_4_ = uVar25;
                auVar45._12_4_ = uVar25;
                auVar80 = minps(auVar45,auVar65);
                auVar59._4_4_ = auVar59._8_4_;
                auVar59._0_4_ = auVar59._8_4_;
                auVar59._12_4_ = auVar59._8_4_;
                auVar80 = minps(auVar59,auVar80);
                _local_138 = minps(auVar80,_local_138);
              }
            }
          }
          pTVar16 = (Triangle *)getNext(this,pTVar16);
          _local_188 = (undefined1  [16])g_vectorfConstants._544_16_;
          pfVar14 = local_d8;
        }
        _local_1a8 = _local_1d8;
        if (bVar5) {
          auVar60._0_4_ = -(uint)((float)local_138._0_4_ < local_168) & (uint)(0.0 - local_168);
          auVar60._4_4_ = -(uint)((float)local_138._4_4_ < fStack_164) & (uint)(0.0 - fStack_164);
          auVar60._8_4_ = -(uint)(fStack_130 < fStack_160) & (uint)(0.0 - fStack_160);
          auVar60._12_4_ = -(uint)(fStack_12c < fStack_15c) & (uint)(0.0 - fStack_15c);
          auVar46._4_4_ =
               ~-(uint)((float)local_138._4_4_ < fStack_164) & (uint)(0.0 - (float)local_138._4_4_);
          auVar46._0_4_ =
               ~-(uint)((float)local_138._0_4_ < local_168) & (uint)(0.0 - (float)local_138._0_4_);
          auVar46._8_4_ = ~-(uint)(fStack_130 < fStack_160) & (uint)(0.0 - fStack_130);
          auVar46._12_4_ = ~-(uint)(fStack_12c < fStack_15c) & (uint)(0.0 - fStack_12c);
          _local_1a8 = auVar46 | auVar60;
        }
        if (0.0 < fVar34) {
          for (pVVar13 = (Vertex *)getFirstVertex(this); pVVar13 != (Vertex *)0x0;
              pVVar13 = (Vertex *)getNext(this,pVVar13)) {
            iVar11 = getIndex(this,pVVar13);
            pfVar14 = local_d8 + (long)iVar11 * 0xc;
            fVar51 = pfVar14[2];
            fVar52 = pfVar14[3];
            uVar35 = *(undefined8 *)(pfVar14 + 4);
            uVar9 = *(undefined8 *)(pfVar14 + 6);
            auVar80 = *(undefined1 (*) [16])(pfVar14 + 8);
            if (2 < (int)*pfVar14) {
              pauVar17 = (undefined1 (*) [16])getPlane(this,(int)pfVar14[1]);
              auVar81 = *pauVar17;
              pauVar17 = (undefined1 (*) [16])getPlane(this,(int)fVar51);
              auVar68 = *pauVar17;
              pfVar14 = (float *)getPlane(this,(int)fVar52);
              local_1f8._0_4_ = auVar80._0_4_;
              fVar51 = *pfVar14;
              fVar52 = pfVar14[1];
              fVar53 = pfVar14[2];
              fVar54 = pfVar14[3];
              if (1.1920929e-07 < (float)local_1f8) {
                pfVar14 = (float *)getSourcePosition(this,pVVar13);
                local_208 = auVar68._0_4_;
                fStack_204 = auVar68._4_4_;
                fStack_200 = auVar68._8_4_;
                fStack_1fc = auVar68._12_4_;
                local_228._0_4_ = auVar81._0_4_;
                local_228._4_4_ = auVar81._4_4_;
                uStack_220._0_4_ = auVar81._8_4_;
                uStack_220._4_4_ = auVar81._12_4_;
                local_218 = (float)uVar35;
                fStack_214 = (float)((ulong)uVar35 >> 0x20);
                fStack_210 = (float)uVar9;
                auVar77._0_4_ = local_208 * fVar52 - fVar51 * fStack_204;
                auVar77._4_4_ = fStack_204 * fVar53 - fVar52 * fStack_200;
                auVar77._8_4_ = fStack_200 * fVar51 - fVar53 * local_208;
                auVar79._12_4_ = fStack_1fc * fVar54 - fVar54 * fStack_1fc;
                auVar79._0_8_ = auVar77._4_8_;
                auVar79._8_4_ = auVar77._0_4_;
                fVar69 = fVar51 * local_228._4_4_ - fVar52 * (float)local_228;
                fVar52 = fVar52 * (float)uStack_220 - fVar53 * local_228._4_4_;
                fVar51 = fVar53 * (float)local_228 - fVar51 * (float)uStack_220;
                fVar53 = fStack_204 * (float)local_228 - local_228._4_4_ * local_208;
                fVar75 = fStack_200 * local_228._4_4_ - (float)uStack_220 * fStack_204;
                fVar62 = local_208 * (float)uStack_220 - (float)local_228 * fStack_200;
                fVar75 = (fVar52 + auVar77._4_4_ + fVar75) -
                         (uStack_220._4_4_ * auVar77._4_4_ + fStack_1fc * fVar52 + fVar54 * fVar75 +
                         local_218 * *pfVar14);
                fVar62 = (fVar51 + auVar77._8_4_ + fVar62) -
                         (uStack_220._4_4_ * auVar77._8_4_ + fStack_1fc * fVar51 + fVar54 * fVar62 +
                         fStack_214 * pfVar14[1]);
                fVar54 = (fVar69 + auVar77._0_4_ + fVar53) -
                         (uStack_220._4_4_ * auVar77._0_4_ + fStack_1fc * fVar69 + fVar54 * fVar53 +
                         fStack_210 * pfVar14[2]);
                fVar51 = fVar75 * fVar75;
                fVar52 = fVar62 * fVar62;
                fVar53 = fVar54 * fVar54;
                auVar73._0_4_ = fVar53 + fVar52 + fVar51;
                auVar73._4_4_ = fVar53 + fVar52 + fVar51;
                auVar73._8_4_ = fVar53 + fVar52 + fVar51;
                auVar73._12_4_ = fVar53 + fVar52 + fVar51;
                auVar80 = rsqrtps(auVar79,auVar73);
                fVar51 = auVar80._0_4_;
                fVar52 = auVar80._4_4_;
                fVar53 = auVar80._8_4_;
                local_228._0_4_ =
                     ((float)(~-(uint)(auVar73._0_4_ <= 0.0) &
                             (uint)(fVar51 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._0_4_ * fVar51 * fVar51))) * param_1
                      * fVar75 + *pfVar14) * (float)local_228;
                local_228._4_4_ =
                     ((float)(~-(uint)(auVar73._4_4_ <= 0.0) &
                             (uint)(fVar52 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._4_4_ * fVar52 * fVar52))) * param_1
                      * fVar62 + pfVar14[1]) * local_228._4_4_;
                uStack_220._0_4_ =
                     ((float)(~-(uint)(auVar73._8_4_ <= 0.0) &
                             (uint)(fVar53 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._8_4_ * fVar53 * fVar53))) * param_1
                      * fVar54 + pfVar14[2]) * (float)uStack_220;
                fVar51 = (float)uStack_220 + (float)local_228;
                fVar52 = uStack_220._4_4_ * 1.0 + local_228._4_4_;
                local_228._0_4_ = (float)local_228 + (float)uStack_220;
                local_228._4_4_ = local_228._4_4_ + uStack_220._4_4_ * 1.0;
                auVar47._0_8_ = CONCAT44(fVar51 + fVar52,fVar52 + fVar51) & 0x7fffffff7fffffff;
                auVar47._8_4_ = ABS(local_228._4_4_ + (float)local_228);
                auVar47._12_4_ = ABS((float)local_228 + local_228._4_4_);
                in_XMM5 = minps(_local_188,auVar47);
                _local_188 = in_XMM5;
              }
            }
          }
          fVar54 = ABS((float)local_1a8._0_4_);
          fVar69 = ABS((float)local_1a8._4_4_);
          fVar75 = ABS(fStack_1a0);
          fVar62 = ABS(fStack_19c);
          fStack_194 = auVar71._4_4_;
          fStack_190 = auVar71._8_4_;
          fStack_18c = auVar71._12_4_;
          fVar34 = ((float)local_188._0_4_ - fVar54) * fVar34 + fVar54;
          fVar51 = ((float)local_188._4_4_ - fVar69) * fStack_194 + fVar69;
          fVar52 = (fStack_180 - fVar75) * fStack_190 + fVar75;
          fVar53 = (fStack_17c - fVar62) * fStack_18c + fVar62;
          uVar22 = -(uint)(fVar34 < fVar54);
          uVar25 = -(uint)(fVar51 < fVar69);
          uVar29 = -(uint)(fVar52 < fVar75);
          uVar30 = -(uint)(fVar53 < fVar62);
          auVar74._0_4_ = ~uVar22 & local_1a8._0_4_;
          auVar74._4_4_ = ~uVar25 & local_1a8._4_4_;
          auVar74._8_4_ = ~uVar29 & (uint)fStack_1a0;
          auVar74._12_4_ = ~uVar30 & (uint)fStack_19c;
          auVar66._0_4_ = uVar22 & ((uint)fVar34 ^ local_1a8._0_4_ & 0x80000000);
          auVar66._4_4_ = uVar25 & ((uint)fVar51 ^ local_1a8._4_4_ & 0x80000000);
          auVar66._8_4_ = uVar29 & ((uint)fVar52 ^ (uint)fStack_1a0 & 0x80000000);
          auVar66._12_4_ = uVar30 & ((uint)fVar53 ^ (uint)fStack_19c & 0x80000000);
          _local_1a8 = auVar74 | auVar66;
        }
        if (local_1a8._0_4_ == 0.0) {
          FUN_013b8930(local_120);
          goto LAB_013bff0d;
        }
        FUN_013b8930(local_120);
        _local_1d8 = _local_1a8;
        bVar4 = local_1a8._0_4_ < 0.0;
      }
      iVar11 = 0;
      _local_1a8 = auVar42;
      if (bVar4) goto LAB_013c06d0;
LAB_013c0c25:
      bVar4 = false;
      goto LAB_013c06fc;
    }
    if (iVar11 == 0) {
      bVar4 = param_1 < 0.0;
      if ((bVar4) && (pVVar13 = (Vertex *)getFirstVertex(this), pVVar13 != (Vertex *)0x0)) {
        do {
          pfVar14 = (float *)getSourcePosition(this,pVVar13);
          fVar34 = (*pfVar14 - local_1b8) * (*pfVar14 - local_1b8);
          fVar51 = (pfVar14[1] - fStack_1b4) * (pfVar14[1] - fStack_1b4);
          fVar52 = (pfVar14[2] - fStack_1b0) * (pfVar14[2] - fStack_1b0);
          auVar44._0_4_ = fVar52 + fVar51 + fVar34;
          auVar44._4_4_ = fVar52 + fVar51 + fVar34;
          auVar44._8_4_ = fVar52 + fVar51 + fVar34;
          auVar44._12_4_ = fVar52 + fVar51 + fVar34;
          in_XMM4 = rsqrtps(ZEXT816(0),auVar44);
          fVar34 = in_XMM4._0_4_;
          fVar51 = in_XMM4._4_4_;
          fVar52 = in_XMM4._8_4_;
          fVar53 = in_XMM4._12_4_;
          fVar34 = (float)(~-(uint)(auVar44._0_4_ <= 0.0) &
                          (uint)(fVar34 * 0.5 * (3.0 - auVar44._0_4_ * fVar34 * fVar34) *
                                auVar44._0_4_));
          if (fVar34 < 0.0 - (float)local_1d8._0_4_) {
            local_1d8._0_4_ = 0.0 - fVar34;
            local_1d8._4_4_ =
                 0.0 - (float)(~-(uint)(auVar44._4_4_ <= 0.0) &
                              (uint)(fVar51 * 0.5 * (3.0 - auVar44._4_4_ * fVar51 * fVar51) *
                                    auVar44._4_4_));
            fStack_1d0 = 0.0 - (float)(~-(uint)(auVar44._8_4_ <= 0.0) &
                                      (uint)(fVar52 * 0.5 * (3.0 - auVar44._8_4_ * fVar52 * fVar52)
                                            * auVar44._8_4_));
            fStack_1cc = 0.0 - (float)(~-(uint)(auVar44._12_4_ <= 0.0) &
                                      (uint)(fVar53 * 0.5 * (3.0 - auVar44._12_4_ * fVar53 * fVar53)
                                            * auVar44._12_4_));
          }
          pVVar13 = (Vertex *)getNext(this,pVVar13);
        } while (pVVar13 != (Vertex *)0x0);
        bVar4 = (float)local_1d8._0_4_ < 0.0;
      }
      local_b8 = (hkVector4f *)0x0;
      uStack_b0 = -0x8000000000000000;
      iVar11 = getNumVertices(this);
      if ((int)(uStack_b0._4_4_ & 0x3fffffff) < iVar11) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar11,0x10);
      }
      for (pVVar13 = (Vertex *)getFirstVertex(this); pVVar13 != (Vertex *)0x0;
          pVVar13 = (Vertex *)getNext(this,pVVar13)) {
        pfVar14 = (float *)getSourcePosition(this,pVVar13);
        fStack_1ac = (float)((ulong)uVar9 >> 0x20);
        fVar53 = *pfVar14 - local_1b8;
        fVar54 = pfVar14[1] - fStack_1b4;
        fVar69 = pfVar14[2] - fStack_1b0;
        fVar34 = fVar53 * fVar53;
        fVar51 = fVar54 * fVar54;
        fVar52 = fVar69 * fVar69;
        auVar38._0_4_ = fVar52 + fVar51 + fVar34;
        auVar38._4_4_ = fVar52 + fVar51 + fVar34;
        auVar38._8_4_ = fVar52 + fVar51 + fVar34;
        auVar38._12_4_ = fVar52 + fVar51 + fVar34;
        auVar71 = rsqrtps(in_XMM4,auVar38);
        fVar34 = auVar71._0_4_;
        fVar51 = auVar71._4_4_;
        fVar52 = auVar71._8_4_;
        fVar75 = auVar71._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - auVar38._0_4_ * fVar34 * fVar34;
        in_XMM4._4_4_ = (float)0x40400000 - auVar38._4_4_ * fVar51 * fVar51;
        in_XMM4._8_4_ = (float)0x40400000 - auVar38._8_4_ * fVar52 * fVar52;
        in_XMM4._12_4_ = (float)0x40400000 - auVar38._12_4_ * fVar75 * fVar75;
        auVar70._0_4_ =
             (float)(~-(uint)(auVar38._0_4_ <= 0.0) &
                    (uint)(fVar34 * (float)0x3f000000 * in_XMM4._0_4_ * auVar38._0_4_));
        auVar70._4_4_ =
             (float)(~-(uint)(auVar38._4_4_ <= 0.0) &
                    (uint)(fVar51 * (float)0x3f000000 * in_XMM4._4_4_ * auVar38._4_4_));
        auVar70._8_4_ =
             (float)(~-(uint)(auVar38._8_4_ <= 0.0) &
                    (uint)(fVar52 * (float)0x3f000000 * in_XMM4._8_4_ * auVar38._8_4_));
        auVar70._12_4_ =
             (float)(~-(uint)(auVar38._12_4_ <= 0.0) &
                    (uint)(fVar75 * (float)0x3f000000 * in_XMM4._12_4_ * auVar38._12_4_));
        if (fVar33 < auVar70._0_4_) {
          auVar37._0_4_ = (float)local_1d8._0_4_ + auVar70._0_4_;
          auVar37._4_4_ = (float)local_1d8._4_4_ + auVar70._4_4_;
          auVar37._8_4_ = fStack_1d0 + auVar70._8_4_;
          auVar37._12_4_ = fStack_1cc + auVar70._12_4_;
          if (auVar37._0_4_ < fVar33) {
            auVar37 = auVar42;
          }
          auVar71 = divps(auVar37,auVar70);
          lVar23 = (long)(int)(uint)uStack_b0;
          fVar34 = auVar71._0_4_ * fVar53 + local_1b8;
          fVar51 = auVar71._4_4_ * fVar54 + fStack_1b4;
          fVar52 = auVar71._8_4_ * fVar69 + fStack_1b0;
          fStack_1ac = auVar71._12_4_ * (pfVar14[3] - fStack_1ac) + fStack_1ac;
          if ((uint)uStack_b0 == (uStack_b0._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,0x10);
            lVar23 = (long)(int)(uint)uStack_b0;
          }
        }
        else {
          pfVar14 = (float *)getSourcePosition(this,pVVar13);
          if ((uint)uStack_b0 == (uStack_b0._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,0x10);
          }
          fVar34 = *pfVar14;
          fVar51 = pfVar14[1];
          fVar52 = pfVar14[2];
          fStack_1ac = pfVar14[3];
          lVar23 = (long)(int)(uint)uStack_b0;
        }
        phVar21 = local_b8 + lVar23 * 0x10;
        *(float *)phVar21 = fVar34;
        *(float *)(phVar21 + 4) = fVar51;
        *(float *)(phVar21 + 8) = fVar52;
        *(float *)(phVar21 + 0xc) = fStack_1ac;
        uStack_b0 = CONCAT44(uStack_b0._4_4_,(uint)uStack_b0 + 1);
      }
      iVar11 = getDimensions(this);
      if (iVar11 == 2) {
        pBVar15 = (BuildConfig *)getConfiguration(this);
        phVar21 = (hkVector4f *)getProjectionPlane(this);
        uStack_6c = 0x10;
        local_78 = local_b8;
        uStack_70 = (uint)uStack_b0;
        buildPlanar(this,(hkStridedVertices *)&local_78,phVar21,pBVar15);
      }
      else {
        pBVar15 = (BuildConfig *)getConfiguration(this);
        uStack_6c = 0x10;
        local_78 = local_b8;
        uStack_70 = (uint)uStack_b0;
        build(this,(hkStridedVertices *)&local_78,pBVar15);
      }
      lVar23 = uStack_b0;
      uVar22 = uStack_b0._4_4_;
      uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
      if (-1 < lVar23) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_b8,uVar22 << 4);
      }
    }
    else {
      bVar4 = param_1 < 0.0;
    }
  }
  if (bVar4) {
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
    local_b8 = (hkVector4f *)0x0;
    uStack_b0 = -0x8000000000000000;
    fetchPositions(this,1,&local_b8);
    if (0 < (int)(uint)uStack_b0) {
      lVar23 = (ulong)((uint)uStack_b0 - 1) * 0x10;
      lVar10 = lVar23 + 0x10;
      phVar21 = local_b8;
      do {
        auVar39._0_4_ =
             -(uint)(*(float *)phVar21 <= local_e8._0_4_ && local_f8 <= *(float *)phVar21);
        auVar39._4_4_ =
             -(uint)(*(float *)(phVar21 + 4) <= local_e8._4_4_ &&
                    fStack_f4 <= *(float *)(phVar21 + 4));
        auVar39._8_4_ =
             -(uint)(*(float *)(phVar21 + 8) <= local_e8._8_4_ &&
                    fStack_f0 <= *(float *)(phVar21 + 8));
        auVar39._12_4_ =
             -(uint)(*(float *)(phVar21 + 0xc) <= local_e8._12_4_ &&
                    fStack_ec <= *(float *)(phVar21 + 0xc));
        uVar22 = movmskps((int)lVar23,auVar39);
        if ((uVar22 & 7) != 7) {
          bVar4 = true;
          pBVar15 = (BuildConfig *)getConfiguration(this);
          uStack_6c = 0x10;
          local_78 = local_108;
          uStack_70 = local_100;
          build(this,(hkStridedVertices *)&local_78,pBVar15);
          goto LAB_013c027a;
        }
        phVar21 = phVar21 + 0x10;
        lVar23 = 7;
      } while (phVar21 != local_b8 + lVar10);
    }
    bVar4 = false;
LAB_013c027a:
    iVar11 = getNumVertices(this);
    if (iVar11 == 0) {
      pBVar15 = (BuildConfig *)getConfiguration(this);
      uStack_6c = 0x10;
      local_78 = local_108;
      uStack_70 = local_100;
      build(this,(hkStridedVertices *)&local_78,pBVar15);
    }
    lVar23 = uStack_b0;
    uVar22 = uStack_b0._4_4_;
    uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
    if (-1 < lVar23) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b8,uVar22 << 4);
    }
    if ((!bVar4) && (iVar11 = getNumVertices(this), (int)local_100 < iVar11)) {
      local_d8 = (float *)0x0;
      local_d0 = 0;
      local_cc = 0x80000000;
      fetchPositions(this,1,&local_d8);
      auVar42 = (undefined1  [16])g_intVectorConstants._32_16_;
      local_b8 = (hkVector4f *)0x0;
      uStack_b0 = -0x8000000000000000;
      if ((int)local_100 < 1) {
        uVar22 = 0;
        phVar21 = (hkVector4f *)0x0;
        iVar11 = 0;
LAB_013c04a2:
        iVar27 = -0x80000000;
      }
      else {
        auVar82._8_4_ = 0xffffffff;
        auVar82._0_8_ = 0xffffffffffffffff;
        auVar82._12_4_ = 0xffffffff;
        lVar23 = 0;
        uVar22 = 0;
        iVar11 = 0;
        uVar25 = local_100;
        do {
          iVar27 = -1;
          if (0 < (int)local_d0) {
            auVar56._8_4_ = 0x7f7fffee;
            auVar56._0_8_ = 0x7f7fffee7f7fffee;
            auVar56._12_4_ = 0x7f7fffee;
            phVar21 = local_108 + lVar23;
            pfVar14 = local_d8 + 4;
            pfVar19 = local_d8;
            auVar71 = auVar82;
            auVar80 = (undefined1  [16])0x0;
            while( true ) {
              pfVar20 = pfVar14;
              fVar33 = (*(float *)phVar21 - *pfVar19) * (*(float *)phVar21 - *pfVar19);
              fVar51 = (*(float *)(phVar21 + 4) - pfVar19[1]) *
                       (*(float *)(phVar21 + 4) - pfVar19[1]);
              fVar53 = (*(float *)(phVar21 + 8) - pfVar19[2]) *
                       (*(float *)(phVar21 + 8) - pfVar19[2]);
              fVar34 = fVar53 + fVar51 + fVar33;
              fVar52 = fVar53 + fVar51 + fVar33;
              fVar54 = fVar53 + fVar51 + fVar33;
              fVar53 = fVar53 + fVar51 + fVar33;
              uVar29 = -(uint)(fVar34 < auVar56._0_4_);
              uVar30 = -(uint)(fVar52 < auVar56._4_4_);
              uVar31 = -(uint)(fVar54 < auVar56._8_4_);
              uVar32 = -(uint)(fVar53 < auVar56._12_4_);
              auVar63._4_4_ = uVar30;
              auVar63._0_4_ = uVar29;
              auVar63._8_4_ = uVar31;
              auVar63._12_4_ = uVar32;
              auVar78._0_4_ = ~uVar29 & (uint)auVar56._0_4_;
              auVar78._4_4_ = ~uVar30 & (uint)auVar56._4_4_;
              auVar78._8_4_ = ~uVar31 & (uint)auVar56._8_4_;
              auVar78._12_4_ = ~uVar32 & (uint)auVar56._12_4_;
              auVar55._0_4_ = uVar29 & (uint)fVar34;
              auVar55._4_4_ = uVar30 & (uint)fVar52;
              auVar55._8_4_ = uVar31 & (uint)fVar54;
              auVar55._12_4_ = uVar32 & (uint)fVar53;
              auVar56 = auVar55 | auVar78;
              auVar76._0_4_ = auVar80._0_4_ + auVar42._0_4_;
              auVar76._4_4_ = auVar80._4_4_ + auVar42._4_4_;
              auVar76._8_4_ = auVar80._8_4_ + auVar42._8_4_;
              auVar76._12_4_ = auVar80._12_4_ + auVar42._12_4_;
              auVar71 = auVar80 & auVar63 | ~auVar63 & auVar71;
              iVar27 = auVar71._0_4_;
              if (pfVar20 == local_d8 + 4 + (ulong)(local_d0 - 1) * 4) break;
              pfVar14 = pfVar20 + 4;
              pfVar19 = pfVar20;
              auVar80 = auVar76;
            }
          }
          if ((int)uVar22 < 1) {
LAB_013c0449:
            if ((uStack_b0._4_4_ & 0x3fffffff) == uVar22) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_b8,4);
              uVar22 = (uint)uStack_b0;
            }
            *(int *)((long)local_b8 + (long)(int)uVar22 * 4) = iVar27;
            uVar22 = (uint)uStack_b0 + 1;
            uStack_b0 = CONCAT44(uStack_b0._4_4_,uVar22);
            uVar25 = local_100;
          }
          else if (*(int *)local_b8 != iVar27) {
            uVar29 = 0;
            piVar24 = (int *)local_b8;
            do {
              piVar24 = piVar24 + 1;
              uVar29 = uVar29 + 1;
              if (uVar29 == uVar22) goto LAB_013c0449;
            } while (*piVar24 != iVar27);
          }
          iVar11 = iVar11 + 1;
          lVar23 = lVar23 + 0x10;
        } while (iVar11 < (int)uVar25);
        phVar21 = (hkVector4f *)0x0;
        iVar11 = 0;
        if (uVar22 == 0) goto LAB_013c04a2;
        local_10c = uVar22 << 4;
        phVar21 = (hkVector4f *)
                  (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                            (&hkContainerTempAllocator::s_alloc,&local_10c);
        iVar27 = local_10c + 0xf;
        if (-1 < local_10c) {
          iVar27 = local_10c;
        }
        iVar27 = iVar27 >> 4;
        iVar11 = (uint)uStack_b0;
        if (iVar27 == 0) goto LAB_013c04a2;
      }
      lVar23 = 0;
      iVar26 = 0;
      if (0 < iVar11) {
        do {
          iVar26 = iVar26 + 1;
          uVar35 = *(undefined8 *)(local_d8 + (long)*(int *)((long)local_b8 + lVar23) * 4 + 2);
          *(undefined8 *)(phVar21 + lVar23 * 4) =
               *(undefined8 *)(local_d8 + (long)*(int *)((long)local_b8 + lVar23) * 4);
          *(undefined8 *)(phVar21 + lVar23 * 4 + 8) = uVar35;
          lVar23 = lVar23 + 4;
        } while (iVar26 < (int)(uint)uStack_b0);
      }
      pBVar15 = (BuildConfig *)getConfiguration(this);
      uStack_6c = 0x10;
      local_78 = phVar21;
      uStack_70 = uVar22;
      build(this,(hkStridedVertices *)&local_78,pBVar15);
      if (-1 < iVar27) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,phVar21,iVar27 << 4);
      }
      lVar23 = uStack_b0;
      uVar22 = uStack_b0._4_4_;
      uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
      if (-1 < lVar23) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_b8,uVar22 * 4);
      }
      local_b8 = (hkVector4f *)0x0;
      uStack_b0 = CONCAT44(0x80000000,(uint)uStack_b0);
      local_d0 = 0;
      if (-1 < (int)local_cc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
      }
    }
  }
  buildMassProperties(this);
  buildIndices(this,0);
LAB_013bff0d:
  local_100 = 0;
  if (-1 < local_fc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_108,local_fc << 4);
  }
  return;
}

