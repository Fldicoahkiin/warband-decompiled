// hkpCollectionCollectionAgent3::process_gatherShapeKeys(hkpAgent3ProcessInput const&, hkpShapeContainer const*, hkpShapeContainer const*, hkpShapeKeyPair*)  Linux 0x11f9930

/* hkpCollectionCollectionAgent3::process_gatherShapeKeys(hkpAgent3ProcessInput const&,
   hkpShapeContainer const*, hkpShapeContainer const*, hkpShapeKeyPair*) */

int hkpCollectionCollectionAgent3::process_gatherShapeKeys
              (hkpAgent3ProcessInput *param_1,hkpShapeContainer *param_2,hkpShapeContainer *param_3,
              hkpShapeKeyPair *param_4)

{
  undefined8 *puVar1;
  hkpCdBody *phVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  AabbInt *extraout_RAX;
  long *plVar10;
  long lVar11;
  long lVar12;
  AabbInt *extraout_RAX_00;
  AabbInt *extraout_RAX_01;
  AabbInt *extraout_RAX_02;
  int iVar13;
  AabbInt *pAVar14;
  int iVar15;
  uint uVar16;
  hkpShapeContainer *phVar17;
  long lVar18;
  bool bVar19;
  hkLifoAllocator *phVar20;
  int iVar21;
  AabbInt *pAVar22;
  undefined8 *in_FS_OFFSET;
  bool bVar23;
  float fVar24;
  float fVar35;
  float fVar36;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  hkPadSpu *local_2658;
  int local_2650;
  AabbInt *local_2640;
  hkpShapeContainer *local_2620;
  long local_2610;
  float local_2608;
  float fStack_2604;
  float fStack_2600;
  float fStack_25fc;
  float local_25f8;
  float fStack_25f4;
  float fStack_25f0;
  float fStack_25ec;
  uint local_25e8;
  uint uStack_25e4;
  uint uStack_25e0;
  undefined4 uStack_25dc;
  float local_25d8 [64];
  int local_24d8;
  float local_24c8;
  float fStack_24c4;
  float fStack_24c0;
  float fStack_24bc;
  float local_24b8;
  float fStack_24b4;
  float fStack_24b0;
  float fStack_24ac;
  float local_24a8;
  float fStack_24a4;
  float fStack_24a0;
  float fStack_249c;
  float local_2498;
  float fStack_2494;
  float fStack_2490;
  float fStack_248c;
  float local_2488;
  float fStack_2484;
  float fStack_2480;
  float local_2478;
  float fStack_2474;
  float fStack_2470;
  float local_2468;
  float fStack_2464;
  float fStack_2460;
  float local_2458;
  float fStack_2454;
  float fStack_2450;
  uint local_2448 [2048];
  hkpShapeBufferStorage local_448 [512];
  hkpShapeBufferStorage local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar12 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar12 + 8);
  if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
    *puVar1 = "LtCollColl3";
    puVar1[2] = "StInit";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar12 + 8) = puVar1 + 3;
  }
  phVar2 = *(hkpCdBody **)param_1;
  plVar10 = *(long **)(param_1 + 8);
  bVar19 = (bool)(((byte)(*(uint *)(**(long **)(param_1 + 0x18) + 0x220 +
                                   (ulong)*(byte *)(*(long *)phVar2 + 0xc) * 4) >> 0x16) ^ 1) & 1);
  uVar8 = (*(uint *)(**(long **)(param_1 + 0x18) + 0x220 + (ulong)*(byte *)(*plVar10 + 0xc) * 4) >>
           0x16 ^ 1) & 1;
  local_2620 = param_3;
  if ((uVar8 == 0) && (bVar19 == false)) {
    bVar19 = false;
    if (*(long *)(phVar2 + 0x18) == 0) {
      bVar19 = *(long *)(phVar2 + 0x58) != 0;
    }
    bVar23 = false;
    if (plVar10[3] == 0) {
      bVar23 = plVar10[0xb] != 0;
    }
    if (bVar19 == bVar23) {
      lVar12 = hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries(phVar2,local_448);
      lVar18 = hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries
                         (*(hkpCdBody **)(param_1 + 8),local_248);
      if (lVar12 == 0) {
        bVar19 = false;
      }
      else {
        bVar19 = *(char *)(lVar12 + 0xc) == '\b';
      }
      if ((lVar18 == 0) || (*(char *)(lVar18 + 0xc) != '\b')) {
        if (bVar19 == false) {
          bVar19 = *(float *)(*(long *)(*(long *)param_1 + 0x10) + 0xa0) <=
                   *(float *)(*(long *)(*(long *)(param_1 + 8) + 0x10) + 0xa0);
        }
      }
      else if (bVar19 != false) {
        bVar19 = (int)(*(int *)(lVar12 + 0x30) - (uint)*(ushort *)(lVar12 + 0x3a)) <=
                 (int)(*(int *)(lVar18 + 0x30) - (uint)*(ushort *)(lVar18 + 0x3a));
      }
    }
  }
  else if (((char)uVar8 != '\0') && (bVar19 != false)) {
    uVar8 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
    lVar12 = *(long *)param_1;
    if ((*(long *)(lVar12 + 0x18) == 0) &&
       ((*(long *)(lVar12 + 0x58) != 0 && (*(uint *)(lVar12 + 0x30) <= *(uint *)(lVar12 + 0x40)))))
    {
      if ((int)uVar8 < (int)(uint)*(ushort *)(lVar12 + 0x50)) {
        uVar8 = (uint)*(ushort *)(lVar12 + 0x50);
      }
    }
    uVar8 = uVar8 * 0x20 + 0xff & 0xffffff80;
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_2640 = *(AabbInt **)(phVar20 + 0x18);
    if ((*(int *)(phVar20 + 0x10) < (int)uVar8) ||
       (*(AabbInt **)(phVar20 + 0x20) < local_2640 + (int)uVar8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar20,uVar8);
      local_2640 = extraout_RAX_00;
    }
    else {
      *(AabbInt **)(phVar20 + 0x18) = local_2640 + (int)uVar8;
    }
    local_2650 = FUN_011f9310(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 0x10),param_2,
                              *(undefined8 *)(param_1 + 0x18),local_2640);
    lVar12 = *(long *)param_1;
    local_2610 = *(long *)(param_1 + 8);
    goto joined_r0x011fa0b7;
  }
  lVar12 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar12 + 8);
  if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
    *puVar1 = "StQueryTree";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
  }
  if (bVar19 == false) {
    uStack_25dc = *(undefined4 *)(param_1 + 0x8c);
    local_25e8 = *(uint *)(param_1 + 0x80) ^ 0x80000000;
    uStack_25e4 = *(uint *)(param_1 + 0x84) ^ 0x80000000;
    uStack_25e0 = *(uint *)(param_1 + 0x88) ^ 0x80000000;
    local_2650 = hkBvTreeAgent3::calcAabbAndQueryTree
                           (*(hkpCdBody **)(param_1 + 8),*(hkpCdBody **)param_1,
                            (hkTransformf *)(param_1 + 0x30),(hkVector4f *)&local_25e8,
                            *(hkpProcessCollisionInput **)(param_1 + 0x18),(hkAabb *)0x0,local_2448,
                            0x800);
    local_2610 = *(long *)(param_1 + 8);
    lVar12 = *(long *)param_1;
    phVar17 = param_2;
  }
  else {
    hkTransformf::setInverse((hkTransformf *)&local_25e8,(hkTransformf *)(param_1 + 0x30));
    local_2650 = hkBvTreeAgent3::calcAabbAndQueryTree
                           (*(hkpCdBody **)param_1,*(hkpCdBody **)(param_1 + 8),
                            (hkTransformf *)&local_25e8,(hkVector4f *)(param_1 + 0x80),
                            *(hkpProcessCollisionInput **)(param_1 + 0x18),(hkAabb *)0x0,local_2448,
                            0x800);
    local_2610 = *(long *)param_1;
    lVar12 = *(long *)(param_1 + 8);
    phVar17 = param_3;
    local_2620 = param_2;
  }
  phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_2640 = *(AabbInt **)(phVar20 + 0x18);
  uVar8 = local_2650 * 0x20 + 0xffU & 0xffffff80;
  if ((*(int *)(phVar20 + 0x10) < (int)uVar8) ||
     (*(AabbInt **)(phVar20 + 0x20) < local_2640 + (int)uVar8)) {
    hkLifoAllocator::allocateFromNewSlab(phVar20,uVar8);
    local_2640 = extraout_RAX;
  }
  else {
    *(AabbInt **)(phVar20 + 0x18) = local_2640 + (int)uVar8;
  }
  lVar18 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar18 + 8);
  if (puVar1 < *(undefined8 **)(lVar18 + 0x18)) {
    *puVar1 = "StCalcAABBs";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar18 + 8) = puVar1 + 2;
  }
  iVar15 = *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x70) + 0x10);
  lVar18 = lVar12;
  if (iVar15 != 0) {
    for (; *(long *)(lVar18 + 0x18) != 0; lVar18 = *(long *)(lVar18 + 0x18)) {
    }
    hkAabbUtil::initOffsetAabbInput
              (*(hkMotionState **)(lVar18 + 0x10),(OffsetAabbInput *)&local_25e8);
  }
  if (0 < local_2650) {
    lVar18 = 0;
    pAVar22 = local_2640;
    do {
      uVar16 = local_2448[lVar18];
      plVar10 = (long *)(**(code **)(*(long *)phVar17 + 0x30))(phVar17,uVar16,local_248);
      (**(code **)(*plVar10 + 0x30))(plVar10,*(undefined8 *)(lVar12 + 0x10),&local_2608);
      auVar28 = hkAabbUtil::hkAabbUint32MaxVal;
      auVar29 = ZEXT816(0);
      if (iVar15 != 0) {
        lVar3 = CONCAT44(uStack_25e4,local_25e8);
        fVar47 = (local_25f8 - local_2608) * (float)0x3f000000;
        fVar48 = (fStack_25f4 - fStack_2604) * (float)0x3f000000;
        fVar49 = (fStack_25f0 - fStack_2600) * (float)0x3f000000;
        auVar44._0_4_ = (local_2608 - local_25f8) * (float)0x3f000000 + local_25f8;
        auVar44._4_4_ = (fStack_2604 - fStack_25f4) * (float)0x3f000000 + fStack_25f4;
        auVar44._8_4_ = (fStack_2600 - fStack_25f0) * (float)0x3f000000 + fStack_25f0;
        auVar45._12_4_ = (fStack_25fc - fStack_25ec) * (float)0x3f000000 + fStack_25ec;
        auVar45._0_12_ = auVar44;
        auVar42._12_4_ = auVar45._12_4_;
        auVar42._0_12_ = auVar44;
        fVar24 = auVar44._0_4_ * local_2488 + auVar44._4_4_ * local_2478 +
                 auVar44._8_4_ * local_2468 + local_2458;
        fVar35 = auVar44._0_4_ * fStack_2484 + auVar44._4_4_ * fStack_2474 +
                 auVar44._8_4_ * fStack_2464 + fStack_2454;
        fVar36 = auVar44._0_4_ * fStack_2480 + auVar44._4_4_ * fStack_2470 +
                 auVar44._8_4_ * fStack_2460 + fStack_2450;
        auVar41._0_4_ = fVar35 * local_24b8;
        auVar41._4_4_ = fVar35 * fStack_24b4;
        auVar41._8_4_ = fVar35 * fStack_24b0;
        auVar41._12_4_ = fVar35 * fStack_24ac;
        fVar37 = fVar24 * local_24c8 + auVar41._0_4_ + fVar36 * local_24a8 + local_2498;
        fVar38 = fVar24 * fStack_24c4 + auVar41._4_4_ + fVar36 * fStack_24a4 + fStack_2494;
        fVar39 = fVar24 * fStack_24c0 + auVar41._8_4_ + fVar36 * fStack_24a0 + fStack_2490;
        fVar40 = fVar24 * fStack_24bc + auVar41._12_4_ + fVar36 * fStack_249c + fStack_248c;
        auVar43._4_4_ = fVar38;
        auVar43._0_4_ = fVar37;
        auVar43._8_4_ = fVar39;
        auVar43._12_4_ = fVar40;
        auVar43 = minps(auVar42,auVar43);
        auVar46._4_4_ = fVar38;
        auVar46._0_4_ = fVar37;
        auVar46._8_4_ = fVar39;
        auVar46._12_4_ = fVar40;
        auVar46 = maxps(auVar45,auVar46);
        if (0 < local_24d8) {
          iVar13 = 0;
          do {
            lVar11 = (long)iVar13;
            iVar13 = iVar13 + 1;
            fVar37 = local_25d8[lVar11 * 0x10 + 0xf];
            fVar38 = fVar37 * (fVar24 - *(float *)(lVar3 + 0x80)) + *(float *)(lVar3 + 0x80);
            fVar39 = fVar37 * (fVar35 - *(float *)(lVar3 + 0x84)) + *(float *)(lVar3 + 0x84);
            fVar40 = fVar37 * (fVar36 - *(float *)(lVar3 + 0x88)) + *(float *)(lVar3 + 0x88);
            auVar41._0_4_ = fVar39 * local_25d8[lVar11 * 0x10 + 4];
            auVar41._4_4_ = fVar39 * local_25d8[lVar11 * 0x10 + 5];
            auVar41._8_4_ = fVar39 * local_25d8[lVar11 * 0x10 + 6];
            auVar41._12_4_ = fVar39 * local_25d8[lVar11 * 0x10 + 7];
            auVar31._0_4_ =
                 fVar38 * local_25d8[lVar11 * 0x10] + auVar41._0_4_ +
                 fVar40 * local_25d8[lVar11 * 0x10 + 8] + local_25d8[lVar11 * 0x10 + 0xc];
            auVar31._4_4_ =
                 fVar38 * local_25d8[lVar11 * 0x10 + 1] + auVar41._4_4_ +
                 fVar40 * local_25d8[lVar11 * 0x10 + 9] + local_25d8[lVar11 * 0x10 + 0xd];
            auVar31._8_4_ =
                 fVar38 * local_25d8[lVar11 * 0x10 + 2] + auVar41._8_4_ +
                 fVar40 * local_25d8[lVar11 * 0x10 + 10] + local_25d8[lVar11 * 0x10 + 0xe];
            auVar31._12_4_ =
                 fVar38 * local_25d8[lVar11 * 0x10 + 3] + auVar41._12_4_ +
                 fVar40 * local_25d8[lVar11 * 0x10 + 0xb] + fVar37;
            auVar43 = minps(auVar43,auVar31);
            auVar46 = maxps(auVar46,auVar31);
          } while (iVar13 != local_24d8);
        }
        fVar24 = fVar47 * fVar47;
        fVar35 = fVar48 * fVar48;
        fVar36 = fVar49 * fVar49;
        auVar32._0_4_ = fVar36 + fVar35 + fVar24;
        auVar32._4_4_ = fVar36 + fVar35 + fVar24;
        auVar32._8_4_ = fVar36 + fVar35 + fVar24;
        auVar32._12_4_ = fVar36 + fVar35 + fVar24;
        auVar41 = rsqrtps(auVar41,auVar32);
        fVar24 = auVar41._0_4_;
        fVar35 = auVar41._4_4_;
        fVar36 = auVar41._8_4_;
        fVar37 = auVar41._12_4_;
        uVar7 = *(undefined4 *)(lVar3 + 0x9c);
        auVar33._4_4_ = uVar7;
        auVar33._0_4_ = uVar7;
        auVar33._8_4_ = uVar7;
        auVar33._12_4_ = uVar7;
        fVar24 = (float)(~-(uint)(auVar32._0_4_ <= 0.0) &
                        (uint)(fVar24 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar32._0_4_ * fVar24 * fVar24) * auVar32._0_4_
                              ));
        fVar35 = (float)(~-(uint)(auVar32._4_4_ <= 0.0) &
                        (uint)(fVar35 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar32._4_4_ * fVar35 * fVar35) * auVar32._4_4_
                              ));
        fVar36 = (float)(~-(uint)(auVar32._8_4_ <= 0.0) &
                        (uint)(fVar36 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar32._8_4_ * fVar36 * fVar36) * auVar32._8_4_
                              ));
        fVar37 = (float)(~-(uint)(auVar32._12_4_ <= 0.0) &
                        (uint)(fVar37 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar32._12_4_ * fVar37 * fVar37) *
                              auVar32._12_4_));
        auVar6._4_4_ = fVar35 * 0.73205084;
        auVar6._0_4_ = fVar24 * 0.73205084;
        auVar6._8_4_ = fVar36 * 0.73205084;
        auVar6._12_4_ = fVar37 * 0.73205084;
        auVar41 = minps(auVar33,auVar6);
        auVar34._0_4_ = auVar41._0_4_ * fVar24 + fVar47;
        auVar34._4_4_ = auVar41._4_4_ * fVar35 + fVar48;
        auVar34._8_4_ = auVar41._8_4_ * fVar36 + fVar49;
        auVar34._12_4_ = auVar41._12_4_ * fVar37 + (fStack_25ec - fStack_25fc) * (float)0x3f000000;
        auVar5._4_4_ = fVar35;
        auVar5._0_4_ = fVar24;
        auVar5._8_4_ = fVar36;
        auVar5._12_4_ = fVar37;
        auVar41 = minps(auVar34,auVar5);
        local_25f8 = auVar46._0_4_ + auVar41._0_4_;
        fStack_25f4 = auVar46._4_4_ + auVar41._4_4_;
        fStack_25f0 = auVar46._8_4_ + auVar41._8_4_;
        fStack_25ec = auVar46._12_4_ + auVar41._12_4_;
        local_2608 = auVar43._0_4_ - auVar41._0_4_;
        fStack_2604 = auVar43._4_4_ - auVar41._4_4_;
        fStack_2600 = auVar43._8_4_ - auVar41._8_4_;
        fStack_25fc = auVar43._12_4_ - auVar41._12_4_;
      }
      lVar3 = *(long *)(param_1 + 0x18);
      lVar18 = lVar18 + 1;
      auVar25._0_4_ = (local_2608 + *(float *)(lVar3 + 0x30)) * *(float *)(lVar3 + 0x50);
      auVar25._4_4_ = (fStack_2604 + *(float *)(lVar3 + 0x34)) * *(float *)(lVar3 + 0x54);
      auVar25._8_4_ = (fStack_2600 + *(float *)(lVar3 + 0x38)) * *(float *)(lVar3 + 0x58);
      auVar25._12_4_ = (fStack_25fc + *(float *)(lVar3 + 0x3c)) * *(float *)(lVar3 + 0x5c);
      auVar43 = minps(auVar25,hkAabbUtil::hkAabbUint32MaxVal);
      auVar43 = maxps(auVar43,auVar29);
      fVar24 = auVar43._0_4_;
      fVar35 = auVar43._4_4_;
      fVar36 = auVar43._8_4_;
      fVar37 = auVar43._12_4_;
      auVar26._0_4_ = fVar24 - (float)(-(uint)((float)0x4f000000 <= fVar24) & 0x4f000000);
      auVar26._4_4_ = fVar35 - (float)(-(uint)((float)0x4f000000 <= fVar35) & 0x4f000000);
      auVar26._8_4_ = fVar36 - (float)(-(uint)((float)0x4f000000 <= fVar36) & 0x4f000000);
      auVar26._12_4_ = fVar37 - (float)(-(uint)((float)0x4f000000 <= fVar37) & 0x4f000000);
      auVar43 = maxps(auVar26,auVar29);
      *(uint *)pAVar22 =
           (int)auVar43._0_4_ + (uint)((float)0x4f000000 <= fVar24) * -0x80000000 |
           -(uint)(4.2949673e+09 <= fVar24);
      *(uint *)(pAVar22 + 4) =
           (int)auVar43._4_4_ + (uint)((float)0x4f000000 <= fVar35) * -0x80000000 |
           -(uint)(4.2949673e+09 <= fVar35);
      *(uint *)(pAVar22 + 8) =
           (int)auVar43._8_4_ + (uint)((float)0x4f000000 <= fVar36) * -0x80000000 |
           -(uint)(4.2949673e+09 <= fVar36);
      *(uint *)(pAVar22 + 0xc) =
           (int)auVar43._12_4_ + (uint)((float)0x4f000000 <= fVar37) * -0x80000000 |
           -(uint)(4.2949673e+09 <= fVar37);
      auVar27._0_4_ = (local_25f8 + *(float *)(lVar3 + 0x40)) * *(float *)(lVar3 + 0x50);
      auVar27._4_4_ = (fStack_25f4 + *(float *)(lVar3 + 0x44)) * *(float *)(lVar3 + 0x54);
      auVar27._8_4_ = (fStack_25f0 + *(float *)(lVar3 + 0x48)) * *(float *)(lVar3 + 0x58);
      auVar27._12_4_ = (fStack_25ec + *(float *)(lVar3 + 0x4c)) * *(float *)(lVar3 + 0x5c);
      *(uint *)(pAVar22 + 0xc) = uVar16;
      auVar28 = minps(auVar27,auVar28);
      auVar28 = maxps(auVar28,auVar29);
      fVar24 = auVar28._0_4_;
      fVar35 = auVar28._4_4_;
      fVar36 = auVar28._8_4_;
      fVar37 = auVar28._12_4_;
      auVar28._0_4_ = fVar24 - (float)(-(uint)((float)0x4f000000 <= fVar24) & 0x4f000000);
      auVar28._4_4_ = fVar35 - (float)(-(uint)((float)0x4f000000 <= fVar35) & 0x4f000000);
      auVar28._8_4_ = fVar36 - (float)(-(uint)((float)0x4f000000 <= fVar36) & 0x4f000000);
      auVar28._12_4_ = fVar37 - (float)(-(uint)((float)0x4f000000 <= fVar37) & 0x4f000000);
      auVar29 = maxps(auVar28,auVar29);
      auVar30._0_4_ = (int)auVar29._0_4_ + (uint)((float)0x4f000000 <= fVar24) * -0x80000000;
      auVar30._4_4_ = (int)auVar29._4_4_ + (uint)((float)0x4f000000 <= fVar35) * -0x80000000;
      auVar30._8_4_ = (int)auVar29._8_4_ + (uint)((float)0x4f000000 <= fVar36) * -0x80000000;
      auVar30._12_4_ = (int)auVar29._12_4_ + (uint)((float)0x4f000000 <= fVar37) * -0x80000000;
      auVar29._4_4_ = -(uint)(4.2949673e+09 <= fVar35);
      auVar29._0_4_ = -(uint)(4.2949673e+09 <= fVar24);
      auVar29._8_4_ = -(uint)(4.2949673e+09 <= fVar36);
      auVar29._12_4_ = -(uint)(4.2949673e+09 <= fVar37);
      *(undefined1 (*) [16])(pAVar22 + 0x10) = auVar30 | auVar29;
      pAVar22 = pAVar22 + 0x20;
    } while ((int)lVar18 < local_2650);
  }
  lVar18 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar18 + 8);
  if (puVar1 < *(undefined8 **)(lVar18 + 0x18)) {
    *puVar1 = "StSortAABBs";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar18 + 8) = puVar1 + 2;
  }
  if (1 < local_2650) {
    hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
              (local_2640,0,local_2650 + -1);
  }
joined_r0x011fa0b7:
  if (local_2650 == 0) {
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pAVar22 = *(AabbInt **)(phVar20 + 0x18);
    if ((*(int *)(phVar20 + 0x10) < 0x80) || (*(AabbInt **)(phVar20 + 0x20) < pAVar22 + 0x80)) {
      hkLifoAllocator::allocateFromNewSlab(phVar20,0x80);
      pAVar22 = extraout_RAX_02;
    }
    else {
      *(AabbInt **)(phVar20 + 0x18) = pAVar22 + 0x80;
    }
    iVar9 = 3;
    iVar15 = 4;
    iVar13 = 0;
  }
  else {
    uVar16 = (**(code **)(*(long *)local_2620 + 0x10))(local_2620);
    if (((*(long *)(local_2610 + 0x18) == 0) && (*(long *)(local_2610 + 0x58) != 0)) &&
       (*(uint *)(local_2610 + 0x30) <= *(uint *)(local_2610 + 0x40))) {
      if ((int)uVar16 < (int)(uint)*(ushort *)(local_2610 + 0x50)) {
        uVar16 = (uint)*(ushort *)(local_2610 + 0x50);
      }
    }
    iVar15 = uVar16 + 4;
    uVar16 = iVar15 * 0x20 + 0x7fU & 0xffffff80;
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pAVar22 = *(AabbInt **)(phVar20 + 0x18);
    if ((*(int *)(phVar20 + 0x10) < (int)uVar16) ||
       (*(AabbInt **)(phVar20 + 0x20) < pAVar22 + (int)uVar16)) {
      hkLifoAllocator::allocateFromNewSlab(phVar20,uVar16);
      pAVar22 = extraout_RAX_01;
    }
    else {
      *(AabbInt **)(phVar20 + 0x18) = pAVar22 + (int)uVar16;
    }
    iVar13 = FUN_011f9310(local_2610,0,local_2620,*(undefined8 *)(param_1 + 0x18),pAVar22);
    iVar9 = local_2650 + 3;
  }
  local_2658 = (hkPadSpu *)local_2448;
  pAVar14 = local_2640 + (long)local_2650 * 0x20;
  iVar21 = local_2650;
  do {
    iVar21 = iVar21 + 1;
    *(undefined4 *)pAVar14 = 0xffffffff;
    pAVar14 = pAVar14 + 0x20;
  } while (iVar21 <= iVar9);
  *(undefined4 *)(pAVar22 + (long)iVar13 * 0x20) = 0xffffffff;
  *(undefined4 *)(pAVar22 + (long)(iVar13 + 1) * 0x20) = 0xffffffff;
  *(undefined4 *)(pAVar22 + (long)(iVar13 + 2) * 0x20) = 0xffffffff;
  *(undefined4 *)(pAVar22 + (long)(iVar13 + 3) * 0x20) = 0xffffffff;
  lVar18 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar18 + 8);
  if (puVar1 < *(undefined8 **)(lVar18 + 0x18)) {
    *puVar1 = "St1-Axis";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar18 + 8) = puVar1 + 2;
  }
  local_2448[0] = 0;
  if (lVar12 == *(long *)param_1) {
    iVar13 = hk1AxisSweep::collide
                       (local_2640,local_2650,pAVar22,iVar13,(hkKeyPair *)param_4,0x7ff,local_2658);
  }
  else {
    iVar13 = hk1AxisSweep::collide
                       (pAVar22,iVar13,local_2640,local_2650,(hkKeyPair *)param_4,0x7ff,local_2658);
  }
  uVar16 = iVar15 * 0x20 + 0x7fU & 0xffffff80;
  phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar15 = *(int *)(phVar20 + 0x10);
  if (((iVar15 < (int)uVar16) || (*(AabbInt **)(phVar20 + 0x18) != pAVar22 + (int)uVar16)) ||
     (pAVar22 == *(AabbInt **)(phVar20 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar20,pAVar22,uVar16);
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar15 = *(int *)(phVar20 + 0x10);
  }
  else {
    *(AabbInt **)(phVar20 + 0x18) = pAVar22;
  }
  if (((iVar15 < (int)uVar8) || (*(AabbInt **)(phVar20 + 0x18) != local_2640 + (int)uVar8)) ||
     (local_2640 == *(AabbInt **)(phVar20 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar20,local_2640,uVar8);
  }
  else {
    *(AabbInt **)(phVar20 + 0x18) = local_2640;
  }
  if (iVar13 != 0) {
    plVar10 = (long *)*in_FS_OFFSET;
    lVar12 = *plVar10;
    puVar1 = *(undefined8 **)(lVar12 + 8);
    if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar1 = "StSortKeyPairs";
      uVar4 = rdtsc();
      lVar18 = *plVar10;
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
      puVar1 = *(undefined8 **)(lVar18 + 8);
      if (puVar1 < *(undefined8 **)(lVar18 + 0x18)) {
        *puVar1 = "MiNumKeyPairs";
        *(float *)(puVar1 + 1) = (float)iVar13;
        *(undefined8 **)(lVar18 + 8) = puVar1 + 2;
      }
    }
    if (1 < iVar13) {
      hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>
                (param_4,0,iVar13 + -1);
    }
  }
  *(undefined4 *)(param_4 + (long)iVar13 * 8) = 0xffffffff;
  *(undefined4 *)(param_4 + (long)iVar13 * 8 + 4) = 0xffffffff;
  lVar12 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar12 + 8);
  if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
    *puVar1 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar13;
}

