// hkCollideCapsuleUtilCapsVsTri(hkVector4f const*, float, hkVector4f const*, float, hkpCollideTriangleUtil::PointTriangleDistanceCache const&, float, int, hkContactPoint*, hkpFeatureOutput*)  Linux 0x11fb770

/* hkCollideCapsuleUtilCapsVsTri(hkVector4f const*, float, hkVector4f const*, float,
   hkpCollideTriangleUtil::PointTriangleDistanceCache const&, float, int, hkContactPoint*,
   hkpFeatureOutput*) */

void hkCollideCapsuleUtilCapsVsTri
               (hkVector4f *param_1,float param_2,hkVector4f *param_3,float param_4,
               PointTriangleDistanceCache *param_5,float param_6,int param_7,hkContactPoint *param_8
               ,hkpFeatureOutput *param_9)

{
  hkpFeatureOutput *phVar1;
  hkVector4f *phVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar84;
  uint uVar46;
  uint uVar47;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  uint uVar48;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  uint local_118 [4];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8 [4];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [8];
  float fStack_70;
  float local_68;
  
  if (param_9 != (hkpFeatureOutput *)0x0) {
    *param_9 = (hkpFeatureOutput)0x0;
    param_9[8] = (hkpFeatureOutput)0x0;
    param_9[0x10] = (hkpFeatureOutput)0x0;
  }
  fVar18 = *(float *)param_3;
  fVar34 = *(float *)(param_3 + 4);
  fVar36 = *(float *)(param_3 + 8);
  fVar37 = *(float *)(param_3 + 0xc);
  iVar15 = 1;
  fVar54 = fVar18 - *(float *)(param_3 + 0x20);
  fVar55 = fVar34 - *(float *)(param_3 + 0x24);
  fVar56 = fVar36 - *(float *)(param_3 + 0x28);
  fVar58 = fVar37 - *(float *)(param_3 + 0x2c);
  fVar17 = *(float *)(param_5 + 0x10);
  fVar59 = *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x10);
  fVar60 = *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x14);
  fVar61 = *(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x18);
  fVar62 = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x1c);
  fVar38 = *(float *)param_5;
  fVar57 = *(float *)(param_5 + 4);
  fVar35 = *(float *)(param_5 + 8);
  fVar53 = *(float *)(param_5 + 0xc);
  fVar16 = fVar35 * (*(float *)(param_3 + 0x10) - fVar18);
  fVar33 = fVar35 * (*(float *)(param_3 + 0x14) - fVar34);
  fVar35 = fVar35 * (*(float *)(param_3 + 0x18) - fVar36);
  fVar50 = fVar53 * (fVar56 * fVar60 - fVar61 * fVar55);
  fVar51 = fVar53 * (fVar54 * fVar61 - fVar59 * fVar56);
  fVar52 = fVar53 * (fVar55 * fVar59 - fVar60 * fVar54);
  fVar53 = fVar53 * (fVar58 * fVar62 - fVar62 * fVar58);
  auVar63._0_4_ = fVar38 * fVar59 * fVar51 - fVar38 * fVar60 * fVar50;
  auVar63._4_4_ = fVar38 * fVar60 * fVar52 - fVar38 * fVar61 * fVar51;
  auVar63._8_4_ = fVar38 * fVar61 * fVar50 - fVar38 * fVar59 * fVar52;
  fStack_a4 = fVar57 * fVar54 * fVar51 - fVar57 * fVar55 * fVar50;
  fVar55 = fVar57 * fVar55 * fVar52 - fVar57 * fVar56 * fVar51;
  fVar57 = fVar57 * fVar56 * fVar50 - fVar57 * fVar54 * fVar52;
  fVar84 = fVar51 * fVar16 - fVar33 * fVar50;
  register0x00001244 = fVar52 * fVar33 - fVar35 * fVar51;
  register0x00001248 = fVar50 * fVar35 - fVar16 * fVar52;
  auVar71._8_4_ = auVar63._8_4_;
  auVar71._0_8_ = auVar63._4_8_;
  auVar71._12_4_ = fVar57;
  local_b8 = auVar71._8_8_;
  uStack_a0 = CONCAT44(fVar52,fVar84);
  auVar66._8_4_ = register0x00001248;
  auVar66._0_8_ = fVar84._4_8_;
  auVar66._12_4_ = fVar51;
  uStack_b0 = auVar66._8_8_;
  local_c8 = auVar63._4_4_;
  fStack_c4 = fVar55;
  fStack_c0 = register0x00001244;
  local_e8[0] = *(float *)param_1 - fVar18;
  local_e8[1] = *(float *)(param_1 + 4) - fVar34;
  local_e8[2] = *(float *)(param_1 + 8) - fVar36;
  local_e8[3] = *(float *)(param_1 + 0xc) - fVar37;
  local_d8 = *(float *)(param_1 + 0x10) - fVar18;
  fStack_d4 = *(float *)(param_1 + 0x14) - fVar34;
  fStack_d0 = *(float *)(param_1 + 0x18) - fVar36;
  fStack_cc = *(float *)(param_1 + 0x1c) - fVar37;
  while( true ) {
    lVar12 = (long)iVar15;
    pfVar13 = local_e8 + lVar12 * 4;
    fVar18 = *pfVar13;
    fVar34 = local_e8[lVar12 * 4 + 1];
    fVar36 = local_e8[lVar12 * 4 + 2];
    *pfVar13 = fVar18 * auVar63._4_4_ + fVar34 * auVar63._8_4_ + fVar36 * auVar63._0_4_ +
               (0.0 - fVar38) * fVar17;
    local_e8[lVar12 * 4 + 1] = fVar18 * fVar55 + fVar34 * fVar57 + fVar36 * fStack_a4 + 0.0;
    local_e8[lVar12 * 4 + 2] =
         fVar18 * register0x00001244 + fVar34 * register0x00001248 + fVar36 * fVar84 + 0.0;
    local_e8[lVar12 * 4 + 3] = fVar18 * fVar50 + fVar34 * fVar51 + fVar36 * fVar52 + 0.0;
    if (iVar15 != 1) break;
    iVar15 = 0;
  }
  fVar17 = param_4 + param_2;
  uVar3 = *(undefined4 *)(param_8 + 0x30);
  uVar4 = *(undefined4 *)(param_8 + 0x34);
  uVar5 = *(undefined4 *)(param_8 + 0x38);
  uVar6 = *(undefined4 *)(param_8 + 0x50);
  uVar7 = *(undefined4 *)(param_8 + 0x54);
  uVar8 = *(undefined4 *)(param_8 + 0x58);
  fVar35 = param_6 + fVar17;
  auVar64._4_4_ = fStack_d4;
  auVar64._0_4_ = local_d8;
  auVar64._8_4_ = fStack_d0;
  auVar64._12_4_ = fStack_cc;
  fVar37 = 1.8446726e+19 - (fVar17 + fVar17);
  auVar68._0_12_ = SUB1612(*(undefined1 (*) [16])(param_8 + 0x10),0);
  auVar68._12_4_ = fVar37;
  *(undefined1 (*) [16])(param_8 + 0x10) = auVar68;
  fVar18 = -fVar35;
  fVar34 = -fVar35;
  fVar36 = -fVar35;
  fVar38 = -fVar35;
  auVar76._4_4_ = -(uint)(local_e8[1] < fVar34);
  auVar76._0_4_ = -(uint)(local_e8[0] < fVar18);
  auVar76._8_4_ = -(uint)(local_e8[2] < fVar36);
  auVar76._12_4_ = -(uint)(local_e8[3] < fVar38);
  *(undefined4 *)(param_8 + 0x30) = uVar3;
  *(undefined4 *)(param_8 + 0x34) = uVar4;
  *(undefined4 *)(param_8 + 0x38) = uVar5;
  *(float *)(param_8 + 0x3c) = fVar37;
  *(undefined4 *)(param_8 + 0x50) = uVar6;
  *(undefined4 *)(param_8 + 0x54) = uVar7;
  *(undefined4 *)(param_8 + 0x58) = uVar8;
  *(float *)(param_8 + 0x5c) = fVar37;
  auVar39._0_4_ = -(uint)(fVar35 < local_d8 && fVar35 < local_e8[0]);
  auVar39._4_4_ = -(uint)(fVar35 < fStack_d4 && fVar35 < local_e8[1]);
  auVar39._8_4_ = -(uint)(fVar35 < fStack_d0 && fVar35 < local_e8[2]);
  auVar39._12_4_ = -(uint)(fVar35 < fStack_cc && fVar35 < local_e8[3]);
  iVar15 = movmskps((int)local_e8,auVar39);
  auVar25._0_4_ = -(uint)(local_d8 < fVar18 && local_e8[0] < fVar18);
  auVar25._4_4_ = -(uint)(fStack_d4 < fVar34 && local_e8[1] < fVar34);
  auVar25._8_4_ = -(uint)(fStack_d0 < fVar36 && local_e8[2] < fVar36);
  auVar25._12_4_ = -(uint)(fStack_cc < fVar38 && local_e8[3] < fVar38);
  uVar11 = movmskps(0xffff8000,auVar25);
  if ((uVar11 & 8) == 0 && iVar15 == 0) {
    auVar40._4_4_ = -(uint)(local_e8[1] < 0.0);
    auVar40._0_4_ = -(uint)(local_e8[0] < 0.0);
    auVar40._8_4_ = -(uint)(local_e8[2] < 0.0);
    auVar40._12_4_ = -(uint)(local_e8[3] < 0.0);
    local_118[0] = movmskps(0,auVar40);
    auVar41._4_4_ = -(uint)(fStack_d4 < 0.0);
    auVar41._0_4_ = -(uint)(local_d8 < 0.0);
    auVar41._8_4_ = -(uint)(fStack_d0 < 0.0);
    auVar41._12_4_ = -(uint)(fStack_cc < 0.0);
    local_118[1] = movmskps(iVar15,auVar41);
    if (((local_118[1] ^ local_118[0]) & 8) != 0) {
      auVar81._0_4_ = local_e8[3] - fStack_cc;
      auVar81._4_4_ = local_e8[3] - fStack_cc;
      auVar81._8_4_ = local_e8[3] - fStack_cc;
      auVar81._12_4_ = local_e8[3] - fStack_cc;
      auVar64._0_4_ = local_d8 - local_e8[0];
      auVar64._4_4_ = fStack_d4 - local_e8[1];
      auVar64._8_4_ = fStack_d0 - local_e8[2];
      auVar64._12_4_ = fStack_cc - local_e8[3];
      auVar66 = rcpps(auVar76,auVar81);
      auVar77._4_4_ =
           -(uint)(auVar66._4_4_ * ((float)0x40000000 - auVar66._4_4_ * auVar81._4_4_) * local_e8[3]
                   * auVar64._4_4_ + local_e8[1] < 0.0);
      auVar77._0_4_ =
           -(uint)(auVar66._0_4_ * ((float)0x40000000 - auVar66._0_4_ * auVar81._0_4_) * local_e8[3]
                   * auVar64._0_4_ + local_e8[0] < 0.0);
      auVar77._8_4_ =
           -(uint)(auVar66._8_4_ * ((float)0x40000000 - auVar66._8_4_ * auVar81._8_4_) * local_e8[3]
                   * auVar64._8_4_ + local_e8[2] < 0.0);
      auVar77._12_4_ =
           -(uint)(auVar66._12_4_ * ((float)0x40000000 - auVar66._12_4_ * auVar81._12_4_) *
                   local_e8[3] * auVar64._12_4_ + local_e8[3] < 0.0);
      uVar11 = movmskps(0x1445b90,auVar77);
      if ((uVar11 & 7) == 7) {
        *(undefined4 *)(param_8 + 0x30) = uVar3;
        *(undefined4 *)(param_8 + 0x34) = uVar4;
        *(undefined4 *)(param_8 + 0x38) = uVar5;
        *(undefined4 *)(param_8 + 0x3c) = 0xff7fffee;
        fVar18 = (float)0xff7fffee;
        if (((local_118[0] & 7) == 7) &&
           (fVar34 = (0.0 - ABS(local_e8[3])) - fVar17,
           (float)0xff7fffee < (0.0 - ABS(local_e8[3])) - fVar17)) {
          if ((local_118[0] & 8) == 0) {
            fVar38 = -fVar50;
            fVar35 = -fVar51;
            fVar16 = -fVar52;
            fVar18 = *(float *)(param_1 + 4);
            fVar36 = *(float *)(param_1 + 8);
            fVar37 = *(float *)(param_1 + 0xc);
            *(float *)(param_8 + 0x20) =
                 ((0.0 - param_4) - local_e8[3]) * fVar50 + *(float *)param_1;
            *(float *)(param_8 + 0x24) = ((0.0 - param_4) - local_e8[3]) * fVar51 + fVar18;
            *(float *)(param_8 + 0x28) = ((0.0 - param_4) - local_e8[3]) * fVar52 + fVar36;
            *(float *)(param_8 + 0x2c) = ((0.0 - param_4) - local_e8[3]) * fVar53 + fVar37;
          }
          else {
            *(float *)(param_8 + 0x30) = fVar50;
            *(float *)(param_8 + 0x34) = fVar51;
            *(float *)(param_8 + 0x38) = fVar52;
            *(float *)(param_8 + 0x3c) = fVar53;
            fVar18 = *(float *)(param_1 + 4);
            fVar36 = *(float *)(param_1 + 8);
            fVar37 = *(float *)(param_1 + 0xc);
            *(float *)(param_8 + 0x20) = (param_4 - local_e8[3]) * fVar50 + *(float *)param_1;
            *(float *)(param_8 + 0x24) = (param_4 - local_e8[3]) * fVar51 + fVar18;
            *(float *)(param_8 + 0x28) = (param_4 - local_e8[3]) * fVar52 + fVar36;
            *(float *)(param_8 + 0x2c) = (param_4 - local_e8[3]) * fVar53 + fVar37;
            fVar38 = fVar50;
            fVar35 = fVar51;
            fVar16 = fVar52;
          }
          *(float *)(param_8 + 0x30) = fVar38;
          *(float *)(param_8 + 0x34) = fVar35;
          *(float *)(param_8 + 0x38) = fVar16;
          *(float *)(param_8 + 0x3c) = fVar34;
          fVar18 = fVar34;
        }
        if ((local_118[1] & 7) == 7) {
          fVar34 = (0.0 - ABS(fStack_cc)) - fVar17;
          if (fVar18 < (0.0 - ABS(fStack_cc)) - fVar17) {
            if ((local_118[1] & 8) == 0) {
              fVar38 = -fVar50;
              fVar35 = -fVar51;
              fVar16 = -fVar52;
              fVar18 = *(float *)(param_1 + 0x14);
              fVar36 = *(float *)(param_1 + 0x18);
              fVar37 = *(float *)(param_1 + 0x1c);
              *(float *)(param_8 + 0x20) =
                   ((0.0 - param_4) - fStack_cc) * fVar50 + *(float *)(param_1 + 0x10);
              *(float *)(param_8 + 0x24) = ((0.0 - param_4) - fStack_cc) * fVar51 + fVar18;
              *(float *)(param_8 + 0x28) = ((0.0 - param_4) - fStack_cc) * fVar52 + fVar36;
              *(float *)(param_8 + 0x2c) = ((0.0 - param_4) - fStack_cc) * fVar53 + fVar37;
            }
            else {
              *(float *)(param_8 + 0x30) = fVar50;
              *(float *)(param_8 + 0x34) = fVar51;
              *(float *)(param_8 + 0x38) = fVar52;
              *(float *)(param_8 + 0x3c) = fVar53;
              fVar18 = *(float *)(param_1 + 0x14);
              fVar36 = *(float *)(param_1 + 0x18);
              fVar37 = *(float *)(param_1 + 0x1c);
              *(float *)(param_8 + 0x20) =
                   (param_4 - fStack_cc) * fVar50 + *(float *)(param_1 + 0x10);
              *(float *)(param_8 + 0x24) = (param_4 - fStack_cc) * fVar51 + fVar18;
              *(float *)(param_8 + 0x28) = (param_4 - fStack_cc) * fVar52 + fVar36;
              *(float *)(param_8 + 0x2c) = (param_4 - fStack_cc) * fVar53 + fVar37;
              fVar38 = fVar50;
              fVar35 = fVar51;
              fVar16 = fVar52;
            }
            *(float *)(param_8 + 0x30) = fVar38;
            *(float *)(param_8 + 0x34) = fVar35;
            *(float *)(param_8 + 0x38) = fVar16;
            *(float *)(param_8 + 0x3c) = fVar34;
            fVar18 = fVar34;
          }
        }
        else {
        }
        auVar67._0_4_ = auVar64._12_4_ * auVar64._12_4_;
        auVar67._4_4_ = auVar64._12_4_ * auVar64._12_4_;
        auVar67._8_4_ = auVar64._12_4_ * auVar64._12_4_;
        auVar67._12_4_ = auVar64._12_4_ * auVar64._12_4_;
        auVar66 = ZEXT416((uint)auVar64._0_4_) << 0x40 | ZEXT416((uint)auVar64._0_4_);
        auVar10._4_4_ = auVar66._12_4_;
        auVar10._0_4_ = auVar66._0_4_;
        auVar10._8_4_ = auVar66._8_4_;
        auVar10._12_4_ = 0;
        auVar71 = auVar10 << 0x20 | auVar66;
        fVar55 = auVar71._0_4_;
        fVar56 = auVar71._4_4_;
        fVar58 = auVar71._8_4_;
        fVar59 = auVar71._12_4_;
        auVar70._0_4_ = fVar55 * fVar55 + auVar67._0_4_;
        auVar70._4_4_ = fVar56 * fVar56 + auVar67._4_4_;
        auVar70._8_4_ = fVar58 * fVar58 + auVar67._8_4_;
        auVar70._12_4_ = fVar59 * fVar59 + auVar67._12_4_;
        auVar66 = rcpps(auVar66,auVar70);
        fVar35 = ((float)0x40000000 - auVar70._0_4_ * auVar66._0_4_) * auVar66._0_4_;
        fVar16 = ((float)0x40000000 - auVar70._4_4_ * auVar66._4_4_) * auVar66._4_4_;
        fVar33 = ((float)0x40000000 - auVar70._8_4_ * auVar66._8_4_) * auVar66._8_4_;
        fVar54 = ((float)0x40000000 - auVar70._12_4_ * auVar66._12_4_) * auVar66._12_4_;
        fVar34 = fVar55 * local_e8[3] - auVar64._12_4_ * local_e8[0];
        fVar36 = fVar56 * local_e8[3] - auVar64._12_4_ * local_e8[0];
        fVar37 = fVar58 * local_e8[3] - auVar64._12_4_ * local_e8[0];
        fVar38 = fVar59 * local_e8[3] - auVar64._12_4_ * local_e8[0];
        auVar26._0_4_ = fVar34 * fVar34 * fVar35;
        auVar26._4_4_ = fVar36 * fVar36 * fVar16;
        auVar26._8_4_ = fVar37 * fVar37 * fVar33;
        auVar26._12_4_ = fVar38 * fVar38 * fVar54;
        if (auVar26._0_4_ < (fVar18 + fVar17) * (fVar18 + fVar17)) {
          auVar73._0_4_ = (local_e8[0] * fVar55 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar35);
          auVar73._4_4_ = (local_e8[0] * fVar56 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar16);
          auVar73._8_4_ = (local_e8[0] * fVar58 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar33);
          auVar73._12_4_ = (local_e8[0] * fVar59 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar54);
          if ((-0.0001 < auVar73._0_4_) && (auVar73._0_4_ < 1.0001)) {
            uVar11 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar46 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar47 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar48 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            fVar55 = (float)((uint)auVar64._12_4_ ^ uVar11) * local_c8 +
                     (0.0 - (float)((uint)fVar55 ^ uVar11)) * fVar50;
            fVar56 = (float)((uint)auVar64._12_4_ ^ uVar46) * auVar63._8_4_ +
                     (0.0 - (float)((uint)fVar56 ^ uVar46)) * fVar51;
            fVar58 = (float)((uint)auVar64._12_4_ ^ uVar47) * auVar63._0_4_ +
                     (0.0 - (float)((uint)fVar58 ^ uVar47)) * fVar52;
            fVar18 = fVar55 * fVar55;
            fVar34 = fVar56 * fVar56;
            fVar36 = fVar58 * fVar58;
            auVar82._4_4_ = fVar18;
            auVar82._0_4_ = fVar18;
            auVar82._8_4_ = fVar18;
            auVar82._12_4_ = fVar18;
            auVar78._0_4_ = fVar36 + fVar34 + fVar18;
            auVar78._4_4_ = fVar36 + fVar34 + fVar18;
            auVar78._8_4_ = fVar36 + fVar34 + fVar18;
            auVar78._12_4_ = fVar36 + fVar34 + fVar18;
            auVar66 = rsqrtps(auVar82,auVar78);
            local_148 = auVar66._0_4_;
            fStack_144 = auVar66._4_4_;
            fStack_140 = auVar66._8_4_;
            fStack_13c = auVar66._12_4_;
            fVar55 = (float)(~-(uint)(auVar78._0_4_ <= 0.0) &
                            (uint)(local_148 * 0.5 * (3.0 - auVar78._0_4_ * local_148 * local_148)))
                     * fVar55;
            fVar56 = (float)(~-(uint)(auVar78._4_4_ <= 0.0) &
                            (uint)(fStack_144 * 0.5 *
                                  (3.0 - auVar78._4_4_ * fStack_144 * fStack_144))) * fVar56;
            fVar58 = (float)(~-(uint)(auVar78._8_4_ <= 0.0) &
                            (uint)(fStack_140 * 0.5 *
                                  (3.0 - auVar78._8_4_ * fStack_140 * fStack_140))) * fVar58;
            fVar59 = (float)(~-(uint)(auVar78._12_4_ <= 0.0) &
                            (uint)(fStack_13c * 0.5 *
                                  (3.0 - auVar78._12_4_ * fStack_13c * fStack_13c))) *
                     ((float)((uint)auVar64._12_4_ ^ uVar48) * 0.0 +
                     (0.0 - (float)((uint)fVar59 ^ uVar48)) * fVar53);
            *(float *)(param_8 + 0x30) = fVar55;
            *(float *)(param_8 + 0x34) = fVar56;
            *(float *)(param_8 + 0x38) = fVar58;
            *(float *)(param_8 + 0x3c) = fVar59;
            fVar18 = *(float *)param_1;
            fVar34 = *(float *)(param_1 + 4);
            fVar36 = *(float *)(param_1 + 8);
            fVar37 = *(float *)(param_1 + 0xc);
            fVar38 = *(float *)(param_1 + 0x10);
            fVar35 = *(float *)(param_1 + 0x14);
            fVar16 = *(float *)(param_1 + 0x18);
            fVar33 = *(float *)(param_1 + 0x1c);
            auVar66 = rsqrtps(auVar73,auVar26);
            local_148 = auVar66._0_4_;
            fStack_144 = auVar66._4_4_;
            fStack_140 = auVar66._8_4_;
            fStack_13c = auVar66._12_4_;
            fVar54 = 0.0 - (float)(~-(uint)(auVar26._12_4_ <= 0.0) &
                                  (uint)(fStack_13c * 0.5 *
                                         (3.0 - fStack_13c * fStack_13c * auVar26._12_4_) *
                                        auVar26._12_4_));
            *(float *)(param_8 + 0x30) = fVar55;
            *(float *)(param_8 + 0x34) = fVar56;
            *(float *)(param_8 + 0x38) = fVar58;
            *(float *)(param_8 + 0x3c) = fVar54 - fVar17;
            *(float *)(param_8 + 0x20) =
                 (fVar38 - fVar18) * auVar73._0_4_ + fVar18 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                               (uint)(local_148 * 0.5 *
                                      (3.0 - local_148 * local_148 * auVar26._0_4_) * auVar26._0_4_)
                               ))) * fVar55;
            *(float *)(param_8 + 0x24) =
                 (fVar35 - fVar34) * auVar73._4_4_ + fVar34 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                               (uint)(fStack_144 * 0.5 *
                                      (3.0 - fStack_144 * fStack_144 * auVar26._4_4_) *
                                     auVar26._4_4_)))) * fVar56;
            *(float *)(param_8 + 0x28) =
                 (fVar16 - fVar36) * auVar73._8_4_ + fVar36 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                               (uint)(fStack_140 * 0.5 *
                                      (3.0 - fStack_140 * fStack_140 * auVar26._8_4_) *
                                     auVar26._8_4_)))) * fVar58;
            *(float *)(param_8 + 0x2c) =
                 (fVar33 - fVar37) * auVar73._12_4_ + fVar37 + (param_4 - fVar54) * fVar59;
          }
        }
        fVar18 = *(float *)(param_8 + 0x3c);
        auVar74._0_12_ = ZEXT812(0);
        auVar74._12_4_ = auVar64._4_4_;
        auVar74 = auVar74 | ZEXT416((uint)auVar64._4_4_) << 0x20;
        auVar72._4_4_ = 0;
        auVar72._0_4_ = auVar74._4_4_;
        auVar72._8_4_ = auVar74._12_4_;
        auVar72._12_4_ = auVar74._8_4_;
        auVar72 = auVar72 | auVar74;
        fVar35 = auVar72._0_4_;
        fVar16 = auVar72._4_4_;
        fVar33 = auVar72._8_4_;
        fVar54 = auVar72._12_4_;
        auVar79._0_4_ = fVar35 * fVar35 + auVar67._0_4_;
        auVar79._4_4_ = fVar16 * fVar16 + auVar67._4_4_;
        auVar79._8_4_ = fVar33 * fVar33 + auVar67._8_4_;
        auVar79._12_4_ = fVar54 * fVar54 + auVar67._12_4_;
        auVar66 = rcpps(auVar74,auVar79);
        fVar55 = ((float)0x40000000 - auVar79._0_4_ * auVar66._0_4_) * auVar66._0_4_;
        fVar56 = ((float)0x40000000 - auVar79._4_4_ * auVar66._4_4_) * auVar66._4_4_;
        fVar58 = ((float)0x40000000 - auVar79._8_4_ * auVar66._8_4_) * auVar66._8_4_;
        fVar59 = ((float)0x40000000 - auVar79._12_4_ * auVar66._12_4_) * auVar66._12_4_;
        fVar34 = fVar35 * local_e8[3] - auVar64._12_4_ * local_e8[1];
        fVar36 = fVar16 * local_e8[3] - auVar64._12_4_ * local_e8[1];
        fVar37 = fVar33 * local_e8[3] - auVar64._12_4_ * local_e8[1];
        fVar38 = fVar54 * local_e8[3] - auVar64._12_4_ * local_e8[1];
        auVar27._0_4_ = fVar34 * fVar34 * fVar55;
        auVar27._4_4_ = fVar36 * fVar36 * fVar56;
        auVar27._8_4_ = fVar37 * fVar37 * fVar58;
        auVar27._12_4_ = fVar38 * fVar38 * fVar59;
        if (auVar27._0_4_ < (fVar18 + fVar17) * (fVar18 + fVar17)) {
          auVar75._0_4_ = (local_e8[1] * fVar35 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar55);
          auVar75._4_4_ = (local_e8[1] * fVar16 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar56);
          auVar75._8_4_ = (local_e8[1] * fVar33 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar58);
          auVar75._12_4_ = (local_e8[1] * fVar54 + auVar64._12_4_ * local_e8[3]) * (0.0 - fVar59);
          if ((-0.0001 < auVar75._0_4_) && (auVar75._0_4_ < 1.0001)) {
            uVar11 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar46 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar47 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar48 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            fVar55 = (float)((uint)auVar64._12_4_ ^ uVar11) * fStack_c4 +
                     (0.0 - (float)((uint)fVar35 ^ uVar11)) * fVar50;
            fVar56 = (float)((uint)auVar64._12_4_ ^ uVar46) * fVar57 +
                     (0.0 - (float)((uint)fVar16 ^ uVar46)) * fVar51;
            fVar33 = (float)((uint)auVar64._12_4_ ^ uVar47) * fStack_a4 +
                     (0.0 - (float)((uint)fVar33 ^ uVar47)) * fVar52;
            fVar18 = fVar55 * fVar55;
            fVar34 = fVar56 * fVar56;
            fVar36 = fVar33 * fVar33;
            auVar83._4_4_ = fVar18;
            auVar83._0_4_ = fVar18;
            auVar83._8_4_ = fVar18;
            auVar83._12_4_ = fVar18;
            auVar80._0_4_ = fVar36 + fVar34 + fVar18;
            auVar80._4_4_ = fVar36 + fVar34 + fVar18;
            auVar80._8_4_ = fVar36 + fVar34 + fVar18;
            auVar80._12_4_ = fVar36 + fVar34 + fVar18;
            auVar66 = rsqrtps(auVar83,auVar80);
            local_148 = auVar66._0_4_;
            fStack_144 = auVar66._4_4_;
            fStack_140 = auVar66._8_4_;
            fStack_13c = auVar66._12_4_;
            fVar55 = (float)(~-(uint)(auVar80._0_4_ <= 0.0) &
                            (uint)(local_148 * 0.5 * (3.0 - auVar80._0_4_ * local_148 * local_148)))
                     * fVar55;
            fVar56 = (float)(~-(uint)(auVar80._4_4_ <= 0.0) &
                            (uint)(fStack_144 * 0.5 *
                                  (3.0 - auVar80._4_4_ * fStack_144 * fStack_144))) * fVar56;
            fVar33 = (float)(~-(uint)(auVar80._8_4_ <= 0.0) &
                            (uint)(fStack_140 * 0.5 *
                                  (3.0 - auVar80._8_4_ * fStack_140 * fStack_140))) * fVar33;
            fVar54 = (float)(~-(uint)(auVar80._12_4_ <= 0.0) &
                            (uint)(fStack_13c * 0.5 *
                                  (3.0 - auVar80._12_4_ * fStack_13c * fStack_13c))) *
                     ((float)((uint)auVar64._12_4_ ^ uVar48) * 0.0 +
                     (0.0 - (float)((uint)fVar54 ^ uVar48)) * fVar53);
            *(float *)(param_8 + 0x30) = fVar55;
            *(float *)(param_8 + 0x34) = fVar56;
            *(float *)(param_8 + 0x38) = fVar33;
            *(float *)(param_8 + 0x3c) = fVar54;
            fVar34 = *(float *)(param_1 + 4);
            fVar36 = *(float *)(param_1 + 8);
            fVar37 = *(float *)(param_1 + 0xc);
            fVar38 = *(float *)(param_1 + 0x14);
            fVar57 = *(float *)(param_1 + 0x18);
            fVar35 = *(float *)(param_1 + 0x1c);
            auVar66 = rsqrtps(auVar75,auVar27);
            local_148 = auVar66._0_4_;
            fStack_144 = auVar66._4_4_;
            fStack_140 = auVar66._8_4_;
            fStack_13c = auVar66._12_4_;
            fVar16 = 0.0 - (float)(~-(uint)(auVar27._12_4_ <= 0.0) &
                                  (uint)(fStack_13c * 0.5 *
                                         (3.0 - fStack_13c * fStack_13c * auVar27._12_4_) *
                                        auVar27._12_4_));
            fVar18 = fVar16 - fVar17;
            *(float *)(param_8 + 0x20) =
                 (*(float *)(param_1 + 0x10) - *(float *)param_1) * auVar75._0_4_ +
                 *(float *)param_1 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar27._0_4_ <= 0.0) &
                               (uint)(local_148 * 0.5 *
                                      (3.0 - local_148 * local_148 * auVar27._0_4_) * auVar27._0_4_)
                               ))) * fVar55;
            *(float *)(param_8 + 0x24) =
                 (fVar38 - fVar34) * auVar75._4_4_ + fVar34 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar27._4_4_ <= 0.0) &
                               (uint)(fStack_144 * 0.5 *
                                      (3.0 - fStack_144 * fStack_144 * auVar27._4_4_) *
                                     auVar27._4_4_)))) * fVar56;
            *(float *)(param_8 + 0x28) =
                 (fVar57 - fVar36) * auVar75._8_4_ + fVar36 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar27._8_4_ <= 0.0) &
                               (uint)(fStack_140 * 0.5 *
                                      (3.0 - fStack_140 * fStack_140 * auVar27._8_4_) *
                                     auVar27._8_4_)))) * fVar33;
            *(float *)(param_8 + 0x2c) =
                 (fVar35 - fVar37) * auVar75._12_4_ + fVar37 + (param_4 - fVar16) * fVar54;
            *(float *)(param_8 + 0x30) = fVar55;
            *(float *)(param_8 + 0x34) = fVar56;
            *(float *)(param_8 + 0x38) = fVar33;
            *(float *)(param_8 + 0x3c) = fVar18;
          }
        }
        auVar28._0_4_ = auVar64._8_4_ * auVar64._8_4_ + auVar67._0_4_;
        auVar28._4_4_ = auVar64._8_4_ * auVar64._8_4_ + auVar67._4_4_;
        auVar28._8_4_ = auVar64._8_4_ * auVar64._8_4_ + auVar67._8_4_;
        auVar28._12_4_ = auVar64._8_4_ * auVar64._8_4_ + auVar67._12_4_;
        auVar66 = rcpps(auVar67,auVar28);
        fVar57 = ((float)0x40000000 - auVar28._0_4_ * auVar66._0_4_) * auVar66._0_4_;
        fVar35 = ((float)0x40000000 - auVar28._4_4_ * auVar66._4_4_) * auVar66._4_4_;
        fVar16 = ((float)0x40000000 - auVar28._8_4_ * auVar66._8_4_) * auVar66._8_4_;
        fVar33 = ((float)0x40000000 - auVar28._12_4_ * auVar66._12_4_) * auVar66._12_4_;
        fVar34 = auVar64._8_4_ * local_e8[3] - auVar64._12_4_ * local_e8[2];
        fVar36 = auVar64._8_4_ * local_e8[3] - auVar64._12_4_ * local_e8[2];
        fVar37 = auVar64._8_4_ * local_e8[3] - auVar64._12_4_ * local_e8[2];
        fVar38 = auVar64._8_4_ * local_e8[3] - auVar64._12_4_ * local_e8[2];
        auVar29._0_4_ = fVar34 * fVar34 * fVar57;
        auVar29._4_4_ = fVar36 * fVar36 * fVar35;
        auVar29._8_4_ = fVar37 * fVar37 * fVar16;
        auVar29._12_4_ = fVar38 * fVar38 * fVar33;
        if (auVar29._0_4_ < (fVar18 + fVar17) * (fVar18 + fVar17)) {
          fVar18 = (local_e8[2] * auVar64._8_4_ + local_e8[3] * auVar64._12_4_) * (0.0 - fVar57);
          if ((-0.0001 < fVar18) && (fVar18 < 1.0001)) {
            uVar11 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar46 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar47 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            uVar48 = -(uint)(auVar64._12_4_ < 0.0) & 0x80000000;
            fVar54 = (float)((uint)auVar64._12_4_ ^ uVar11) * fStack_c0 +
                     (0.0 - (float)((uint)auVar64._8_4_ ^ uVar11)) * fVar50;
            fVar55 = (float)((uint)auVar64._12_4_ ^ uVar46) * register0x00001248 +
                     (0.0 - (float)((uint)auVar64._8_4_ ^ uVar46)) * fVar51;
            fVar56 = (float)((uint)auVar64._12_4_ ^ uVar47) * fVar84 +
                     (0.0 - (float)((uint)auVar64._8_4_ ^ uVar47)) * fVar52;
            fVar34 = fVar54 * fVar54;
            fVar36 = fVar55 * fVar55;
            fVar37 = fVar56 * fVar56;
            auVar65._0_4_ = fVar37 + fVar36 + fVar34;
            auVar65._4_4_ = fVar37 + fVar36 + fVar34;
            auVar65._8_4_ = fVar37 + fVar36 + fVar34;
            auVar65._12_4_ = fVar37 + fVar36 + fVar34;
            auVar66 = rsqrtps(ZEXT416((uint)fVar84),auVar65);
            fVar34 = auVar66._0_4_;
            fVar36 = auVar66._4_4_;
            fVar37 = auVar66._8_4_;
            fVar38 = auVar66._12_4_;
            auVar66 = rsqrtps(auVar66,auVar29);
            fVar54 = (float)(~-(uint)(auVar65._0_4_ <= 0.0) &
                            (uint)(fVar34 * 0.5 * (3.0 - auVar65._0_4_ * fVar34 * fVar34))) * fVar54
            ;
            fVar55 = (float)(~-(uint)(auVar65._4_4_ <= 0.0) &
                            (uint)(fVar36 * 0.5 * (3.0 - auVar65._4_4_ * fVar36 * fVar36))) * fVar55
            ;
            fVar56 = (float)(~-(uint)(auVar65._8_4_ <= 0.0) &
                            (uint)(fVar37 * 0.5 * (3.0 - auVar65._8_4_ * fVar37 * fVar37))) * fVar56
            ;
            fVar58 = (float)(~-(uint)(auVar65._12_4_ <= 0.0) &
                            (uint)(fVar38 * 0.5 * (3.0 - auVar65._12_4_ * fVar38 * fVar38))) *
                     ((float)((uint)auVar64._12_4_ ^ uVar48) * 0.0 +
                     (0.0 - (float)((uint)auVar64._8_4_ ^ uVar48)) * fVar53);
            fVar59 = auVar66._0_4_;
            fVar60 = auVar66._4_4_;
            fVar61 = auVar66._8_4_;
            fVar52 = auVar66._12_4_;
            *(float *)(param_8 + 0x30) = fVar54;
            *(float *)(param_8 + 0x34) = fVar55;
            *(float *)(param_8 + 0x38) = fVar56;
            *(float *)(param_8 + 0x3c) = fVar58;
            fVar34 = *(float *)param_1;
            fVar36 = *(float *)(param_1 + 4);
            fVar37 = *(float *)(param_1 + 8);
            fVar38 = *(float *)(param_1 + 0xc);
            fVar57 = *(float *)(param_1 + 0x10);
            fVar53 = *(float *)(param_1 + 0x14);
            fVar50 = *(float *)(param_1 + 0x18);
            fVar51 = *(float *)(param_1 + 0x1c);
            fVar52 = 0.0 - (float)(~-(uint)(auVar29._12_4_ <= 0.0) &
                                  (uint)(fVar52 * 0.5 * (3.0 - auVar29._12_4_ * fVar52 * fVar52) *
                                        auVar29._12_4_));
            *(float *)(param_8 + 0x30) = fVar54;
            *(float *)(param_8 + 0x34) = fVar55;
            *(float *)(param_8 + 0x38) = fVar56;
            *(float *)(param_8 + 0x3c) = fVar52 - fVar17;
            *(float *)(param_8 + 0x20) =
                 (fVar57 - fVar34) * fVar18 + fVar34 +
                 (param_4 -
                 (0.0 - (float)(~-(uint)(auVar29._0_4_ <= 0.0) &
                               (uint)(fVar59 * 0.5 * (3.0 - auVar29._0_4_ * fVar59 * fVar59) *
                                     auVar29._0_4_)))) * fVar54;
            *(float *)(param_8 + 0x24) =
                 (fVar53 - fVar36) *
                 (local_e8[2] * auVar64._8_4_ + local_e8[3] * auVar64._12_4_) * (0.0 - fVar35) +
                 fVar36 + (param_4 -
                          (0.0 - (float)(~-(uint)(auVar29._4_4_ <= 0.0) &
                                        (uint)(fVar60 * 0.5 *
                                               (3.0 - auVar29._4_4_ * fVar60 * fVar60) *
                                              auVar29._4_4_)))) * fVar55;
            *(float *)(param_8 + 0x28) =
                 (fVar50 - fVar37) *
                 (local_e8[2] * auVar64._8_4_ + local_e8[3] * auVar64._12_4_) * (0.0 - fVar16) +
                 fVar37 + (param_4 -
                          (0.0 - (float)(~-(uint)(auVar29._8_4_ <= 0.0) &
                                        (uint)(fVar61 * 0.5 *
                                               (3.0 - auVar29._8_4_ * fVar61 * fVar61) *
                                              auVar29._8_4_)))) * fVar56;
            *(float *)(param_8 + 0x2c) =
                 (fVar51 - fVar38) *
                 (local_e8[2] * auVar64._8_4_ + local_e8[3] * auVar64._12_4_) * (0.0 - fVar33) +
                 fVar38 + (param_4 - fVar52) * fVar58;
          }
        }
        if (param_9 == (hkpFeatureOutput *)0x0) {
          return;
        }
        *param_9 = (hkpFeatureOutput)0x3;
        *(undefined2 *)(param_9 + 2) = 0;
        *(undefined2 *)(param_9 + 4) = 1;
        *(undefined2 *)(param_9 + 6) = 2;
        param_9[8] = (hkpFeatureOutput)0x3;
        *(undefined2 *)(param_9 + 10) = 0;
        *(undefined2 *)(param_9 + 0xc) = 1;
        *(undefined2 *)(param_9 + 0xe) = 2;
        param_9[0x10] = (hkpFeatureOutput)0x3;
        *(undefined2 *)(param_9 + 0x12) = 0;
        *(undefined2 *)(param_9 + 0x14) = 1;
        *(undefined2 *)(param_9 + 0x16) = 2;
        return;
      }
    }
    uVar11 = local_118[1] | local_118[0];
    local_108 = *(float *)(param_1 + 0x10) - *(float *)param_1;
    fStack_104 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
    fStack_100 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
    fStack_fc = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
    fStack_bc = fVar50;
    local_a8 = auVar63._0_4_;
    if ((uVar11 & 7) == 7) {
      iVar15 = 0;
      goto LAB_011fc963;
    }
    if (param_7 == 0) {
      iVar15 = 0;
      bVar9 = true;
      if ((local_118[0] & local_118[1] & 1) != 0) goto LAB_011fc509;
      do {
        local_f8 = *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x10);
        fStack_f4 = *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x14);
        fStack_f0 = *(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x18);
        fStack_ec = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x1c);
        uVar11 = hkLineSegmentUtil::closestLineSegLineSeg
                           (param_1,(hkVector4f *)&local_108,param_3 + 0x10,(hkVector4f *)&local_f8,
                            (ClosestLineSegLineSegResult *)&local_88);
        if (param_9 != (hkpFeatureOutput *)0x0) {
          phVar1 = param_9 + (long)iVar15 * 8;
          *(undefined2 *)(phVar1 + 2) = 1;
          if ((uVar11 & 0xc) == 0) {
            *phVar1 = (hkpFeatureOutput)0x2;
            *(undefined2 *)(phVar1 + 4) = 2;
          }
          else {
            *phVar1 = (hkpFeatureOutput)0x1;
          }
        }
        if (local_68 < (*(float *)(param_8 + 0x1c) + fVar17) * (*(float *)(param_8 + 0x1c) + fVar17)
           ) {
          if ((uVar11 >> iVar15 & 1) == 0) {
LAB_011fc416:
            fVar18 = (float)local_78._0_4_;
            fVar34 = (float)local_78._4_4_;
            fVar36 = fStack_70;
            if (uVar11 == 0) {
              auVar19._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
              auVar19._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
              auVar19._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
              auVar30._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
              auVar30._0_8_ = auVar19._4_8_;
              auVar30._8_4_ = auVar19._0_4_;
              fVar37 = auVar19._4_4_ * auVar19._4_4_;
              fVar38 = auVar19._8_4_ * auVar19._8_4_;
              fVar57 = auVar19._0_4_ * auVar19._0_4_;
              auVar42._0_4_ = fVar57 + fVar38 + fVar37;
              auVar42._4_4_ = fVar57 + fVar38 + fVar37;
              auVar42._8_4_ = fVar57 + fVar38 + fVar37;
              auVar42._12_4_ = fVar57 + fVar38 + fVar37;
            }
            else if (local_68 <= (float)0x28800000) {
              fStack_70 = local_a8;
              local_78 = CONCAT44((float)local_b8,local_c8);
              unique0x100002ee = 0;
              auVar23._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
              auVar23._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
              auVar23._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
              auVar30._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
              auVar30._0_8_ = auVar23._4_8_;
              auVar30._8_4_ = auVar23._0_4_;
              fVar18 = auVar23._4_4_ * auVar23._4_4_;
              fVar34 = auVar23._8_4_ * auVar23._8_4_;
              fVar36 = auVar23._0_4_ * auVar23._0_4_;
              auVar64._4_4_ = fVar18;
              auVar64._0_4_ = fVar18;
              auVar64._8_4_ = fVar18;
              auVar64._12_4_ = fVar18;
              auVar42._0_4_ = fVar36 + fVar34 + fVar18;
              auVar42._4_4_ = fVar36 + fVar34 + fVar18;
              auVar42._8_4_ = fVar36 + fVar34 + fVar18;
              auVar42._12_4_ = fVar36 + fVar34 + fVar18;
              fVar18 = local_c8;
              fVar34 = (float)local_b8;
              fVar36 = local_a8;
              if (auVar42._0_4_ <= (float)0x28800000) {
                fVar37 = local_c8 * local_c8;
                fVar38 = (float)local_b8 * (float)local_b8;
                fVar57 = local_a8 * local_a8;
                auVar42._0_4_ = fVar57 + fVar38 + fVar37;
                auVar42._4_4_ = fVar57 + fVar38 + fVar37;
                auVar42._8_4_ = fVar57 + fVar38 + fVar37;
                auVar42._12_4_ = fVar57 + fVar38 + fVar37;
                auVar30._8_4_ = local_a8;
                auVar30._0_8_ = CONCAT44((float)local_b8,local_c8);
                auVar30._12_4_ = 0.0;
              }
            }
            else {
              fVar37 = (float)local_78._0_4_ * (float)local_78._0_4_;
              fVar38 = (float)local_78._4_4_ * (float)local_78._4_4_;
              fVar57 = fStack_70 * fStack_70;
              auVar42._0_4_ = fVar57 + fVar38 + fVar37;
              auVar42._4_4_ = fVar57 + fVar38 + fVar37;
              auVar42._8_4_ = fVar57 + fVar38 + fVar37;
              auVar42._12_4_ = fVar57 + fVar38 + fVar37;
              auVar30 = _local_78;
            }
            auVar66 = rsqrtps(auVar64,auVar42);
            fVar37 = auVar66._0_4_;
            fVar38 = auVar66._4_4_;
            fVar57 = auVar66._8_4_;
            fVar54 = auVar66._12_4_;
            auVar64._0_4_ = (float)0x40400000 - auVar42._0_4_ * fVar37 * fVar37;
            auVar64._4_4_ = (float)0x40400000 - auVar42._4_4_ * fVar38 * fVar38;
            auVar64._8_4_ = (float)0x40400000 - auVar42._8_4_ * fVar57 * fVar57;
            auVar64._12_4_ = (float)0x40400000 - auVar42._12_4_ * fVar54 * fVar54;
            fVar35 = (float)(~-(uint)(auVar42._0_4_ <= 0.0) &
                            (uint)(fVar37 * (float)0x3f000000 * auVar64._0_4_)) * auVar30._0_4_;
            fVar16 = (float)(~-(uint)(auVar42._4_4_ <= 0.0) &
                            (uint)(fVar38 * (float)0x3f000000 * auVar64._4_4_)) * auVar30._4_4_;
            fVar33 = (float)(~-(uint)(auVar42._8_4_ <= 0.0) &
                            (uint)(fVar57 * (float)0x3f000000 * auVar64._8_4_)) * auVar30._8_4_;
            fVar18 = fVar35 * fVar18;
            fVar34 = fVar16 * fVar34;
            fVar36 = fVar33 * fVar36;
            fVar37 = fVar36 + fVar34 + fVar18;
            fVar38 = fVar36 + fVar34 + fVar18;
            fVar57 = fVar36 + fVar34 + fVar18;
            fVar36 = fVar36 + fVar34 + fVar18;
            uVar11 = (uint)fVar37 & 0x80000000;
            uVar46 = (uint)fVar38 & 0x80000000;
            uVar47 = (uint)fVar57 & 0x80000000;
            uVar48 = (uint)fVar36 & 0x80000000;
            fVar35 = (float)((uint)fVar35 ^ uVar11);
            fVar16 = (float)((uint)fVar16 ^ uVar46);
            fVar33 = (float)((uint)fVar33 ^ uVar47);
            fVar36 = (float)(uVar48 ^ (uint)fVar36);
            *(float *)param_8 =
                 (param_4 - (float)(uVar11 ^ (uint)fVar37)) * fVar35 + (float)local_88;
            *(float *)(param_8 + 4) =
                 (param_4 - (float)(uVar46 ^ (uint)fVar38)) * fVar16 + local_88._4_4_;
            *(float *)(param_8 + 8) =
                 (param_4 - (float)(uVar47 ^ (uint)fVar57)) * fVar33 + (float)uStack_80;
            *(float *)(param_8 + 0xc) =
                 (param_4 - fVar36) *
                 (float)((uint)((float)(~-(uint)(auVar42._12_4_ <= 0.0) &
                                       (uint)(fVar54 * (float)0x3f000000 * auVar64._12_4_)) *
                               auVar30._12_4_) ^ uVar48) + uStack_80._4_4_;
            *(float *)(param_8 + 0x10) = fVar35;
            *(float *)(param_8 + 0x14) = fVar16;
            *(float *)(param_8 + 0x18) = fVar33;
            *(float *)(param_8 + 0x1c) = fVar36 - fVar17;
            goto LAB_011fc509;
          }
          if (bVar9) {
            iVar15 = 1;
            goto LAB_011fc416;
          }
        }
        else {
LAB_011fc509:
          if (bVar9) {
            if ((local_118[1] & local_118[0] & 2) == 0) goto LAB_011fc771;
            goto LAB_011fc529;
          }
        }
        lVar12 = (long)iVar15;
        do {
          if ((local_118[lVar12] & 2) == 0) {
LAB_011fc771:
            local_f8 = *(float *)param_3 - *(float *)(param_3 + 0x20);
            fStack_f4 = *(float *)(param_3 + 4) - *(float *)(param_3 + 0x24);
            fStack_f0 = *(float *)(param_3 + 8) - *(float *)(param_3 + 0x28);
            fStack_ec = *(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x2c);
            uVar11 = hkLineSegmentUtil::closestLineSegLineSeg
                               (param_1,(hkVector4f *)&local_108,param_3 + 0x20,
                                (hkVector4f *)&local_f8,(ClosestLineSegLineSegResult *)&local_88);
            if (param_9 != (hkpFeatureOutput *)0x0) {
              phVar1 = param_9 + (long)iVar15 * 8;
              *(undefined2 *)(phVar1 + 2) = 2;
              if ((uVar11 & 0xc) == 0) {
                *phVar1 = (hkpFeatureOutput)0x2;
                *(undefined2 *)(phVar1 + 4) = 0;
              }
              else {
                *phVar1 = (hkpFeatureOutput)0x1;
              }
            }
            if (local_68 <
                (*(float *)(param_8 + 0x1c) + fVar17) * (*(float *)(param_8 + 0x1c) + fVar17)) {
              if ((uVar11 >> iVar15 & 1) == 0) {
LAB_011fc861:
                fVar18 = (float)local_78._0_4_;
                fVar34 = (float)local_78._4_4_;
                fVar36 = fStack_70;
                if (uVar11 == 0) {
                  auVar21._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
                  auVar21._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
                  auVar21._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
                  auVar32._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
                  auVar32._0_8_ = auVar21._4_8_;
                  auVar32._8_4_ = auVar21._0_4_;
                  fVar37 = auVar21._4_4_ * auVar21._4_4_;
                  fVar38 = auVar21._8_4_ * auVar21._8_4_;
                  fVar57 = auVar21._0_4_ * auVar21._0_4_;
                  auVar44._0_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._4_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._8_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._12_4_ = fVar57 + fVar38 + fVar37;
                }
                else if (local_68 <= (float)0x28800000) {
                  fStack_70 = fStack_a4;
                  local_78 = CONCAT44(local_b8._4_4_,fStack_c4);
                  unique0x100002a6 = 0;
                  auVar24._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
                  auVar24._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
                  auVar24._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
                  auVar32._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
                  auVar32._0_8_ = auVar24._4_8_;
                  auVar32._8_4_ = auVar24._0_4_;
                  fVar18 = auVar24._4_4_ * auVar24._4_4_;
                  fVar34 = auVar24._8_4_ * auVar24._8_4_;
                  fVar36 = auVar24._0_4_ * auVar24._0_4_;
                  auVar64._4_4_ = fVar18;
                  auVar64._0_4_ = fVar18;
                  auVar64._8_4_ = fVar18;
                  auVar64._12_4_ = fVar18;
                  auVar44._0_4_ = fVar36 + fVar34 + fVar18;
                  auVar44._4_4_ = fVar36 + fVar34 + fVar18;
                  auVar44._8_4_ = fVar36 + fVar34 + fVar18;
                  auVar44._12_4_ = fVar36 + fVar34 + fVar18;
                  fVar18 = fStack_c4;
                  fVar34 = local_b8._4_4_;
                  fVar36 = fStack_a4;
                  if (auVar44._0_4_ <= (float)0x28800000) {
                    fVar37 = fStack_c4 * fStack_c4;
                    fVar38 = local_b8._4_4_ * local_b8._4_4_;
                    fVar57 = fStack_a4 * fStack_a4;
                    auVar44._0_4_ = fVar57 + fVar38 + fVar37;
                    auVar44._4_4_ = fVar57 + fVar38 + fVar37;
                    auVar44._8_4_ = fVar57 + fVar38 + fVar37;
                    auVar44._12_4_ = fVar57 + fVar38 + fVar37;
                    auVar32._8_4_ = fStack_a4;
                    auVar32._0_8_ = CONCAT44(local_b8._4_4_,fStack_c4);
                    auVar32._12_4_ = 0.0;
                  }
                }
                else {
                  fVar37 = (float)local_78._0_4_ * (float)local_78._0_4_;
                  fVar38 = (float)local_78._4_4_ * (float)local_78._4_4_;
                  fVar57 = fStack_70 * fStack_70;
                  auVar44._0_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._4_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._8_4_ = fVar57 + fVar38 + fVar37;
                  auVar44._12_4_ = fVar57 + fVar38 + fVar37;
                  auVar32 = _local_78;
                }
                auVar66 = rsqrtps(auVar64,auVar44);
                fVar37 = auVar66._0_4_;
                fVar38 = auVar66._4_4_;
                fVar57 = auVar66._8_4_;
                fVar54 = auVar66._12_4_;
                auVar64._0_4_ = (float)0x40400000 - auVar44._0_4_ * fVar37 * fVar37;
                auVar64._4_4_ = (float)0x40400000 - auVar44._4_4_ * fVar38 * fVar38;
                auVar64._8_4_ = (float)0x40400000 - auVar44._8_4_ * fVar57 * fVar57;
                auVar64._12_4_ = (float)0x40400000 - auVar44._12_4_ * fVar54 * fVar54;
                fVar35 = (float)(~-(uint)(auVar44._0_4_ <= 0.0) &
                                (uint)(fVar37 * (float)0x3f000000 * auVar64._0_4_)) * auVar32._0_4_;
                fVar16 = (float)(~-(uint)(auVar44._4_4_ <= 0.0) &
                                (uint)(fVar38 * (float)0x3f000000 * auVar64._4_4_)) * auVar32._4_4_;
                fVar33 = (float)(~-(uint)(auVar44._8_4_ <= 0.0) &
                                (uint)(fVar57 * (float)0x3f000000 * auVar64._8_4_)) * auVar32._8_4_;
                fVar18 = fVar35 * fVar18;
                fVar34 = fVar16 * fVar34;
                fVar36 = fVar33 * fVar36;
                fVar37 = fVar36 + fVar34 + fVar18;
                fVar38 = fVar36 + fVar34 + fVar18;
                fVar57 = fVar36 + fVar34 + fVar18;
                fVar36 = fVar36 + fVar34 + fVar18;
                uVar11 = (uint)fVar37 & 0x80000000;
                uVar46 = (uint)fVar38 & 0x80000000;
                uVar47 = (uint)fVar57 & 0x80000000;
                uVar48 = (uint)fVar36 & 0x80000000;
                fVar35 = (float)((uint)fVar35 ^ uVar11);
                fVar16 = (float)((uint)fVar16 ^ uVar46);
                fVar33 = (float)((uint)fVar33 ^ uVar47);
                fVar36 = (float)(uVar48 ^ (uint)fVar36);
                *(float *)param_8 =
                     (param_4 - (float)(uVar11 ^ (uint)fVar37)) * fVar35 + (float)local_88;
                *(float *)(param_8 + 4) =
                     (param_4 - (float)(uVar46 ^ (uint)fVar38)) * fVar16 + local_88._4_4_;
                *(float *)(param_8 + 8) =
                     (param_4 - (float)(uVar47 ^ (uint)fVar57)) * fVar33 + (float)uStack_80;
                *(float *)(param_8 + 0xc) =
                     (param_4 - fVar36) *
                     (float)((uint)((float)(~-(uint)(auVar44._12_4_ <= 0.0) &
                                           (uint)(fVar54 * (float)0x3f000000 * auVar64._12_4_)) *
                                   auVar32._12_4_) ^ uVar48) + uStack_80._4_4_;
                *(float *)(param_8 + 0x10) = fVar35;
                *(float *)(param_8 + 0x14) = fVar16;
                *(float *)(param_8 + 0x18) = fVar33;
                *(float *)(param_8 + 0x1c) = fVar36 - fVar17;
                goto LAB_011fc529;
              }
              if (bVar9) {
                iVar15 = 1;
                goto LAB_011fc861;
              }
LAB_011fc568:
              lVar12 = (long)iVar15;
              goto LAB_011fc56b;
            }
LAB_011fc529:
            if (!bVar9) goto LAB_011fc568;
            if ((local_118[1] & local_118[0] & 4) == 0) goto LAB_011fc575;
LAB_011fc540:
            if (bVar9) {
              return;
            }
          }
          else {
LAB_011fc56b:
            if ((local_118[lVar12] & 4) == 0) {
LAB_011fc575:
              local_f8 = *(float *)(param_3 + 0x10) - *(float *)param_3;
              fStack_f4 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
              fStack_f0 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
              fStack_ec = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc);
              uVar11 = hkLineSegmentUtil::closestLineSegLineSeg
                                 (param_1,(hkVector4f *)&local_108,param_3,(hkVector4f *)&local_f8,
                                  (ClosestLineSegLineSegResult *)&local_88);
              if (param_9 != (hkpFeatureOutput *)0x0) {
                phVar1 = param_9 + (long)iVar15 * 8;
                *(undefined2 *)(phVar1 + 2) = 0;
                if ((uVar11 & 0xc) == 0) {
                  *phVar1 = (hkpFeatureOutput)0x2;
                  *(undefined2 *)(phVar1 + 4) = 1;
                }
                else {
                  *phVar1 = (hkpFeatureOutput)0x1;
                }
              }
              if (local_68 <
                  (*(float *)(param_8 + 0x1c) + fVar17) * (*(float *)(param_8 + 0x1c) + fVar17)) {
                if ((uVar11 >> iVar15 & 1) != 0) {
                  if (!bVar9) goto LAB_011fc549;
                  iVar15 = 1;
                }
                fVar18 = (float)local_78._0_4_;
                fVar34 = (float)local_78._4_4_;
                fVar36 = fStack_70;
                if (uVar11 == 0) {
                  auVar20._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
                  auVar20._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
                  auVar20._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
                  auVar31._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
                  auVar31._0_8_ = auVar20._4_8_;
                  auVar31._8_4_ = auVar20._0_4_;
                  fVar37 = auVar20._4_4_ * auVar20._4_4_;
                  fVar38 = auVar20._8_4_ * auVar20._8_4_;
                  fVar57 = auVar20._0_4_ * auVar20._0_4_;
                  auVar49._0_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._4_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._8_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._12_4_ = fVar57 + fVar38 + fVar37;
                }
                else if ((float)0x28800000 < local_68) {
                  fVar37 = (float)local_78._0_4_ * (float)local_78._0_4_;
                  fVar38 = (float)local_78._4_4_ * (float)local_78._4_4_;
                  fVar57 = fStack_70 * fStack_70;
                  auVar49._0_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._4_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._8_4_ = fVar57 + fVar38 + fVar37;
                  auVar49._12_4_ = fVar57 + fVar38 + fVar37;
                  auVar31 = _local_78;
                }
                else {
                  fStack_70 = (float)uStack_a0;
                  local_78 = CONCAT44((float)uStack_b0,fStack_c0);
                  unique0x100002ca = 0;
                  auVar22._0_4_ = fStack_f4 * local_108 - fStack_104 * local_f8;
                  auVar22._4_4_ = fStack_f0 * fStack_104 - fStack_100 * fStack_f4;
                  auVar22._8_4_ = local_f8 * fStack_100 - local_108 * fStack_f0;
                  auVar31._12_4_ = fStack_ec * fStack_fc - fStack_fc * fStack_ec;
                  auVar31._0_8_ = auVar22._4_8_;
                  auVar31._8_4_ = auVar22._0_4_;
                  fVar18 = auVar22._4_4_ * auVar22._4_4_;
                  fVar34 = auVar22._8_4_ * auVar22._8_4_;
                  fVar36 = auVar22._0_4_ * auVar22._0_4_;
                  auVar64._4_4_ = fVar18;
                  auVar64._0_4_ = fVar18;
                  auVar64._8_4_ = fVar18;
                  auVar64._12_4_ = fVar18;
                  auVar49._0_4_ = fVar36 + fVar34 + fVar18;
                  auVar49._4_4_ = fVar36 + fVar34 + fVar18;
                  auVar49._8_4_ = fVar36 + fVar34 + fVar18;
                  auVar49._12_4_ = fVar36 + fVar34 + fVar18;
                  fVar18 = fStack_c0;
                  fVar34 = (float)uStack_b0;
                  fVar36 = (float)uStack_a0;
                  if (auVar49._0_4_ <= (float)0x28800000) {
                    fVar18 = fStack_c0 * fStack_c0;
                    fVar34 = (float)uStack_b0 * (float)uStack_b0;
                    fVar36 = (float)uStack_a0 * (float)uStack_a0;
                    auVar49._0_4_ = fVar36 + fVar34 + fVar18;
                    auVar49._4_4_ = fVar36 + fVar34 + fVar18;
                    auVar49._8_4_ = fVar36 + fVar34 + fVar18;
                    auVar49._12_4_ = fVar36 + fVar34 + fVar18;
                    auVar31._8_4_ = (float)uStack_a0;
                    auVar31._0_8_ = CONCAT44((float)uStack_b0,fStack_c0);
                    auVar31._12_4_ = 0.0;
                    fVar18 = fStack_c0;
                    fVar34 = (float)uStack_b0;
                    fVar36 = (float)uStack_a0;
                  }
                }
                auVar66 = rsqrtps(auVar64,auVar49);
                fVar37 = auVar66._0_4_;
                fVar38 = auVar66._4_4_;
                fVar57 = auVar66._8_4_;
                fVar54 = auVar66._12_4_;
                auVar64._0_4_ = (float)0x40400000 - auVar49._0_4_ * fVar37 * fVar37;
                auVar64._4_4_ = (float)0x40400000 - auVar49._4_4_ * fVar38 * fVar38;
                auVar64._8_4_ = (float)0x40400000 - auVar49._8_4_ * fVar57 * fVar57;
                auVar64._12_4_ = (float)0x40400000 - auVar49._12_4_ * fVar54 * fVar54;
                fVar35 = (float)(~-(uint)(auVar49._0_4_ <= 0.0) &
                                (uint)(fVar37 * (float)0x3f000000 * auVar64._0_4_)) * auVar31._0_4_;
                fVar16 = (float)(~-(uint)(auVar49._4_4_ <= 0.0) &
                                (uint)(fVar38 * (float)0x3f000000 * auVar64._4_4_)) * auVar31._4_4_;
                fVar33 = (float)(~-(uint)(auVar49._8_4_ <= 0.0) &
                                (uint)(fVar57 * (float)0x3f000000 * auVar64._8_4_)) * auVar31._8_4_;
                fVar18 = fVar35 * fVar18;
                fVar34 = fVar16 * fVar34;
                fVar36 = fVar33 * fVar36;
                fVar37 = fVar36 + fVar34 + fVar18;
                fVar38 = fVar36 + fVar34 + fVar18;
                fVar57 = fVar36 + fVar34 + fVar18;
                fVar36 = fVar36 + fVar34 + fVar18;
                uVar11 = (uint)fVar37 & 0x80000000;
                uVar46 = (uint)fVar38 & 0x80000000;
                uVar47 = (uint)fVar57 & 0x80000000;
                uVar48 = (uint)fVar36 & 0x80000000;
                auVar43._0_4_ = (float)((uint)fVar35 ^ uVar11);
                auVar43._4_4_ = (float)((uint)fVar16 ^ uVar46);
                auVar43._8_4_ = (float)((uint)fVar33 ^ uVar47);
                fVar36 = (float)(uVar48 ^ (uint)fVar36);
                *(float *)param_8 =
                     (param_4 - (float)(uVar11 ^ (uint)fVar37)) * auVar43._0_4_ + (float)local_88;
                *(float *)(param_8 + 4) =
                     (param_4 - (float)(uVar46 ^ (uint)fVar38)) * auVar43._4_4_ + local_88._4_4_;
                *(float *)(param_8 + 8) =
                     (param_4 - (float)(uVar47 ^ (uint)fVar57)) * auVar43._8_4_ + (float)uStack_80;
                *(float *)(param_8 + 0xc) =
                     (param_4 - fVar36) *
                     (float)((uint)((float)(~-(uint)(auVar49._12_4_ <= 0.0) &
                                           (uint)(fVar54 * (float)0x3f000000 * auVar64._12_4_)) *
                                   auVar31._12_4_) ^ uVar48) + uStack_80._4_4_;
                auVar43._12_4_ = fVar36 - fVar17;
                *(undefined1 (*) [16])(param_8 + 0x10) = auVar43;
              }
              goto LAB_011fc540;
            }
          }
LAB_011fc549:
          while( true ) {
            param_8 = param_8 + 0x20;
            if (iVar15 != 0) {
              return;
            }
            iVar15 = 1;
LAB_011fc963:
            lVar12 = (long)iVar15;
            uVar11 = local_118[lVar12];
            if ((uVar11 & 7) != 7) break;
            if ((uVar11 & 8) == 0) {
              fVar18 = local_e8[lVar12 * 4 + 3];
              auVar45._4_4_ = fVar51;
              auVar45._0_4_ = fVar50;
              auVar45._12_4_ = fVar18 - fVar17;
              auVar45._8_4_ = fVar52;
              phVar2 = param_1 + lVar12 * 0x10;
              fVar34 = (param_4 - fVar18) * fVar50 + *(float *)phVar2;
              fVar36 = (param_4 - fVar18) * fVar51 + *(float *)(phVar2 + 4);
              fVar37 = (param_4 - fVar18) * fVar52 + *(float *)(phVar2 + 8);
              fVar18 = (param_4 - fVar18) * fVar53 + *(float *)(phVar2 + 0xc);
            }
            else {
              fVar18 = local_e8[lVar12 * 4 + 3];
              auVar45._8_4_ = -fVar52;
              auVar45._0_8_ = CONCAT44(fVar51,fVar50) ^ 0x8000000080000000;
              auVar45._12_4_ = (0.0 - fVar18) - fVar17;
              phVar2 = param_1 + lVar12 * 0x10;
              fVar34 = ((0.0 - param_4) - fVar18) * fVar50 + *(float *)phVar2;
              fVar36 = ((0.0 - param_4) - fVar18) * fVar51 + *(float *)(phVar2 + 4);
              fVar37 = ((0.0 - param_4) - fVar18) * fVar52 + *(float *)(phVar2 + 8);
              fVar18 = ((0.0 - param_4) - fVar18) * fVar53 + *(float *)(phVar2 + 0xc);
            }
            *(undefined1 (*) [16])(param_8 + 0x10) = auVar45;
            *(float *)param_8 = fVar34;
            *(float *)(param_8 + 4) = fVar36;
            *(float *)(param_8 + 8) = fVar37;
            *(float *)(param_8 + 0xc) = fVar18;
            if (param_9 != (hkpFeatureOutput *)0x0) {
              phVar1 = param_9 + lVar12 * 8;
              *phVar1 = (hkpFeatureOutput)0x3;
              *(undefined2 *)(phVar1 + 2) = 0;
              *(undefined2 *)(phVar1 + 4) = 1;
              *(undefined2 *)(phVar1 + 6) = 2;
            }
          }
          bVar9 = false;
        } while ((uVar11 & 1) != 0);
      } while( true );
    }
    auVar69._12_4_ = param_6;
    auVar69._0_12_ = auVar68._0_12_;
    local_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_15c = 0;
    *(undefined1 (*) [16])(param_8 + 0x10) = auVar69;
    *(undefined4 *)(param_8 + 0x30) = uVar3;
    *(undefined4 *)(param_8 + 0x34) = uVar4;
    *(undefined4 *)(param_8 + 0x38) = uVar5;
    *(float *)(param_8 + 0x3c) = param_6;
    *(undefined4 *)(param_8 + 0x50) = uVar6;
    *(undefined4 *)(param_8 + 0x54) = uVar7;
    *(undefined4 *)(param_8 + 0x58) = uVar8;
    *(float *)(param_8 + 0x5c) = param_6;
    local_198 = local_168;
    uStack_194 = uStack_164;
    uStack_190 = uStack_160;
    fStack_18c = (float)0x7f7fffee;
    if ((uVar11 & 1) == 0) {
      local_88 = *(undefined8 *)(param_3 + 0x10);
      uStack_80 = *(undefined8 *)(param_3 + 0x18);
      _local_78 = *(undefined1 (*) [16])(param_3 + 0x20);
      local_168 = 0;
      uStack_164 = 0;
      uStack_160 = 0;
      uStack_15c = 0;
      local_198 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      fStack_18c = (float)0x7f7fffee;
      uVar14 = hkLineSegmentUtil::capsuleCapsuleManifold
                         (param_1,param_2,(hkVector4f *)&local_88,param_4,param_8);
      if (param_9 != (hkpFeatureOutput *)0x0) {
        *(undefined2 *)(param_9 + 2) = 1;
        if ((uVar14 & 0xc) == 0) {
          *param_9 = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 4) = 2;
          *(undefined2 *)(param_9 + 10) = 1;
          param_9[8] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0xc) = 2;
          *(undefined2 *)(param_9 + 0x12) = 1;
          param_9[0x10] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0x14) = 2;
        }
        else {
          *param_9 = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 10) = 1;
          param_9[8] = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 0x12) = 1;
          param_9[0x10] = (hkpFeatureOutput)0x1;
        }
      }
      if ((float)0x7f7fffee < *(float *)(param_8 + 0x1c)) {
        *(undefined4 *)param_8 = 0;
        *(undefined4 *)(param_8 + 4) = 0;
        *(undefined4 *)(param_8 + 8) = 0;
        *(undefined4 *)(param_8 + 0xc) = 0;
        *(undefined4 *)(param_8 + 0x10) = 0;
        *(undefined4 *)(param_8 + 0x14) = 0;
        *(undefined4 *)(param_8 + 0x18) = 0;
        *(undefined4 *)(param_8 + 0x1c) = 0x7f7fffee;
      }
      else {
        local_168 = *(undefined4 *)param_8;
        uStack_164 = *(undefined4 *)(param_8 + 4);
        uStack_160 = *(undefined4 *)(param_8 + 8);
        uStack_15c = *(undefined4 *)(param_8 + 0xc);
        local_198 = *(undefined4 *)(param_8 + 0x10);
        uStack_194 = *(undefined4 *)(param_8 + 0x14);
        uStack_190 = *(undefined4 *)(param_8 + 0x18);
        fStack_18c = *(float *)(param_8 + 0x1c);
      }
    }
    if ((uVar11 & 2) == 0) {
      local_88 = *(undefined8 *)(param_3 + 0x20);
      uStack_80 = *(undefined8 *)(param_3 + 0x28);
      _local_78 = *(undefined1 (*) [16])param_3;
      uVar14 = hkLineSegmentUtil::capsuleCapsuleManifold
                         (param_1,param_2,(hkVector4f *)&local_88,param_4,param_8);
      if (param_9 != (hkpFeatureOutput *)0x0) {
        *(undefined2 *)(param_9 + 2) = 2;
        if ((uVar14 & 0xc) == 0) {
          *param_9 = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 4) = 0;
          *(undefined2 *)(param_9 + 10) = 2;
          param_9[8] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0xc) = 0;
          *(undefined2 *)(param_9 + 0x12) = 2;
          param_9[0x10] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0x14) = 0;
        }
        else {
          *param_9 = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 10) = 2;
          param_9[8] = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 0x12) = 2;
          param_9[0x10] = (hkpFeatureOutput)0x1;
        }
      }
      if (fStack_18c < *(float *)(param_8 + 0x1c)) {
        *(undefined4 *)param_8 = local_168;
        *(undefined4 *)(param_8 + 4) = uStack_164;
        *(undefined4 *)(param_8 + 8) = uStack_160;
        *(undefined4 *)(param_8 + 0xc) = uStack_15c;
        *(undefined4 *)(param_8 + 0x10) = local_198;
        *(undefined4 *)(param_8 + 0x14) = uStack_194;
        *(undefined4 *)(param_8 + 0x18) = uStack_190;
        *(float *)(param_8 + 0x1c) = fStack_18c;
      }
      else {
        local_168 = *(undefined4 *)param_8;
        uStack_164 = *(undefined4 *)(param_8 + 4);
        uStack_160 = *(undefined4 *)(param_8 + 8);
        uStack_15c = *(undefined4 *)(param_8 + 0xc);
        local_198 = *(undefined4 *)(param_8 + 0x10);
        uStack_194 = *(undefined4 *)(param_8 + 0x14);
        uStack_190 = *(undefined4 *)(param_8 + 0x18);
        fStack_18c = *(float *)(param_8 + 0x1c);
      }
    }
    if ((uVar11 & 4) == 0) {
      local_88 = *(undefined8 *)param_3;
      uStack_80 = *(undefined8 *)(param_3 + 8);
      _local_78 = *(undefined1 (*) [16])(param_3 + 0x10);
      uVar14 = hkLineSegmentUtil::capsuleCapsuleManifold
                         (param_1,param_2,(hkVector4f *)&local_88,param_4,param_8);
      if (param_9 != (hkpFeatureOutput *)0x0) {
        *(undefined2 *)(param_9 + 2) = 0;
        if ((uVar14 & 0xc) == 0) {
          *param_9 = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 4) = 1;
          *(undefined2 *)(param_9 + 10) = 0;
          param_9[8] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0xc) = 1;
          *(undefined2 *)(param_9 + 0x12) = 0;
          param_9[0x10] = (hkpFeatureOutput)0x2;
          *(undefined2 *)(param_9 + 0x14) = 1;
        }
        else {
          *param_9 = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 10) = 0;
          param_9[8] = (hkpFeatureOutput)0x1;
          *(undefined2 *)(param_9 + 0x12) = 0;
          param_9[0x10] = (hkpFeatureOutput)0x1;
        }
      }
      if (fStack_18c < *(float *)(param_8 + 0x1c)) {
        *(ulong *)param_8 = CONCAT44(uStack_164,local_168);
        *(ulong *)(param_8 + 8) = CONCAT44(uStack_15c,uStack_160);
        *(undefined4 *)(param_8 + 0x10) = local_198;
        *(undefined4 *)(param_8 + 0x14) = uStack_194;
        *(undefined4 *)(param_8 + 0x18) = uStack_190;
        *(float *)(param_8 + 0x1c) = fStack_18c;
      }
    }
  }
  return;
}

