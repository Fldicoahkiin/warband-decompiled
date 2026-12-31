// hkcdConvexPenetrationUtil::calculatePenetrationDepth(hkcdGsk::GetClosestPointOutput&)  Linux 0x139fd60

/* WARNING: Removing unreachable block (ram,0x013a000b) */
/* WARNING: Removing unreachable block (ram,0x013a08ff) */
/* hkcdConvexPenetrationUtil::calculatePenetrationDepth(hkcdGsk::GetClosestPointOutput&) */

undefined8 hkcdConvexPenetrationUtil::calculatePenetrationDepth(GetClosestPointOutput *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined1 auVar20 [4];
  float *pfVar21;
  long *plVar22;
  float *pfVar23;
  hkPadSpu *phVar24;
  long *plVar25;
  Triangle *pTVar26;
  hkVector4f *phVar27;
  Triangle *pTVar28;
  undefined1 (*in_RSI) [16];
  float *pfVar29;
  hkPadSpu *phVar30;
  hkPadSpu *phVar31;
  hkPadSpu *phVar32;
  ulong uVar33;
  undefined4 uVar34;
  GetClosestPointOutput *pGVar35;
  hkPadSpu *phVar36;
  float fVar37;
  float fVar49;
  undefined1 auVar38 [12];
  undefined1 auVar39 [12];
  undefined1 auVar40 [12];
  undefined1 auVar41 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar57;
  float fVar59;
  undefined1 auVar50 [16];
  float fVar61;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar58;
  float fVar60;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar62;
  float fVar63;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar75;
  float fVar79;
  float fVar80;
  undefined1 auVar76 [12];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar81;
  float fVar86;
  float fVar87;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  hkVector4f *phStack_4720;
  undefined1 auStack_46f8 [4];
  undefined1 auStack_46f4 [4];
  undefined8 uStack_46f0;
  undefined8 uStack_46e8;
  float fStack_46e0;
  float fStack_46dc;
  undefined8 uStack_46d8;
  undefined8 uStack_46d0;
  float *pfStack_46c8;
  undefined8 uStack_46c0;
  undefined8 uStack_46b8;
  undefined8 uStack_46b0;
  float *pfStack_46a8;
  undefined8 uStack_46a0;
  undefined8 uStack_4698;
  undefined8 uStack_4690;
  float *pfStack_4688;
  undefined8 uStack_4680;
  undefined8 uStack_4678;
  undefined8 uStack_4670;
  undefined8 uStack_4668;
  undefined8 uStack_4660;
  undefined8 uStack_4658;
  undefined8 uStack_4650;
  undefined8 uStack_4648;
  undefined8 uStack_4640;
  undefined8 uStack_4638;
  undefined8 uStack_4630;
  float fStack_4338;
  float fStack_4334;
  float fStack_4330;
  float fStack_432c;
  int iStack_4328;
  undefined4 uStack_4324;
  undefined8 uStack_4320;
  undefined8 uStack_4318;
  undefined8 uStack_4310;
  undefined8 uStack_4308;
  undefined8 uStack_4300;
  undefined8 uStack_42f8;
  undefined8 uStack_42f0;
  undefined8 auStack_42e8 [4];
  undefined8 uStack_42c8;
  undefined8 uStack_42c0;
  undefined8 uStack_42b8;
  undefined8 uStack_42b0;
  undefined8 uStack_42a8;
  undefined8 uStack_4298;
  undefined8 uStack_4290;
  undefined8 uStack_4288;
  undefined8 uStack_4280;
  undefined8 uStack_4278;
  undefined8 uStack_4270;
  undefined8 uStack_4268;
  undefined8 uStack_4258;
  undefined8 uStack_4250;
  undefined8 uStack_4248;
  undefined8 uStack_4240;
  undefined8 uStack_4238;
  undefined8 uStack_4230;
  undefined8 uStack_4228;
  long alStack_3558 [100];
  Triangle aTStack_3238 [112];
  float fStack_31c8;
  undefined4 auStack_31c4 [32];
  undefined4 auStack_3144 [3141];
  
  uVar11 = *(uint *)(param_1 + 0xa0);
  if (4 < uVar11) goto LAB_0139fdd2;
  do {
                    /* WARNING: Switch is manually overridden */
    switch(uVar11) {
    case 0:
      fVar37 = *(float *)(param_1 + 0x60);
      break;
    case 1:
      phVar27 = *(hkVector4f **)(param_1 + 0x98);
      fVar37 = *(float *)(param_1 + 0x60);
      if (*(float *)(phVar27 + 8) * *(float *)(phVar27 + 8) +
          *(float *)(phVar27 + 4) * *(float *)(phVar27 + 4) + *(float *)phVar27 * *(float *)phVar27
          <= fVar37) goto LAB_0139ff84;
      goto LAB_013a02c3;
    case 2:
      phVar27 = *(hkVector4f **)(param_1 + 0x98);
      iVar10 = -1;
      auVar91._0_4_ = *(float *)phVar27 - *(float *)(phVar27 + 0x10);
      auVar91._4_4_ = *(float *)(phVar27 + 4) - *(float *)(phVar27 + 0x14);
      auVar91._8_4_ = *(float *)(phVar27 + 8) - *(float *)(phVar27 + 0x18);
      auVar91._12_4_ = *(float *)(phVar27 + 0xc) - *(float *)(phVar27 + 0x1c);
      fVar37 = auVar91._0_4_ * auVar91._0_4_;
      fVar57 = auVar91._4_4_ * auVar91._4_4_;
      fVar59 = fVar57 + fVar37;
      fVar61 = fVar57 + fVar37;
      fVar57 = fVar57 + fVar37;
      fVar37 = *(float *)(param_1 + 0x60);
      if (auVar91._8_4_ * auVar91._8_4_ + fVar59 <= fVar37) goto LAB_0139ff48;
      goto LAB_013a0001;
    case 3:
      phVar27 = *(hkVector4f **)(param_1 + 0x98);
      iVar10 = -1;
      goto LAB_0139fe9c;
    case 4:
      iVar10 = -1;
      goto LAB_013a03fe;
    }
    while( true ) {
      fVar57 = *(float *)(param_1 + 0x30);
      fVar59 = *(float *)(param_1 + 0x38);
      uStack_4658 = *(ulong *)(param_1 + 0x30) ^ 0x8000000080000000;
      uStack_4650 = *(ulong *)(param_1 + 0x38) ^ 0x8000000080000000;
      if (fVar59 * fVar59 +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) + fVar57 * fVar57 <= fVar37) {
        uStack_4658 = 0x3f80000000000000;
        uStack_4650 = 0;
      }
      getPointForSimplex((hkcdConvexPenetrationUtil *)param_1,(hkVector4f *)&uStack_4658,
                         (Vertex *)&fStack_4338);
      puVar3 = *(undefined8 **)(param_1 + 0x98);
      *puVar3 = CONCAT44(fStack_4334,fStack_4338);
      puVar3[1] = CONCAT44(fStack_432c,fStack_4330);
      puVar3 = *(undefined8 **)(param_1 + 0x88);
      *puVar3 = CONCAT44(uStack_4324,iStack_4328);
      puVar3[1] = uStack_4320;
      puVar3 = *(undefined8 **)(param_1 + 0x90);
      *puVar3 = uStack_4318;
      puVar3[1] = uStack_4310;
      phVar27 = *(hkVector4f **)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0xa0) = 1;
      fVar37 = *(float *)phVar27 * *(float *)phVar27;
      fVar57 = *(float *)(phVar27 + 4) * *(float *)(phVar27 + 4);
      fVar59 = *(float *)(phVar27 + 8) * *(float *)(phVar27 + 8);
      auVar89._0_4_ = fVar59 + fVar57 + fVar37;
      auVar89._4_4_ = fVar59 + fVar57 + fVar37;
      auVar89._8_4_ = fVar59 + fVar57 + fVar37;
      auVar89._12_4_ = fVar59 + fVar57 + fVar37;
      if (auVar89._0_4_ <= *(float *)(param_1 + 0x60)) {
        auVar91 = rsqrtps(in_XMM5,auVar89);
        fVar61 = auVar91._0_4_;
        fVar62 = auVar91._4_4_;
        fVar70 = auVar91._8_4_;
        fVar72 = auVar91._12_4_;
        *(ulong *)in_RSI[2] = CONCAT44(uStack_4324,iStack_4328);
        *(undefined8 *)(in_RSI[2] + 8) = uStack_4320;
        fVar37 = (float)uStack_4658 * (float)uStack_4658;
        fVar57 = uStack_4658._4_4_ * uStack_4658._4_4_;
        fVar59 = (float)uStack_4650 * (float)uStack_4650;
        *(uint *)*in_RSI =
             ~-(uint)(auVar89._0_4_ <= 0.0) &
             (uint)(fVar61 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar89._0_4_ * fVar61 * fVar61) * auVar89._0_4_);
        *(uint *)(*in_RSI + 4) =
             ~-(uint)(auVar89._4_4_ <= 0.0) &
             (uint)(fVar62 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar89._4_4_ * fVar62 * fVar62) * auVar89._4_4_);
        *(uint *)(*in_RSI + 8) =
             ~-(uint)(auVar89._8_4_ <= 0.0) &
             (uint)(fVar70 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar89._8_4_ * fVar70 * fVar70) * auVar89._8_4_);
        *(uint *)(*in_RSI + 0xc) =
             ~-(uint)(auVar89._12_4_ <= 0.0) &
             (uint)(fVar72 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar89._12_4_ * fVar72 * fVar72) * auVar89._12_4_);
        auVar92._4_4_ = fVar37;
        auVar92._0_4_ = fVar37;
        auVar92._8_4_ = fVar37;
        auVar92._12_4_ = fVar37;
        auVar46._0_4_ = fVar59 + fVar57 + fVar37;
        auVar46._4_4_ = fVar59 + fVar57 + fVar37;
        auVar46._8_4_ = fVar59 + fVar57 + fVar37;
        auVar46._12_4_ = fVar59 + fVar57 + fVar37;
        auVar91 = rsqrtps(auVar92,auVar46);
        fVar37 = auVar91._0_4_;
        fVar57 = auVar91._4_4_;
        fVar59 = auVar91._8_4_;
        fVar61 = auVar91._12_4_;
        *(float *)in_RSI[1] =
             (float)(~-(uint)(auVar46._0_4_ <= 0.0) &
                    (uint)(fVar37 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar46._0_4_ * fVar37 * fVar37))) *
             (float)uStack_4658;
        *(float *)(in_RSI[1] + 4) =
             (float)(~-(uint)(auVar46._4_4_ <= 0.0) &
                    (uint)(fVar57 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar46._4_4_ * fVar57 * fVar57))) *
             uStack_4658._4_4_;
        *(float *)(in_RSI[1] + 8) =
             (float)(~-(uint)(auVar46._8_4_ <= 0.0) &
                    (uint)(fVar59 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar46._8_4_ * fVar59 * fVar59))) *
             (float)uStack_4650;
        *(float *)(in_RSI[1] + 0xc) =
             (float)(~-(uint)(auVar46._12_4_ <= 0.0) &
                    (uint)(fVar61 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar46._12_4_ * fVar61 * fVar61))) *
             uStack_4650._4_4_;
        return 1;
      }
      if (auVar89._0_4_ <= *(float *)(param_1 + 0x60)) break;
LAB_013a02c3:
      do {
        getPointForSimplex((hkcdConvexPenetrationUtil *)param_1,phVar27,(Vertex *)&uStack_4658);
        pfVar29 = *(float **)(param_1 + 0x98);
        fVar37 = (float)uStack_4658 - *pfVar29;
        fVar57 = uStack_4658._4_4_ - pfVar29[1];
        fVar59 = (float)uStack_4650 - pfVar29[2];
        uStack_46d8 = *(ulong *)phVar27 ^ 0x8000000080000000;
        uStack_46d0 = *(ulong *)(phVar27 + 8) ^ 0x8000000080000000;
        getPointForSimplex((hkcdConvexPenetrationUtil *)param_1,(hkVector4f *)&uStack_46d8,
                           (Vertex *)&fStack_4338);
        pfVar29 = *(float **)(param_1 + 0x98);
        fVar61 = (fStack_4338 - *pfVar29) * (fStack_4338 - *pfVar29);
        in_XMM5._4_4_ = fVar61;
        in_XMM5._0_4_ = fVar61;
        in_XMM5._8_4_ = fVar61;
        in_XMM5._12_4_ = fVar61;
        if ((fStack_4330 - pfVar29[2]) * (fStack_4330 - pfVar29[2]) +
            (fStack_4334 - pfVar29[1]) * (fStack_4334 - pfVar29[1]) + fVar61 <=
            fVar59 * fVar59 + fVar57 * fVar57 + fVar37 * fVar37) {
          *(ulong *)(pfVar29 + 4) = uStack_4658;
          *(ulong *)(pfVar29 + 6) = uStack_4650;
          lVar14 = *(long *)(param_1 + 0x88);
          *(undefined8 *)(lVar14 + 0x10) = uStack_4648;
          *(undefined8 *)(lVar14 + 0x18) = uStack_4640;
          lVar14 = *(long *)(param_1 + 0x90);
          *(undefined8 *)(lVar14 + 0x10) = uStack_4638;
          *(undefined8 *)(lVar14 + 0x18) = uStack_4630;
          *(undefined4 *)(param_1 + 0xa0) = 2;
        }
        else {
          pfVar29[4] = fStack_4338;
          pfVar29[5] = fStack_4334;
          pfVar29[6] = fStack_4330;
          pfVar29[7] = fStack_432c;
          lVar14 = *(long *)(param_1 + 0x88);
          *(ulong *)(lVar14 + 0x10) = CONCAT44(uStack_4324,iStack_4328);
          *(undefined8 *)(lVar14 + 0x18) = uStack_4320;
          lVar14 = *(long *)(param_1 + 0x90);
          *(undefined8 *)(lVar14 + 0x10) = uStack_4318;
          *(undefined8 *)(lVar14 + 0x18) = uStack_4310;
          *(undefined4 *)(param_1 + 0xa0) = 2;
        }
        phVar27 = *(hkVector4f **)(param_1 + 0x98);
        auVar91._0_4_ = *(float *)phVar27 - *(float *)(phVar27 + 0x10);
        auVar91._4_4_ = *(float *)(phVar27 + 4) - *(float *)(phVar27 + 0x14);
        auVar91._8_4_ = *(float *)(phVar27 + 8) - *(float *)(phVar27 + 0x18);
        auVar91._12_4_ = *(float *)(phVar27 + 0xc) - *(float *)(phVar27 + 0x1c);
        fVar37 = auVar91._0_4_ * auVar91._0_4_;
        fVar57 = auVar91._4_4_ * auVar91._4_4_;
        fVar59 = fVar57 + fVar37;
        fVar61 = fVar57 + fVar37;
        fVar57 = fVar57 + fVar37;
        fVar37 = auVar91._8_4_ * auVar91._8_4_ + fVar59;
        if (fVar37 < *(float *)(param_1 + 0x60) || fVar37 == *(float *)(param_1 + 0x60))
        goto LAB_0139fdd2;
LAB_013a0001:
        do {
          phStack_4720 = (hkVector4f *)&uStack_46d8;
          fVar37 = auVar91._0_4_;
          fVar70 = auVar91._4_4_;
          fVar72 = auVar91._8_4_;
          auVar88._0_8_ = CONCAT44(fVar37,fVar70) ^ 0x80000000;
          auVar88._8_8_ = 0;
          fVar62 = fVar37 * fVar37 + fVar72 * fVar72;
          uVar11 = -(uint)(fVar59 < fVar62 + 0.0);
          fStack_46e0 = (float)((uint)fVar37 &
                               -(uint)(fVar57 < fVar72 * fVar72 + fVar37 * fVar37 + 0.0));
          fVar74 = (float)(~-(uint)(fVar61 < fVar62 + 0.0) & (uint)fVar37);
          fVar61 = (float)((uint)-fVar72 & uVar11 | ~uVar11 & (uint)-fVar70);
          fVar62 = fVar74 * fVar37 - fVar70 * fVar61;
          fVar70 = fStack_46e0 * fVar70 - fVar72 * fVar74;
          fVar72 = fVar61 * fVar72 - fVar37 * fStack_46e0;
          fVar37 = fVar61 * fVar61;
          fVar57 = fVar74 * fVar74;
          fVar59 = fStack_46e0 * fStack_46e0;
          auVar42._0_4_ = fVar59 + fVar57 + fVar37;
          auVar42._4_4_ = fVar59 + fVar57 + fVar37;
          auVar42._8_4_ = fVar59 + fVar57 + fVar37;
          auVar42._12_4_ = fVar59 + fVar57 + fVar37;
          auVar89 = rsqrtps(auVar88,auVar42);
          fVar58 = auVar89._0_4_;
          fVar60 = auVar89._4_4_;
          fVar49 = auVar89._8_4_;
          fVar94 = auVar89._12_4_;
          fVar37 = fVar70 * fVar70;
          fVar57 = fVar72 * fVar72;
          fVar59 = fVar62 * fVar62;
          auVar82._0_4_ =
               fVar58 * (float)0x3f000000 * ((float)0x40400000 - auVar42._0_4_ * fVar58 * fVar58);
          auVar82._4_4_ =
               fVar60 * (float)0x3f000000 * ((float)0x40400000 - auVar42._4_4_ * fVar60 * fVar60);
          auVar82._8_4_ =
               fVar49 * (float)0x3f000000 * ((float)0x40400000 - auVar42._8_4_ * fVar49 * fVar49);
          auVar82._12_4_ =
               fVar94 * (float)0x3f000000 * ((float)0x40400000 - auVar42._12_4_ * fVar94 * fVar94);
          fStack_46e0 = (float)(~-(uint)(auVar42._8_4_ <= 0.0) & (uint)auVar82._8_4_) * fStack_46e0;
          fStack_46dc = (float)(~-(uint)(auVar42._12_4_ <= 0.0) & (uint)auVar82._12_4_) * 0.0;
          uStack_46e8 = (long *)CONCAT44((float)(~-(uint)(auVar42._4_4_ <= 0.0) &
                                                (uint)auVar82._4_4_) * fVar74,
                                         (float)(~-(uint)(auVar42._0_4_ <= 0.0) &
                                                (uint)auVar82._0_4_) * fVar61);
          auVar43._0_4_ = fVar59 + fVar57 + fVar37;
          auVar43._4_4_ = fVar59 + fVar57 + fVar37;
          auVar43._8_4_ = fVar59 + fVar57 + fVar37;
          auVar43._12_4_ = fVar59 + fVar57 + fVar37;
          auVar89 = rsqrtps(auVar82,auVar43);
          fVar37 = auVar89._0_4_;
          fVar57 = auVar89._4_4_;
          fVar59 = auVar89._8_4_;
          fVar61 = auVar89._12_4_;
          in_XMM5._0_4_ = (float)0x40400000 - auVar43._0_4_ * fVar37 * fVar37;
          in_XMM5._4_4_ = (float)0x40400000 - auVar43._4_4_ * fVar57 * fVar57;
          in_XMM5._8_4_ = (float)0x40400000 - auVar43._8_4_ * fVar59 * fVar59;
          in_XMM5._12_4_ = (float)0x40400000 - auVar43._12_4_ * fVar61 * fVar61;
          uStack_46d8 = CONCAT44((float)(~-(uint)(auVar43._4_4_ <= 0.0) &
                                        (uint)(fVar57 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar72
                                 ,(float)(~-(uint)(auVar43._0_4_ <= 0.0) &
                                         (uint)(fVar37 * (float)0x3f000000 * in_XMM5._0_4_)) *
                                  fVar70);
          uStack_46d0 = CONCAT44((float)(~-(uint)(auVar43._12_4_ <= 0.0) &
                                        (uint)(fVar61 * (float)0x3f000000 * in_XMM5._12_4_)) *
                                 (auVar91._12_4_ * 0.0 - auVar91._12_4_ * 0.0),
                                 (float)(~-(uint)(auVar43._8_4_ <= 0.0) &
                                        (uint)(fVar59 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar62
                                );
          fVar37 = (float)findBestProjection((hkcdConvexPenetrationUtil *)param_1,
                                             (hkVector4f *)&uStack_46e8,phVar27,
                                             (Vertex *)&uStack_4658);
          fVar57 = (float)findBestProjection((hkcdConvexPenetrationUtil *)param_1,phStack_4720,
                                             *(hkVector4f **)(param_1 + 0x98),(Vertex *)&fStack_4338
                                            );
          lVar14 = *(long *)(param_1 + 0x98);
          if (fVar57 < fVar37) {
            *(ulong *)(lVar14 + 0x20) = uStack_4658;
            *(ulong *)(lVar14 + 0x28) = uStack_4650;
            lVar14 = *(long *)(param_1 + 0x88);
            *(undefined8 *)(lVar14 + 0x20) = uStack_4648;
            *(undefined8 *)(lVar14 + 0x28) = uStack_4640;
            lVar14 = *(long *)(param_1 + 0x90);
            *(undefined8 *)(lVar14 + 0x20) = uStack_4638;
            *(undefined8 *)(lVar14 + 0x28) = uStack_4630;
            *(undefined4 *)(param_1 + 0xa0) = 3;
          }
          else {
            *(ulong *)(lVar14 + 0x20) = CONCAT44(fStack_4334,fStack_4338);
            *(ulong *)(lVar14 + 0x28) = CONCAT44(fStack_432c,fStack_4330);
            lVar14 = *(long *)(param_1 + 0x88);
            *(ulong *)(lVar14 + 0x20) = CONCAT44(uStack_4324,iStack_4328);
            *(undefined8 *)(lVar14 + 0x28) = uStack_4320;
            lVar14 = *(long *)(param_1 + 0x90);
            *(undefined8 *)(lVar14 + 0x20) = uStack_4318;
            *(undefined8 *)(lVar14 + 0x28) = uStack_4310;
            *(undefined4 *)(param_1 + 0xa0) = 3;
          }
          phVar27 = *(hkVector4f **)(param_1 + 0x98);
          iVar10 = 2;
LAB_0139fe9c:
          while( true ) {
            fVar37 = *(float *)(phVar27 + 0x10);
            fVar57 = *(float *)(phVar27 + 0x14);
            fVar59 = *(float *)(phVar27 + 0x18);
            fVar62 = *(float *)(phVar27 + 0x1c) - *(float *)(phVar27 + 0x2c);
            fVar61 = *(float *)(phVar27 + 0xc) - *(float *)(phVar27 + 0x1c);
            auVar38._0_4_ =
                 (fVar57 - *(float *)(phVar27 + 0x24)) * (*(float *)phVar27 - fVar37) -
                 (*(float *)(phVar27 + 4) - fVar57) * (fVar37 - *(float *)(phVar27 + 0x20));
            auVar38._4_4_ =
                 (fVar59 - *(float *)(phVar27 + 0x28)) * (*(float *)(phVar27 + 4) - fVar57) -
                 (*(float *)(phVar27 + 8) - fVar59) * (fVar57 - *(float *)(phVar27 + 0x24));
            auVar38._8_4_ =
                 (fVar37 - *(float *)(phVar27 + 0x20)) * (*(float *)(phVar27 + 8) - fVar59) -
                 (*(float *)phVar27 - fVar37) * (fVar59 - *(float *)(phVar27 + 0x28));
            uStack_46f0._4_4_ = fVar62 * fVar61 - fVar61 * fVar62;
            _auStack_46f8 = auVar38._4_8_;
            uStack_46f0._0_4_ = auVar38._0_4_;
            fVar61 = auVar38._4_4_ * auVar38._4_4_;
            fVar62 = auVar38._8_4_ * auVar38._8_4_;
            fVar70 = auVar38._0_4_ * auVar38._0_4_;
            auVar50._0_4_ = fVar70 + fVar62 + fVar61;
            auVar50._4_4_ = fVar70 + fVar62 + fVar61;
            auVar50._8_4_ = fVar70 + fVar62 + fVar61;
            auVar50._12_4_ = fVar70 + fVar62 + fVar61;
            if (auVar50._0_4_ == 0.0) break;
            auVar91 = rsqrtps(in_XMM5,auVar50);
            fVar37 = auVar91._0_4_;
            fVar57 = auVar91._4_4_;
            fVar59 = auVar91._8_4_;
            fVar61 = auVar91._12_4_;
            in_XMM5._0_4_ = (float)0x40400000 - auVar50._0_4_ * fVar37 * fVar37;
            in_XMM5._4_4_ = (float)0x40400000 - auVar50._4_4_ * fVar57 * fVar57;
            in_XMM5._8_4_ = (float)0x40400000 - auVar50._8_4_ * fVar59 * fVar59;
            in_XMM5._12_4_ = (float)0x40400000 - auVar50._12_4_ * fVar61 * fVar61;
            auStack_46f4 = (undefined1  [4])
                           ((float)(~-(uint)(auVar50._4_4_ <= 0.0) &
                                   (uint)(fVar57 * (float)0x3f000000 * in_XMM5._4_4_)) *
                           auVar38._8_4_);
            auStack_46f8 = (undefined1  [4])
                           ((float)(~-(uint)(auVar50._0_4_ <= 0.0) &
                                   (uint)(fVar37 * (float)0x3f000000 * in_XMM5._0_4_)) *
                           auVar38._4_4_);
            uStack_46f0._0_4_ =
                 (float)(~-(uint)(auVar50._8_4_ <= 0.0) &
                        (uint)(fVar59 * (float)0x3f000000 * in_XMM5._8_4_)) * auVar38._0_4_;
            uStack_46f0._4_4_ =
                 (float)(~-(uint)(auVar50._12_4_ <= 0.0) &
                        (uint)(fVar61 * (float)0x3f000000 * in_XMM5._12_4_)) * uStack_46f0._4_4_;
            fVar37 = (float)findBestProjection((hkcdConvexPenetrationUtil *)param_1,
                                               (hkVector4f *)auStack_46f8,phVar27,
                                               (Vertex *)&fStack_4338);
            if (fVar37 < *(float *)(param_1 + 0x40)) {
              *(undefined4 *)*in_RSI = 0;
              *(undefined4 *)(*in_RSI + 4) = 0;
              *(undefined4 *)(*in_RSI + 8) = 0;
              *(undefined4 *)(*in_RSI + 0xc) = 0;
              *(undefined8 *)in_RSI[1] = _auStack_46f8;
              *(undefined8 *)(in_RSI[1] + 8) = uStack_46f0;
              pfVar29 = *(float **)(param_1 + 0x98);
              fVar37 = *pfVar29;
              fVar57 = pfVar29[1];
              fVar59 = pfVar29[2];
              fVar74 = pfVar29[8] - fVar37;
              fVar58 = pfVar29[9] - fVar57;
              fVar60 = pfVar29[10] - fVar59;
              fVar70 = pfVar29[4] - fVar37;
              fVar62 = pfVar29[5] - fVar57;
              fVar72 = pfVar29[6] - fVar59;
              fVar61 = fVar58 * fVar70 - fVar62 * fVar74;
              fVar62 = fVar60 * fVar62 - fVar72 * fVar58;
              fVar70 = fVar74 * fVar72 - fVar70 * fVar60;
              fVar37 = fVar37 - (float)0;
              fVar57 = fVar57 - (float)0;
              fVar59 = fVar59 - (float)0;
              fVar72 = pfVar29[8] - (float)0;
              fVar74 = pfVar29[9] - (float)0;
              fVar58 = pfVar29[10] - (float)0;
              fVar94 = pfVar29[4] - (float)0;
              fVar96 = pfVar29[5] - (float)0;
              fVar98 = pfVar29[6] - (float)0;
              fVar60 = (fVar58 * fVar62 - fVar72 * fVar61) * fVar96 +
                       (fVar74 * fVar61 - fVar58 * fVar70) * fVar94 +
                       (fVar72 * fVar70 - fVar74 * fVar62) * fVar98;
              fVar49 = (fVar59 * fVar62 - fVar37 * fVar61) * fVar74 +
                       (fVar57 * fVar61 - fVar59 * fVar70) * fVar72 +
                       (fVar37 * fVar70 - fVar57 * fVar62) * fVar58;
              fVar94 = (fVar98 * fVar62 - fVar94 * fVar61) * fVar57 +
                       (fVar96 * fVar61 - fVar98 * fVar70) * fVar37 +
                       (fVar94 * fVar70 - fVar96 * fVar62) * fVar59;
              auVar77._0_4_ = fVar49 + fVar60;
              auVar77._4_4_ = fVar49 + fVar60;
              auVar77._8_4_ = fVar49 + fVar60;
              auVar77._12_4_ = fVar49 + fVar60;
              auVar53._0_4_ = fVar94 + auVar77._0_4_;
              auVar53._4_4_ = fVar94 + auVar77._4_4_;
              auVar53._8_4_ = fVar94 + auVar77._8_4_;
              auVar53._12_4_ = fVar94 + auVar77._12_4_;
              auVar91 = rcpps(auVar77,auVar53);
              pfVar29 = *(float **)(param_1 + 0x88);
              fVar60 = (float)(~-(uint)(auVar53._0_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar53._0_4_ * auVar91._0_4_) *
                                    auVar91._0_4_)) * fVar60;
              fVar49 = (float)(~-(uint)(auVar53._4_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar53._4_4_ * auVar91._4_4_) *
                                    auVar91._4_4_)) * fVar49;
              fVar94 = (float)(~-(uint)(auVar53._8_4_ == 0.0) &
                              (uint)(((float)0x40000000 - auVar53._8_4_ * auVar91._8_4_) *
                                    auVar91._8_4_)) * fVar94;
              fVar37 = pfVar29[1];
              fVar57 = pfVar29[2];
              fVar59 = pfVar29[3];
              fVar61 = pfVar29[5];
              fVar62 = pfVar29[6];
              fVar70 = pfVar29[7];
              fVar72 = pfVar29[9];
              fVar74 = pfVar29[10];
              fVar58 = pfVar29[0xb];
              *(float *)in_RSI[2] = fVar60 * *pfVar29 + fVar49 * pfVar29[4] + fVar94 * pfVar29[8];
              *(float *)(in_RSI[2] + 4) = fVar60 * fVar37 + fVar49 * fVar61 + fVar94 * fVar72;
              *(float *)(in_RSI[2] + 8) = fVar60 * fVar57 + fVar49 * fVar62 + fVar94 * fVar74;
              *(float *)(in_RSI[2] + 0xc) = fVar60 * fVar59 + fVar49 * fVar70 + fVar94 * fVar58;
              return 1;
            }
            lVar14 = *(long *)(param_1 + 0x98);
            *(ulong *)(lVar14 + 0x30) = CONCAT44(fStack_4334,fStack_4338);
            *(ulong *)(lVar14 + 0x38) = CONCAT44(fStack_432c,fStack_4330);
            lVar14 = *(long *)(param_1 + 0x88);
            *(ulong *)(lVar14 + 0x30) = CONCAT44(uStack_4324,iStack_4328);
            *(undefined8 *)(lVar14 + 0x38) = uStack_4320;
            lVar14 = *(long *)(param_1 + 0x90);
            *(undefined8 *)(lVar14 + 0x30) = uStack_4318;
            *(undefined8 *)(lVar14 + 0x38) = uStack_4310;
            iVar10 = 3;
            *(undefined4 *)(param_1 + 0xa0) = 4;
LAB_013a03fe:
            phVar27 = *(hkVector4f **)(param_1 + 0x98);
            fVar37 = *(float *)phVar27 - *(float *)(phVar27 + 0x10);
            fVar57 = *(float *)(phVar27 + 4) - *(float *)(phVar27 + 0x14);
            fVar59 = *(float *)(phVar27 + 8) - *(float *)(phVar27 + 0x18);
            fVar61 = *(float *)(phVar27 + 0xc) - *(float *)(phVar27 + 0x1c);
            fVar62 = *(float *)(phVar27 + 0x10) - *(float *)(phVar27 + 0x20);
            fVar70 = *(float *)(phVar27 + 0x14) - *(float *)(phVar27 + 0x24);
            fVar72 = *(float *)(phVar27 + 0x18) - *(float *)(phVar27 + 0x28);
            fVar74 = *(float *)(phVar27 + 0x1c) - *(float *)(phVar27 + 0x2c);
            auVar39._0_4_ = fVar70 * fVar37 - fVar57 * fVar62;
            auVar39._4_4_ = fVar72 * fVar57 - fVar59 * fVar70;
            auVar39._8_4_ = fVar62 * fVar59 - fVar37 * fVar72;
            uStack_46f0._4_4_ = fVar74 * fVar61 - fVar61 * fVar74;
            _auStack_46f8 = auVar39._4_8_;
            uStack_46f0._0_4_ = auVar39._0_4_;
            fVar37 = (*(float *)(phVar27 + 0x38) - *(float *)(phVar27 + 8)) * auVar39._0_4_ +
                     (*(float *)(phVar27 + 0x34) - *(float *)(phVar27 + 4)) * auVar39._8_4_ +
                     (*(float *)(phVar27 + 0x30) - *(float *)phVar27) * auVar39._4_4_;
            if ((auVar39._0_4_ * auVar39._0_4_ +
                auVar39._8_4_ * auVar39._8_4_ + auVar39._4_4_ * auVar39._4_4_) *
                *(float *)(param_1 + 0x60) < fVar37 * fVar37) {
              puVar3 = *(undefined8 **)(param_1 + 0x88);
              fStack_4330 = 5.60519e-45;
              puVar4 = *(undefined8 **)(param_1 + 0x90);
              uStack_4308 = *puVar3;
              uStack_4300 = puVar3[1];
              uStack_42f8 = *puVar4;
              uStack_42f0 = puVar4[1];
              uStack_4318 = *(undefined8 *)phVar27;
              uStack_4310 = *(undefined8 *)(phVar27 + 8);
              auStack_42e8[0] = 0;
              uStack_42c8 = puVar3[2];
              uStack_42c0 = puVar3[3];
              uStack_42b8 = puVar4[2];
              uStack_42b0 = puVar4[3];
              auStack_42e8[2] = *(undefined8 *)(phVar27 + 0x10);
              auStack_42e8[3] = *(undefined8 *)(phVar27 + 0x18);
              uStack_42a8 = 0;
              uStack_4288 = puVar3[4];
              uStack_4280 = puVar3[5];
              uStack_4278 = puVar4[4];
              uStack_4270 = puVar4[5];
              uStack_4298 = *(undefined8 *)(phVar27 + 0x20);
              uStack_4290 = *(undefined8 *)(phVar27 + 0x28);
              uStack_4268 = 0;
              uStack_4248 = puVar3[6];
              uStack_4240 = puVar3[7];
              uStack_4238 = puVar4[6];
              uStack_4230 = puVar4[7];
              uStack_4258 = *(undefined8 *)(phVar27 + 0x30);
              uStack_4250 = *(undefined8 *)(phVar27 + 0x38);
              uStack_4228 = 0;
              hkcdWingedEdge::addTetrahedron((hkcdWingedEdge *)&fStack_4338);
              fStack_432c = 0.0;
              goto LAB_013a05ab;
            }
            if (iVar10 == 3) goto LAB_0139fdd2;
            *(undefined4 *)(param_1 + 0xa0) = 3;
          }
          if (1 < iVar10) {
            fVar37 = *(float *)phVar27 - fVar37;
            fVar57 = *(float *)(phVar27 + 4) - fVar57;
            fVar59 = *(float *)(phVar27 + 8) - fVar59;
            fVar61 = fVar37 * fVar37;
            fVar62 = fVar57 * fVar57;
            fVar70 = fVar37 * fVar37 + fVar59 * fVar59;
            fVar72 = fVar59 * fVar59 + fVar37 * fVar37;
            auVar90._0_4_ = fVar70 + 0.0;
            auVar90._4_4_ = fVar70 + 0.0;
            auVar90._8_4_ = fVar72 + 0.0;
            auVar90._12_4_ = fVar72 + 0.0;
            uVar11 = -(uint)(fVar62 + fVar61 < auVar90._0_4_);
            auVar41._0_4_ = (uint)-fVar59 & uVar11;
            auVar41._4_4_ = 0;
            auVar41._8_4_ = (uint)fVar37 & -(uint)(fVar62 + fVar61 < auVar90._8_4_);
            auVar76._0_4_ = ~uVar11 & (uint)-fVar57;
            auVar76._4_4_ = ~-(uint)(fVar62 + fVar61 < auVar90._4_4_) & (uint)fVar37;
            auVar76._8_4_ = 0;
            auVar41 = auVar41 | auVar76;
            fVar37 = auVar41._0_4_;
            fVar57 = auVar41._4_4_;
            fVar59 = auVar41._8_4_;
            fVar61 = fVar37 * fVar37;
            fVar62 = fVar57 * fVar57;
            fVar70 = fVar59 * fVar59;
            auVar52._0_4_ = fVar70 + fVar62 + fVar61;
            auVar52._4_4_ = fVar70 + fVar62 + fVar61;
            auVar52._8_4_ = fVar70 + fVar62 + fVar61;
            auVar52._12_4_ = fVar70 + fVar62 + fVar61;
            auVar91 = rsqrtps(auVar90,auVar52);
            fVar61 = auVar91._0_4_;
            fVar62 = auVar91._4_4_;
            fVar70 = auVar91._8_4_;
            fVar72 = auVar91._12_4_;
            *in_RSI = ZEXT816(0);
            *(float *)in_RSI[1] =
                 (float)(~-(uint)(auVar52._0_4_ <= 0.0) &
                        (uint)(fVar61 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar52._0_4_ * fVar61 * fVar61))) * fVar37;
            *(float *)(in_RSI[1] + 4) =
                 (float)(~-(uint)(auVar52._4_4_ <= 0.0) &
                        (uint)(fVar62 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar52._4_4_ * fVar62 * fVar62))) * fVar57;
            *(float *)(in_RSI[1] + 8) =
                 (float)(~-(uint)(auVar52._8_4_ <= 0.0) &
                        (uint)(fVar70 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar52._8_4_ * fVar70 * fVar70))) * fVar59;
            *(float *)(in_RSI[1] + 0xc) =
                 (float)(~-(uint)(auVar52._12_4_ <= 0.0) &
                        (uint)(fVar72 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar52._12_4_ * fVar72 * fVar72))) * 0.0;
            pfVar29 = *(float **)(param_1 + 0x98);
            fVar37 = ABS(*pfVar29);
            fVar57 = ABS(pfVar29[1]);
            fVar72 = ABS(pfVar29[2]);
            auVar65._0_4_ = fVar57 + fVar37;
            auVar65._4_4_ = fVar57 + fVar37;
            auVar65._8_4_ = fVar57 + fVar37;
            auVar65._12_4_ = fVar57 + fVar37;
            fVar74 = fVar72 + auVar65._0_4_;
            fVar58 = fVar72 + auVar65._4_4_;
            fVar60 = fVar72 + auVar65._8_4_;
            fVar72 = fVar72 + auVar65._12_4_;
            auVar45._0_4_ = fVar74 + fVar74 + (float)0x34000000;
            auVar45._4_4_ = fVar58 + fVar58 + (float)0x34000000;
            auVar45._8_4_ = fVar60 + fVar60 + (float)0x34000000;
            auVar45._12_4_ = fVar72 + fVar72 + (float)0x34000000;
            auVar91 = rcpps(auVar65,auVar45);
            pfVar29 = *(float **)(param_1 + 0x88);
            fVar37 = pfVar29[1];
            fVar57 = pfVar29[2];
            fVar59 = pfVar29[3];
            fVar61 = pfVar29[5];
            fVar62 = pfVar29[6];
            fVar70 = pfVar29[7];
            *(float *)in_RSI[2] =
                 ((float)0x40000000 - auVar45._0_4_ * auVar91._0_4_) * auVar91._0_4_ * fVar74 *
                 (pfVar29[4] - *pfVar29) + *pfVar29;
            *(float *)(in_RSI[2] + 4) =
                 ((float)0x40000000 - auVar45._4_4_ * auVar91._4_4_) * auVar91._4_4_ * fVar58 *
                 (fVar61 - fVar37) + fVar37;
            *(float *)(in_RSI[2] + 8) =
                 ((float)0x40000000 - auVar45._8_4_ * auVar91._8_4_) * auVar91._8_4_ * fVar60 *
                 (fVar62 - fVar57) + fVar57;
            *(float *)(in_RSI[2] + 0xc) =
                 ((float)0x40000000 - auVar45._12_4_ * auVar91._12_4_) * auVar91._12_4_ * fVar72 *
                 (fVar70 - fVar59) + fVar59;
            return 1;
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
          }
          *(undefined4 *)(param_1 + 0xa0) = 2;
          auVar91._0_4_ = *(float *)phVar27 - *(float *)(phVar27 + 0x10);
          auVar91._4_4_ = *(float *)(phVar27 + 4) - *(float *)(phVar27 + 0x14);
          auVar91._8_4_ = *(float *)(phVar27 + 8) - *(float *)(phVar27 + 0x18);
          auVar91._12_4_ = *(float *)(phVar27 + 0xc) - *(float *)(phVar27 + 0x1c);
          fVar37 = auVar91._0_4_ * auVar91._0_4_;
          fVar57 = auVar91._4_4_ * auVar91._4_4_;
          fVar59 = fVar57 + fVar37;
          fVar61 = fVar57 + fVar37;
          fVar57 = fVar57 + fVar37;
          fVar37 = *(float *)(param_1 + 0x60);
        } while (fVar37 < auVar91._8_4_ * auVar91._8_4_ + fVar59);
        if (0 < iVar10) goto LAB_0139fdd2;
LAB_0139ff48:
        *(undefined4 *)(param_1 + 0xa0) = 1;
      } while (fVar37 < *(float *)(phVar27 + 8) * *(float *)(phVar27 + 8) +
                        *(float *)(phVar27 + 4) * *(float *)(phVar27 + 4) +
                        *(float *)phVar27 * *(float *)phVar27);
      if (iVar10 != -1) break;
LAB_0139ff84:
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
LAB_0139fdd2:
    iVar10 = *(int *)(param_1 + 0x80) + 1;
    *(int *)(param_1 + 0x80) = iVar10;
    if (iVar10 == 1) {
      *(undefined4 *)(param_1 + 0xa0) = 1;
      uVar11 = 1;
    }
    else {
      if (0x13 < iVar10) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
        return 7;
      }
      in_XMM5 = ZEXT816(0);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar11 = 0;
      fVar37 = ((float)(iVar10 * 0x41c64e6d + 0x3039U & 0x7fffffff) * 4.656613e-10 + -0.0001) *
               0.0002;
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + fVar37;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + fVar37;
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + fVar37;
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + 0.0;
    }
  } while( true );
LAB_013a05ab:
  pTVar28 = aTStack_3238;
  iVar10 = iStack_4328 + -2;
  if (-1 < iVar10) {
    pTVar26 = pTVar28;
    fVar37 = fStack_31c8;
    do {
      fVar57 = *(float *)(pTVar26 + 0xf0);
      bVar5 = fVar57 < fVar37;
      if (fVar57 <= fVar37) {
        fVar37 = fVar57;
      }
      if (bVar5) {
        pTVar28 = pTVar26 + 0x80;
      }
      iVar10 = iVar10 + -1;
      pTVar26 = pTVar26 + 0x80;
    } while (iVar10 != -1);
  }
  lVar14 = (long)(int)fStack_4330;
  plVar25 = *(long **)(param_1 + 0x50);
  fStack_4330 = (float)((int)fStack_4330 + 1);
  lVar15 = lVar14 * 0x40;
  phVar27 = (hkVector4f *)(auStack_42e8 + lVar14 * 8 + -6);
  uVar16 = *(undefined8 *)(param_1 + 0x78);
  auStack_42e8[lVar14 * 8] = 0;
  uVar17 = *(undefined8 *)(param_1 + 0x70);
  pGVar35 = param_1;
  (**(code **)(*plVar25 + 0x10))
            (plVar25,uVar17,pTVar28,uVar16,param_1,auStack_42e8 + lVar14 * 8 + -4,&uStack_46d8,
             &uStack_4658);
  iVar10 = iStack_4328;
  fVar61 = fStack_432c;
  uVar34 = SUB84(pGVar35,0);
  fVar62 = *(float *)(auStack_42e8 + lVar14 * 8 + -4) - (float)uStack_4658;
  fVar70 = *(float *)((long)auStack_42e8 + lVar15 + -0x1c) - uStack_4658._4_4_;
  fVar72 = *(float *)(auStack_42e8 + lVar14 * 8 + -3) - (float)uStack_4650;
  fVar74 = *(float *)((long)auStack_42e8 + lVar15 + -0x14) - uStack_4650._4_4_;
  *(float *)(auStack_42e8 + lVar14 * 8 + -2) = (float)uStack_4658;
  *(float *)((long)auStack_42e8 + lVar15 + -0xc) = uStack_4658._4_4_;
  *(float *)(auStack_42e8 + lVar14 * 8 + -1) = (float)uStack_4650;
  *(undefined4 *)((long)auStack_42e8 + lVar15 + -4) = uStack_46d0._4_4_;
  *(float *)phVar27 = fVar62;
  *(float *)((long)auStack_42e8 + lVar15 + -0x2c) = fVar70;
  *(float *)(auStack_42e8 + lVar14 * 8 + -5) = fVar72;
  *(float *)((long)auStack_42e8 + lVar15 + -0x24) = fVar74;
  pfStack_46c8 = *(float **)(pTVar28 + 0x10);
  pfStack_46a8 = *(float **)(pTVar28 + 0x30);
  pfStack_4688 = *(float **)(pTVar28 + 0x50);
  fVar74 = fVar74 - pfStack_4688[3];
  fVar37 = *(float *)pTVar28;
  fVar57 = *(float *)(pTVar28 + 4);
  uVar16 = *(undefined8 *)pTVar28;
  fVar59 = *(float *)(pTVar28 + 8);
  uVar9 = *(undefined8 *)(pTVar28 + 8);
  in_XMM5._4_4_ = fVar59;
  in_XMM5._0_4_ = fVar59;
  in_XMM5._8_4_ = fVar59;
  in_XMM5._12_4_ = fVar59;
  auVar44._4_4_ =
       -(uint)(fVar37 * (fVar62 - *pfStack_46a8) + (fVar70 - pfStack_46a8[1]) * fVar57 +
               (fVar72 - pfStack_46a8[2]) * fVar59 < *(float *)(param_1 + 0x44));
  auVar44._0_4_ =
       -(uint)(fVar37 * (fVar62 - *pfStack_46c8) + (fVar70 - pfStack_46c8[1]) * fVar57 +
               (fVar72 - pfStack_46c8[2]) * fVar59 < *(float *)(param_1 + 0x40));
  auVar44._8_4_ =
       -(uint)(fVar37 * (fVar62 - *pfStack_4688) + (fVar70 - pfStack_4688[1]) * fVar57 +
               (fVar72 - pfStack_4688[2]) * fVar59 < *(float *)(param_1 + 0x48));
  auVar44._12_4_ =
       -(uint)(fVar37 * (fVar70 - pfStack_4688[1]) + fVar74 * fVar57 + fVar74 * fVar59 <
              *(float *)(param_1 + 0x4c));
  uVar11 = movmskps((int)uVar17,auVar44);
  if ((uVar11 & 7) != 0) {
    uVar16 = 1;
    goto LAB_013a06d4;
  }
  uStack_46d8 = *(ulong *)pTVar28;
  uStack_4680 = *(undefined8 *)(pTVar28 + 0x58);
  uStack_46a0 = *(undefined8 *)(pTVar28 + 0x38);
  auVar8._12_4_ = 0;
  auVar8._0_12_ = _auStack_46f4;
  _auStack_46f8 = auVar8 << 0x20;
  uStack_46d0 = *(ulong *)(pTVar28 + 8);
  uStack_4678 = *(undefined8 *)(pTVar28 + 0x60);
  uStack_4698 = *(undefined8 *)(pTVar28 + 0x40);
  uStack_46c0 = *(undefined8 *)(pTVar28 + 0x18);
  uStack_4670 = *(undefined8 *)(pTVar28 + 0x68);
  uStack_4690 = *(undefined8 *)(pTVar28 + 0x48);
  uVar11 = *(uint *)(pTVar28 + 0x70);
  uStack_46b8 = *(undefined8 *)(pTVar28 + 0x20);
  uStack_4668 = *(undefined8 *)(pTVar28 + 0x70);
  uVar2 = *(undefined4 *)(pTVar28 + 0x74);
  uStack_46b0 = *(undefined8 *)(pTVar28 + 0x28);
  uStack_4660 = *(undefined8 *)(pTVar28 + 0x78);
  uStack_46e8 = (long *)0x0;
  fStack_4338 = 1e-07;
  fStack_4334 = 3.40282e+38;
  fVar37 = (*(float *)(auStack_42e8 + lVar14 * 8 + -5) - pfStack_46c8[2]) * *(float *)(pTVar28 + 8)
           + (*(float *)((long)auStack_42e8 + lVar15 + -0x2c) - pfStack_46c8[1]) *
             *(float *)(pTVar28 + 4) + (*(float *)phVar27 - *pfStack_46c8) * *(float *)pTVar28;
  if (fVar37 <= 1e-07) {
    fVar37 = fVar37 + 1e-07;
    if ((1e-07 < fVar37) && (fStack_4338 = fVar37, 3.40282e+38 <= fVar37)) {
      *(undefined4 *)(pTVar28 + 0x74) = 4;
      goto LAB_0139fdd2;
    }
    iVar12 = 2;
  }
  else {
    iVar12 = 1;
    if (fVar37 < 3.40282e+38) {
      iVar12 = 1;
      fStack_4334 = fVar37;
    }
  }
  *(int *)(pTVar28 + 0x74) = iVar12;
  if (iVar12 != 1) goto LAB_0139fdd2;
  phVar36 = (hkPadSpu *)&uStack_46e8;
  uVar17 = hkcdWingedEdge::findVisibleTriangles
                     ((hkcdWingedEdge *)&fStack_4338,pTVar28,phVar27,(hkPadSpu *)auStack_46f8,
                      phVar36);
  iVar12 = iStack_4328;
  auVar91 = hkMath::hkSse_floatThree;
  uVar34 = SUB84(phVar36,0);
  auVar85 = ZEXT416(uVar11);
  if ((int)uVar17 != 0) goto LAB_0139fdd2;
  iVar13 = (int)CONCAT71((int7)((ulong)uVar17 >> 8),100);
  if ((iVar13 - iStack_4328) + (int)fStack_432c < (int)auStack_46f8) {
    while ((iVar13 - iVar10) + (int)fVar61 < (int)fStack_432c) {
      hkcdWingedEdge::Triangle::calculateTriangleData
                ((Triangle *)alStack_3558[(int)fStack_432c + -1]);
      uVar34 = SUB84(phVar36,0);
      fStack_432c = (float)((int)fStack_432c + -1);
    }
    *(undefined8 *)pTVar28 = uVar16;
    *(undefined8 *)(pTVar28 + 8) = uVar9;
    *(undefined4 *)(pTVar28 + 0x74) = uVar2;
    *(uint *)(pTVar28 + 0x70) = uVar11;
    *(float **)(pTVar28 + 0x10) = pfStack_46c8;
    *(undefined8 *)(pTVar28 + 0x18) = uStack_46c0;
    *(undefined8 *)(pTVar28 + 0x20) = uStack_46b8;
    *(undefined8 *)(pTVar28 + 0x28) = uStack_46b0;
    *(float **)(pTVar28 + 0x30) = pfStack_46a8;
    *(undefined8 *)(pTVar28 + 0x38) = uStack_46a0;
    *(undefined8 *)(pTVar28 + 0x40) = uStack_4698;
    *(undefined8 *)(pTVar28 + 0x48) = uStack_4690;
    *(float **)(pTVar28 + 0x50) = pfStack_4688;
    *(undefined8 *)(pTVar28 + 0x58) = uStack_4680;
    *(undefined8 *)(pTVar28 + 0x60) = uStack_4678;
    *(undefined8 *)(pTVar28 + 0x68) = uStack_4670;
    uVar16 = 3;
LAB_013a06d4:
    pfVar29 = *(float **)(pTVar28 + 0x10);
    pfVar21 = *(float **)(pTVar28 + 0x30);
    pfVar23 = *(float **)(pTVar28 + 0x50);
    fVar61 = *pfVar29;
    fVar62 = pfVar29[1];
    fVar70 = pfVar29[2];
    fVar72 = pfVar29[3];
    fVar37 = g_vectorfConstants._32_4_;
    fVar57 = g_vectorfConstants._36_4_;
    fVar59 = g_vectorfConstants._40_4_;
    fVar74 = *pfVar21 - fVar61;
    fVar60 = pfVar21[1] - fVar62;
    fVar49 = pfVar21[2] - fVar70;
    fVar94 = pfVar21[3] - fVar72;
    fVar63 = *pfVar23 - fVar37;
    fVar71 = pfVar23[1] - fVar57;
    fVar73 = pfVar23[2] - fVar59;
    fVar96 = *pfVar23 - fVar61;
    fVar98 = pfVar23[1] - fVar62;
    fVar80 = pfVar23[2] - fVar70;
    fVar61 = fVar61 - fVar37;
    fVar62 = fVar62 - fVar57;
    fVar70 = fVar70 - fVar59;
    fVar93 = *pfVar21 - fVar37;
    fVar95 = pfVar21[1] - fVar57;
    fVar97 = pfVar21[2] - fVar59;
    fVar99 = pfVar21[3] - g_vectorfConstants._44_4_;
    fVar58 = fVar98 * fVar74 - fVar60 * fVar96;
    fVar60 = fVar80 * fVar60 - fVar49 * fVar98;
    fVar49 = fVar96 * fVar49 - fVar74 * fVar80;
    fVar94 = (pfVar23[3] - fVar72) * fVar94 - fVar94 * (pfVar23[3] - fVar72);
    fVar75 = (fVar71 * fVar58 - fVar73 * fVar49) * fVar93;
    fVar79 = (fVar73 * fVar60 - fVar63 * fVar58) * fVar95;
    auVar84._4_4_ = fVar79;
    auVar84._0_4_ = fVar75;
    fVar96 = (fVar62 * fVar58 - fVar70 * fVar49) * fVar63;
    fVar98 = (fVar70 * fVar60 - fVar61 * fVar58) * fVar71;
    fVar74 = (float)0xff7fffee;
    iStack_4328 = iStack_4328 + -1;
    fVar80 = (fVar97 * fVar60 - fVar93 * fVar58) * fVar62;
    fVar94 = (fVar99 * fVar94 - fVar99 * fVar94) * (fVar72 - g_vectorfConstants._44_4_);
    auVar84._8_4_ = fVar79;
    auVar84._12_4_ = fVar98;
    auVar83._8_8_ = auVar84._8_8_;
    auVar83._4_4_ = fVar96;
    auVar83._0_4_ = fVar75;
    fVar72 = fVar79 + fVar75 + (fVar63 * fVar49 - fVar71 * fVar60) * fVar97;
    fVar62 = fVar98 + fVar96 + (fVar61 * fVar49 - fVar62 * fVar60) * fVar73;
    fVar61 = fVar80 + (fVar95 * fVar58 - fVar97 * fVar49) * fVar61 +
             (fVar93 * fVar49 - fVar95 * fVar60) * fVar70;
    auVar64._0_4_ = fVar61 + fVar62 + fVar72;
    auVar64._4_4_ = fVar61 + fVar62 + fVar72;
    auVar64._8_4_ = fVar61 + fVar62 + fVar72;
    auVar64._12_4_ = fVar61 + fVar62 + fVar72;
    auVar91 = rcpps(auVar83,auVar64);
    auVar40._0_4_ =
         (float)(~-(uint)(auVar64._0_4_ == 0.0) &
                (uint)(((float)0x40000000 - auVar64._0_4_ * auVar91._0_4_) * auVar91._0_4_)) *
         fVar72;
    auVar40._4_4_ =
         (float)(~-(uint)(auVar64._4_4_ == 0.0) &
                (uint)(((float)0x40000000 - auVar64._4_4_ * auVar91._4_4_) * auVar91._4_4_)) *
         fVar62;
    auVar40._8_4_ =
         (float)(~-(uint)(auVar64._8_4_ == 0.0) &
                (uint)(((float)0x40000000 - auVar64._8_4_ * auVar91._8_4_) * auVar91._8_4_)) *
         fVar61;
    auVar51._4_4_ = -(uint)(auVar40._4_4_ < 0.0);
    auVar51._0_4_ = -(uint)(auVar40._0_4_ < 0.0);
    auVar51._8_4_ = -(uint)(auVar40._8_4_ < 0.0);
    auVar51._12_4_ =
         -(uint)((float)(~-(uint)(auVar64._12_4_ == 0.0) &
                        (uint)(((float)0x40000000 - auVar64._12_4_ * auVar91._12_4_) *
                              auVar91._12_4_)) * (fVar94 + fVar80 + fVar94) < 0.0);
    uVar11 = movmskps(uVar34,auVar51);
    if (((uVar11 & 7) != 0) && (-1 < iStack_4328)) {
      pTVar26 = aTStack_3238;
      do {
        pfVar29 = *(float **)(pTVar26 + 0x10);
        fVar61 = *pfVar29;
        fVar62 = pfVar29[1];
        fVar70 = pfVar29[2];
        pfVar29 = *(float **)(pTVar26 + 0x30);
        fVar72 = *pfVar29;
        fVar58 = pfVar29[1];
        fVar60 = pfVar29[2];
        pfVar29 = *(float **)(pTVar26 + 0x50);
        fVar95 = fVar72 - fVar61;
        fVar97 = fVar58 - fVar62;
        fVar93 = fVar60 - fVar70;
        fVar49 = *pfVar29;
        fVar94 = pfVar29[1];
        fVar96 = pfVar29[2];
        fVar63 = fVar49 - fVar72;
        fVar80 = fVar94 - fVar58;
        fVar75 = fVar96 - fVar60;
        fVar98 = fVar95 * fVar80 - fVar63 * fVar97;
        fVar71 = fVar97 * fVar75 - fVar80 * fVar93;
        fVar73 = fVar93 * fVar63 - fVar75 * fVar95;
        fVar79 = fVar97 * fVar98 - fVar93 * fVar73;
        fVar93 = fVar93 * fVar71 - fVar95 * fVar98;
        fVar95 = fVar95 * fVar73 - fVar97 * fVar71;
        fVar81 = fVar80 * fVar98 - fVar75 * fVar73;
        fVar86 = fVar75 * fVar71 - fVar63 * fVar98;
        fVar87 = fVar63 * fVar73 - fVar80 * fVar71;
        fVar63 = fVar79 * fVar79;
        fVar80 = fVar93 * fVar93;
        fVar75 = fVar95 * fVar95;
        fVar97 = (fVar62 - fVar94) * fVar98 - (fVar70 - fVar96) * fVar73;
        fVar99 = (fVar70 - fVar96) * fVar71 - (fVar61 - fVar49) * fVar98;
        fVar73 = (fVar61 - fVar49) * fVar73 - (fVar62 - fVar94) * fVar71;
        auVar47._0_4_ = fVar75 + fVar80 + fVar63;
        auVar47._4_4_ = fVar75 + fVar80 + fVar63;
        auVar47._8_4_ = fVar75 + fVar80 + fVar63;
        auVar47._12_4_ = fVar75 + fVar80 + fVar63;
        auVar91 = rsqrtps(auVar47,auVar47);
        fVar98 = fVar81 * fVar81;
        fVar63 = fVar86 * fVar86;
        fVar71 = fVar87 * fVar87;
        fVar61 = auVar91._0_4_ * fVar79 * fVar61;
        fVar62 = auVar91._4_4_ * fVar93 * fVar62;
        fVar70 = auVar91._8_4_ * fVar95 * fVar70;
        auVar67._0_4_ = fVar63 + fVar98;
        auVar67._4_4_ = fVar63 + fVar98;
        auVar67._8_4_ = fVar63 + fVar98;
        auVar67._12_4_ = fVar63 + fVar98;
        auVar54._0_4_ = fVar71 + auVar67._0_4_;
        auVar54._4_4_ = fVar71 + auVar67._4_4_;
        auVar54._8_4_ = fVar71 + auVar67._8_4_;
        auVar54._12_4_ = fVar71 + auVar67._12_4_;
        auVar91 = rsqrtps(auVar67,auVar54);
        fVar98 = fVar97 * fVar97;
        fVar63 = fVar99 * fVar99;
        fVar71 = fVar73 * fVar73;
        fVar72 = auVar91._0_4_ * fVar81 * fVar72;
        fVar58 = auVar91._4_4_ * fVar86 * fVar58;
        fVar60 = auVar91._8_4_ * fVar87 * fVar60;
        auVar55._0_4_ = fVar71 + fVar63 + fVar98;
        auVar55._4_4_ = fVar71 + fVar63 + fVar98;
        auVar55._8_4_ = fVar71 + fVar63 + fVar98;
        auVar55._12_4_ = fVar71 + fVar63 + fVar98;
        auVar91 = rsqrtps(auVar55,auVar55);
        fVar49 = auVar91._0_4_ * fVar97 * fVar49;
        fVar94 = auVar91._4_4_ * fVar99 * fVar94;
        fVar96 = auVar91._8_4_ * fVar73 * fVar96;
        auVar48._0_4_ = fVar70 + fVar62 + fVar61;
        auVar48._4_4_ = fVar70 + fVar62 + fVar61;
        auVar48._8_4_ = fVar70 + fVar62 + fVar61;
        auVar48._12_4_ = fVar70 + fVar62 + fVar61;
        auVar68._0_4_ = fVar60 + fVar58 + fVar72;
        auVar68._4_4_ = fVar60 + fVar58 + fVar72;
        auVar68._8_4_ = fVar60 + fVar58 + fVar72;
        auVar68._12_4_ = fVar60 + fVar58 + fVar72;
        auVar91 = minps(auVar48,auVar68);
        auVar56._0_4_ = fVar96 + fVar94 + fVar49;
        auVar56._4_4_ = fVar96 + fVar94 + fVar49;
        auVar56._8_4_ = fVar96 + fVar94 + fVar49;
        auVar56._12_4_ = fVar96 + fVar94 + fVar49;
        auVar89 = minps(auVar56,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar91 = minps(auVar91,auVar89);
        fVar61 = auVar91._0_4_ - *(float *)(pTVar26 + 0x70);
        if (fVar74 < fVar61) {
          fVar74 = fVar61;
          pTVar28 = pTVar26;
        }
        iStack_4328 = iStack_4328 + -1;
        pTVar26 = pTVar26 + 0x80;
      } while (iStack_4328 != -1);
      pfVar29 = *(float **)(pTVar28 + 0x10);
      pfVar23 = *(float **)(pTVar28 + 0x50);
      pfVar21 = *(float **)(pTVar28 + 0x30);
      fVar61 = *pfVar29;
      fVar62 = pfVar29[1];
      fVar70 = pfVar29[2];
      fVar98 = *pfVar23 - fVar61;
      fVar63 = pfVar23[1] - fVar62;
      fVar71 = pfVar23[2] - fVar70;
      fVar58 = *pfVar21 - fVar61;
      fVar74 = pfVar21[1] - fVar62;
      fVar60 = pfVar21[2] - fVar70;
      fVar49 = *pfVar23 - fVar37;
      fVar94 = pfVar23[1] - fVar57;
      fVar96 = pfVar23[2] - fVar59;
      fVar61 = fVar61 - fVar37;
      fVar62 = fVar62 - fVar57;
      fVar70 = fVar70 - fVar59;
      fVar37 = *pfVar21 - fVar37;
      fVar57 = pfVar21[1] - fVar57;
      fVar59 = pfVar21[2] - fVar59;
      fVar72 = fVar63 * fVar58 - fVar74 * fVar98;
      fVar74 = fVar71 * fVar74 - fVar60 * fVar63;
      fVar58 = fVar98 * fVar60 - fVar58 * fVar71;
      fVar60 = (fVar96 * fVar74 - fVar49 * fVar72) * fVar57 +
               (fVar94 * fVar72 - fVar96 * fVar58) * fVar37 +
               (fVar49 * fVar58 - fVar94 * fVar74) * fVar59;
      fVar49 = (fVar70 * fVar74 - fVar61 * fVar72) * fVar94 +
               (fVar62 * fVar72 - fVar70 * fVar58) * fVar49 +
               (fVar61 * fVar58 - fVar62 * fVar74) * fVar96;
      fVar37 = (fVar59 * fVar74 - fVar37 * fVar72) * fVar62 +
               (fVar57 * fVar72 - fVar59 * fVar58) * fVar61 +
               (fVar37 * fVar58 - fVar57 * fVar74) * fVar70;
      auVar78._4_4_ = fVar60;
      auVar78._0_4_ = fVar60;
      auVar78._8_4_ = fVar60;
      auVar78._12_4_ = fVar60;
      auVar69._0_4_ = fVar37 + fVar49 + fVar60;
      auVar69._4_4_ = fVar37 + fVar49 + fVar60;
      auVar69._8_4_ = fVar37 + fVar49 + fVar60;
      auVar69._12_4_ = fVar37 + fVar49 + fVar60;
      auVar91 = rcpps(auVar78,auVar69);
      auVar40._0_4_ =
           (float)(~-(uint)(auVar69._0_4_ == 0.0) &
                  (uint)(((float)0x40000000 - auVar69._0_4_ * auVar91._0_4_) * auVar91._0_4_)) *
           fVar60;
      auVar40._4_4_ =
           (float)(~-(uint)(auVar69._4_4_ == 0.0) &
                  (uint)(((float)0x40000000 - auVar69._4_4_ * auVar91._4_4_) * auVar91._4_4_)) *
           fVar49;
      auVar40._8_4_ =
           (float)(~-(uint)(auVar69._8_4_ == 0.0) &
                  (uint)(((float)0x40000000 - auVar69._8_4_ * auVar91._8_4_) * auVar91._8_4_)) *
           fVar37;
    }
    fVar60 = auVar40._0_4_;
    fVar49 = auVar40._4_4_;
    fVar94 = auVar40._8_4_;
    fVar37 = pfVar29[5];
    fVar57 = pfVar29[6];
    fVar59 = pfVar29[7];
    fVar61 = pfVar21[5];
    fVar62 = pfVar21[6];
    fVar70 = pfVar21[7];
    fVar72 = pfVar23[5];
    fVar74 = pfVar23[6];
    fVar58 = pfVar23[7];
    *(float *)in_RSI[2] = fVar60 * pfVar29[4] + fVar49 * pfVar21[4] + fVar94 * pfVar23[4];
    *(float *)(in_RSI[2] + 4) = fVar60 * fVar37 + fVar49 * fVar61 + fVar94 * fVar72;
    *(float *)(in_RSI[2] + 8) = fVar60 * fVar57 + fVar49 * fVar62 + fVar94 * fVar74;
    *(float *)(in_RSI[2] + 0xc) = fVar60 * fVar59 + fVar49 * fVar70 + fVar94 * fVar58;
    puVar3 = *(undefined8 **)(param_1 + 0x88);
    uVar17 = *(undefined8 *)(pfVar29 + 6);
    *puVar3 = *(undefined8 *)(pfVar29 + 4);
    puVar3[1] = uVar17;
    puVar3 = *(undefined8 **)(param_1 + 0x90);
    uVar17 = *(undefined8 *)(pfVar29 + 10);
    *puVar3 = *(undefined8 *)(pfVar29 + 8);
    puVar3[1] = uVar17;
    lVar14 = *(long *)(param_1 + 0x88);
    uVar17 = *(undefined8 *)(pfVar21 + 6);
    *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(pfVar21 + 4);
    *(undefined8 *)(lVar14 + 0x18) = uVar17;
    lVar14 = *(long *)(param_1 + 0x90);
    uVar17 = *(undefined8 *)(pfVar21 + 10);
    *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(pfVar21 + 8);
    *(undefined8 *)(lVar14 + 0x18) = uVar17;
    lVar14 = *(long *)(param_1 + 0x88);
    uVar17 = *(undefined8 *)(pfVar23 + 6);
    *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)(pfVar23 + 4);
    *(undefined8 *)(lVar14 + 0x28) = uVar17;
    lVar14 = *(long *)(param_1 + 0x90);
    uVar17 = *(undefined8 *)(pfVar23 + 10);
    *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)(pfVar23 + 8);
    *(undefined8 *)(lVar14 + 0x28) = uVar17;
    *(undefined4 *)(param_1 + 0xa0) = 3;
    fVar37 = *(float *)(pTVar28 + 0x70);
    uVar11 = *(uint *)(pTVar28 + 4);
    uVar6 = *(uint *)(pTVar28 + 8);
    uVar7 = *(uint *)(pTVar28 + 0xc);
    *(uint *)in_RSI[1] = *(uint *)pTVar28 ^ 0x80000000;
    *(uint *)(in_RSI[1] + 4) = uVar11 ^ 0x80000000;
    *(uint *)(in_RSI[1] + 8) = uVar6 ^ 0x80000000;
    *(uint *)(in_RSI[1] + 0xc) = uVar7 ^ 0x80000000;
    *(float *)*in_RSI = 0.0 - fVar37;
    *(float *)(*in_RSI + 4) = 0.0 - fVar37;
    *(float *)(*in_RSI + 8) = 0.0 - fVar37;
    *(float *)(*in_RSI + 0xc) = 0.0 - fVar37;
    return uVar16;
  }
  phVar30 = (hkPadSpu *)(ulong)((int)fStack_432c - 1U);
  auVar20 = auStack_46f8;
  if (((int)((int)fStack_432c - 1U) < 0) || (auStack_46f8 == (undefined1  [4])0x0)) {
    iVar10 = 0;
  }
  else {
    lVar18 = 0;
    do {
      fVar37 = SUB84(phVar30,0);
      phVar30 = (hkPadSpu *)(ulong)((int)fVar37 - 1U);
      iVar10 = (int)lVar18 + 1;
      (&uStack_4658)[lVar18] = alStack_3558[(int)fVar37];
      auVar20 = (undefined1  [4])((int)auVar20 + -1);
      lVar18 = lVar18 + 1;
    } while ((auVar20 != (undefined1  [4])0x0 & (byte)~(byte)((int)fVar37 - 1U >> 0x18) >> 7) != 0);
    fStack_432c = fVar37;
    phVar36 = phVar30;
  }
  if (0 < (int)auVar20) {
    phVar31 = (hkPadSpu *)(long)iVar12;
    phVar36 = phVar31 + 1 + ((int)auVar20 - 1U);
    phVar30 = phVar31 + 1;
    phVar32 = phVar31;
    while( true ) {
      phVar24 = phVar30;
      (&uStack_4658)[(long)(phVar32 + ((long)iVar10 - (long)phVar31))] =
           (hkcdWingedEdge *)&fStack_4338 + (long)(phVar32 + 0x22) * 0x80;
      if (phVar24 == phVar36) break;
      phVar30 = phVar24 + 1;
      phVar32 = phVar24;
    }
    iStack_4328 = iVar12 + 1 + ((int)auVar20 - 1U);
  }
  plVar25 = uStack_46e8;
  if (0 < (int)auStack_46f8) {
    if (uStack_46e8 == (long *)0x0) goto LAB_0139fdd2;
    iVar10 = 0;
    fVar37 = hkMath::hkSse_floatThree._0_4_;
    fVar57 = hkMath::hkSse_floatThree._4_4_;
    fVar59 = hkMath::hkSse_floatThree._12_4_;
    plVar22 = &uStack_4658;
    while( true ) {
      iVar10 = iVar10 + 1;
      pfVar29 = (float *)*plVar22;
      uVar33 = uStack_4658;
      if (iVar10 < (int)auStack_46f8) {
        uVar33 = plVar22[1];
      }
      *(float **)(pfVar29 + 10) = pfVar29;
      *(float **)(pfVar29 + 6) = pfVar29 + 0xc;
      *(float **)(pfVar29 + 0x12) = pfVar29;
      *(float **)(pfVar29 + 0xe) = pfVar29 + 0x14;
      *(float **)(pfVar29 + 0x1a) = pfVar29;
      *(float **)(pfVar29 + 0x16) = pfVar29 + 4;
      pfVar21 = (float *)*plVar25;
      phVar36 = *(hkPadSpu **)plVar25[1];
      *(hkVector4f **)(pfVar29 + 0x14) = phVar27;
      *(float **)(pfVar29 + 0xc) = pfVar21;
      *(hkPadSpu **)(pfVar29 + 4) = phVar36;
      plVar25[2] = (long)(pfVar29 + 4);
      *(long **)(pfVar29 + 8) = plVar25;
      *(float **)(uVar33 + 0x40) = pfVar29 + 0x14;
      *(ulong *)(pfVar29 + 0x18) = uVar33 + 0x30;
      fVar61 = *(float *)phVar36;
      fVar62 = *(float *)(phVar36 + 4);
      fVar70 = *(float *)(phVar36 + 8);
      fVar58 = fVar61 - *pfVar21;
      fVar74 = fVar62 - pfVar21[1];
      fVar60 = fVar70 - pfVar21[2];
      fVar49 = *(float *)(phVar36 + 0xc) - pfVar21[3];
      fVar94 = *pfVar21 - *(float *)phVar27;
      fVar96 = pfVar21[1] - *(float *)((long)auStack_42e8 + lVar15 + -0x2c);
      fVar98 = pfVar21[2] - *(float *)(auStack_42e8 + lVar14 * 8 + -5);
      fVar63 = pfVar21[3] - *(float *)((long)auStack_42e8 + lVar15 + -0x24);
      fVar72 = fVar96 * fVar58 - fVar74 * fVar94;
      fVar74 = fVar98 * fVar74 - fVar60 * fVar96;
      fVar58 = fVar94 * fVar60 - fVar58 * fVar98;
      fVar60 = fVar74 * fVar74;
      fVar94 = fVar58 * fVar58;
      fVar96 = fVar72 * fVar72;
      auVar66._0_4_ = fVar96 + fVar94 + fVar60;
      auVar66._4_4_ = fVar96 + fVar94 + fVar60;
      auVar66._8_4_ = fVar96 + fVar94 + fVar60;
      auVar66._12_4_ = fVar96 + fVar94 + fVar60;
      in_XMM5 = auVar91;
      if (auVar66._0_4_ <= 0.0) goto LAB_0139fdd2;
      auVar89 = rsqrtps(auVar85,auVar66);
      fVar60 = auVar89._0_4_;
      fVar94 = auVar89._4_4_;
      fVar96 = auVar89._8_4_;
      fVar98 = auVar89._12_4_;
      auVar85._0_4_ = fVar37 - auVar66._0_4_ * fVar60 * fVar60;
      auVar85._4_4_ = fVar57 - auVar66._4_4_ * fVar94 * fVar94;
      auVar85._8_4_ = auVar91._8_4_ - auVar66._8_4_ * fVar96 * fVar96;
      auVar85._12_4_ = fVar59 - auVar66._12_4_ * fVar98 * fVar98;
      fVar74 = (float)(~-(uint)(auVar66._0_4_ <= 0.0) &
                      (uint)(fVar60 * (float)0x3f000000 * auVar85._0_4_)) * fVar74;
      fVar58 = (float)(~-(uint)(auVar66._4_4_ <= 0.0) &
                      (uint)(fVar94 * (float)0x3f000000 * auVar85._4_4_)) * fVar58;
      fVar72 = (float)(~-(uint)(auVar66._8_4_ <= 0.0) &
                      (uint)(fVar96 * (float)0x3f000000 * auVar85._8_4_)) * fVar72;
      *pfVar29 = fVar74;
      pfVar29[1] = fVar58;
      pfVar29[2] = fVar72;
      pfVar29[3] = (float)(~-(uint)(auVar66._12_4_ <= 0.0) &
                          (uint)(fVar98 * (float)0x3f000000 * auVar85._12_4_)) *
                   (fVar63 * fVar49 - fVar49 * fVar63);
      pfVar29[0x1c] = fVar72 * fVar70 + fVar58 * fVar62 + fVar74 * fVar61;
      plVar1 = plVar25 + 1;
      plVar25 = *(long **)(*(long *)*plVar1 + 0x30);
      *(undefined8 *)(*(long *)*plVar1 + 0x30) = 0;
      if ((undefined1  [4])iVar10 == auStack_46f8) break;
      plVar22 = plVar22 + 1;
      if (plVar25 == (long *)0x0) goto LAB_0139fdd2;
    }
  }
  uVar34 = SUB84(phVar36,0);
  if (0 < iStack_4328) {
    puVar19 = auStack_31c4;
    do {
      *puVar19 = 0;
      puVar19 = puVar19 + 0x20;
    } while (puVar19 != auStack_3144 + (ulong)(iStack_4328 - 1) * 0x20);
  }
  iVar10 = 0;
  if (0 < (int)fStack_4330) {
    do {
      lVar14 = (long)iVar10;
      iVar10 = iVar10 + 1;
      auStack_42e8[lVar14 * 8] = 0;
    } while (iVar10 < (int)fStack_4330);
  }
  if (uStack_46e8 != plVar25) goto LAB_0139fdd2;
  if (0x36 < (int)fStack_4330) {
    uVar16 = 3;
    goto LAB_013a06d4;
  }
  goto LAB_013a05ab;
}

