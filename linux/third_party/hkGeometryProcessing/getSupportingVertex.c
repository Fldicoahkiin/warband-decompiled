// hkGeometryProcessing::getSupportingVertex(hkArrayBase<hkFourTransposedPointsf> const&, hkVector4f const&, hkVector4f&)  Linux 0x13b0260

/* hkGeometryProcessing::getSupportingVertex(hkArrayBase<hkFourTransposedPointsf> const&, hkVector4f
   const&, hkVector4f&) */

void hkGeometryProcessing::getSupportingVertex
               (hkArrayBase *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  
  pfVar17 = *(float **)param_1;
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar42 = *pfVar17;
  fVar43 = pfVar17[1];
  fVar44 = pfVar17[2];
  fVar45 = pfVar17[3];
  fVar38 = pfVar17[4];
  fVar39 = pfVar17[5];
  fVar40 = pfVar17[6];
  fVar41 = pfVar17[7];
  fVar34 = pfVar17[8];
  fVar35 = pfVar17[9];
  fVar36 = pfVar17[10];
  fVar37 = pfVar17[0xb];
  uVar46 = 0;
  uVar47 = 1;
  uVar48 = 2;
  uVar49 = 3;
  fVar30 = fVar3 * fVar42 + fVar4 * fVar38 + fVar5 * fVar34;
  fVar31 = fVar3 * fVar43 + fVar4 * fVar39 + fVar5 * fVar35;
  fVar32 = fVar3 * fVar44 + fVar4 * fVar40 + fVar5 * fVar36;
  fVar33 = fVar3 * fVar45 + fVar4 * fVar41 + fVar5 * fVar37;
  if (1 < *(int *)(param_1 + 8)) {
    pfVar2 = pfVar17 + (ulong)(*(int *)(param_1 + 8) - 2) * 0xc + 0xc;
    uVar50 = uVar46;
    uVar51 = uVar47;
    uVar52 = uVar48;
    uVar53 = uVar49;
    do {
      pfVar15 = pfVar17 + 0x10;
      pfVar6 = pfVar17 + 0x11;
      pfVar7 = pfVar17 + 0x12;
      pfVar8 = pfVar17 + 0x13;
      uVar50 = uVar50 + 4;
      uVar51 = uVar51 + 4;
      uVar52 = uVar52 + 4;
      uVar53 = uVar53 + 4;
      pfVar16 = pfVar17 + 0x14;
      pfVar9 = pfVar17 + 0x15;
      pfVar10 = pfVar17 + 0x16;
      pfVar11 = pfVar17 + 0x17;
      fVar26 = pfVar17[0xc] * fVar3 + fVar4 * *pfVar15 + fVar5 * *pfVar16;
      fVar27 = pfVar17[0xd] * fVar3 + fVar4 * *pfVar6 + fVar5 * *pfVar9;
      fVar28 = pfVar17[0xe] * fVar3 + fVar4 * *pfVar7 + fVar5 * *pfVar10;
      fVar29 = pfVar17[0xf] * fVar3 + fVar4 * *pfVar8 + fVar5 * *pfVar11;
      uVar18 = -(uint)(fVar30 < fVar26);
      uVar19 = -(uint)(fVar31 < fVar27);
      uVar20 = -(uint)(fVar32 < fVar28);
      uVar22 = -(uint)(fVar33 < fVar29);
      fVar30 = (float)(uVar18 & (uint)fVar26 | ~uVar18 & (uint)fVar30);
      fVar31 = (float)(uVar19 & (uint)fVar27 | ~uVar19 & (uint)fVar31);
      fVar32 = (float)(uVar20 & (uint)fVar28 | ~uVar20 & (uint)fVar32);
      fVar33 = (float)(uVar22 & (uint)fVar29 | ~uVar22 & (uint)fVar33);
      pfVar1 = pfVar17 + 0xc;
      pfVar12 = pfVar17 + 0xd;
      pfVar13 = pfVar17 + 0xe;
      pfVar14 = pfVar17 + 0xf;
      pfVar17 = pfVar17 + 0xc;
      fVar42 = (float)((uint)*pfVar1 & uVar18 | ~uVar18 & (uint)fVar42);
      fVar43 = (float)((uint)*pfVar12 & uVar19 | ~uVar19 & (uint)fVar43);
      fVar44 = (float)((uint)*pfVar13 & uVar20 | ~uVar20 & (uint)fVar44);
      fVar45 = (float)((uint)*pfVar14 & uVar22 | ~uVar22 & (uint)fVar45);
      fVar38 = (float)(uVar18 & (uint)*pfVar15 | ~uVar18 & (uint)fVar38);
      fVar39 = (float)(uVar19 & (uint)*pfVar6 | ~uVar19 & (uint)fVar39);
      fVar40 = (float)(uVar20 & (uint)*pfVar7 | ~uVar20 & (uint)fVar40);
      fVar41 = (float)(uVar22 & (uint)*pfVar8 | ~uVar22 & (uint)fVar41);
      fVar34 = (float)(uVar18 & (uint)*pfVar16 | ~uVar18 & (uint)fVar34);
      fVar35 = (float)(uVar19 & (uint)*pfVar9 | ~uVar19 & (uint)fVar35);
      fVar36 = (float)(uVar20 & (uint)*pfVar10 | ~uVar20 & (uint)fVar36);
      fVar37 = (float)(uVar22 & (uint)*pfVar11 | ~uVar22 & (uint)fVar37);
      uVar46 = uVar18 & uVar50 | ~uVar18 & uVar46;
      uVar47 = uVar19 & uVar51 | ~uVar19 & uVar47;
      uVar48 = uVar20 & uVar52 | ~uVar20 & uVar48;
      uVar49 = uVar22 & uVar53 | ~uVar22 & uVar49;
    } while (pfVar17 != pfVar2);
  }
  uVar50 = -(uint)(fVar30 < fVar31);
  uVar53 = -(uint)(fVar30 < fVar31);
  uVar20 = -(uint)(fVar30 < fVar31);
  uVar23 = -(uint)(fVar30 < fVar31);
  uVar51 = -(uint)(fVar32 < fVar33);
  uVar18 = -(uint)(fVar32 < fVar33);
  uVar22 = -(uint)(fVar32 < fVar33);
  uVar24 = -(uint)(fVar32 < fVar33);
  uVar52 = -(uint)((float)((uint)fVar31 & uVar50 | ~uVar50 & (uint)fVar30) <
                  (float)((uint)fVar33 & uVar51 | ~uVar51 & (uint)fVar32));
  uVar19 = -(uint)((float)((uint)fVar31 & uVar53 | ~uVar53 & (uint)fVar30) <
                  (float)((uint)fVar33 & uVar18 | ~uVar18 & (uint)fVar32));
  uVar21 = -(uint)((float)((uint)fVar31 & uVar20 | ~uVar20 & (uint)fVar30) <
                  (float)((uint)fVar33 & uVar22 | ~uVar22 & (uint)fVar32));
  uVar25 = -(uint)((float)((uint)fVar31 & uVar23 | ~uVar23 & (uint)fVar30) <
                  (float)((uint)fVar33 & uVar24 | ~uVar24 & (uint)fVar32));
  *(uint *)param_3 =
       ((uint)fVar45 & uVar51 | ~uVar51 & (uint)fVar44) & uVar52 |
       ~uVar52 & ((uint)fVar43 & uVar50 | ~uVar50 & (uint)fVar42);
  *(uint *)(param_3 + 4) =
       ((uint)fVar41 & uVar18 | ~uVar18 & (uint)fVar40) & uVar19 |
       ~uVar19 & ((uint)fVar39 & uVar53 | ~uVar53 & (uint)fVar38);
  *(uint *)(param_3 + 8) =
       ((uint)fVar37 & uVar22 | ~uVar22 & (uint)fVar36) & uVar21 |
       ~uVar21 & ((uint)fVar35 & uVar20 | ~uVar20 & (uint)fVar34);
  *(uint *)(param_3 + 0xc) =
       (uVar49 & uVar24 | ~uVar24 & uVar48) & uVar25 |
       ~uVar25 & (uVar47 & uVar23 | ~uVar23 & uVar46);
  return;
}

