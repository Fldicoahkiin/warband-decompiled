// hkpCapsuleTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x11f6420

/* hkpCapsuleTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpCapsuleTriangleAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  hkContactPoint *phVar21;
  undefined8 *in_FS_OFFSET;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  hkpFeatureOutput local_169;
  PointTriangleDistanceCache local_168 [32];
  hkpFeatureOutput local_148 [32];
  float local_128 [8];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  hkpCdBody *local_a8;
  hkpCdBody *local_a0;
  hkContactPoint local_98 [4];
  float afStack_94 [6];
  float fStack_7c;
  float fStack_5c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCapsTriangle";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkpCollideTriangleUtil::setupPointTriangleDistanceCache
            ((hkVector4f *)(*(long *)param_2 + 0x20),local_168);
  lVar1 = *(long *)param_1;
  iVar18 = 1;
  plVar3 = *(long **)param_2;
  pfVar4 = *(float **)(param_1 + 0x10);
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  fVar22 = *pfVar4;
  fVar8 = pfVar4[1];
  fVar23 = pfVar4[2];
  fVar9 = pfVar4[3];
  fVar24 = pfVar4[4];
  fVar25 = pfVar4[5];
  fVar26 = pfVar4[6];
  fVar27 = pfVar4[7];
  fVar31 = pfVar4[8];
  fVar28 = pfVar4[9];
  fVar29 = pfVar4[10];
  fVar30 = pfVar4[0xb];
  fVar10 = pfVar4[0xc];
  fVar11 = pfVar4[0xd];
  fVar12 = pfVar4[0xe];
  fVar13 = pfVar4[0xf];
  while( true ) {
    lVar20 = (long)iVar18;
    pfVar4 = (float *)(lVar1 + 0x20 + lVar20 * 0x10);
    fVar14 = *pfVar4;
    fVar15 = pfVar4[1];
    fVar16 = pfVar4[2];
    local_128[lVar20 * 4] = fVar14 * fVar22 + fVar15 * fVar24 + fVar16 * fVar31 + fVar10;
    local_128[lVar20 * 4 + 1] = fVar14 * fVar8 + fVar15 * fVar25 + fVar16 * fVar28 + fVar11;
    local_128[lVar20 * 4 + 2] = fVar14 * fVar23 + fVar15 * fVar26 + fVar16 * fVar29 + fVar12;
    local_128[lVar20 * 4 + 3] = fVar14 * fVar9 + fVar15 * fVar27 + fVar16 * fVar30 + fVar13;
    if (iVar18 != 1) break;
    iVar18 = 0;
  }
  pfVar4 = *(float **)(param_2 + 0x10);
  fVar22 = *(float *)(plVar3 + 8);
  fVar8 = *(float *)((long)plVar3 + 0x44);
  fVar23 = *(float *)(plVar3 + 9);
  fVar9 = *pfVar4;
  fVar24 = pfVar4[1];
  fVar25 = pfVar4[2];
  fVar26 = pfVar4[3];
  fVar27 = pfVar4[4];
  fVar31 = pfVar4[5];
  fVar28 = pfVar4[6];
  fVar29 = pfVar4[7];
  fVar30 = pfVar4[8];
  fVar10 = pfVar4[9];
  fVar11 = pfVar4[10];
  fVar12 = pfVar4[0xb];
  local_108 = pfVar4[0xc];
  fStack_104 = pfVar4[0xd];
  fStack_100 = pfVar4[0xe];
  fStack_fc = pfVar4[0xf];
  local_e8 = fVar22 * fVar9 + fVar8 * fVar27 + fVar23 * fVar30 + local_108;
  fStack_e4 = fVar22 * fVar24 + fVar8 * fVar31 + fVar23 * fVar10 + fStack_104;
  fStack_e0 = fVar22 * fVar25 + fVar8 * fVar28 + fVar23 * fVar11 + fStack_100;
  fStack_dc = fVar22 * fVar26 + fVar8 * fVar29 + fVar23 * fVar12 + fStack_fc;
  fVar22 = *(float *)(plVar3 + 6);
  fVar8 = *(float *)((long)plVar3 + 0x34);
  fVar23 = *(float *)(plVar3 + 7);
  local_f8 = fVar22 * fVar9 + fVar8 * fVar27 + fVar23 * fVar30 + local_108;
  fStack_f4 = fVar22 * fVar24 + fVar8 * fVar31 + fVar23 * fVar10 + fStack_104;
  fStack_f0 = fVar22 * fVar25 + fVar8 * fVar28 + fVar23 * fVar11 + fStack_100;
  fStack_ec = fVar22 * fVar26 + fVar8 * fVar29 + fVar23 * fVar12 + fStack_fc;
  fVar22 = *(float *)(plVar3 + 4);
  fVar8 = *(float *)((long)plVar3 + 0x24);
  fVar23 = *(float *)(plVar3 + 5);
  local_108 = fVar22 * fVar9 + fVar8 * fVar27 + fVar23 * fVar30 + local_108;
  fStack_104 = fVar22 * fVar24 + fVar8 * fVar31 + fVar23 * fVar10 + fStack_104;
  fStack_100 = fVar22 * fVar25 + fVar8 * fVar28 + fVar23 * fVar11 + fStack_100;
  fStack_fc = fVar22 * fVar26 + fVar8 * fVar29 + fVar23 * fVar12 + fStack_fc;
  local_a8 = param_1;
  local_a0 = param_2;
  uVar17 = hkCollideCapsuleUtilCapsVsTri
                     ((hkVector4f *)local_128,*(float *)(lVar1 + 0x18),(hkVector4f *)&local_108,
                      *(float *)(plVar3 + 3),local_168,*(float *)(param_3 + 0x10),0,local_98,
                      local_148);
  fVar22 = *(float *)(param_3 + 0x10);
  auVar6._4_4_ = -(uint)(fStack_7c < fVar22 && fStack_7c < fStack_5c);
  auVar6._0_4_ = -(uint)(fStack_7c < fVar22 && fStack_7c < fStack_5c);
  auVar6._8_4_ = -(uint)(fStack_7c < fVar22 && fStack_7c < fStack_5c);
  auVar6._12_4_ = -(uint)(fStack_7c < fVar22 && fStack_7c < fStack_5c);
  iVar18 = movmskps(uVar17,auVar6);
  if (iVar18 == 0) {
    auVar7._4_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar22);
    auVar7._0_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar22);
    auVar7._8_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar22);
    auVar7._12_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar22);
    iVar18 = movmskps(0,auVar7);
    if (iVar18 == 0) goto LAB_011f664c;
    lVar20 = 1;
  }
  else {
    lVar20 = 0;
  }
  phVar21 = local_98 + lVar20 * 0x20;
  local_169 = local_148[lVar20 * 8];
  fVar22 = afStack_94[lVar20 * 8 + 3];
  fVar8 = afStack_94[lVar20 * 8 + 4];
  fVar23 = afStack_94[lVar20 * 8 + 5];
  fVar9 = afStack_94[lVar20 * 8 + 6];
  if ((*(int *)(param_3 + 8) == 0) || (local_169 == (hkpFeatureOutput)0x0)) {
    fVar24 = *(float *)phVar21;
    fVar25 = afStack_94[lVar20 * 8];
    fVar26 = afStack_94[lVar20 * 8 + 1];
    fVar27 = afStack_94[lVar20 * 8 + 2];
    fVar28 = fVar22;
    fVar29 = fVar8;
    fVar30 = fVar23;
    fVar31 = fVar9;
  }
  else {
    local_108 = *(float *)phVar21;
    fStack_104 = afStack_94[lVar20 * 8];
    fStack_100 = afStack_94[lVar20 * 8 + 1];
    fStack_fc = afStack_94[lVar20 * 8 + 2];
    local_128[0] = fVar22;
    local_128[1] = fVar8;
    local_128[2] = fVar23;
    local_128[3] = fVar9;
    iVar19 = (**(code **)(*plVar3 + 0x78))
                       (plVar3,local_148 + lVar20 * 8 + 2,&local_169,&local_108,
                        *(undefined8 *)(param_2 + 0x10),lVar1,*(undefined8 *)(param_1 + 0x10),
                        local_128,fVar22,fVar23);
    iVar18 = *(int *)(param_3 + 0xc);
    *(float *)phVar21 = local_108;
    afStack_94[lVar20 * 8] = fStack_104;
    afStack_94[lVar20 * 8 + 1] = fStack_100;
    afStack_94[lVar20 * 8 + 2] = fStack_fc;
    if ((iVar18 == 0) && (iVar19 == 0)) goto LAB_011f664c;
    fVar24 = local_108;
    fVar25 = fStack_104;
    fVar26 = fStack_100;
    fVar27 = fStack_fc;
    if (iVar19 == 1) {
      fVar31 = afStack_94[lVar20 * 8 + 6];
      afStack_94[lVar20 * 8 + 3] = local_128[0];
      afStack_94[lVar20 * 8 + 4] = local_128[1];
      afStack_94[lVar20 * 8 + 5] = local_128[2];
      afStack_94[lVar20 * 8 + 6] = fVar31;
      fVar28 = local_128[0];
      fVar29 = local_128[1];
      fVar30 = local_128[2];
    }
    else {
      fVar28 = afStack_94[lVar20 * 8 + 3];
      fVar29 = afStack_94[lVar20 * 8 + 4];
      fVar30 = afStack_94[lVar20 * 8 + 5];
      fVar31 = afStack_94[lVar20 * 8 + 6];
    }
  }
  local_d8 = CONCAT44(fVar25,fVar24);
  uStack_d0 = CONCAT44(fVar27,fVar26);
  local_c8 = CONCAT44(fVar29,fVar28);
  uStack_c0 = CONCAT44(fVar31,fVar30);
  local_b8 = CONCAT44(fVar8,fVar22);
  uStack_b0 = CONCAT44(fVar9,fVar23);
  (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_d8);
LAB_011f664c:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

