// hkpCapsuleTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11f5c60

/* hkpCapsuleTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpCapsuleTriangleAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  int iVar27;
  long lVar28;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar29 [16];
  PointTriangleDistanceCache aPStack_f8 [32];
  hkVector4f local_d8 [4];
  float afStack_d4 [7];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  hkContactPoint local_88 [28];
  float fStack_6c;
  float fStack_4c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCapsTriangle";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkpCollideTriangleUtil::setupPointTriangleDistanceCache
            ((hkVector4f *)(*(long *)param_2 + 0x20),aPStack_f8);
  pfVar3 = *(float **)(param_1 + 0x10);
  iVar27 = 1;
  lVar1 = *(long *)param_1;
  lVar4 = *(long *)param_2;
  fVar7 = *pfVar3;
  fVar8 = pfVar3[1];
  fVar9 = pfVar3[2];
  fVar10 = pfVar3[3];
  fVar11 = pfVar3[4];
  fVar12 = pfVar3[5];
  fVar13 = pfVar3[6];
  fVar14 = pfVar3[7];
  fVar15 = pfVar3[8];
  fVar16 = pfVar3[9];
  fVar17 = pfVar3[10];
  fVar18 = pfVar3[0xb];
  fVar19 = pfVar3[0xc];
  fVar20 = pfVar3[0xd];
  fVar21 = pfVar3[0xe];
  fVar22 = pfVar3[0xf];
  while( true ) {
    lVar28 = (long)iVar27;
    pfVar3 = (float *)(lVar1 + 0x20 + lVar28 * 0x10);
    fVar23 = *pfVar3;
    fVar24 = pfVar3[1];
    fVar25 = pfVar3[2];
    *(float *)(local_d8 + lVar28 * 0x10) =
         fVar23 * fVar7 + fVar24 * fVar11 + fVar25 * fVar15 + fVar19;
    afStack_d4[lVar28 * 4] = fVar23 * fVar8 + fVar24 * fVar12 + fVar25 * fVar16 + fVar20;
    afStack_d4[lVar28 * 4 + 1] = fVar23 * fVar9 + fVar24 * fVar13 + fVar25 * fVar17 + fVar21;
    afStack_d4[lVar28 * 4 + 2] = fVar23 * fVar10 + fVar24 * fVar14 + fVar25 * fVar18 + fVar22;
    if (iVar27 != 1) break;
    iVar27 = 0;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  fVar7 = *(float *)(lVar4 + 0x40);
  fVar8 = *(float *)(lVar4 + 0x44);
  fVar9 = *(float *)(lVar4 + 0x48);
  fVar10 = *pfVar3;
  fVar11 = pfVar3[1];
  fVar12 = pfVar3[2];
  fVar13 = pfVar3[3];
  fVar14 = pfVar3[4];
  fVar15 = pfVar3[5];
  fVar16 = pfVar3[6];
  fVar17 = pfVar3[7];
  fVar18 = pfVar3[8];
  fVar19 = pfVar3[9];
  fVar20 = pfVar3[10];
  fVar21 = pfVar3[0xb];
  local_b8 = pfVar3[0xc];
  fStack_b4 = pfVar3[0xd];
  fStack_b0 = pfVar3[0xe];
  fStack_ac = pfVar3[0xf];
  fVar22 = *(float *)(lVar4 + 0x30);
  fVar23 = *(float *)(lVar4 + 0x34);
  fVar24 = *(float *)(lVar4 + 0x38);
  local_98 = fVar7 * fVar10 + fVar8 * fVar14 + fVar9 * fVar18 + local_b8;
  fStack_94 = fVar7 * fVar11 + fVar8 * fVar15 + fVar9 * fVar19 + fStack_b4;
  fStack_90 = fVar7 * fVar12 + fVar8 * fVar16 + fVar9 * fVar20 + fStack_b0;
  fStack_8c = fVar7 * fVar13 + fVar8 * fVar17 + fVar9 * fVar21 + fStack_ac;
  fVar7 = *(float *)(lVar4 + 0x20);
  fVar8 = *(float *)(lVar4 + 0x24);
  fVar9 = *(float *)(lVar4 + 0x28);
  local_a8 = fVar22 * fVar10 + fVar23 * fVar14 + fVar24 * fVar18 + local_b8;
  fStack_a4 = fVar22 * fVar11 + fVar23 * fVar15 + fVar24 * fVar19 + fStack_b4;
  fStack_a0 = fVar22 * fVar12 + fVar23 * fVar16 + fVar24 * fVar20 + fStack_b0;
  fStack_9c = fVar22 * fVar13 + fVar23 * fVar17 + fVar24 * fVar21 + fStack_ac;
  local_b8 = fVar7 * fVar10 + fVar8 * fVar14 + fVar9 * fVar18 + local_b8;
  fStack_b4 = fVar7 * fVar11 + fVar8 * fVar15 + fVar9 * fVar19 + fStack_b4;
  fStack_b0 = fVar7 * fVar12 + fVar8 * fVar16 + fVar9 * fVar20 + fStack_b0;
  fStack_ac = fVar7 * fVar13 + fVar8 * fVar17 + fVar9 * fVar21 + fStack_ac;
  uVar26 = hkCollideCapsuleUtilCapsVsTri
                     (local_d8,*(float *)(lVar1 + 0x18),(hkVector4f *)&local_b8,
                      *(float *)(lVar4 + 0x18),aPStack_f8,*(float *)(param_3 + 0x10),0,local_88,
                      (hkpFeatureOutput *)0x0);
  auVar29._4_4_ = -(uint)(fStack_6c < 0.0);
  auVar29._0_4_ = -(uint)(fStack_6c < 0.0);
  auVar29._8_4_ = -(uint)(fStack_6c < 0.0);
  auVar29._12_4_ = -(uint)(fStack_6c < 0.0);
  auVar6._4_4_ = -(uint)(fStack_4c < 0.0);
  auVar6._0_4_ = -(uint)(fStack_4c < 0.0);
  auVar6._8_4_ = -(uint)(fStack_4c < 0.0);
  auVar6._12_4_ = -(uint)(fStack_4c < 0.0);
  iVar27 = movmskps(uVar26,auVar29 | auVar6);
  if (iVar27 != 0) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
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

