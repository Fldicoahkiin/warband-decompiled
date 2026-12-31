// hkgpConvexHull::absoluteScale(float, hkgpConvexHull::AbsoluteScaleConfig const&)  Linux 0x13bfdd0

/* hkgpConvexHull::absoluteScale(float, hkgpConvexHull::AbsoluteScaleConfig const&) */

float __thiscall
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
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  Vertex *pVVar14;
  float *pfVar15;
  BuildConfig *pBVar16;
  Triangle *pTVar17;
  undefined1 (*pauVar18) [16];
  hkSphere *phVar19;
  float *pfVar20;
  float *pfVar21;
  hkVector4f *extraout_RAX;
  float *extraout_RAX_00;
  hkVector4f *phVar22;
  uint uVar23;
  long lVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  undefined1 (*pauVar29) [16];
  undefined8 *in_FS_OFFSET;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [12];
  float fVar52;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar63;
  undefined1 auVar62 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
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
  
  lVar24 = *(long *)(this + 0x10);
  if (*(char *)(lVar24 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar24 + 0x1e8);
    lVar24 = *(long *)(this + 0x10);
  }
  if (*(char *)(lVar24 + 0x1ec) == '\0') {
    puVar13 = (undefined8 *)getCentroid(this);
  }
  else {
    puVar13 = (undefined8 *)getCenterOfMass(this);
  }
  uVar9 = *puVar13;
  uVar10 = puVar13[1];
  fVar36 = *(float *)(param_2 + 4);
  auVar43._4_4_ = fVar36;
  auVar43._0_4_ = fVar36;
  auVar43._8_4_ = fVar36;
  auVar43._12_4_ = fVar36;
  local_1d8 = CONCAT44(param_1,param_1);
  fStack_1d0 = param_1;
  fStack_1cc = param_1;
  local_108 = (hkVector4f *)0x0;
  local_100 = 0;
  local_fc = -0x80000000;
  fetchPositions(this,1,&local_108);
  hkAabbUtil::calcAabb(local_108,local_100,(hkAabb *)&local_f8);
  iVar12 = *(int *)param_2;
  fStack_1b0 = (float)uVar10;
  local_1b8 = (float)uVar9;
  fStack_1b4 = (float)((ulong)uVar9 >> 0x20);
  if (iVar12 == 1) {
    _local_1a8 = ZEXT816(0);
    iVar12 = 0;
    if (0.0 <= param_1) goto LAB_013c0c25;
LAB_013c06d0:
    for (; iVar28 = getNumPlanes(this), iVar12 < iVar28; iVar12 = iVar12 + 1) {
      pfVar15 = (float *)getPlane(this,iVar12);
      fVar34 = fStack_1b0 * pfVar15[2] + local_1b8 * *pfVar15;
      fVar35 = pfVar15[3] + fStack_1b4 * pfVar15[1];
      fVar52 = local_1b8 * *pfVar15 + fStack_1b0 * pfVar15[2];
      fVar53 = fStack_1b4 * pfVar15[1] + pfVar15[3];
      auVar41._0_4_ = fVar35 + fVar34 + (float)local_1a8._0_4_;
      auVar41._4_4_ = fVar34 + fVar35 + (float)local_1a8._4_4_;
      auVar41._8_4_ = fVar53 + fVar52 + fStack_1a0;
      auVar41._12_4_ = fVar52 + fVar53 + fStack_19c;
      _local_1d8 = maxps(auVar41,_local_1d8);
    }
    if (0.0 <= local_1d8._0_4_) {
      fVar36 = 0.0;
      goto LAB_013bff0d;
    }
    bVar4 = local_1d8._0_4_ < 0.0;
LAB_013c06fc:
    uVar23 = getNumPlanes(this);
    local_78 = (hkVector4f *)0x0;
    local_68 = (hkVector4f *)0x0;
    uStack_70 = 0;
    uStack_6c = 0x80000000;
    uStack_60 = uVar23;
    if (uVar23 != 0) {
      uVar26 = uVar23 * 0x10 + 0x7f & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_68 = *(hkVector4f **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < (int)uVar26) ||
         (*(hkVector4f **)(phVar3 + 0x20) < local_68 + (int)uVar26)) {
        hkLifoAllocator::allocateFromNewSlab(phVar3,uVar26);
        local_68 = extraout_RAX;
      }
      else {
        *(hkVector4f **)(phVar3 + 0x18) = local_68 + (int)uVar26;
      }
    }
    uStack_6c = uVar23 | 0x80000000;
    iVar28 = 0;
    local_78 = local_68;
    iVar12 = getNumPlanes(this);
    if (0 < iVar12) {
      do {
        pauVar18 = (undefined1 (*) [16])getPlane(this,iVar28);
        auVar43 = *pauVar18;
        fVar34 = auVar43._12_4_;
        fVar35 = local_1b8 * auVar43._0_4_;
        fVar52 = fStack_1b4 * auVar43._4_4_;
        fVar53 = fStack_1b0 * auVar43._8_4_;
        fVar54 = fVar53 + fVar35;
        fVar55 = fVar34 + fVar52;
        fVar35 = fVar35 + fVar53;
        fVar52 = fVar52 + fVar34;
        auVar42._0_4_ = fVar55 + fVar54 + fVar36;
        auVar42._4_4_ = fVar54 + fVar55 + fVar36;
        auVar42._8_4_ = fVar52 + fVar35 + fVar36;
        auVar42._12_4_ = fVar35 + fVar52 + fVar36;
        auVar71 = maxps(auVar42,_local_1d8);
        auVar58._0_12_ = auVar43._0_12_;
        auVar58._12_4_ = fVar34 - auVar71._12_4_;
        if (uStack_70 == (uStack_6c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,0x10);
        }
        iVar28 = iVar28 + 1;
        *(undefined1 (*) [16])(local_78 + (long)(int)uStack_70 * 0x10) = auVar58;
        uStack_70 = uStack_70 + 1;
      } while (iVar28 != iVar12);
    }
    iVar12 = getDimensions(this);
    uVar23 = uStack_70;
    if (iVar12 == 2) {
      pBVar16 = (BuildConfig *)getConfiguration(this);
      phVar22 = (hkVector4f *)getProjectionPlane(this);
      buildFromPlanes(this,local_78,uStack_70,phVar22,pBVar16);
    }
    else if (((int)uStack_70 < 0x11) || (!bVar4)) {
      pBVar16 = (BuildConfig *)getConfiguration(this);
      buildFromPlanes(this,local_78,uVar23,pBVar16);
    }
    else {
      local_10c = uStack_70 << 5;
      uStack_1f0._0_4_ = (float)0x7f7fffee;
      local_1f8 = 0x7f7fffee7f7fffee;
      uStack_1f0._4_4_ = 0x7f7fffee;
      uStack_220._0_4_ = -3.40282e+38;
      local_228 = 0xff7fffeeff7fffee;
      uStack_220._4_4_ = -3.40282e+38;
      pfVar15 = (float *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                   (&hkContainerTempAllocator::s_alloc,&local_10c);
      iVar12 = local_10c;
      if (local_10c < 0) {
        iVar12 = local_10c + 0x1f;
      }
      local_198 = -0x80000000;
      iVar28 = iVar12 >> 5;
      if (iVar12 >> 5 == 0) {
        iVar28 = local_198;
      }
      pfVar20 = pfVar15;
      do {
        pfVar20[0] = 3.40282e+38;
        pfVar20[1] = 3.40282e+38;
        *(undefined8 *)(pfVar20 + 2) = uStack_1f0;
        pfVar21 = pfVar20 + 8;
        puVar13 = (undefined8 *)((long)pfVar15 + (long)pfVar20 + (0x10 - (long)pfVar15));
        *puVar13 = 0xff7fffeeff7fffee;
        puVar13[1] = uStack_220;
        pfVar20 = pfVar21;
      } while (pfVar21 != pfVar15 + (ulong)(uVar23 - 1) * 8 + 8);
      for (pTVar17 = (Triangle *)getFirstTriangle(this); pTVar17 != (Triangle *)0x0;
          pTVar17 = (Triangle *)getNext(this,pTVar17)) {
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
        iVar12 = getPlaneIndex(this,pTVar17);
        pVVar14 = (Vertex *)getVertex(this,pTVar17,0);
        pauVar29 = (undefined1 (*) [16])(pfVar15 + (long)iVar12 * 8);
        pauVar18 = (undefined1 (*) [16])getSourcePosition(this,pVVar14);
        auVar43 = minps(*pauVar29,*pauVar18);
        *pauVar29 = auVar43;
        auVar43 = maxps(pauVar29[1],*pauVar18);
        pauVar29[1] = auVar43;
        pVVar14 = (Vertex *)getVertex(this,pTVar17,1);
        pauVar18 = (undefined1 (*) [16])getSourcePosition(this,pVVar14);
        auVar43 = minps(*pauVar29,*pauVar18);
        *pauVar29 = auVar43;
        auVar43 = maxps(pauVar29[1],*pauVar18);
        pauVar29[1] = auVar43;
        pVVar14 = (Vertex *)getVertex(this,pTVar17,2);
        pauVar18 = (undefined1 (*) [16])getSourcePosition(this,pVVar14);
        auVar43 = minps(*pauVar29,*pauVar18);
        *pauVar29 = auVar43;
        auVar43 = maxps(pauVar29[1],*pauVar18);
        pauVar29[1] = auVar43;
      }
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
      local_10c = uVar23 << 4;
      phVar19 = (hkSphere *)
                (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                          (&hkContainerTempAllocator::s_alloc,&local_10c);
      iVar12 = local_10c;
      if (local_10c < 0) {
        iVar12 = local_10c + 0xf;
      }
      iVar27 = -0x80000000;
      if (iVar12 >> 4 != 0) {
        iVar27 = iVar12 >> 4;
      }
      lVar24 = 0;
      pfVar20 = pfVar15;
      do {
        pfVar21 = (float *)((long)pfVar15 + (long)pfVar20 + (0x10 - (long)pfVar15));
        fVar34 = (*pfVar20 + *pfVar21) * (float)0x3f000000;
        fVar52 = (pfVar20[1] + pfVar21[1]) * (float)0x3f000000;
        fVar53 = (pfVar20[2] + pfVar21[2]) * (float)0x3f000000;
        phVar22 = local_78 + lVar24;
        fVar54 = *(float *)phVar22 * fVar34;
        fVar55 = *(float *)(phVar22 + 4) * fVar52;
        fVar75 = *(float *)(phVar22 + 8) * fVar53;
        fVar36 = fVar75 + fVar54;
        fVar35 = *(float *)(phVar22 + 0xc) + fVar55;
        fVar34 = (0.0 - (fVar35 + fVar36)) * *(float *)phVar22 + fVar34;
        fVar52 = (0.0 - (fVar36 + fVar35)) * *(float *)(phVar22 + 4) + fVar52;
        fVar53 = (0.0 - (fVar55 + *(float *)(phVar22 + 0xc) + fVar54 + fVar75)) *
                 *(float *)(phVar22 + 8) + fVar53;
        uVar6 = *(undefined4 *)(phVar19 + lVar24 + 0xc);
        phVar1 = phVar19 + lVar24;
        *(float *)phVar1 = fVar34;
        *(float *)(phVar1 + 4) = fVar52;
        *(float *)(phVar1 + 8) = fVar53;
        *(undefined4 *)(phVar1 + 0xc) = uVar6;
        pfVar21 = (float *)((long)pfVar15 + (long)pfVar20 + (0x10 - (long)pfVar15));
        fVar36 = *pfVar20;
        pfVar7 = pfVar20 + 1;
        pfVar8 = pfVar20 + 2;
        pfVar20 = pfVar20 + 8;
        fVar36 = (*pfVar21 - fVar36) * (float)0x3f000000;
        fVar35 = (pfVar21[1] - *pfVar7) * (float)0x3f000000;
        fVar54 = (pfVar21[2] - *pfVar8) * (float)0x3f000000;
        fVar36 = fVar36 * fVar36;
        fVar35 = fVar35 * fVar35;
        fVar54 = fVar54 * fVar54;
        auVar44._0_4_ = fVar54 + fVar35 + fVar36;
        auVar44._4_4_ = fVar54 + fVar35 + fVar36;
        auVar44._8_4_ = fVar54 + fVar35 + fVar36;
        auVar44._12_4_ = fVar54 + fVar35 + fVar36;
        auVar43 = rsqrtps(in_XMM5,auVar44);
        fVar36 = auVar43._12_4_;
        in_XMM5._0_4_ = (float)0x40400000 - auVar44._0_4_ * auVar43._0_4_ * auVar43._0_4_;
        in_XMM5._4_4_ = (float)0x40400000 - auVar44._4_4_ * auVar43._4_4_ * auVar43._4_4_;
        in_XMM5._8_4_ = (float)0x40400000 - auVar44._8_4_ * auVar43._8_4_ * auVar43._8_4_;
        in_XMM5._12_4_ = (float)0x40400000 - auVar44._12_4_ * fVar36 * fVar36;
        phVar1 = phVar19 + lVar24;
        *(float *)phVar1 = fVar34;
        *(float *)(phVar1 + 4) = fVar52;
        *(float *)(phVar1 + 8) = fVar53;
        *(float *)(phVar1 + 0xc) =
             (float)(~-(uint)(auVar44._12_4_ <= 0.0) &
                    (uint)(fVar36 * (float)0x3f000000 * in_XMM5._12_4_ * auVar44._12_4_)) +
             (float)0x34000000;
        lVar24 = lVar24 + 0x10;
      } while (pfVar15 + (ulong)(uVar23 - 1) * 8 + 8 != pfVar20);
      pBVar16 = (BuildConfig *)getConfiguration(this);
      buildFromDiscs(this,local_78,phVar19,uVar23,pBVar16);
      if (-1 < iVar27) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,phVar19,iVar27 << 4);
      }
      if (-1 < iVar28) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,pfVar15,iVar28 << 5);
      }
    }
    hkLocalArray<hkVector4f>::~hkLocalArray((hkLocalArray<hkVector4f> *)&local_78);
  }
  else {
    if (iVar12 == 2) {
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
        iVar12 = getNumPlanes(this);
        auVar69._8_4_ = 0x7f7fffee;
        auVar69._0_8_ = 0x7f7fffee7f7fffee;
        auVar69._12_4_ = 0x7f7fffee;
        if (0 < iVar12) {
          iVar28 = 0;
          do {
            phVar22 = (hkVector4f *)getPlane(this,iVar28);
            iVar28 = iVar28 + 1;
            fVar34 = getMinimumDistanceFromPlane(this,phVar22);
            auVar81._0_4_ = 0.0 - fVar34;
            auVar81._4_4_ = 0.0 - extraout_var._0_4_;
            auVar81._8_4_ = 0.0 - extraout_var._4_4_;
            auVar81._12_4_ = 0.0 - extraout_var._8_4_;
            auVar69 = minps(auVar69,auVar81);
          } while (iVar28 != iVar12);
        }
        local_168 = auVar69._0_4_ * (float)0x3e800000;
        fStack_164 = auVar69._4_4_ * (float)0x3e800000;
        fStack_160 = auVar69._8_4_ * (float)0x3e800000;
        fStack_15c = auVar69._12_4_ * (float)0x3e800000;
      }
      fVar34 = auVar71._0_4_;
      bVar5 = param_1 < 0.0 - local_168;
      if (0.0 < fVar34 || bVar5) {
        uVar23 = getNumVertices(this);
        local_d8 = (float *)0x0;
        local_d0 = 0;
        local_cc = 0x80000000;
        local_c0 = uVar23;
        if (uVar23 == 0) {
          pfVar15 = (float *)0x0;
          local_d0 = 0;
          local_c8 = (float *)0x0;
        }
        else {
          uVar26 = uVar23 * 0x30 + 0x7f & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          local_c8 = *(float **)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < (int)uVar26) ||
             (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar26 + (long)local_c8))) {
            hkLifoAllocator::allocateFromNewSlab(phVar3,uVar26);
            local_c8 = extraout_RAX_00;
          }
          else {
            *(long *)(phVar3 + 0x18) = (long)(int)uVar26 + (long)local_c8;
          }
          local_cc = uVar23 | 0x80000000;
          local_d8 = local_c8;
          if ((int)(uVar23 & 0x3fffffff) < (int)uVar23) {
            uVar26 = (uVar23 & 0x3fffffff) * 2;
            uVar30 = uVar23;
            if ((int)uVar23 <= (int)uVar26) {
              uVar30 = uVar26;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,uVar30,0x30
                      );
            pfVar15 = local_d8 + (long)(int)local_d0 * 0xc;
          }
          else {
            pfVar15 = local_c8 + (long)(int)local_d0 * 0xc;
          }
        }
        local_120 = &local_d8;
        if (0 < (int)(uVar23 - local_d0)) {
          pfVar20 = pfVar15;
          do {
            *pfVar20 = 0.0;
            pfVar21 = pfVar20 + 0xc;
            pfVar20[4] = 0.0;
            pfVar20[5] = 0.0;
            pfVar20[6] = 0.0;
            pfVar20[7] = 0.0;
            pfVar20 = pfVar21;
          } while (pfVar21 != pfVar15 + (ulong)((uVar23 - local_d0) - 1) * 0xc + 0xc);
        }
        local_138 = (undefined1  [8])(local_1d8 & 0x7fffffff7fffffff);
        fStack_130 = ABS(param_1);
        fStack_12c = ABS(param_1);
        local_d0 = uVar23;
        pTVar17 = (Triangle *)getFirstTriangle(this);
        _local_188 = (undefined1  [16])g_vectorfConstants._544_16_;
        pfVar15 = local_d8;
        while( true ) {
          g_vectorfConstants._544_16_ = _local_188;
          local_d8 = pfVar15;
          if (pTVar17 == (Triangle *)0x0) break;
          local_b8 = (hkVector4f *)0x0;
          uStack_b0 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          uStack_80 = 0;
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x10));
          pfVar21 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x18));
          local_b8 = (hkVector4f *)CONCAT44(pfVar21[1] - pfVar20[1],*pfVar21 - *pfVar20);
          uStack_b0 = CONCAT44(pfVar21[3] - pfVar20[3],pfVar21[2] - pfVar20[2]);
          uVar2 = *(ulong *)(pTVar17 + 0x28);
          fVar35 = (float)getPlaneIndex(this,pTVar17);
          iVar12 = *(int *)(*(long *)(pTVar17 + 0x10) + 0x34);
          fVar52 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          if (fVar35 == fVar52) {
            auVar37 = ZEXT812(0);
          }
          else {
            auVar37._8_4_ = 0;
            auVar37._0_8_ = SUB128(ZEXT412((uint)0x3f800000),0);
          }
          pfVar15 = pfVar15 + (long)iVar12 * 0xc;
          fVar52 = *pfVar15;
          if (fVar52 == 1.4013e-45) {
            if (fVar35 != pfVar15[1]) {
LAB_013c1211:
              pfVar15[(long)(int)fVar52 + 1] = fVar35;
              *pfVar15 = (float)((int)fVar52 + 1);
            }
          }
          else if (fVar52 == 2.8026e-45) {
            if ((fVar35 != pfVar15[1]) && (fVar35 != pfVar15[2])) {
              pfVar15[3] = fVar35;
              *pfVar15 = 4.2039e-45;
              FUN_013bc580(pfVar15,this);
            }
          }
          else {
            if (fVar52 == 0.0) goto LAB_013c1211;
            if (((fVar35 != pfVar15[1]) && (fVar35 != pfVar15[2])) && (fVar35 != pfVar15[3])) {
              FUN_013bc630(pfVar15,this,fVar35);
              FUN_013bc740(pfVar15,this,fVar35);
              FUN_013bc850(pfVar15,this,fVar35);
            }
          }
          pfVar15 = local_d8;
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x18));
          pfVar21 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x20));
          local_a8 = CONCAT44(pfVar21[1] - pfVar20[1],*pfVar21 - *pfVar20);
          uStack_a0 = CONCAT44(pfVar21[3] - pfVar20[3],pfVar21[2] - pfVar20[2]);
          uVar2 = *(ulong *)(pTVar17 + 0x30);
          fVar52 = (float)getPlaneIndex(this,pTVar17);
          iVar12 = *(int *)(*(long *)(pTVar17 + 0x18) + 0x34);
          fVar53 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          local_1f8._0_4_ = auVar37._0_4_;
          fVar35 = 0.0;
          uStack_1f0._0_4_ = auVar37._8_4_;
          if (fVar52 != fVar53) {
            fVar35 = (float)0x3f800000;
          }
          pfVar15 = pfVar15 + (long)iVar12 * 0xc;
          fVar53 = *pfVar15;
          if (fVar53 == 1.4013e-45) {
            if (fVar52 != pfVar15[1]) {
LAB_013c14cf:
              pfVar15[(long)(int)fVar53 + 1] = fVar52;
              *pfVar15 = (float)((int)fVar53 + 1);
            }
          }
          else if (fVar53 == 2.8026e-45) {
            if ((fVar52 != pfVar15[1]) && (fVar52 != pfVar15[2])) {
              pfVar15[3] = fVar52;
              *pfVar15 = 4.2039e-45;
              FUN_013bc580(pfVar15,this);
            }
          }
          else {
            if (fVar53 == 0.0) goto LAB_013c14cf;
            if (((fVar52 != pfVar15[1]) && (fVar52 != pfVar15[2])) && (fVar52 != pfVar15[3])) {
              FUN_013bc630(pfVar15,this,fVar52);
              FUN_013bc740(pfVar15,this,fVar52);
              FUN_013bc850(pfVar15,this,fVar52);
            }
          }
          pfVar15 = local_d8;
          pfVar20 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x20));
          pfVar21 = (float *)getSourcePosition(this,*(Vertex **)(pTVar17 + 0x10));
          local_98 = CONCAT44(pfVar21[1] - pfVar20[1],*pfVar21 - *pfVar20);
          uStack_90 = CONCAT44(pfVar21[3] - pfVar20[3],pfVar21[2] - pfVar20[2]);
          uVar2 = *(ulong *)(pTVar17 + 0x38);
          fVar52 = (float)getPlaneIndex(this,pTVar17);
          iVar12 = *(int *)(*(long *)(pTVar17 + 0x20) + 0x34);
          fVar53 = (float)getPlaneIndex(this,(Triangle *)(uVar2 & 0xfffffffffffffffc));
          if (fVar52 != fVar53) {
            uStack_1f0._0_4_ = (float)0x3f800000;
          }
          pfVar15 = pfVar15 + (long)iVar12 * 0xc;
          fVar53 = *pfVar15;
          if (fVar53 == 1.4013e-45) {
            if (fVar52 != pfVar15[1]) {
LAB_013c14ee:
              pfVar15[(long)(int)fVar53 + 1] = fVar52;
              *pfVar15 = (float)((int)fVar53 + 1);
            }
          }
          else if (fVar53 == 2.8026e-45) {
            if ((fVar52 != pfVar15[1]) && (fVar52 != pfVar15[2])) {
              pfVar15[3] = fVar52;
              *pfVar15 = 4.2039e-45;
              FUN_013bc580(pfVar15,this);
            }
          }
          else {
            if (fVar53 == 0.0) goto LAB_013c14ee;
            if (((fVar52 != pfVar15[1]) && (fVar52 != pfVar15[2])) && (fVar52 != pfVar15[3])) {
              FUN_013bc630(pfVar15,this,fVar52);
              FUN_013bc740(pfVar15,this,fVar52);
              FUN_013bc850(pfVar15,this,fVar52);
            }
          }
          if ((bVar5) &&
             (iVar12 = (int)((float)uStack_1f0 + fVar35 + (float)local_1f8), iVar12 != 0)) {
            hkMxVectorf_Implementation::lengthH<4,3,(hkMathAccuracyMode)2,(hkMathNegSqrtMode)1>::
            apply((hkVector4f *)&local_b8,(hkSimdFloat32 *)&local_78);
            auVar59._4_4_ = local_68._0_4_;
            auVar59._0_4_ = local_78._0_4_;
            auVar59._8_4_ = fStack_4c;
            auVar59._12_4_ = 0;
            auVar65._0_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar65._4_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar65._8_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            auVar65._12_4_ = (fStack_4c + local_68._0_4_ + local_78._0_4_) * (float)0x3f000000;
            fVar52 = (auVar65._8_4_ - fStack_4c) * (auVar65._0_4_ - local_78._0_4_);
            fVar53 = (auVar65._12_4_ - (float)0) * (auVar65._4_4_ - local_68._0_4_);
            fVar54 = (auVar65._0_4_ - local_78._0_4_) * (auVar65._8_4_ - fStack_4c);
            fVar55 = (auVar65._4_4_ - local_68._0_4_) * (auVar65._12_4_ - (float)0);
            auVar72._0_4_ = fVar53 * fVar52;
            auVar72._4_4_ = fVar52 * fVar53;
            auVar72._8_4_ = fVar55 * fVar54;
            auVar72._12_4_ = fVar54 * fVar55;
            auVar80 = rsqrtps(ZEXT816(0),auVar72);
            in_XMM5._0_4_ = auVar80._0_4_ * auVar72._0_4_;
            in_XMM5._4_4_ = auVar80._4_4_ * auVar72._4_4_;
            in_XMM5._8_4_ = auVar80._8_4_ * auVar72._8_4_;
            in_XMM5._12_4_ = auVar80._12_4_ * auVar72._12_4_;
            fVar52 = (float)(~-(uint)(auVar72._0_4_ <= 0.0) & (uint)in_XMM5._0_4_);
            fVar53 = (float)(~-(uint)(auVar72._4_4_ <= 0.0) & (uint)in_XMM5._4_4_);
            fVar54 = (float)(~-(uint)(auVar72._8_4_ <= 0.0) & (uint)in_XMM5._8_4_);
            fVar55 = (float)(~-(uint)(auVar72._12_4_ <= 0.0) & (uint)in_XMM5._12_4_);
            if (1e-05 <= fVar52) {
              uVar23 = -(uint)(0.0 < (float)local_1f8);
              uVar26 = -(uint)(0.0 < fVar35);
              uVar30 = -(uint)(0.0 < (float)uStack_1f0);
              if (iVar12 == 2) {
                uVar23 = (uint)local_78._0_4_ & uVar23;
                uVar26 = (uint)local_68._0_4_ & uVar26;
                auVar62._8_4_ = (uint)fStack_4c & uVar30;
                auVar68._4_4_ = uVar23;
                auVar68._0_4_ = uVar23;
                auVar68._8_4_ = uVar23;
                auVar68._12_4_ = uVar23;
                auVar50._4_4_ = uVar26;
                auVar50._0_4_ = uVar26;
                auVar50._8_4_ = uVar26;
                auVar50._12_4_ = uVar26;
                auVar80 = maxps(auVar50,auVar68);
                auVar62._4_4_ = auVar62._8_4_;
                auVar62._0_4_ = auVar62._8_4_;
                auVar62._12_4_ = auVar62._8_4_;
                auVar80 = maxps(auVar62,auVar80);
                auVar69 = rcpps(auVar68,auVar80);
                auVar51._0_4_ =
                     ((float)0x40000000 - auVar80._0_4_ * auVar69._0_4_) * auVar69._0_4_ * fVar52;
                auVar51._4_4_ =
                     ((float)0x40000000 - auVar80._4_4_ * auVar69._4_4_) * auVar69._4_4_ * fVar53;
                auVar51._8_4_ =
                     ((float)0x40000000 - auVar80._8_4_ * auVar69._8_4_) * auVar69._8_4_ * fVar54;
                auVar51._12_4_ =
                     ((float)0x40000000 - auVar80._12_4_ * auVar69._12_4_) * auVar69._12_4_ * fVar55
                ;
                _local_138 = minps(auVar51,_local_138);
              }
              else if (iVar12 == 3) {
                auVar80 = rcpps(auVar59,auVar65);
                auVar49._0_4_ =
                     ((float)0x40000000 - auVar65._0_4_ * auVar80._0_4_) * auVar80._0_4_ * fVar52;
                auVar49._4_4_ =
                     ((float)0x40000000 - auVar65._4_4_ * auVar80._4_4_) * auVar80._4_4_ * fVar53;
                auVar49._8_4_ =
                     ((float)0x40000000 - auVar65._8_4_ * auVar80._8_4_) * auVar80._8_4_ * fVar54;
                auVar49._12_4_ =
                     ((float)0x40000000 - auVar65._12_4_ * auVar80._12_4_) * auVar80._12_4_ * fVar55
                ;
                _local_138 = minps(auVar49,_local_138);
              }
              else if (iVar12 == 1) {
                uVar23 = (uint)local_78._0_4_ & uVar23 | ~uVar23 & 0x7f7fffee;
                uVar26 = (uint)local_68._0_4_ & uVar26 | ~uVar26 & 0x7f7fffee;
                auVar60._8_4_ = (uint)fStack_4c & uVar30 | ~uVar30 & 0x7f7fffee;
                auVar66._4_4_ = uVar23;
                auVar66._0_4_ = uVar23;
                auVar66._8_4_ = uVar23;
                auVar66._12_4_ = uVar23;
                auVar46._4_4_ = uVar26;
                auVar46._0_4_ = uVar26;
                auVar46._8_4_ = uVar26;
                auVar46._12_4_ = uVar26;
                auVar80 = minps(auVar46,auVar66);
                auVar60._4_4_ = auVar60._8_4_;
                auVar60._0_4_ = auVar60._8_4_;
                auVar60._12_4_ = auVar60._8_4_;
                auVar80 = minps(auVar60,auVar80);
                _local_138 = minps(auVar80,_local_138);
              }
            }
          }
          pTVar17 = (Triangle *)getNext(this,pTVar17);
          _local_188 = (undefined1  [16])g_vectorfConstants._544_16_;
          pfVar15 = local_d8;
        }
        _local_1a8 = _local_1d8;
        if (bVar5) {
          auVar61._0_4_ = -(uint)((float)local_138._0_4_ < local_168) & (uint)(0.0 - local_168);
          auVar61._4_4_ = -(uint)((float)local_138._4_4_ < fStack_164) & (uint)(0.0 - fStack_164);
          auVar61._8_4_ = -(uint)(fStack_130 < fStack_160) & (uint)(0.0 - fStack_160);
          auVar61._12_4_ = -(uint)(fStack_12c < fStack_15c) & (uint)(0.0 - fStack_15c);
          auVar47._4_4_ =
               ~-(uint)((float)local_138._4_4_ < fStack_164) & (uint)(0.0 - (float)local_138._4_4_);
          auVar47._0_4_ =
               ~-(uint)((float)local_138._0_4_ < local_168) & (uint)(0.0 - (float)local_138._0_4_);
          auVar47._8_4_ = ~-(uint)(fStack_130 < fStack_160) & (uint)(0.0 - fStack_130);
          auVar47._12_4_ = ~-(uint)(fStack_12c < fStack_15c) & (uint)(0.0 - fStack_12c);
          _local_1a8 = auVar47 | auVar61;
        }
        if (0.0 < fVar34) {
          for (pVVar14 = (Vertex *)getFirstVertex(this); pVVar14 != (Vertex *)0x0;
              pVVar14 = (Vertex *)getNext(this,pVVar14)) {
            iVar12 = getIndex(this,pVVar14);
            pfVar15 = local_d8 + (long)iVar12 * 0xc;
            fVar35 = pfVar15[2];
            fVar52 = pfVar15[3];
            uVar9 = *(undefined8 *)(pfVar15 + 4);
            uVar10 = *(undefined8 *)(pfVar15 + 6);
            auVar80 = *(undefined1 (*) [16])(pfVar15 + 8);
            if (2 < (int)*pfVar15) {
              pauVar18 = (undefined1 (*) [16])getPlane(this,(int)pfVar15[1]);
              auVar81 = *pauVar18;
              pauVar18 = (undefined1 (*) [16])getPlane(this,(int)fVar35);
              auVar69 = *pauVar18;
              pfVar15 = (float *)getPlane(this,(int)fVar52);
              local_1f8._0_4_ = auVar80._0_4_;
              fVar35 = *pfVar15;
              fVar52 = pfVar15[1];
              fVar53 = pfVar15[2];
              fVar54 = pfVar15[3];
              if (1.1920929e-07 < (float)local_1f8) {
                pfVar15 = (float *)getSourcePosition(this,pVVar14);
                local_208 = auVar69._0_4_;
                fStack_204 = auVar69._4_4_;
                fStack_200 = auVar69._8_4_;
                fStack_1fc = auVar69._12_4_;
                local_228._0_4_ = auVar81._0_4_;
                local_228._4_4_ = auVar81._4_4_;
                uStack_220._0_4_ = auVar81._8_4_;
                uStack_220._4_4_ = auVar81._12_4_;
                local_218 = (float)uVar9;
                fStack_214 = (float)((ulong)uVar9 >> 0x20);
                fStack_210 = (float)uVar10;
                auVar77._0_4_ = local_208 * fVar52 - fVar35 * fStack_204;
                auVar77._4_4_ = fStack_204 * fVar53 - fVar52 * fStack_200;
                auVar77._8_4_ = fStack_200 * fVar35 - fVar53 * local_208;
                auVar79._12_4_ = fStack_1fc * fVar54 - fVar54 * fStack_1fc;
                auVar79._0_8_ = auVar77._4_8_;
                auVar79._8_4_ = auVar77._0_4_;
                fVar55 = fVar35 * local_228._4_4_ - fVar52 * (float)local_228;
                fVar52 = fVar52 * (float)uStack_220 - fVar53 * local_228._4_4_;
                fVar35 = fVar53 * (float)local_228 - fVar35 * (float)uStack_220;
                fVar53 = fStack_204 * (float)local_228 - local_228._4_4_ * local_208;
                fVar75 = fStack_200 * local_228._4_4_ - (float)uStack_220 * fStack_204;
                fVar63 = local_208 * (float)uStack_220 - (float)local_228 * fStack_200;
                fVar75 = (fVar52 + auVar77._4_4_ + fVar75) -
                         (uStack_220._4_4_ * auVar77._4_4_ + fStack_1fc * fVar52 + fVar54 * fVar75 +
                         local_218 * *pfVar15);
                fVar63 = (fVar35 + auVar77._8_4_ + fVar63) -
                         (uStack_220._4_4_ * auVar77._8_4_ + fStack_1fc * fVar35 + fVar54 * fVar63 +
                         fStack_214 * pfVar15[1]);
                fVar54 = (fVar55 + auVar77._0_4_ + fVar53) -
                         (uStack_220._4_4_ * auVar77._0_4_ + fStack_1fc * fVar55 + fVar54 * fVar53 +
                         fStack_210 * pfVar15[2]);
                fVar35 = fVar75 * fVar75;
                fVar52 = fVar63 * fVar63;
                fVar53 = fVar54 * fVar54;
                auVar73._0_4_ = fVar53 + fVar52 + fVar35;
                auVar73._4_4_ = fVar53 + fVar52 + fVar35;
                auVar73._8_4_ = fVar53 + fVar52 + fVar35;
                auVar73._12_4_ = fVar53 + fVar52 + fVar35;
                auVar80 = rsqrtps(auVar79,auVar73);
                fVar35 = auVar80._0_4_;
                fVar52 = auVar80._4_4_;
                fVar53 = auVar80._8_4_;
                local_228._0_4_ =
                     ((float)(~-(uint)(auVar73._0_4_ <= 0.0) &
                             (uint)(fVar35 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._0_4_ * fVar35 * fVar35))) * param_1
                      * fVar75 + *pfVar15) * (float)local_228;
                local_228._4_4_ =
                     ((float)(~-(uint)(auVar73._4_4_ <= 0.0) &
                             (uint)(fVar52 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._4_4_ * fVar52 * fVar52))) * param_1
                      * fVar63 + pfVar15[1]) * local_228._4_4_;
                uStack_220._0_4_ =
                     ((float)(~-(uint)(auVar73._8_4_ <= 0.0) &
                             (uint)(fVar53 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar73._8_4_ * fVar53 * fVar53))) * param_1
                      * fVar54 + pfVar15[2]) * (float)uStack_220;
                fVar35 = (float)uStack_220 + (float)local_228;
                fVar52 = uStack_220._4_4_ * 1.0 + local_228._4_4_;
                local_228._0_4_ = (float)local_228 + (float)uStack_220;
                local_228._4_4_ = local_228._4_4_ + uStack_220._4_4_ * 1.0;
                auVar48._0_8_ = CONCAT44(fVar35 + fVar52,fVar52 + fVar35) & 0x7fffffff7fffffff;
                auVar48._8_4_ = ABS(local_228._4_4_ + (float)local_228);
                auVar48._12_4_ = ABS((float)local_228 + local_228._4_4_);
                in_XMM5 = minps(_local_188,auVar48);
                _local_188 = in_XMM5;
              }
            }
          }
          fVar54 = ABS((float)local_1a8._0_4_);
          fVar55 = ABS((float)local_1a8._4_4_);
          fVar75 = ABS(fStack_1a0);
          fVar63 = ABS(fStack_19c);
          fStack_194 = auVar71._4_4_;
          fStack_190 = auVar71._8_4_;
          fStack_18c = auVar71._12_4_;
          fVar34 = ((float)local_188._0_4_ - fVar54) * fVar34 + fVar54;
          fVar35 = ((float)local_188._4_4_ - fVar55) * fStack_194 + fVar55;
          fVar52 = (fStack_180 - fVar75) * fStack_190 + fVar75;
          fVar53 = (fStack_17c - fVar63) * fStack_18c + fVar63;
          uVar23 = -(uint)(fVar34 < fVar54);
          uVar26 = -(uint)(fVar35 < fVar55);
          uVar30 = -(uint)(fVar52 < fVar75);
          uVar31 = -(uint)(fVar53 < fVar63);
          auVar74._0_4_ = ~uVar23 & local_1a8._0_4_;
          auVar74._4_4_ = ~uVar26 & local_1a8._4_4_;
          auVar74._8_4_ = ~uVar30 & (uint)fStack_1a0;
          auVar74._12_4_ = ~uVar31 & (uint)fStack_19c;
          auVar67._0_4_ = uVar23 & ((uint)fVar34 ^ local_1a8._0_4_ & 0x80000000);
          auVar67._4_4_ = uVar26 & ((uint)fVar35 ^ local_1a8._4_4_ & 0x80000000);
          auVar67._8_4_ = uVar30 & ((uint)fVar52 ^ (uint)fStack_1a0 & 0x80000000);
          auVar67._12_4_ = uVar31 & ((uint)fVar53 ^ (uint)fStack_19c & 0x80000000);
          _local_1a8 = auVar74 | auVar67;
        }
        if (local_1a8._0_4_ == 0.0) {
          FUN_013b8930(local_120);
          fVar36 = 0.0;
          goto LAB_013bff0d;
        }
        FUN_013b8930(local_120);
        _local_1d8 = _local_1a8;
        bVar4 = local_1a8._0_4_ < 0.0;
      }
      iVar12 = 0;
      _local_1a8 = auVar43;
      if (bVar4) goto LAB_013c06d0;
LAB_013c0c25:
      bVar4 = false;
      goto LAB_013c06fc;
    }
    if (iVar12 == 0) {
      bVar4 = param_1 < 0.0;
      if ((bVar4) && (pVVar14 = (Vertex *)getFirstVertex(this), pVVar14 != (Vertex *)0x0)) {
        do {
          pfVar15 = (float *)getSourcePosition(this,pVVar14);
          fVar34 = (*pfVar15 - local_1b8) * (*pfVar15 - local_1b8);
          fVar35 = (pfVar15[1] - fStack_1b4) * (pfVar15[1] - fStack_1b4);
          fVar52 = (pfVar15[2] - fStack_1b0) * (pfVar15[2] - fStack_1b0);
          auVar45._0_4_ = fVar52 + fVar35 + fVar34;
          auVar45._4_4_ = fVar52 + fVar35 + fVar34;
          auVar45._8_4_ = fVar52 + fVar35 + fVar34;
          auVar45._12_4_ = fVar52 + fVar35 + fVar34;
          in_XMM4 = rsqrtps(ZEXT816(0),auVar45);
          fVar34 = in_XMM4._0_4_;
          fVar35 = in_XMM4._4_4_;
          fVar52 = in_XMM4._8_4_;
          fVar53 = in_XMM4._12_4_;
          fVar34 = (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
                          (uint)(fVar34 * 0.5 * (3.0 - auVar45._0_4_ * fVar34 * fVar34) *
                                auVar45._0_4_));
          if (fVar34 < 0.0 - (float)local_1d8._0_4_) {
            local_1d8._0_4_ = 0.0 - fVar34;
            local_1d8._4_4_ =
                 0.0 - (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
                              (uint)(fVar35 * 0.5 * (3.0 - auVar45._4_4_ * fVar35 * fVar35) *
                                    auVar45._4_4_));
            fStack_1d0 = 0.0 - (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
                                      (uint)(fVar52 * 0.5 * (3.0 - auVar45._8_4_ * fVar52 * fVar52)
                                            * auVar45._8_4_));
            fStack_1cc = 0.0 - (float)(~-(uint)(auVar45._12_4_ <= 0.0) &
                                      (uint)(fVar53 * 0.5 * (3.0 - auVar45._12_4_ * fVar53 * fVar53)
                                            * auVar45._12_4_));
          }
          pVVar14 = (Vertex *)getNext(this,pVVar14);
        } while (pVVar14 != (Vertex *)0x0);
        bVar4 = (float)local_1d8._0_4_ < 0.0;
      }
      local_b8 = (hkVector4f *)0x0;
      uStack_b0 = -0x8000000000000000;
      iVar12 = getNumVertices(this);
      if ((int)(uStack_b0._4_4_ & 0x3fffffff) < iVar12) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar12,0x10);
      }
      for (pVVar14 = (Vertex *)getFirstVertex(this); pVVar14 != (Vertex *)0x0;
          pVVar14 = (Vertex *)getNext(this,pVVar14)) {
        pfVar15 = (float *)getSourcePosition(this,pVVar14);
        fStack_1ac = (float)((ulong)uVar10 >> 0x20);
        fVar53 = *pfVar15 - local_1b8;
        fVar54 = pfVar15[1] - fStack_1b4;
        fVar55 = pfVar15[2] - fStack_1b0;
        fVar34 = fVar53 * fVar53;
        fVar35 = fVar54 * fVar54;
        fVar52 = fVar55 * fVar55;
        auVar39._0_4_ = fVar52 + fVar35 + fVar34;
        auVar39._4_4_ = fVar52 + fVar35 + fVar34;
        auVar39._8_4_ = fVar52 + fVar35 + fVar34;
        auVar39._12_4_ = fVar52 + fVar35 + fVar34;
        auVar71 = rsqrtps(in_XMM4,auVar39);
        fVar34 = auVar71._0_4_;
        fVar35 = auVar71._4_4_;
        fVar52 = auVar71._8_4_;
        fVar75 = auVar71._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - auVar39._0_4_ * fVar34 * fVar34;
        in_XMM4._4_4_ = (float)0x40400000 - auVar39._4_4_ * fVar35 * fVar35;
        in_XMM4._8_4_ = (float)0x40400000 - auVar39._8_4_ * fVar52 * fVar52;
        in_XMM4._12_4_ = (float)0x40400000 - auVar39._12_4_ * fVar75 * fVar75;
        auVar70._0_4_ =
             (float)(~-(uint)(auVar39._0_4_ <= 0.0) &
                    (uint)(fVar34 * (float)0x3f000000 * in_XMM4._0_4_ * auVar39._0_4_));
        auVar70._4_4_ =
             (float)(~-(uint)(auVar39._4_4_ <= 0.0) &
                    (uint)(fVar35 * (float)0x3f000000 * in_XMM4._4_4_ * auVar39._4_4_));
        auVar70._8_4_ =
             (float)(~-(uint)(auVar39._8_4_ <= 0.0) &
                    (uint)(fVar52 * (float)0x3f000000 * in_XMM4._8_4_ * auVar39._8_4_));
        auVar70._12_4_ =
             (float)(~-(uint)(auVar39._12_4_ <= 0.0) &
                    (uint)(fVar75 * (float)0x3f000000 * in_XMM4._12_4_ * auVar39._12_4_));
        if (fVar36 < auVar70._0_4_) {
          auVar38._0_4_ = (float)local_1d8._0_4_ + auVar70._0_4_;
          auVar38._4_4_ = (float)local_1d8._4_4_ + auVar70._4_4_;
          auVar38._8_4_ = fStack_1d0 + auVar70._8_4_;
          auVar38._12_4_ = fStack_1cc + auVar70._12_4_;
          if (auVar38._0_4_ < fVar36) {
            auVar38 = auVar43;
          }
          auVar71 = divps(auVar38,auVar70);
          lVar24 = (long)(int)(uint)uStack_b0;
          fVar34 = auVar71._0_4_ * fVar53 + local_1b8;
          fVar35 = auVar71._4_4_ * fVar54 + fStack_1b4;
          fVar52 = auVar71._8_4_ * fVar55 + fStack_1b0;
          fStack_1ac = auVar71._12_4_ * (pfVar15[3] - fStack_1ac) + fStack_1ac;
          if ((uint)uStack_b0 == (uStack_b0._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,0x10);
            lVar24 = (long)(int)(uint)uStack_b0;
          }
        }
        else {
          pfVar15 = (float *)getSourcePosition(this,pVVar14);
          if ((uint)uStack_b0 == (uStack_b0._4_4_ & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,0x10);
          }
          fVar34 = *pfVar15;
          fVar35 = pfVar15[1];
          fVar52 = pfVar15[2];
          fStack_1ac = pfVar15[3];
          lVar24 = (long)(int)(uint)uStack_b0;
        }
        phVar22 = local_b8 + lVar24 * 0x10;
        *(float *)phVar22 = fVar34;
        *(float *)(phVar22 + 4) = fVar35;
        *(float *)(phVar22 + 8) = fVar52;
        *(float *)(phVar22 + 0xc) = fStack_1ac;
        uStack_b0 = CONCAT44(uStack_b0._4_4_,(uint)uStack_b0 + 1);
      }
      iVar12 = getDimensions(this);
      if (iVar12 == 2) {
        pBVar16 = (BuildConfig *)getConfiguration(this);
        phVar22 = (hkVector4f *)getProjectionPlane(this);
        uStack_6c = 0x10;
        local_78 = local_b8;
        uStack_70 = (uint)uStack_b0;
        buildPlanar(this,(hkStridedVertices *)&local_78,phVar22,pBVar16);
      }
      else {
        pBVar16 = (BuildConfig *)getConfiguration(this);
        uStack_6c = 0x10;
        local_78 = local_b8;
        uStack_70 = (uint)uStack_b0;
        build(this,(hkStridedVertices *)&local_78,pBVar16);
      }
      lVar24 = uStack_b0;
      uVar23 = uStack_b0._4_4_;
      uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
      if (-1 < lVar24) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_b8,uVar23 << 4);
      }
    }
    else {
      bVar4 = param_1 < 0.0;
    }
  }
  fVar36 = local_1d8._0_4_;
  if (bVar4) {
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
    local_b8 = (hkVector4f *)0x0;
    uStack_b0 = -0x8000000000000000;
    fetchPositions(this,1,&local_b8);
    if (0 < (int)(uint)uStack_b0) {
      lVar24 = (ulong)((uint)uStack_b0 - 1) * 0x10;
      lVar11 = lVar24 + 0x10;
      phVar22 = local_b8;
      do {
        auVar40._0_4_ =
             -(uint)(*(float *)phVar22 <= local_e8._0_4_ && local_f8 <= *(float *)phVar22);
        auVar40._4_4_ =
             -(uint)(*(float *)(phVar22 + 4) <= local_e8._4_4_ &&
                    fStack_f4 <= *(float *)(phVar22 + 4));
        auVar40._8_4_ =
             -(uint)(*(float *)(phVar22 + 8) <= local_e8._8_4_ &&
                    fStack_f0 <= *(float *)(phVar22 + 8));
        auVar40._12_4_ =
             -(uint)(*(float *)(phVar22 + 0xc) <= local_e8._12_4_ &&
                    fStack_ec <= *(float *)(phVar22 + 0xc));
        uVar23 = movmskps((int)lVar24,auVar40);
        if ((uVar23 & 7) != 7) {
          bVar4 = true;
          pBVar16 = (BuildConfig *)getConfiguration(this);
          uStack_6c = 0x10;
          local_78 = local_108;
          uStack_70 = local_100;
          build(this,(hkStridedVertices *)&local_78,pBVar16);
          goto LAB_013c027a;
        }
        phVar22 = phVar22 + 0x10;
        lVar24 = 7;
      } while (phVar22 != local_b8 + lVar11);
    }
    bVar4 = false;
LAB_013c027a:
    iVar12 = getNumVertices(this);
    if (iVar12 == 0) {
      pBVar16 = (BuildConfig *)getConfiguration(this);
      uStack_6c = 0x10;
      local_78 = local_108;
      uStack_70 = local_100;
      build(this,(hkStridedVertices *)&local_78,pBVar16);
    }
    lVar24 = uStack_b0;
    uVar23 = uStack_b0._4_4_;
    uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
    if (-1 < lVar24) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b8,uVar23 << 4);
    }
    if ((!bVar4) && (iVar12 = getNumVertices(this), (int)local_100 < iVar12)) {
      local_d8 = (float *)0x0;
      local_d0 = 0;
      local_cc = 0x80000000;
      fetchPositions(this,1,&local_d8);
      auVar43 = (undefined1  [16])g_intVectorConstants._32_16_;
      local_b8 = (hkVector4f *)0x0;
      uStack_b0 = -0x8000000000000000;
      if ((int)local_100 < 1) {
        uVar23 = 0;
        phVar22 = (hkVector4f *)0x0;
        iVar12 = 0;
LAB_013c04a2:
        iVar28 = -0x80000000;
      }
      else {
        auVar82._8_4_ = 0xffffffff;
        auVar82._0_8_ = 0xffffffffffffffff;
        auVar82._12_4_ = 0xffffffff;
        lVar24 = 0;
        uVar23 = 0;
        iVar12 = 0;
        uVar26 = local_100;
        do {
          iVar28 = -1;
          if (0 < (int)local_d0) {
            auVar57._8_4_ = 0x7f7fffee;
            auVar57._0_8_ = 0x7f7fffee7f7fffee;
            auVar57._12_4_ = 0x7f7fffee;
            phVar22 = local_108 + lVar24;
            pfVar15 = local_d8 + 4;
            pfVar20 = local_d8;
            auVar71 = auVar82;
            auVar80 = (undefined1  [16])0x0;
            while( true ) {
              pfVar21 = pfVar15;
              fVar34 = (*(float *)phVar22 - *pfVar20) * (*(float *)phVar22 - *pfVar20);
              fVar52 = (*(float *)(phVar22 + 4) - pfVar20[1]) *
                       (*(float *)(phVar22 + 4) - pfVar20[1]);
              fVar54 = (*(float *)(phVar22 + 8) - pfVar20[2]) *
                       (*(float *)(phVar22 + 8) - pfVar20[2]);
              fVar35 = fVar54 + fVar52 + fVar34;
              fVar53 = fVar54 + fVar52 + fVar34;
              fVar55 = fVar54 + fVar52 + fVar34;
              fVar54 = fVar54 + fVar52 + fVar34;
              uVar30 = -(uint)(fVar35 < auVar57._0_4_);
              uVar31 = -(uint)(fVar53 < auVar57._4_4_);
              uVar32 = -(uint)(fVar55 < auVar57._8_4_);
              uVar33 = -(uint)(fVar54 < auVar57._12_4_);
              auVar64._4_4_ = uVar31;
              auVar64._0_4_ = uVar30;
              auVar64._8_4_ = uVar32;
              auVar64._12_4_ = uVar33;
              auVar78._0_4_ = ~uVar30 & (uint)auVar57._0_4_;
              auVar78._4_4_ = ~uVar31 & (uint)auVar57._4_4_;
              auVar78._8_4_ = ~uVar32 & (uint)auVar57._8_4_;
              auVar78._12_4_ = ~uVar33 & (uint)auVar57._12_4_;
              auVar56._0_4_ = uVar30 & (uint)fVar35;
              auVar56._4_4_ = uVar31 & (uint)fVar53;
              auVar56._8_4_ = uVar32 & (uint)fVar55;
              auVar56._12_4_ = uVar33 & (uint)fVar54;
              auVar57 = auVar56 | auVar78;
              auVar76._0_4_ = auVar80._0_4_ + auVar43._0_4_;
              auVar76._4_4_ = auVar80._4_4_ + auVar43._4_4_;
              auVar76._8_4_ = auVar80._8_4_ + auVar43._8_4_;
              auVar76._12_4_ = auVar80._12_4_ + auVar43._12_4_;
              auVar71 = auVar80 & auVar64 | ~auVar64 & auVar71;
              iVar28 = auVar71._0_4_;
              if (pfVar21 == local_d8 + 4 + (ulong)(local_d0 - 1) * 4) break;
              pfVar15 = pfVar21 + 4;
              pfVar20 = pfVar21;
              auVar80 = auVar76;
            }
          }
          if ((int)uVar23 < 1) {
LAB_013c0449:
            if ((uStack_b0._4_4_ & 0x3fffffff) == uVar23) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_b8,4);
              uVar23 = (uint)uStack_b0;
            }
            *(int *)((long)local_b8 + (long)(int)uVar23 * 4) = iVar28;
            uVar23 = (uint)uStack_b0 + 1;
            uStack_b0 = CONCAT44(uStack_b0._4_4_,uVar23);
            uVar26 = local_100;
          }
          else if (*(int *)local_b8 != iVar28) {
            uVar30 = 0;
            piVar25 = (int *)local_b8;
            do {
              piVar25 = piVar25 + 1;
              uVar30 = uVar30 + 1;
              if (uVar30 == uVar23) goto LAB_013c0449;
            } while (*piVar25 != iVar28);
          }
          iVar12 = iVar12 + 1;
          lVar24 = lVar24 + 0x10;
        } while (iVar12 < (int)uVar26);
        phVar22 = (hkVector4f *)0x0;
        iVar12 = 0;
        if (uVar23 == 0) goto LAB_013c04a2;
        local_10c = uVar23 << 4;
        phVar22 = (hkVector4f *)
                  (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                            (&hkContainerTempAllocator::s_alloc,&local_10c);
        iVar28 = local_10c + 0xf;
        if (-1 < local_10c) {
          iVar28 = local_10c;
        }
        iVar28 = iVar28 >> 4;
        iVar12 = (uint)uStack_b0;
        if (iVar28 == 0) goto LAB_013c04a2;
      }
      lVar24 = 0;
      iVar27 = 0;
      if (0 < iVar12) {
        do {
          iVar27 = iVar27 + 1;
          uVar9 = *(undefined8 *)(local_d8 + (long)*(int *)((long)local_b8 + lVar24) * 4 + 2);
          *(undefined8 *)(phVar22 + lVar24 * 4) =
               *(undefined8 *)(local_d8 + (long)*(int *)((long)local_b8 + lVar24) * 4);
          *(undefined8 *)(phVar22 + lVar24 * 4 + 8) = uVar9;
          lVar24 = lVar24 + 4;
        } while (iVar27 < (int)(uint)uStack_b0);
      }
      pBVar16 = (BuildConfig *)getConfiguration(this);
      uStack_6c = 0x10;
      local_78 = phVar22;
      uStack_70 = uVar23;
      build(this,(hkStridedVertices *)&local_78,pBVar16);
      if (-1 < iVar28) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,phVar22,iVar28 << 4);
      }
      lVar24 = uStack_b0;
      uVar23 = uStack_b0._4_4_;
      uStack_b0 = (ulong)uStack_b0._4_4_ << 0x20;
      if (-1 < lVar24) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_b8,uVar23 * 4);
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
  return fVar36;
}

