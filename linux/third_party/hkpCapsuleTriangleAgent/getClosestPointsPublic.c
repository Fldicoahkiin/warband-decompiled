// hkpCapsuleTriangleAgent::getClosestPointsPublic(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCollideTriangleUtil::PointTriangleDistanceCache&, int, hkContactPoint*)  Linux 0x11f6910

/* hkpCapsuleTriangleAgent::getClosestPointsPublic(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCollideTriangleUtil::PointTriangleDistanceCache&, int,
   hkContactPoint*) */

void hkpCapsuleTriangleAgent::getClosestPointsPublic
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               PointTriangleDistanceCache *param_4,int param_5,hkContactPoint *param_6)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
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
  long lVar23;
  int iVar24;
  hkVector4f local_68 [4];
  float afStack_64 [7];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pfVar1 = *(float **)(param_1 + 0x10);
  lVar2 = *(long *)param_1;
  iVar24 = 1;
  lVar3 = *(long *)param_2;
  fVar4 = *pfVar1;
  fVar5 = pfVar1[1];
  fVar6 = pfVar1[2];
  fVar7 = pfVar1[3];
  fVar8 = pfVar1[4];
  fVar9 = pfVar1[5];
  fVar10 = pfVar1[6];
  fVar11 = pfVar1[7];
  fVar12 = pfVar1[8];
  fVar13 = pfVar1[9];
  fVar14 = pfVar1[10];
  fVar15 = pfVar1[0xb];
  fVar16 = pfVar1[0xc];
  fVar17 = pfVar1[0xd];
  fVar18 = pfVar1[0xe];
  fVar19 = pfVar1[0xf];
  while( true ) {
    lVar23 = (long)iVar24;
    pfVar1 = (float *)(lVar2 + 0x20 + lVar23 * 0x10);
    fVar20 = *pfVar1;
    fVar21 = pfVar1[1];
    fVar22 = pfVar1[2];
    *(float *)(local_68 + lVar23 * 0x10) =
         fVar20 * fVar4 + fVar21 * fVar8 + fVar22 * fVar12 + fVar16;
    afStack_64[lVar23 * 4] = fVar20 * fVar5 + fVar21 * fVar9 + fVar22 * fVar13 + fVar17;
    afStack_64[lVar23 * 4 + 1] = fVar20 * fVar6 + fVar21 * fVar10 + fVar22 * fVar14 + fVar18;
    afStack_64[lVar23 * 4 + 2] = fVar20 * fVar7 + fVar21 * fVar11 + fVar22 * fVar15 + fVar19;
    if (iVar24 != 1) break;
    iVar24 = 0;
  }
  pfVar1 = *(float **)(param_2 + 0x10);
  fVar4 = *(float *)(lVar3 + 0x40);
  fVar5 = *(float *)(lVar3 + 0x44);
  fVar6 = *(float *)(lVar3 + 0x48);
  fVar7 = *pfVar1;
  fVar8 = pfVar1[1];
  fVar9 = pfVar1[2];
  fVar10 = pfVar1[3];
  fVar11 = pfVar1[4];
  fVar12 = pfVar1[5];
  fVar13 = pfVar1[6];
  fVar14 = pfVar1[7];
  fVar15 = pfVar1[8];
  fVar16 = pfVar1[9];
  fVar17 = pfVar1[10];
  fVar18 = pfVar1[0xb];
  local_48 = pfVar1[0xc];
  fStack_44 = pfVar1[0xd];
  fStack_40 = pfVar1[0xe];
  fStack_3c = pfVar1[0xf];
  fVar19 = *(float *)(lVar3 + 0x30);
  fVar20 = *(float *)(lVar3 + 0x34);
  fVar21 = *(float *)(lVar3 + 0x38);
  local_28 = fVar4 * fVar7 + fVar5 * fVar11 + fVar6 * fVar15 + local_48;
  fStack_24 = fVar4 * fVar8 + fVar5 * fVar12 + fVar6 * fVar16 + fStack_44;
  fStack_20 = fVar4 * fVar9 + fVar5 * fVar13 + fVar6 * fVar17 + fStack_40;
  fStack_1c = fVar4 * fVar10 + fVar5 * fVar14 + fVar6 * fVar18 + fStack_3c;
  fVar4 = *(float *)(lVar3 + 0x20);
  fVar5 = *(float *)(lVar3 + 0x24);
  fVar6 = *(float *)(lVar3 + 0x28);
  local_38 = fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15 + local_48;
  fStack_34 = fVar19 * fVar8 + fVar20 * fVar12 + fVar21 * fVar16 + fStack_44;
  fStack_30 = fVar19 * fVar9 + fVar20 * fVar13 + fVar21 * fVar17 + fStack_40;
  fStack_2c = fVar19 * fVar10 + fVar20 * fVar14 + fVar21 * fVar18 + fStack_3c;
  local_48 = fVar4 * fVar7 + fVar5 * fVar11 + fVar6 * fVar15 + local_48;
  fStack_44 = fVar4 * fVar8 + fVar5 * fVar12 + fVar6 * fVar16 + fStack_44;
  fStack_40 = fVar4 * fVar9 + fVar5 * fVar13 + fVar6 * fVar17 + fStack_40;
  fStack_3c = fVar4 * fVar10 + fVar5 * fVar14 + fVar6 * fVar18 + fStack_3c;
  hkCollideCapsuleUtilCapsVsTri
            (local_68,*(float *)(lVar2 + 0x18),(hkVector4f *)&local_48,*(float *)(lVar3 + 0x18),
             param_4,*(float *)(param_3 + 0x10),param_5,param_6,(hkpFeatureOutput *)0x0);
  return;
}

