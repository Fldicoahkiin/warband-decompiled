// void hkpAtomSolverFunctions::solveStableStiffSpring<hkpVelocityAccumulator, hkpSolverInfo, hkSolverStepTemp, hkpStableStiffSpringSchema>(hkpSolverInfo const&, hkSolverStepTemp const&, hkpStableStiffSpringSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e0f00

/* void hkpAtomSolverFunctions::solveStableStiffSpring<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp, hkpStableStiffSpringSchema>(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpStableStiffSpringSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::
     solveStableStiffSpring<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp,hkpStableStiffSpringSchema>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpStableStiffSpringSchema *param_3
               ,hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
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
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar41 [16];
  float fVar45;
  float fVar49;
  float fVar50;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar63;
  float fVar64;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar65;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar74;
  undefined1 auVar68 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar81;
  float fVar82;
  undefined1 auVar80 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  
  fVar24 = *(float *)(param_1 + 0x40) - (float)0x3f800000;
  fVar26 = *(float *)(param_1 + 0x44) - (float)0x3f800000;
  fVar28 = *(float *)(param_1 + 0x48) - (float)0x3f800000;
  fVar4 = *(float *)(param_4 + 0x20);
  fVar5 = *(float *)(param_4 + 0x24);
  fVar6 = *(float *)(param_4 + 0x28);
  fVar7 = *(float *)(param_4 + 0x2c);
  fVar8 = *(float *)(param_4 + 0x10);
  fVar9 = *(float *)(param_4 + 0x14);
  fVar10 = *(float *)(param_4 + 0x18);
  fVar11 = *(float *)(param_4 + 0x1c);
  fVar74 = *(float *)(param_1 + 0x124);
  fVar52 = fVar4 + *(float *)(param_4 + 0x50) * fVar24;
  fVar54 = fVar5 + *(float *)(param_4 + 0x54) * fVar26;
  fVar56 = fVar6 + *(float *)(param_4 + 0x58) * fVar28;
  fVar12 = *(float *)(param_5 + 0x10);
  fVar13 = *(float *)(param_5 + 0x14);
  fVar14 = *(float *)(param_5 + 0x18);
  fVar15 = *(float *)(param_5 + 0x1c);
  fVar34 = fVar8 + *(float *)(param_4 + 0x40) * fVar24;
  fVar36 = fVar9 + *(float *)(param_4 + 0x44) * fVar26;
  fVar38 = fVar10 + *(float *)(param_4 + 0x48) * fVar28;
  fVar79 = *(float *)(param_5 + 0x40) * fVar24 + fVar12;
  fVar81 = *(float *)(param_5 + 0x44) * fVar26 + fVar13;
  fVar82 = *(float *)(param_5 + 0x48) * fVar28 + fVar14;
  fVar59 = *(float *)(param_5 + 0x20) + fVar24 * *(float *)(param_5 + 0x50);
  fVar63 = *(float *)(param_5 + 0x24) + fVar26 * *(float *)(param_5 + 0x54);
  fVar64 = *(float *)(param_5 + 0x28) + fVar28 * *(float *)(param_5 + 0x58);
  fVar35 = fVar52 * fVar74;
  fVar37 = fVar54 * fVar74;
  fVar39 = fVar56 * fVar74;
  fVar30 = fVar74 * fVar59;
  fVar31 = fVar74 * fVar63;
  fVar32 = fVar74 * fVar64;
  fVar24 = *(float *)(param_4 + 0x60);
  fVar26 = *(float *)(param_4 + 100);
  fVar28 = *(float *)(param_4 + 0x68);
  fVar33 = *(float *)(param_4 + 0x6c);
  fVar25 = ((fVar28 * fVar37 - fVar39 * fVar26) + fVar33 * fVar35) - fVar24 * (float)0x40000000;
  fVar27 = ((fVar24 * fVar39 - fVar35 * fVar28) + fVar33 * fVar37) - fVar26 * (float)0x40000000;
  fVar29 = ((fVar26 * fVar35 - fVar37 * fVar24) + fVar33 * fVar39) - fVar28 * (float)0x40000000;
  fVar40 = fVar35 * fVar24 + fVar39 * fVar28 + fVar37 * fVar26 + fVar33 * (float)0x40000000;
  fVar24 = *(float *)(param_5 + 0x60);
  fVar26 = *(float *)(param_5 + 100);
  fVar28 = *(float *)(param_5 + 0x68);
  fVar33 = *(float *)(param_5 + 0x6c);
  fVar35 = ((fVar28 * fVar31 - fVar32 * fVar26) + fVar33 * fVar30) - fVar24 * (float)0x40000000;
  fVar37 = ((fVar24 * fVar32 - fVar30 * fVar28) + fVar33 * fVar31) - fVar26 * (float)0x40000000;
  fVar39 = ((fVar26 * fVar30 - fVar31 * fVar24) + fVar33 * fVar32) - fVar28 * (float)0x40000000;
  fVar24 = fVar30 * fVar24 + fVar32 * fVar28;
  fVar26 = fVar31 * fVar26 + fVar33 * (float)0x40000000;
  fVar30 = fVar24 + fVar26;
  auVar46._4_4_ = fVar26 + fVar24;
  auVar46._0_4_ = fVar39;
  auVar46._8_4_ =
       ((fVar33 * (float)0x40000000 - fVar33 * (float)0x40000000) + fVar33 * (float)0x40000000) -
       fVar33 * (float)0x40000000;
  auVar46._12_4_ = fVar30;
  fVar24 = fVar29 * fVar29 + fVar25 * fVar25;
  fVar26 = fVar40 * fVar40 + fVar27 * fVar27;
  fVar28 = fVar25 * fVar25 + fVar29 * fVar29;
  fVar33 = fVar27 * fVar27 + fVar40 * fVar40;
  fVar31 = fVar26 + fVar24;
  fVar24 = fVar24 + fVar26;
  fVar26 = fVar33 + fVar28;
  fVar28 = fVar28 + fVar33;
  auVar47._4_4_ = fVar24;
  auVar47._0_4_ = fVar31;
  auVar47._8_4_ = fVar26;
  auVar47._12_4_ = fVar28;
  auVar47 = rsqrtps(auVar46,auVar47);
  fVar33 = auVar47._0_4_;
  fVar32 = auVar47._4_4_;
  fVar42 = auVar47._8_4_;
  fVar43 = auVar47._12_4_;
  fVar25 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar31 * fVar33 * fVar33) * fVar25;
  fVar27 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar32 * fVar32) * fVar27;
  fVar29 = fVar42 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar42 * fVar42) * fVar29;
  fVar40 = fVar43 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar43 * fVar43) * fVar40;
  fVar24 = fVar39 * fVar39 + fVar35 * fVar35;
  fVar26 = fVar30 * fVar30 + fVar37 * fVar37;
  fVar28 = fVar35 * fVar35 + fVar39 * fVar39;
  fVar33 = fVar37 * fVar37 + fVar30 * fVar30;
  fVar31 = fVar26 + fVar24;
  fVar24 = fVar24 + fVar26;
  fVar26 = fVar33 + fVar28;
  fVar28 = fVar28 + fVar33;
  auVar80._4_4_ = fVar24;
  auVar80._0_4_ = fVar31;
  auVar80._8_4_ = fVar26;
  auVar80._12_4_ = fVar28;
  auVar47 = rsqrtps(auVar47,auVar80);
  fVar33 = auVar47._0_4_;
  fVar32 = auVar47._4_4_;
  fVar42 = auVar47._8_4_;
  fVar43 = auVar47._12_4_;
  fVar35 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar31 * fVar33 * fVar33) * fVar35;
  fVar37 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar32 * fVar32) * fVar37;
  fVar39 = fVar42 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar42 * fVar42) * fVar39;
  fVar30 = fVar43 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar43 * fVar43) * fVar30;
  fVar24 = *(float *)(param_3 + 0x2c);
  fVar28 = fVar24 * *(float *)(param_3 + 0x20);
  fVar33 = fVar24 * *(float *)(param_3 + 0x24);
  fVar31 = fVar24 * *(float *)(param_3 + 0x28);
  fVar24 = fVar24 * fVar24;
  fVar32 = fVar25 * fVar28;
  fVar42 = fVar27 * fVar33;
  fVar43 = fVar29 * fVar31;
  fVar94 = fVar40 * fVar40 - (float)0x3f000000;
  fVar95 = fVar40 * fVar40 - (float)0x3f000000;
  fVar96 = fVar40 * fVar40 - (float)0x3f000000;
  fVar97 = fVar40 * fVar40 - (float)0x3f000000;
  fVar26 = *(float *)(param_3 + 0x3c);
  fVar65 = fVar94 * fVar28 + (fVar43 + fVar42 + fVar32) * fVar25 +
           (fVar31 * fVar27 - fVar33 * fVar29) * fVar40;
  fVar69 = fVar95 * fVar33 + (fVar43 + fVar42 + fVar32) * fVar27 +
           (fVar28 * fVar29 - fVar31 * fVar25) * fVar40;
  fVar71 = fVar96 * fVar31 + (fVar43 + fVar42 + fVar32) * fVar29 +
           (fVar33 * fVar25 - fVar28 * fVar27) * fVar40;
  fVar73 = fVar97 * fVar24 + (fVar43 + fVar42 + fVar32) * fVar40 +
           (fVar24 * fVar40 - fVar24 * fVar40) * fVar40;
  fVar42 = fVar26 * *(float *)(param_3 + 0x30);
  fVar43 = fVar26 * *(float *)(param_3 + 0x34);
  fVar44 = fVar26 * *(float *)(param_3 + 0x38);
  fVar26 = fVar26 * fVar26;
  fVar65 = fVar65 + fVar65;
  fVar69 = fVar69 + fVar69;
  fVar71 = fVar71 + fVar71;
  fVar73 = fVar73 + fVar73;
  fVar45 = fVar35 * fVar42;
  fVar49 = fVar37 * fVar43;
  fVar50 = fVar39 * fVar44;
  fVar86 = fVar30 * fVar30 - (float)0x3f000000;
  fVar87 = fVar30 * fVar30 - (float)0x3f000000;
  fVar88 = fVar30 * fVar30 - (float)0x3f000000;
  fVar89 = fVar30 * fVar30 - (float)0x3f000000;
  fVar24 = *(float *)(param_3 + 4);
  fVar28 = *(float *)(param_3 + 8);
  fVar33 = *(float *)(param_3 + 0xc);
  fVar31 = fVar86 * fVar42 + (fVar50 + fVar49 + fVar45) * fVar35 +
           (fVar44 * fVar37 - fVar43 * fVar39) * fVar30;
  fVar32 = fVar87 * fVar43 + (fVar50 + fVar49 + fVar45) * fVar37 +
           (fVar42 * fVar39 - fVar44 * fVar35) * fVar30;
  fVar42 = fVar88 * fVar44 + (fVar50 + fVar49 + fVar45) * fVar39 +
           (fVar43 * fVar35 - fVar42 * fVar37) * fVar30;
  fVar26 = fVar89 * fVar26 + (fVar50 + fVar49 + fVar45) * fVar30 +
           (fVar26 * fVar30 - fVar26 * fVar30) * fVar30;
  fVar31 = fVar31 + fVar31;
  fVar32 = fVar32 + fVar32;
  fVar42 = fVar42 + fVar42;
  fVar26 = fVar26 + fVar26;
  fVar83 = (fVar34 * fVar74 + *(float *)(param_4 + 0x70) + fVar65) -
           (fVar74 * fVar79 + *(float *)(param_5 + 0x70) + fVar31);
  fVar84 = (fVar36 * fVar74 + *(float *)(param_4 + 0x74) + fVar69) -
           (fVar74 * fVar81 + *(float *)(param_5 + 0x74) + fVar32);
  fVar85 = (fVar38 * fVar74 + *(float *)(param_4 + 0x78) + fVar71) -
           (fVar74 * fVar82 + *(float *)(param_5 + 0x78) + fVar42);
  fVar43 = fVar83 * fVar83;
  fVar44 = fVar84 * fVar84;
  fVar45 = fVar85 * fVar85;
  auVar48._0_4_ = fVar44 + fVar43;
  auVar48._4_4_ = fVar44 + fVar43;
  auVar48._8_4_ = fVar44 + fVar43;
  auVar48._12_4_ = fVar44 + fVar43;
  auVar41._0_4_ = fVar45 + auVar48._0_4_;
  auVar41._4_4_ = fVar45 + auVar48._4_4_;
  auVar41._8_4_ = fVar45 + auVar48._8_4_;
  auVar41._12_4_ = fVar45 + auVar48._12_4_;
  auVar47 = rsqrtps(auVar48,auVar41);
  uVar16 = -(uint)(auVar41._0_4_ < (float)0x28800000);
  fVar43 = auVar47._0_4_;
  fVar44 = auVar47._4_4_;
  fVar45 = auVar47._8_4_;
  fVar49 = auVar47._12_4_;
  fVar43 = fVar43 * (float)0x3f000000 * ((float)0x40400000 - auVar41._0_4_ * fVar43 * fVar43);
  fVar44 = fVar44 * (float)0x3f000000 * ((float)0x40400000 - auVar41._4_4_ * fVar44 * fVar44);
  fVar45 = fVar45 * (float)0x3f000000 * ((float)0x40400000 - auVar41._8_4_ * fVar45 * fVar45);
  fVar49 = fVar49 * (float)0x3f000000 * ((float)0x40400000 - auVar41._12_4_ * fVar49 * fVar49);
  fVar55 = (float)(~-(uint)(auVar41._4_4_ < (float)0x28800000) & (uint)(fVar44 * fVar84));
  fVar57 = (float)(~-(uint)(auVar41._8_4_ < (float)0x28800000) & (uint)(fVar45 * fVar85));
  fVar58 = (float)(~-(uint)(auVar41._12_4_ < (float)0x28800000) &
                  (uint)(fVar49 * (((fVar11 + *(float *)(param_4 + 0x4c) *
                                              (*(float *)(param_1 + 0x4c) - (float)0x3f800000)) *
                                    fVar74 + *(float *)(param_4 + 0x7c) + fVar73) -
                                  (fVar74 * (*(float *)(param_5 + 0x4c) *
                                             (*(float *)(param_1 + 0x4c) - (float)0x3f800000) +
                                            fVar15) + *(float *)(param_5 + 0x7c) + fVar26))));
  fVar75 = (float)(~uVar16 & (uint)(fVar43 * auVar41._0_4_));
  fVar76 = (float)(~-(uint)(auVar41._4_4_ < (float)0x28800000) & (uint)(fVar44 * auVar41._4_4_));
  fVar77 = (float)(~-(uint)(auVar41._8_4_ < (float)0x28800000) & (uint)(fVar45 * auVar41._8_4_));
  fVar78 = (float)(~-(uint)(auVar41._12_4_ < (float)0x28800000) & (uint)(fVar49 * auVar41._12_4_));
  fVar53 = (float)(uVar16 & 0x3f800000 | ~uVar16 & (uint)(fVar43 * fVar83));
  fVar90 = (float)(-(uint)(fVar75 < fVar24) & (uint)fVar24 |
                  ~-(uint)(fVar75 < fVar24) &
                  (-(uint)(fVar28 < fVar75) & (uint)fVar28 |
                  ~-(uint)(fVar28 < fVar75) & (uint)fVar75)) - fVar75;
  fVar91 = (float)(-(uint)(fVar76 < fVar24) & (uint)fVar24 |
                  ~-(uint)(fVar76 < fVar24) &
                  (-(uint)(fVar28 < fVar76) & (uint)fVar28 |
                  ~-(uint)(fVar28 < fVar76) & (uint)fVar76)) - fVar76;
  fVar92 = (float)(-(uint)(fVar77 < fVar24) & (uint)fVar24 |
                  ~-(uint)(fVar77 < fVar24) &
                  (-(uint)(fVar28 < fVar77) & (uint)fVar28 |
                  ~-(uint)(fVar28 < fVar77) & (uint)fVar77)) - fVar77;
  fVar93 = (float)(-(uint)(fVar78 < fVar24) & (uint)fVar24 |
                  ~-(uint)(fVar78 < fVar24) &
                  (-(uint)(fVar28 < fVar78) & (uint)fVar28 |
                  ~-(uint)(fVar28 < fVar78) & (uint)fVar78)) - fVar78;
  fVar43 = fVar65 * fVar55 - fVar69 * fVar53;
  fVar69 = fVar69 * fVar57 - fVar71 * fVar55;
  fVar65 = fVar71 * fVar53 - fVar65 * fVar57;
  fVar51 = fVar73 * fVar58 - fVar73 * fVar58;
  fVar44 = fVar55 * fVar31 - fVar32 * fVar53;
  fVar32 = fVar57 * fVar32 - fVar42 * fVar55;
  fVar31 = fVar53 * fVar42 - fVar31 * fVar57;
  fVar26 = fVar58 * fVar26 - fVar26 * fVar58;
  fVar42 = fVar25 * fVar69;
  fVar70 = fVar27 * fVar65;
  fVar72 = fVar29 * fVar43;
  fVar45 = fVar35 * fVar32;
  fVar71 = fVar37 * fVar31;
  fVar73 = fVar39 * fVar44;
  fVar49 = fVar94 * fVar69 + (fVar72 + fVar70 + fVar42) * fVar25 +
           (fVar29 * fVar65 - fVar43 * fVar27) * fVar40;
  fVar50 = fVar95 * fVar65 + (fVar72 + fVar70 + fVar42) * fVar27 +
           (fVar25 * fVar43 - fVar69 * fVar29) * fVar40;
  fVar69 = fVar96 * fVar43 + (fVar72 + fVar70 + fVar42) * fVar29 +
           (fVar27 * fVar69 - fVar65 * fVar25) * fVar40;
  fVar65 = fVar97 * fVar51 + (fVar72 + fVar70 + fVar42) * fVar40 +
           (fVar40 * fVar51 - fVar51 * fVar40) * fVar40;
  fVar49 = fVar49 + fVar49;
  fVar50 = fVar50 + fVar50;
  fVar69 = fVar69 + fVar69;
  fVar42 = fVar86 * fVar32 + (fVar73 + fVar71 + fVar45) * fVar35 +
           (fVar39 * fVar31 - fVar44 * fVar37) * fVar30;
  fVar43 = fVar87 * fVar31 + (fVar73 + fVar71 + fVar45) * fVar37 +
           (fVar35 * fVar44 - fVar32 * fVar39) * fVar30;
  fVar44 = fVar88 * fVar44 + (fVar73 + fVar71 + fVar45) * fVar39 +
           (fVar37 * fVar32 - fVar31 * fVar35) * fVar30;
  fVar45 = fVar89 * fVar26 + (fVar73 + fVar71 + fVar45) * fVar30 +
           (fVar30 * fVar26 - fVar26 * fVar30) * fVar30;
  fVar26 = *(float *)(param_4 + 0x30);
  fVar25 = *(float *)(param_4 + 0x34);
  fVar35 = *(float *)(param_4 + 0x38);
  fVar27 = *(float *)(param_4 + 0x3c);
  fVar42 = fVar42 + fVar42;
  fVar43 = fVar43 + fVar43;
  fVar44 = fVar44 + fVar44;
  fVar34 = (fVar79 - fVar34) * fVar83 + fVar52 * fVar49 + fVar59 * fVar42;
  fVar36 = (fVar81 - fVar36) * fVar84 + fVar54 * fVar50 + fVar63 * fVar43;
  fVar38 = (fVar82 - fVar38) * fVar85 + fVar56 * fVar69 + fVar64 * fVar44;
  fVar37 = *(float *)(param_5 + 0x30);
  fVar29 = *(float *)(param_5 + 0x34);
  fVar39 = *(float *)(param_5 + 0x38);
  fVar30 = *(float *)(param_5 + 0x3c);
  fVar31 = fVar49 * fVar49 * fVar26 + fVar42 * fVar42 * fVar37;
  fVar32 = fVar50 * fVar50 * fVar25 + fVar43 * fVar43 * fVar29;
  fVar40 = fVar69 * fVar69 * fVar35 + fVar44 * fVar44 * fVar39;
  auVar66._0_4_ = fVar26 + fVar37;
  auVar66._4_4_ = fVar25 + fVar29;
  auVar66._8_4_ = fVar35 + fVar39;
  auVar66._12_4_ = fVar27 + fVar30;
  auVar47 = maxps(auVar66,(undefined1  [16])g_vectorfConstants._576_16_);
  auVar67._0_4_ = fVar40 + fVar31;
  auVar67._4_4_ = auVar47._12_4_ + fVar32;
  auVar67._8_4_ = fVar31 + fVar40;
  auVar67._12_4_ = fVar32 + auVar47._12_4_;
  auVar1._4_4_ = auVar67._0_4_ + auVar67._4_4_;
  auVar1._0_4_ = auVar67._4_4_ + auVar67._0_4_;
  auVar1._8_4_ = auVar67._12_4_ + auVar67._8_4_;
  auVar1._12_4_ = auVar67._8_4_ + auVar67._12_4_;
  auVar47 = rcpps(auVar67,auVar1);
  auVar61._0_4_ =
       fVar33 * ((float)0x40000000 - (auVar67._4_4_ + auVar67._0_4_) * auVar47._0_4_) *
                auVar47._0_4_ * fVar90;
  auVar61._4_4_ =
       fVar33 * ((float)0x40000000 - (auVar67._0_4_ + auVar67._4_4_) * auVar47._4_4_) *
                auVar47._4_4_ * fVar91;
  auVar61._8_4_ =
       fVar33 * ((float)0x40000000 - (auVar67._12_4_ + auVar67._8_4_) * auVar47._8_4_) *
                auVar47._8_4_ * fVar92;
  auVar61._12_4_ =
       fVar33 * ((float)0x40000000 - (auVar67._8_4_ + auVar67._12_4_) * auVar47._12_4_) *
                auVar47._12_4_ * fVar93;
  if (param_3[0x10] != (hkpStableStiffSpringSchema)0x0) {
    fVar33 = *(float *)(param_3 + 0x18);
    fVar31 = *(float *)(param_3 + 0x14);
    fVar71 = (fVar31 * fVar90 + fVar33 * (fVar38 + fVar36 + fVar34)) * fVar74;
    fVar73 = (fVar31 * fVar91 + fVar33 * (fVar38 + fVar36 + fVar34)) * fVar74;
    fVar51 = (fVar31 * fVar92 + fVar33 * (fVar38 + fVar36 + fVar34)) * fVar74;
    fVar74 = (fVar31 * fVar93 + fVar33 * (fVar38 + fVar36 + fVar34)) * fVar74;
    fVar33 = ABS(auVar61._0_4_);
    fVar31 = ABS(auVar61._4_4_);
    fVar32 = ABS(auVar61._8_4_);
    fVar40 = ABS(auVar61._12_4_);
    auVar60._0_4_ = 0.0 - fVar33;
    auVar60._4_4_ = 0.0 - fVar31;
    auVar60._8_4_ = 0.0 - fVar32;
    auVar60._12_4_ = 0.0 - fVar40;
    uVar16 = -(uint)(fVar71 < fVar33);
    uVar17 = -(uint)(fVar73 < fVar31);
    uVar18 = -(uint)(fVar51 < fVar32);
    uVar21 = -(uint)(fVar74 < fVar40);
    auVar68._0_4_ = (uint)fVar71 & uVar16;
    auVar68._4_4_ = (uint)fVar73 & uVar17;
    auVar68._8_4_ = (uint)fVar51 & uVar18;
    auVar68._12_4_ = (uint)fVar74 & uVar21;
    auVar2._4_4_ = ~uVar17 & (uint)fVar31;
    auVar2._0_4_ = ~uVar16 & (uint)fVar33;
    auVar2._8_4_ = ~uVar18 & (uint)fVar32;
    auVar2._12_4_ = ~uVar21 & (uint)fVar40;
    auVar61 = maxps(auVar60,auVar68 | auVar2);
    if (fVar24 < fVar28) {
      auVar47 = minps(auVar61,(undefined1  [16])g_vectorfConstants._32_16_);
      auVar80 = maxps(auVar61,(undefined1  [16])g_vectorfConstants._32_16_);
      fVar74 = (fVar28 - fVar24) * (float)0x3f000000 + fVar24;
      fVar33 = (fVar28 - fVar24) * (float)0x3f000000 + fVar24;
      fVar31 = (fVar28 - fVar24) * (float)0x3f000000 + fVar24;
      fVar24 = (fVar28 - fVar24) * (float)0x3f000000 + fVar24;
      uVar16 = -(uint)(fVar74 < fVar75);
      uVar18 = -(uint)(fVar33 < fVar76);
      uVar19 = -(uint)(fVar31 < fVar77);
      uVar22 = -(uint)(fVar24 < fVar78);
      uVar17 = -(uint)(fVar75 < fVar74);
      uVar21 = -(uint)(fVar76 < fVar33);
      uVar20 = -(uint)(fVar77 < fVar31);
      uVar23 = -(uint)(fVar78 < fVar24);
      auVar62._0_4_ = uVar17 & auVar80._0_4_;
      auVar62._4_4_ = uVar21 & auVar80._4_4_;
      auVar62._8_4_ = uVar20 & auVar80._8_4_;
      auVar62._12_4_ = uVar23 & auVar80._12_4_;
      auVar3._4_4_ = ~uVar21 & (auVar47._4_4_ & uVar18 | ~uVar18 & g_vectorfConstants._36_4_);
      auVar3._0_4_ = ~uVar17 & (auVar47._0_4_ & uVar16 | ~uVar16 & g_vectorfConstants._32_4_);
      auVar3._8_4_ = ~uVar20 & (auVar47._8_4_ & uVar19 | ~uVar19 & g_vectorfConstants._40_4_);
      auVar3._12_4_ = ~uVar23 & (auVar47._12_4_ & uVar22 | ~uVar22 & g_vectorfConstants._44_4_);
      auVar61 = auVar62 | auVar3;
    }
  }
  fVar74 = auVar61._0_4_;
  if (fVar74 != 0.0) {
    fVar28 = auVar61._4_4_;
    fVar33 = auVar61._8_4_;
    fVar31 = auVar61._12_4_;
    fVar24 = *(float *)param_6;
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) - fVar42 * fVar74 * fVar37;
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) - fVar43 * fVar28 * fVar29;
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) - fVar44 * fVar33 * fVar39;
    *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) - (fVar45 + fVar45) * fVar31 * fVar30;
    *(float *)(param_4 + 0x20) = fVar49 * fVar74 * fVar26 + fVar4;
    *(float *)(param_4 + 0x24) = fVar50 * fVar28 * fVar25 + fVar5;
    *(float *)(param_4 + 0x28) = fVar69 * fVar33 * fVar35 + fVar6;
    *(float *)(param_4 + 0x2c) = (fVar65 + fVar65) * fVar31 * fVar27 + fVar7;
    *(float *)(param_4 + 0x10) = fVar27 * fVar53 * fVar74 + fVar8;
    *(float *)(param_4 + 0x14) = fVar27 * fVar55 * fVar28 + fVar9;
    *(float *)(param_4 + 0x18) = fVar27 * fVar57 * fVar33 + fVar10;
    *(float *)(param_4 + 0x1c) = fVar27 * fVar58 * fVar31 + fVar11;
    *(float *)(param_5 + 0x10) = fVar12 - fVar30 * fVar53 * fVar74;
    *(float *)(param_5 + 0x14) = fVar13 - fVar30 * fVar55 * fVar28;
    *(float *)(param_5 + 0x18) = fVar14 - fVar30 * fVar57 * fVar33;
    *(float *)(param_5 + 0x1c) = fVar15 - fVar30 * fVar58 * fVar31;
    *(float *)param_6 = fVar24 + fVar74;
  }
  return;
}

