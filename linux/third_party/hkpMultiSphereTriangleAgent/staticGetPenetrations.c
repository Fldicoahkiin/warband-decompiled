// hkpMultiSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x120e3d0

/* hkpMultiSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpMultiSphereTriangleAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  long lVar32;
  int iVar33;
  ClosestPointTriangleCache local_118 [16];
  ClosestPointTriangleResult local_108 [16];
  float local_f8;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  hkVector4f local_b8 [4];
  float afStack_b4 [33];
  
  lVar4 = *(long *)param_2;
  pfVar5 = *(float **)(param_2 + 0x10);
  lVar6 = *(long *)param_1;
  fVar1 = *(float *)(lVar4 + 0x40);
  fVar2 = *(float *)(lVar4 + 0x44);
  fVar7 = *(float *)(lVar4 + 0x48);
  fVar8 = *pfVar5;
  fVar9 = pfVar5[1];
  fVar10 = pfVar5[2];
  fVar11 = pfVar5[3];
  fVar12 = pfVar5[4];
  fVar13 = pfVar5[5];
  fVar14 = pfVar5[6];
  fVar15 = pfVar5[7];
  fVar16 = pfVar5[8];
  fVar17 = pfVar5[9];
  fVar18 = pfVar5[10];
  fVar19 = pfVar5[0xb];
  local_e8 = pfVar5[0xc];
  fStack_e4 = pfVar5[0xd];
  fStack_e0 = pfVar5[0xe];
  fStack_dc = pfVar5[0xf];
  pfVar5 = *(float **)(param_1 + 0x10);
  fVar20 = *(float *)(lVar4 + 0x30);
  fVar21 = *(float *)(lVar4 + 0x34);
  fVar22 = *(float *)(lVar4 + 0x38);
  local_c8 = fVar1 * fVar8 + fVar2 * fVar12 + fVar7 * fVar16 + local_e8;
  fStack_c4 = fVar1 * fVar9 + fVar2 * fVar13 + fVar7 * fVar17 + fStack_e4;
  fStack_c0 = fVar1 * fVar10 + fVar2 * fVar14 + fVar7 * fVar18 + fStack_e0;
  fStack_bc = fVar1 * fVar11 + fVar2 * fVar15 + fVar7 * fVar19 + fStack_dc;
  fVar1 = *(float *)(lVar4 + 0x20);
  fVar2 = *(float *)(lVar4 + 0x24);
  fVar7 = *(float *)(lVar4 + 0x28);
  local_d8 = fVar20 * fVar8 + fVar21 * fVar12 + fVar22 * fVar16 + local_e8;
  fStack_d4 = fVar20 * fVar9 + fVar21 * fVar13 + fVar22 * fVar17 + fStack_e4;
  fStack_d0 = fVar20 * fVar10 + fVar21 * fVar14 + fVar22 * fVar18 + fStack_e0;
  fStack_cc = fVar20 * fVar11 + fVar21 * fVar15 + fVar22 * fVar19 + fStack_dc;
  iVar3 = *(int *)(lVar6 + 0x18);
  fVar20 = pfVar5[4];
  fVar21 = pfVar5[5];
  fVar22 = pfVar5[6];
  fVar23 = pfVar5[7];
  fVar24 = pfVar5[8];
  fVar25 = pfVar5[9];
  fVar26 = pfVar5[10];
  fVar27 = pfVar5[0xb];
  fVar28 = pfVar5[0xc];
  fVar29 = pfVar5[0xd];
  fVar30 = pfVar5[0xe];
  fVar31 = pfVar5[0xf];
  iVar33 = iVar3 + -1;
  local_e8 = fVar1 * fVar8 + fVar2 * fVar12 + fVar7 * fVar16 + local_e8;
  fStack_e4 = fVar1 * fVar9 + fVar2 * fVar13 + fVar7 * fVar17 + fStack_e4;
  fStack_e0 = fVar1 * fVar10 + fVar2 * fVar14 + fVar7 * fVar18 + fStack_e0;
  fStack_dc = fVar1 * fVar11 + fVar2 * fVar15 + fVar7 * fVar19 + fStack_dc;
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar7 = pfVar5[2];
  fVar8 = pfVar5[3];
  lVar32 = (long)iVar33 << 4;
  do {
    pfVar5 = (float *)(lVar6 + 0x20 + lVar32);
    fVar9 = *pfVar5;
    fVar10 = pfVar5[1];
    fVar11 = pfVar5[2];
    *(float *)(local_b8 + lVar32) = fVar9 * fVar1 + fVar10 * fVar20 + fVar11 * fVar24 + fVar28;
    *(float *)((long)afStack_b4 + lVar32) =
         fVar9 * fVar2 + fVar10 * fVar21 + fVar11 * fVar25 + fVar29;
    *(float *)((long)afStack_b4 + lVar32 + 4) =
         fVar9 * fVar7 + fVar10 * fVar22 + fVar11 * fVar26 + fVar30;
    *(float *)((long)afStack_b4 + lVar32 + 8) =
         fVar9 * fVar8 + fVar10 * fVar23 + fVar11 * fVar27 + fVar31;
    lVar32 = lVar32 + -0x10;
    iVar33 = iVar33 + -1;
  } while (-1 < iVar33);
  hkpCollideTriangleUtil::setupClosestPointTriangleCache((hkVector4f *)(lVar4 + 0x20),local_118);
  if (0 < iVar3) {
    lVar32 = 0;
    do {
      fVar1 = *(float *)(lVar4 + 0x18);
      fVar2 = *(float *)(lVar6 + 0xc + (lVar32 + 2) * 0x10);
      hkpCollideTriangleUtil::closestPointTriangle
                (local_b8 + (long)(int)lVar32 * 0x10,(hkVector4f *)&local_e8,local_118,local_108,
                 (hkpFeatureOutput *)0x0);
      if (local_f8 < fVar1 + fVar2) {
        (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
        return;
      }
      lVar32 = lVar32 + 1;
    } while ((int)lVar32 < iVar3);
  }
  return;
}

