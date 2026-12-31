// hkCapsuleTriangleAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Linux 0x11f8210

/* hkCapsuleTriangleAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&) */

void hkCapsuleTriangleAgent3::sepNormal
               (hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3,hkVector4f *param_4)

{
  long *plVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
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
  float fVar23;
  long lVar24;
  int iVar25;
  hkVector4f local_b8 [4];
  float afStack_b4 [7];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  hkContactPoint local_68 [16];
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  float fStack_4c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  float fStack_2c;
  
  iVar25 = 1;
  plVar1 = *(long **)(param_1 + 8);
  lVar2 = **(long **)param_1;
  pfVar3 = (float *)(*(long **)param_1)[2];
  lVar4 = *plVar1;
  fVar5 = *pfVar3;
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
    pfVar3 = (float *)(lVar2 + 0x20 + lVar24 * 0x10);
    fVar21 = *pfVar3;
    fVar22 = pfVar3[1];
    fVar23 = pfVar3[2];
    *(float *)(local_b8 + lVar24 * 0x10) =
         fVar21 * fVar5 + fVar22 * fVar9 + fVar23 * fVar13 + fVar17;
    afStack_b4[lVar24 * 4] = fVar21 * fVar6 + fVar22 * fVar10 + fVar23 * fVar14 + fVar18;
    afStack_b4[lVar24 * 4 + 1] = fVar21 * fVar7 + fVar22 * fVar11 + fVar23 * fVar15 + fVar19;
    afStack_b4[lVar24 * 4 + 2] = fVar21 * fVar8 + fVar22 * fVar12 + fVar23 * fVar16 + fVar20;
    if (iVar25 != 1) break;
    iVar25 = 0;
  }
  pfVar3 = (float *)plVar1[2];
  fVar5 = *(float *)(lVar4 + 0x40);
  fVar6 = *(float *)(lVar4 + 0x44);
  fVar7 = *(float *)(lVar4 + 0x48);
  fVar8 = *pfVar3;
  fVar9 = pfVar3[1];
  fVar10 = pfVar3[2];
  fVar11 = pfVar3[3];
  fVar12 = pfVar3[4];
  fVar13 = pfVar3[5];
  fVar14 = pfVar3[6];
  fVar15 = pfVar3[7];
  fVar16 = pfVar3[8];
  fVar17 = pfVar3[9];
  fVar18 = pfVar3[10];
  fVar19 = pfVar3[0xb];
  local_98 = pfVar3[0xc];
  fStack_94 = pfVar3[0xd];
  fStack_90 = pfVar3[0xe];
  fStack_8c = pfVar3[0xf];
  fVar20 = *(float *)(lVar4 + 0x30);
  fVar21 = *(float *)(lVar4 + 0x34);
  fVar22 = *(float *)(lVar4 + 0x38);
  local_78 = fVar5 * fVar8 + fVar6 * fVar12 + fVar7 * fVar16 + local_98;
  fStack_74 = fVar5 * fVar9 + fVar6 * fVar13 + fVar7 * fVar17 + fStack_94;
  fStack_70 = fVar5 * fVar10 + fVar6 * fVar14 + fVar7 * fVar18 + fStack_90;
  fStack_6c = fVar5 * fVar11 + fVar6 * fVar15 + fVar7 * fVar19 + fStack_8c;
  fVar5 = *(float *)(lVar4 + 0x20);
  fVar6 = *(float *)(lVar4 + 0x24);
  fVar7 = *(float *)(lVar4 + 0x28);
  local_88 = fVar20 * fVar8 + fVar21 * fVar12 + fVar22 * fVar16 + local_98;
  fStack_84 = fVar20 * fVar9 + fVar21 * fVar13 + fVar22 * fVar17 + fStack_94;
  fStack_80 = fVar20 * fVar10 + fVar21 * fVar14 + fVar22 * fVar18 + fStack_90;
  fStack_7c = fVar20 * fVar11 + fVar21 * fVar15 + fVar22 * fVar19 + fStack_8c;
  local_98 = fVar5 * fVar8 + fVar6 * fVar12 + fVar7 * fVar16 + local_98;
  fStack_94 = fVar5 * fVar9 + fVar6 * fVar13 + fVar7 * fVar17 + fStack_94;
  fStack_90 = fVar5 * fVar10 + fVar6 * fVar14 + fVar7 * fVar18 + fStack_90;
  fStack_8c = fVar5 * fVar11 + fVar6 * fVar15 + fVar7 * fVar19 + fStack_8c;
  hkCollideCapsuleUtilCapsVsTri
            (local_b8,*(float *)(lVar2 + 0x18),(hkVector4f *)&local_98,*(float *)(lVar4 + 0x18),
             (PointTriangleDistanceCache *)((long)param_3 + 8),3.40282e+38,0,local_68,
             (hkpFeatureOutput *)0x0);
  *(uint *)param_4 =
       -(uint)(fStack_4c < fStack_2c) & local_58 | ~-(uint)(fStack_4c < fStack_2c) & local_38;
  *(uint *)(param_4 + 4) =
       -(uint)(fStack_4c < fStack_2c) & uStack_54 | ~-(uint)(fStack_4c < fStack_2c) & uStack_34;
  *(uint *)(param_4 + 8) =
       -(uint)(fStack_4c < fStack_2c) & uStack_50 | ~-(uint)(fStack_4c < fStack_2c) & uStack_30;
  *(uint *)(param_4 + 0xc) =
       -(uint)(fStack_4c < fStack_2c) & (uint)fStack_4c |
       ~-(uint)(fStack_4c < fStack_2c) & (uint)fStack_2c;
  return;
}

