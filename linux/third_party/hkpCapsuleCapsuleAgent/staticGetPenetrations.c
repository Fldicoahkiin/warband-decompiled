// hkpCapsuleCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11f4590

/* hkpCapsuleCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpCapsuleCapsuleAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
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
  long lVar24;
  int iVar25;
  undefined8 *in_FS_OFFSET;
  float fVar26;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8 [4];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98 [4];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  ClosestLineSegLineSegResult local_78 [32];
  float local_58;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCapsCaps";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_1 + 0x10);
  iVar25 = 1;
  lVar1 = *(long *)param_1;
  lVar4 = *(long *)param_2;
  fVar26 = *pfVar3;
  fVar6 = pfVar3[1];
  fVar7 = pfVar3[2];
  fVar8 = pfVar3[3];
  fVar9 = pfVar3[4];
  fVar10 = pfVar3[5];
  fVar11 = pfVar3[6];
  fVar12 = pfVar3[7];
  fVar13 = pfVar3[8];
  fVar14 = pfVar3[9];
  fVar15 = pfVar3[10];
  fVar16 = pfVar3[0xb];
  fVar17 = pfVar3[0xc];
  fVar18 = pfVar3[0xd];
  fVar19 = pfVar3[0xe];
  fVar20 = pfVar3[0xf];
  while( true ) {
    lVar24 = (long)iVar25;
    pfVar3 = (float *)(lVar1 + 0x20 + lVar24 * 0x10);
    fVar21 = *pfVar3;
    fVar22 = pfVar3[1];
    fVar23 = pfVar3[2];
    local_b8[lVar24 * 4] = fVar21 * fVar26 + fVar22 * fVar9 + fVar23 * fVar13 + fVar17;
    local_b8[lVar24 * 4 + 1] = fVar21 * fVar6 + fVar22 * fVar10 + fVar23 * fVar14 + fVar18;
    local_b8[lVar24 * 4 + 2] = fVar21 * fVar7 + fVar22 * fVar11 + fVar23 * fVar15 + fVar19;
    local_b8[lVar24 * 4 + 3] = fVar21 * fVar8 + fVar22 * fVar12 + fVar23 * fVar16 + fVar20;
    if (iVar25 != 1) break;
    iVar25 = 0;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  iVar25 = 1;
  fVar26 = *pfVar3;
  fVar6 = pfVar3[1];
  fVar7 = pfVar3[2];
  fVar8 = pfVar3[3];
  fVar9 = pfVar3[4];
  fVar10 = pfVar3[5];
  fVar11 = pfVar3[6];
  fVar12 = pfVar3[7];
  fVar13 = pfVar3[8];
  fVar14 = pfVar3[9];
  fVar15 = pfVar3[10];
  fVar16 = pfVar3[0xb];
  fVar17 = pfVar3[0xc];
  fVar18 = pfVar3[0xd];
  fVar19 = pfVar3[0xe];
  fVar20 = pfVar3[0xf];
  while( true ) {
    lVar24 = (long)iVar25;
    pfVar3 = (float *)(lVar4 + 0x20 + lVar24 * 0x10);
    fVar21 = *pfVar3;
    fVar22 = pfVar3[1];
    fVar23 = pfVar3[2];
    local_98[lVar24 * 4] = fVar21 * fVar26 + fVar22 * fVar9 + fVar23 * fVar13 + fVar17;
    local_98[lVar24 * 4 + 1] = fVar21 * fVar6 + fVar22 * fVar10 + fVar23 * fVar14 + fVar18;
    local_98[lVar24 * 4 + 2] = fVar21 * fVar7 + fVar22 * fVar11 + fVar23 * fVar15 + fVar19;
    local_98[lVar24 * 4 + 3] = fVar21 * fVar8 + fVar22 * fVar12 + fVar23 * fVar16 + fVar20;
    if (iVar25 != 1) break;
    iVar25 = 0;
  }
  local_d8 = local_a8 - local_b8[0];
  fStack_d4 = fStack_a4 - local_b8[1];
  fStack_d0 = fStack_a0 - local_b8[2];
  fStack_cc = fStack_9c - local_b8[3];
  local_c8 = local_88 - local_98[0];
  fStack_c4 = fStack_84 - local_98[1];
  fStack_c0 = fStack_80 - local_98[2];
  fStack_bc = fStack_7c - local_98[3];
  hkLineSegmentUtil::closestLineSegLineSeg
            ((hkVector4f *)local_b8,(hkVector4f *)&local_d8,(hkVector4f *)local_98,
             (hkVector4f *)&local_c8,local_78);
  fVar26 = *(float *)(lVar4 + 0x18) + *(float *)(lVar1 + 0x18);
  if (local_58 < fVar26 * fVar26) {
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

