// hkpMultiSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x120ea40

/* hkpMultiSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpMultiSphereTriangleAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  long lVar32;
  int iVar33;
  long lVar34;
  undefined8 *in_FS_OFFSET;
  float fVar35;
  float fVar36;
  ClosestPointTriangleCache local_178 [16];
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  hkpCdBody *local_c8;
  hkpCdBody *local_c0;
  hkVector4f local_b8 [4];
  float afStack_b4 [33];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtMultiSphereTriangle";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_2;
  pfVar4 = *(float **)(param_2 + 0x10);
  lVar5 = *(long *)param_1;
  fVar35 = *(float *)(lVar2 + 0x40);
  fVar36 = *(float *)(lVar2 + 0x44);
  fVar7 = *(float *)(lVar2 + 0x48);
  fVar8 = *pfVar4;
  fVar9 = pfVar4[1];
  fVar10 = pfVar4[2];
  fVar11 = pfVar4[3];
  fVar12 = pfVar4[4];
  fVar13 = pfVar4[5];
  fVar14 = pfVar4[6];
  fVar15 = pfVar4[7];
  fVar16 = pfVar4[8];
  fVar17 = pfVar4[9];
  fVar18 = pfVar4[10];
  fVar19 = pfVar4[0xb];
  local_128 = pfVar4[0xc];
  fStack_124 = pfVar4[0xd];
  fStack_120 = pfVar4[0xe];
  fStack_11c = pfVar4[0xf];
  pfVar4 = *(float **)(param_1 + 0x10);
  fVar20 = *(float *)(lVar2 + 0x30);
  fVar21 = *(float *)(lVar2 + 0x34);
  fVar22 = *(float *)(lVar2 + 0x38);
  local_108 = fVar35 * fVar8 + fVar36 * fVar12 + fVar7 * fVar16 + local_128;
  fStack_104 = fVar35 * fVar9 + fVar36 * fVar13 + fVar7 * fVar17 + fStack_124;
  fStack_100 = fVar35 * fVar10 + fVar36 * fVar14 + fVar7 * fVar18 + fStack_120;
  fStack_fc = fVar35 * fVar11 + fVar36 * fVar15 + fVar7 * fVar19 + fStack_11c;
  fVar35 = *(float *)(lVar2 + 0x20);
  fVar36 = *(float *)(lVar2 + 0x24);
  fVar7 = *(float *)(lVar2 + 0x28);
  local_118 = fVar20 * fVar8 + fVar21 * fVar12 + fVar22 * fVar16 + local_128;
  fStack_114 = fVar20 * fVar9 + fVar21 * fVar13 + fVar22 * fVar17 + fStack_124;
  fStack_110 = fVar20 * fVar10 + fVar21 * fVar14 + fVar22 * fVar18 + fStack_120;
  fStack_10c = fVar20 * fVar11 + fVar21 * fVar15 + fVar22 * fVar19 + fStack_11c;
  iVar1 = *(int *)(lVar5 + 0x18);
  fVar20 = pfVar4[4];
  fVar21 = pfVar4[5];
  fVar22 = pfVar4[6];
  fVar23 = pfVar4[7];
  fVar24 = pfVar4[8];
  fVar25 = pfVar4[9];
  fVar26 = pfVar4[10];
  fVar27 = pfVar4[0xb];
  fVar28 = pfVar4[0xc];
  fVar29 = pfVar4[0xd];
  fVar30 = pfVar4[0xe];
  fVar31 = pfVar4[0xf];
  iVar33 = iVar1 + -1;
  local_128 = fVar35 * fVar8 + fVar36 * fVar12 + fVar7 * fVar16 + local_128;
  fStack_124 = fVar35 * fVar9 + fVar36 * fVar13 + fVar7 * fVar17 + fStack_124;
  fStack_120 = fVar35 * fVar10 + fVar36 * fVar14 + fVar7 * fVar18 + fStack_120;
  fStack_11c = fVar35 * fVar11 + fVar36 * fVar15 + fVar7 * fVar19 + fStack_11c;
  fVar35 = *pfVar4;
  fVar36 = pfVar4[1];
  fVar7 = pfVar4[2];
  fVar8 = pfVar4[3];
  lVar32 = (long)iVar33 << 4;
  do {
    pfVar4 = (float *)(lVar5 + 0x20 + lVar32);
    fVar9 = *pfVar4;
    fVar10 = pfVar4[1];
    fVar11 = pfVar4[2];
    *(float *)(local_b8 + lVar32) = fVar9 * fVar35 + fVar10 * fVar20 + fVar11 * fVar24 + fVar28;
    *(float *)((long)afStack_b4 + lVar32) =
         fVar9 * fVar36 + fVar10 * fVar21 + fVar11 * fVar25 + fVar29;
    *(float *)((long)afStack_b4 + lVar32 + 4) =
         fVar9 * fVar7 + fVar10 * fVar22 + fVar11 * fVar26 + fVar30;
    *(float *)((long)afStack_b4 + lVar32 + 8) =
         fVar9 * fVar8 + fVar10 * fVar23 + fVar11 * fVar27 + fVar31;
    lVar32 = lVar32 + -0x10;
    iVar33 = iVar33 + -1;
  } while (-1 < iVar33);
  lVar32 = 0;
  hkpCollideTriangleUtil::setupClosestPointTriangleCache((hkVector4f *)(lVar2 + 0x20),local_178);
  if (0 < iVar1) {
    do {
      while( true ) {
        lVar34 = (long)(int)lVar32;
        fVar35 = *(float *)(lVar2 + 0x18) + *(float *)(lVar5 + 0xc + (lVar32 + 2) * 0x10);
        hkpCollideTriangleUtil::closestPointTriangle
                  (local_b8 + lVar34 * 0x10,(hkVector4f *)&local_128,local_178,
                   (ClosestPointTriangleResult *)&local_168,(hkpFeatureOutput *)0x0);
        if (*(float *)(param_3 + 0x10) + fVar35 <= local_158) break;
        lVar32 = lVar32 + 1;
        fVar36 = *(float *)(lVar2 + 0x18) - local_158;
        fStack_12c = local_158 - fVar35;
        local_138 = local_168;
        fStack_134 = fStack_164;
        fStack_130 = fStack_160;
        local_e0 = CONCAT44(fStack_12c,fStack_160);
        local_148 = fVar36 * local_168 + *(float *)(local_b8 + lVar34 * 0x10);
        fStack_144 = fVar36 * fStack_164 + afStack_b4[lVar34 * 4];
        fStack_140 = fVar36 * fStack_160 + afStack_b4[lVar34 * 4 + 1];
        fStack_13c = fVar36 * fStack_15c + afStack_b4[lVar34 * 4 + 2];
        local_f8 = CONCAT44(fStack_144,local_148);
        local_d8 = local_168;
        fStack_d4 = fStack_164;
        fStack_d0 = fStack_160;
        local_f0 = CONCAT44(fStack_13c,fStack_140);
        fStack_cc = fStack_12c;
        local_c8 = param_1;
        local_c0 = param_2;
        (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_f8);
        if (iVar1 <= (int)lVar32) goto LAB_0120ed03;
      }
      lVar32 = lVar32 + 1;
    } while ((int)lVar32 < iVar1);
  }
LAB_0120ed03:
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

