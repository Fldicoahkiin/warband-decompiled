// hkpCapsuleTriangleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCollideTriangleUtil::PointTriangleDistanceCache&, hkContactPoint&)  Linux 0x11f6a50

/* hkpCapsuleTriangleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCollideTriangleUtil::PointTriangleDistanceCache&, hkContactPoint&) */

undefined8
hkpCapsuleTriangleAgent::getClosestPoint
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          PointTriangleDistanceCache *param_4,hkContactPoint *param_5)

{
  float fVar1;
  long lVar2;
  long *plVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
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
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  undefined8 uVar29;
  hkContactPoint *phVar30;
  hkpFeatureOutput local_118 [16];
  hkpFeatureOutput local_108 [32];
  float local_e8 [8];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  hkContactPoint local_98 [4];
  float afStack_94 [6];
  float fStack_7c;
  float fStack_5c;
  
  iVar26 = 1;
  lVar2 = *(long *)param_1;
  plVar3 = *(long **)param_2;
  pfVar4 = *(float **)(param_1 + 0x10);
  fVar1 = *pfVar4;
  fVar7 = pfVar4[1];
  fVar8 = pfVar4[2];
  fVar9 = pfVar4[3];
  fVar10 = pfVar4[4];
  fVar11 = pfVar4[5];
  fVar12 = pfVar4[6];
  fVar13 = pfVar4[7];
  fVar14 = pfVar4[8];
  fVar15 = pfVar4[9];
  fVar16 = pfVar4[10];
  fVar17 = pfVar4[0xb];
  fVar18 = pfVar4[0xc];
  fVar19 = pfVar4[0xd];
  fVar20 = pfVar4[0xe];
  fVar21 = pfVar4[0xf];
  while( true ) {
    lVar28 = (long)iVar26;
    pfVar4 = (float *)(lVar2 + 0x20 + lVar28 * 0x10);
    fVar22 = *pfVar4;
    fVar23 = pfVar4[1];
    fVar24 = pfVar4[2];
    local_e8[lVar28 * 4] = fVar22 * fVar1 + fVar23 * fVar10 + fVar24 * fVar14 + fVar18;
    local_e8[lVar28 * 4 + 1] = fVar22 * fVar7 + fVar23 * fVar11 + fVar24 * fVar15 + fVar19;
    local_e8[lVar28 * 4 + 2] = fVar22 * fVar8 + fVar23 * fVar12 + fVar24 * fVar16 + fVar20;
    local_e8[lVar28 * 4 + 3] = fVar22 * fVar9 + fVar23 * fVar13 + fVar24 * fVar17 + fVar21;
    if (iVar26 != 1) break;
    iVar26 = 0;
  }
  pfVar4 = *(float **)(param_2 + 0x10);
  fVar1 = *(float *)(plVar3 + 8);
  fVar7 = *(float *)((long)plVar3 + 0x44);
  fVar8 = *(float *)(plVar3 + 9);
  fVar9 = *pfVar4;
  fVar10 = pfVar4[1];
  fVar11 = pfVar4[2];
  fVar12 = pfVar4[3];
  fVar13 = pfVar4[4];
  fVar14 = pfVar4[5];
  fVar15 = pfVar4[6];
  fVar16 = pfVar4[7];
  fVar17 = pfVar4[8];
  fVar18 = pfVar4[9];
  fVar19 = pfVar4[10];
  fVar20 = pfVar4[0xb];
  local_c8 = pfVar4[0xc];
  fStack_c4 = pfVar4[0xd];
  fStack_c0 = pfVar4[0xe];
  fStack_bc = pfVar4[0xf];
  local_a8 = fVar1 * fVar9 + fVar7 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_a4 = fVar1 * fVar10 + fVar7 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_a0 = fVar1 * fVar11 + fVar7 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_9c = fVar1 * fVar12 + fVar7 * fVar16 + fVar8 * fVar20 + fStack_bc;
  fVar1 = *(float *)(plVar3 + 6);
  fVar7 = *(float *)((long)plVar3 + 0x34);
  fVar8 = *(float *)(plVar3 + 7);
  local_b8 = fVar1 * fVar9 + fVar7 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_b4 = fVar1 * fVar10 + fVar7 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_b0 = fVar1 * fVar11 + fVar7 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_ac = fVar1 * fVar12 + fVar7 * fVar16 + fVar8 * fVar20 + fStack_bc;
  fVar1 = *(float *)(plVar3 + 4);
  fVar7 = *(float *)((long)plVar3 + 0x24);
  fVar8 = *(float *)(plVar3 + 5);
  local_c8 = fVar1 * fVar9 + fVar7 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_c4 = fVar1 * fVar10 + fVar7 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_c0 = fVar1 * fVar11 + fVar7 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_bc = fVar1 * fVar12 + fVar7 * fVar16 + fVar8 * fVar20 + fStack_bc;
  uVar25 = hkCollideCapsuleUtilCapsVsTri
                     ((hkVector4f *)local_e8,*(float *)(lVar2 + 0x18),(hkVector4f *)&local_c8,
                      *(float *)(plVar3 + 3),param_4,*(float *)(param_3 + 0x10),0,local_98,local_108
                     );
  fVar1 = *(float *)(param_3 + 0x10);
  auVar5._4_4_ = -(uint)(fStack_7c < fVar1 && fStack_7c < fStack_5c);
  auVar5._0_4_ = -(uint)(fStack_7c < fVar1 && fStack_7c < fStack_5c);
  auVar5._8_4_ = -(uint)(fStack_7c < fVar1 && fStack_7c < fStack_5c);
  auVar5._12_4_ = -(uint)(fStack_7c < fVar1 && fStack_7c < fStack_5c);
  iVar26 = movmskps(uVar25,auVar5);
  if (iVar26 == 0) {
    auVar6._4_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar1);
    auVar6._0_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar1);
    auVar6._8_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar1);
    auVar6._12_4_ = ~-(uint)(fStack_7c < fStack_5c) & -(uint)(fStack_5c < fVar1);
    iVar26 = movmskps(0,auVar6);
    if (iVar26 != 0) {
      lVar28 = 1;
      goto LAB_011f6c22;
    }
LAB_011f6c10:
    local_e8[2] = 0.0;
    local_e8[0] = 0.0;
    local_e8[3] = 0.0;
    local_e8[1] = 0.0;
    uVar29 = 0;
    local_c8 = local_e8[0];
    fStack_c4 = local_e8[1];
    fStack_c0 = local_e8[2];
    fStack_bc = local_e8[3];
  }
  else {
    lVar28 = 0;
LAB_011f6c22:
    phVar30 = local_98 + lVar28 * 0x20;
    local_118[0] = local_108[lVar28 * 8];
    local_e8[0] = afStack_94[lVar28 * 8 + 3];
    local_e8[1] = afStack_94[lVar28 * 8 + 4];
    local_e8[2] = afStack_94[lVar28 * 8 + 5];
    local_e8[3] = afStack_94[lVar28 * 8 + 6];
    if ((*(int *)(param_3 + 8) == 0) || (local_118[0] == (hkpFeatureOutput)0x0)) {
      local_c8 = *(float *)phVar30;
      fStack_c4 = afStack_94[lVar28 * 8];
      fStack_c0 = afStack_94[lVar28 * 8 + 1];
      fStack_bc = afStack_94[lVar28 * 8 + 2];
    }
    else {
      local_c8 = *(float *)phVar30;
      fStack_c4 = afStack_94[lVar28 * 8];
      fStack_c0 = afStack_94[lVar28 * 8 + 1];
      fStack_bc = afStack_94[lVar28 * 8 + 2];
      iVar27 = (**(code **)(*plVar3 + 0x78))
                         (plVar3,local_108 + lVar28 * 8 + 2,local_118,&local_c8,
                          *(undefined8 *)(param_2 + 0x10),lVar2,*(undefined8 *)(param_1 + 0x10),
                          local_e8);
      iVar26 = *(int *)(param_3 + 0xc);
      *(float *)phVar30 = local_c8;
      afStack_94[lVar28 * 8] = fStack_c4;
      afStack_94[lVar28 * 8 + 1] = fStack_c0;
      afStack_94[lVar28 * 8 + 2] = fStack_bc;
      if ((iVar26 == 0) && (iVar27 == 0)) goto LAB_011f6c10;
      if (iVar27 == 1) {
        local_e8[3] = afStack_94[lVar28 * 8 + 6];
      }
      else {
        local_e8[0] = afStack_94[lVar28 * 8 + 3];
        local_e8[1] = afStack_94[lVar28 * 8 + 4];
        local_e8[2] = afStack_94[lVar28 * 8 + 5];
        local_e8[3] = afStack_94[lVar28 * 8 + 6];
      }
    }
    uVar29 = 1;
  }
  *(float *)param_5 = local_c8;
  *(float *)(param_5 + 4) = fStack_c4;
  *(float *)(param_5 + 8) = fStack_c0;
  *(float *)(param_5 + 0xc) = fStack_bc;
  *(float *)(param_5 + 0x10) = local_e8[0];
  *(float *)(param_5 + 0x14) = local_e8[1];
  *(float *)(param_5 + 0x18) = local_e8[2];
  *(float *)(param_5 + 0x1c) = local_e8[3];
  return uVar29;
}

