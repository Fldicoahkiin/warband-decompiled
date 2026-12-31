// hkpSphereCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1217790

/* hkpSphereCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpSphereCapsuleAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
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
  long lVar25;
  int iVar26;
  undefined8 *in_FS_OFFSET;
  float fVar27;
  float local_68;
  float fStack_64;
  float fStack_60;
  hkVector4f local_58 [4];
  float afStack_54 [3];
  hkVector4f local_48 [24];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereCapsule";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  iVar26 = 1;
  lVar1 = *(long *)param_2;
  lVar4 = *(long *)(param_1 + 0x10);
  lVar5 = *(long *)param_1;
  fVar27 = *pfVar3;
  fVar7 = pfVar3[1];
  fVar8 = pfVar3[2];
  fVar9 = pfVar3[3];
  fVar10 = pfVar3[4];
  fVar11 = pfVar3[5];
  fVar12 = pfVar3[6];
  fVar13 = pfVar3[7];
  fVar14 = pfVar3[8];
  fVar15 = pfVar3[9];
  fVar16 = pfVar3[10];
  fVar17 = pfVar3[0xb];
  fVar18 = pfVar3[0xc];
  fVar19 = pfVar3[0xd];
  fVar20 = pfVar3[0xe];
  fVar21 = pfVar3[0xf];
  while( true ) {
    lVar25 = (long)iVar26;
    pfVar3 = (float *)(lVar1 + 0x20 + lVar25 * 0x10);
    fVar22 = *pfVar3;
    fVar23 = pfVar3[1];
    fVar24 = pfVar3[2];
    *(float *)(local_58 + lVar25 * 0x10) =
         fVar22 * fVar27 + fVar23 * fVar10 + fVar24 * fVar14 + fVar18;
    afStack_54[lVar25 * 4] = fVar22 * fVar7 + fVar23 * fVar11 + fVar24 * fVar15 + fVar19;
    afStack_54[lVar25 * 4 + 1] = fVar22 * fVar8 + fVar23 * fVar12 + fVar24 * fVar16 + fVar20;
    afStack_54[lVar25 * 4 + 2] = fVar22 * fVar9 + fVar23 * fVar13 + fVar24 * fVar17 + fVar21;
    if (iVar26 != 1) break;
    iVar26 = 0;
  }
  hkLineSegmentUtil::closestPointLineSeg
            ((hkVector4f *)(lVar4 + 0x30),local_58,local_48,(ClosestPointLineSegResult *)&local_68);
  local_68 = local_68 - *(float *)(lVar4 + 0x30);
  fStack_64 = fStack_64 - *(float *)(lVar4 + 0x34);
  fStack_60 = fStack_60 - *(float *)(lVar4 + 0x38);
  fVar27 = *(float *)(lVar1 + 0x18) + *(float *)(lVar5 + 0x18);
  if (fStack_60 * fStack_60 + fStack_64 * fStack_64 + local_68 * local_68 < fVar27 * fVar27) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

