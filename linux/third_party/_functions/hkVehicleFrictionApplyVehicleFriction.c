// _hkVehicleFrictionApplyVehicleFriction  Linux 0x1411b20

void hkVehicleFrictionApplyVehicleFriction
               (float *param_1,long param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined1 auVar2 [12];
  ulong uVar3;
  ulong uVar4;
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
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar24;
  float fVar25;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  long lVar37;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar56;
  undefined1 auVar55 [16];
  float local_198;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_160;
  float fStack_15c;
  float local_e8 [56];
  
  lVar37 = *(long *)(param_3 + 0xc);
  fVar42 = param_3[8];
  fVar47 = param_3[9];
  fVar54 = param_3[10];
  fVar9 = param_3[0xb];
  fVar8 = *param_3 - param_3[0x50];
  fVar10 = param_3[1] - param_3[0x51];
  fVar12 = param_3[2] - param_3[0x52];
  fVar25 = param_3[0x40];
  fVar32 = param_3[0x41];
  fVar34 = param_3[0x42];
  fVar24 = *param_3 - *(float *)(lVar37 + 0x70);
  fVar31 = param_3[1] - *(float *)(lVar37 + 0x74);
  fVar33 = param_3[2] - *(float *)(lVar37 + 0x78);
  fVar35 = *(float *)(lVar37 + 0x30);
  fVar38 = *(float *)(lVar37 + 0x34);
  fVar11 = *(float *)(lVar37 + 0x38);
  fVar13 = fVar8 * fVar47 - fVar42 * fVar10;
  fVar17 = fVar10 * fVar54 - fVar47 * fVar12;
  fVar19 = fVar12 * fVar42 - fVar54 * fVar8;
  fVar5 = fVar42 * fVar31 - fVar47 * fVar24;
  fVar6 = fVar47 * fVar33 - fVar54 * fVar31;
  fVar7 = fVar54 * fVar24 - fVar42 * fVar33;
  auVar20._0_4_ = fVar25 + fVar35;
  auVar20._4_4_ = fVar32 + fVar38;
  auVar20._8_4_ = fVar34 + fVar11;
  auVar20._12_4_ = param_3[0x43] + *(float *)(lVar37 + 0x3c);
  fVar50 = fVar17 * param_3[0x44] + fVar19 * param_3[0x48] + fVar13 * param_3[0x4c];
  fVar51 = fVar17 * param_3[0x45] + fVar19 * param_3[0x49] + fVar13 * param_3[0x4d];
  fVar52 = fVar17 * param_3[0x46] + fVar19 * param_3[0x4a] + fVar13 * param_3[0x4e];
  auVar21 = maxps(auVar20,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar46 = fVar6 * *(float *)(lVar37 + 0x40) + fVar7 * *(float *)(lVar37 + 0x50) +
           fVar5 * *(float *)(lVar37 + 0x60);
  fVar48 = fVar6 * *(float *)(lVar37 + 0x44) + fVar7 * *(float *)(lVar37 + 0x54) +
           fVar5 * *(float *)(lVar37 + 100);
  fVar49 = fVar6 * *(float *)(lVar37 + 0x48) + fVar7 * *(float *)(lVar37 + 0x58) +
           fVar5 * *(float *)(lVar37 + 0x68);
  fVar17 = fVar50 * fVar50 * fVar25 + fVar46 * fVar46 * fVar35;
  fVar13 = fVar51 * fVar51 * fVar32 + fVar48 * fVar48 * fVar38;
  fVar19 = fVar52 * fVar52 * fVar34 + fVar49 * fVar49 * fVar11;
  fVar23 = auVar21._12_4_;
  fVar14 = fVar19 + fVar17;
  fVar18 = fVar23 + fVar13;
  fVar17 = fVar17 + fVar19;
  fVar13 = fVar13 + fVar23;
  fVar19 = fVar13 + fVar17;
  fVar17 = fVar17 + fVar13;
  auVar15._4_4_ = fVar19;
  auVar15._0_4_ = fVar49;
  auVar15._8_4_ =
       fVar6 * *(float *)(lVar37 + 0x4c) + fVar7 * *(float *)(lVar37 + 0x5c) +
       fVar5 * *(float *)(lVar37 + 0x6c);
  auVar15._12_4_ = fVar17;
  auVar21._4_4_ = fVar14 + fVar18;
  auVar21._0_4_ = fVar18 + fVar14;
  auVar21._8_4_ = fVar19;
  auVar21._12_4_ = fVar17;
  auVar21 = rcpps(auVar15,auVar21);
  local_e8[7] = fVar17 + *(float *)(param_2 + 0x60);
  fVar5 = param_3[4];
  fVar6 = param_3[5];
  fVar13 = param_3[6];
  fVar7 = param_3[7];
  local_e8[6] = 1.0 / local_e8[7];
  fVar19 = fVar8 * fVar6 - fVar10 * fVar5;
  fVar10 = fVar10 * fVar13 - fVar12 * fVar6;
  fVar8 = fVar12 * fVar5 - fVar8 * fVar13;
  fVar12 = fVar31 * fVar5 - fVar24 * fVar6;
  fVar14 = fVar33 * fVar6 - fVar31 * fVar13;
  fVar18 = fVar24 * fVar13 - fVar33 * fVar5;
  fVar41 = fVar10 * param_3[0x44] + fVar8 * param_3[0x48] + fVar19 * param_3[0x4c];
  fVar43 = fVar10 * param_3[0x45] + fVar8 * param_3[0x49] + fVar19 * param_3[0x4d];
  fVar44 = fVar10 * param_3[0x46] + fVar8 * param_3[0x4a] + fVar19 * param_3[0x4e];
  fVar19 = fVar14 * *(float *)(lVar37 + 0x40) + fVar18 * *(float *)(lVar37 + 0x50) +
           fVar12 * *(float *)(lVar37 + 0x60);
  fVar8 = fVar14 * *(float *)(lVar37 + 0x44) + fVar18 * *(float *)(lVar37 + 0x54) +
          fVar12 * *(float *)(lVar37 + 100);
  fVar10 = fVar14 * *(float *)(lVar37 + 0x48) + fVar18 * *(float *)(lVar37 + 0x58) +
           fVar12 * *(float *)(lVar37 + 0x68);
  fVar25 = fVar41 * fVar41 * fVar25 + fVar19 * fVar19 * fVar35;
  fVar32 = fVar43 * fVar43 * fVar32 + fVar8 * fVar8 * fVar38;
  fVar34 = fVar44 * fVar44 * fVar34 + fVar10 * fVar10 * fVar11;
  fVar35 = fVar34 + fVar25;
  fVar38 = fVar23 + fVar32;
  fVar25 = fVar25 + fVar34;
  fVar32 = fVar32 + fVar23;
  auVar22._0_4_ = fVar38 + fVar35;
  auVar22._4_4_ = fVar35 + fVar38;
  auVar22._8_4_ = fVar32 + fVar25;
  auVar22._12_4_ = fVar25 + fVar32;
  auVar26._4_4_ = auVar22._8_4_;
  auVar26._0_4_ = fVar10;
  auVar26._8_4_ =
       fVar14 * *(float *)(lVar37 + 0x4c) + fVar18 * *(float *)(lVar37 + 0x5c) +
       fVar12 * *(float *)(lVar37 + 0x6c);
  auVar26._12_4_ = auVar22._12_4_;
  auVar27 = rcpps(auVar26,auVar22);
  lVar37 = *(long *)(param_3 + 0xe);
  fVar12 = param_3[0x58] - *(float *)(lVar37 + 0x10);
  fVar18 = param_3[0x59] - *(float *)(lVar37 + 0x14);
  fVar23 = param_3[0x5a] - *(float *)(lVar37 + 0x18);
  fVar14 = ((float)0x40000000 - auVar22._12_4_ * auVar27._12_4_) * auVar27._12_4_;
  fVar25 = *(float *)(lVar37 + 0x20);
  fVar32 = *(float *)(lVar37 + 0x24);
  fVar34 = *(float *)(lVar37 + 0x28);
  local_e8[4] = fVar14;
  local_e8[5] = auVar22._12_4_;
  fVar35 = param_3[0x5c];
  fVar38 = param_3[0x5d];
  fVar11 = param_3[0x5e];
  param_4[6] = fVar52 * fVar11 + fVar49 * fVar34 + fVar54 * fVar23 +
               fVar51 * fVar38 + fVar48 * fVar32 + fVar47 * fVar18 +
               fVar50 * fVar35 + fVar46 * fVar25 + fVar42 * fVar12 + param_4[6];
  param_4[5] = fVar11 * fVar44 + fVar34 * fVar10 + fVar23 * fVar13 +
               fVar38 * fVar43 + fVar32 * fVar8 + fVar18 * fVar6 +
               fVar35 * fVar41 + fVar25 * fVar19 + fVar12 * fVar5 + param_4[5];
  lVar37 = *(long *)(param_3 + 0x24);
  local_e8[0x10] = param_3[0x20];
  local_e8[0x11] = param_3[0x21];
  local_e8[0x12] = param_3[0x22];
  local_e8[0x13] = param_3[0x23];
  fVar35 = param_3[0x18] - param_3[0x50];
  fVar11 = param_3[0x19] - param_3[0x51];
  fVar12 = param_3[0x1a] - param_3[0x52];
  fVar36 = param_3[0x18] - *(float *)(lVar37 + 0x70);
  fVar39 = param_3[0x19] - *(float *)(lVar37 + 0x74);
  fVar40 = param_3[0x1a] - *(float *)(lVar37 + 0x78);
  fVar23 = fVar35 * local_e8[0x11] - local_e8[0x10] * fVar11;
  fVar31 = fVar11 * local_e8[0x12] - local_e8[0x11] * fVar12;
  fVar33 = fVar12 * local_e8[0x10] - local_e8[0x12] * fVar35;
  fVar38 = local_e8[0x10] * fVar39 - local_e8[0x11] * fVar36;
  fVar18 = local_e8[0x11] * fVar40 - local_e8[0x12] * fVar39;
  fVar24 = local_e8[0x12] * fVar36 - local_e8[0x10] * fVar40;
  fVar25 = *(float *)(lVar37 + 0x30);
  fVar32 = *(float *)(lVar37 + 0x34);
  fVar34 = *(float *)(lVar37 + 0x38);
  local_e8[0x14] = fVar31 * param_3[0x44] + fVar33 * param_3[0x48] + fVar23 * param_3[0x4c];
  local_e8[0x15] = fVar31 * param_3[0x45] + fVar33 * param_3[0x49] + fVar23 * param_3[0x4d];
  local_e8[0x16] = fVar31 * param_3[0x46] + fVar33 * param_3[0x4a] + fVar23 * param_3[0x4e];
  local_178 = (float)*(undefined8 *)(lVar37 + 0x60);
  fStack_174 = (float)((ulong)*(undefined8 *)(lVar37 + 0x60) >> 0x20);
  fStack_170 = (float)*(undefined8 *)(lVar37 + 0x68);
  fStack_16c = (float)((ulong)*(undefined8 *)(lVar37 + 0x68) >> 0x20);
  local_e8[0x18] =
       fVar18 * *(float *)(lVar37 + 0x40) + fVar24 * *(float *)(lVar37 + 0x50) + fVar38 * local_178;
  local_e8[0x19] =
       fVar18 * *(float *)(lVar37 + 0x44) + fVar24 * *(float *)(lVar37 + 0x54) + fVar38 * fStack_174
  ;
  local_e8[0x1a] =
       fVar18 * *(float *)(lVar37 + 0x48) + fVar24 * *(float *)(lVar37 + 0x58) + fVar38 * fStack_170
  ;
  local_e8[0x1b] =
       local_e8[0x14] * local_e8[0x14] * param_3[0x40] + local_e8[0x18] * local_e8[0x18] * fVar25;
  fVar23 = local_e8[0x15] * local_e8[0x15] * param_3[0x41] +
           local_e8[0x19] * local_e8[0x19] * fVar32;
  fVar31 = local_e8[0x16] * local_e8[0x16] * param_3[0x42] +
           local_e8[0x1a] * local_e8[0x1a] * fVar34;
  auVar28._0_4_ = param_3[0x40] + fVar25;
  auVar28._4_4_ = param_3[0x41] + fVar32;
  auVar28._8_4_ = param_3[0x42] + fVar34;
  auVar28._12_4_ = param_3[0x43] + *(float *)(lVar37 + 0x3c);
  auVar27 = maxps(auVar28,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar33 = auVar27._12_4_;
  fVar53 = fVar31 + local_e8[0x1b];
  fVar56 = fVar33 + fVar23;
  local_e8[0x1b] = local_e8[0x1b] + fVar31;
  fVar23 = fVar23 + fVar33;
  fVar31 = fVar23 + local_e8[0x1b];
  local_e8[0x1b] = local_e8[0x1b] + fVar23;
  auVar55._4_4_ = fVar31;
  auVar55._0_4_ = local_e8[0x1a];
  auVar55._8_4_ =
       fVar18 * *(float *)(lVar37 + 0x4c) + fVar24 * *(float *)(lVar37 + 0x5c) + fVar38 * fStack_16c
  ;
  auVar55._12_4_ = local_e8[0x1b];
  auVar27._4_4_ = fVar53 + fVar56;
  auVar27._0_4_ = fVar56 + fVar53;
  auVar27._8_4_ = fVar31;
  auVar27._12_4_ = local_e8[0x1b];
  auVar27 = rcpps(auVar55,auVar27);
  lVar1 = *(long *)(param_3 + 0x26);
  local_e8[0x17] = ((float)0x40000000 - local_e8[0x1b] * auVar27._12_4_) * auVar27._12_4_;
  local_e8[0x2f] = local_e8[0x1b] + *(float *)(param_2 + 0xc4);
  local_e8[0x1c] = param_3[0x1c];
  local_e8[0x1d] = param_3[0x1d];
  local_e8[0x1e] = param_3[0x1e];
  local_e8[0x1f] = param_3[0x1f];
  fVar38 = fVar35 * local_e8[0x1d] - fVar11 * local_e8[0x1c];
  fVar11 = fVar11 * local_e8[0x1e] - fVar12 * local_e8[0x1d];
  fVar35 = fVar12 * local_e8[0x1c] - fVar35 * local_e8[0x1e];
  fVar23 = fVar39 * local_e8[0x1c] - fVar36 * local_e8[0x1d];
  fVar24 = fVar40 * local_e8[0x1d] - fVar39 * local_e8[0x1e];
  fVar31 = fVar36 * local_e8[0x1e] - fVar40 * local_e8[0x1c];
  local_e8[0x2e] = 1.0 / local_e8[0x2f];
  local_e8[0x20] = fVar11 * param_3[0x44] + fVar35 * param_3[0x48] + fVar38 * param_3[0x4c];
  local_e8[0x21] = fVar11 * param_3[0x45] + fVar35 * param_3[0x49] + fVar38 * param_3[0x4d];
  local_e8[0x22] = fVar11 * param_3[0x46] + fVar35 * param_3[0x4a] + fVar38 * param_3[0x4e];
  local_e8[0x24] =
       fVar24 * *(float *)(lVar37 + 0x40) + fVar31 * *(float *)(lVar37 + 0x50) + fVar23 * local_178;
  local_e8[0x25] =
       fVar24 * *(float *)(lVar37 + 0x44) + fVar31 * *(float *)(lVar37 + 0x54) + fVar23 * fStack_174
  ;
  local_e8[0x26] =
       fVar24 * *(float *)(lVar37 + 0x48) + fVar31 * *(float *)(lVar37 + 0x58) + fVar23 * fStack_170
  ;
  fVar11 = local_e8[0x20] * local_e8[0x20] * param_3[0x40] +
           local_e8[0x24] * local_e8[0x24] * fVar25;
  fVar12 = local_e8[0x21] * local_e8[0x21] * param_3[0x41] +
           local_e8[0x25] * local_e8[0x25] * fVar32;
  fVar18 = local_e8[0x22] * local_e8[0x22] * param_3[0x42] +
           local_e8[0x26] * local_e8[0x26] * fVar34;
  fVar25 = param_3[0x5c];
  fVar32 = param_3[0x5d];
  fVar34 = param_3[0x5e];
  fVar35 = fVar18 + fVar11;
  fVar38 = fVar33 + fVar12;
  fVar11 = fVar11 + fVar18;
  fVar12 = fVar12 + fVar33;
  auVar29._0_4_ = fVar38 + fVar35;
  auVar29._4_4_ = fVar35 + fVar38;
  auVar29._8_4_ = fVar12 + fVar11;
  auVar29._12_4_ = fVar11 + fVar12;
  auVar45._4_4_ = auVar29._8_4_;
  auVar45._0_4_ = local_e8[0x26];
  auVar45._8_4_ =
       fVar24 * *(float *)(lVar37 + 0x4c) + fVar31 * *(float *)(lVar37 + 0x5c) + fVar23 * fStack_16c
  ;
  auVar45._12_4_ = auVar29._12_4_;
  auVar27 = rcpps(auVar45,auVar29);
  local_e8[0x27] = auVar29._12_4_;
  fVar35 = *(float *)(lVar1 + 0x20);
  fVar38 = *(float *)(lVar1 + 0x24);
  fVar11 = *(float *)(lVar1 + 0x28);
  local_e8[0x23] = ((float)0x40000000 - auVar29._12_4_ * auVar27._12_4_) * auVar27._12_4_;
  local_e8[0x2c] = local_e8[0x23];
  local_e8[0x2d] = auVar29._12_4_;
  fVar12 = param_3[0x58] - *(float *)(lVar1 + 0x10);
  fVar18 = param_3[0x59] - *(float *)(lVar1 + 0x14);
  fVar23 = param_3[0x5a] - *(float *)(lVar1 + 0x18);
  param_4[0xf] = local_e8[0x16] * fVar34 + local_e8[0x1a] * fVar11 + local_e8[0x12] * fVar23 +
                 local_e8[0x15] * fVar32 + local_e8[0x19] * fVar38 + local_e8[0x11] * fVar18 +
                 local_e8[0x14] * fVar25 + local_e8[0x18] * fVar35 + local_e8[0x10] * fVar12 +
                 param_4[0xf];
  param_4[0xe] = fVar34 * local_e8[0x22] + fVar11 * local_e8[0x26] + fVar23 * local_e8[0x1e] +
                 fVar32 * local_e8[0x21] + fVar38 * local_e8[0x25] + fVar18 * local_e8[0x1d] +
                 fVar25 * local_e8[0x20] + fVar35 * local_e8[0x24] + fVar12 * local_e8[0x1c] +
                 param_4[0xe];
  lVar37 = *(long *)(param_3 + 0x24);
  if (lVar37 == *(long *)(param_3 + 0xc)) {
    fVar25 = param_3[0x43];
    fVar32 = *(float *)(lVar37 + 0x3c);
    fVar34 = fVar41 * local_e8[0x20] * param_3[0x40] +
             local_e8[0x24] * fVar19 * *(float *)(lVar37 + 0x30) +
             (fVar32 + fVar25) * local_e8[0x1c] * fVar5;
    fVar35 = fVar43 * local_e8[0x21] * param_3[0x41] +
             local_e8[0x25] * fVar8 * *(float *)(lVar37 + 0x34) +
             (fVar32 + fVar25) * local_e8[0x1d] * fVar6;
    fStack_160 = fVar44 * local_e8[0x22] * param_3[0x42] +
                 local_e8[0x26] * fVar10 * *(float *)(lVar37 + 0x38) +
                 (fVar32 + fVar25) * local_e8[0x1e] * fVar13;
  }
  else {
    fVar25 = param_3[0x43];
    fVar34 = fVar41 * local_e8[0x20] * param_3[0x40] + fVar25 * local_e8[0x1c] * fVar5;
    fVar35 = fVar43 * local_e8[0x21] * param_3[0x41] + fVar25 * local_e8[0x1d] * fVar6;
    fStack_160 = fVar44 * local_e8[0x22] * param_3[0x42] + fVar25 * local_e8[0x1e] * fVar13;
  }
  fStack_160 = fStack_160 + fVar35 + fVar34;
  fVar25 = param_4[4];
  if (fVar25 != 0.0) {
    fVar32 = param_3[0x40];
    fVar34 = param_3[0x41];
    fVar35 = param_3[0x42];
    lVar37 = *(long *)(param_3 + 0xc);
    fVar23 = param_3[0x43] * fVar25;
    fVar38 = *(float *)(lVar37 + 0x30);
    fVar11 = *(float *)(lVar37 + 0x34);
    fVar12 = *(float *)(lVar37 + 0x38);
    fVar18 = fVar25 * *(float *)(lVar37 + 0x3c);
    param_3[0x38] = fVar23 * fVar42 + param_3[0x38];
    param_3[0x39] = fVar23 * fVar47 + param_3[0x39];
    param_3[0x3a] = fVar23 * fVar54 + param_3[0x3a];
    param_3[0x3b] = fVar23 * fVar9 + param_3[0x3b];
    *(float *)(lVar37 + 0x10) = *(float *)(lVar37 + 0x10) - fVar18 * fVar42;
    *(float *)(lVar37 + 0x14) = *(float *)(lVar37 + 0x14) - fVar18 * fVar47;
    *(float *)(lVar37 + 0x18) = *(float *)(lVar37 + 0x18) - fVar18 * fVar54;
    *(float *)(lVar37 + 0x1c) = *(float *)(lVar37 + 0x1c) - fVar18 * fVar9;
    param_3[0x3c] = fVar50 * fVar32 * fVar25 + param_3[0x3c];
    param_3[0x3d] = fVar51 * fVar34 * fVar25 + param_3[0x3d];
    param_3[0x3e] = fVar52 * fVar35 * fVar25 + param_3[0x3e];
    param_3[0x3f] =
         ((float)0x40000000 - fVar17 * auVar21._12_4_) * auVar21._12_4_ * fVar23 + param_3[0x3f];
    *(float *)(lVar37 + 0x20) = fVar25 * fVar38 * fVar46 + *(float *)(lVar37 + 0x20);
    *(float *)(lVar37 + 0x24) = fVar25 * fVar11 * fVar48 + *(float *)(lVar37 + 0x24);
    *(float *)(lVar37 + 0x28) = fVar25 * fVar12 * fVar49 + *(float *)(lVar37 + 0x28);
    *(float *)(lVar37 + 0x2c) = fVar18 * fVar17 + *(float *)(lVar37 + 0x2c);
  }
  fVar9 = param_4[0xd];
  if (fVar9 != 0.0) {
    fVar25 = param_3[0x40];
    fVar32 = param_3[0x41];
    fVar34 = param_3[0x42];
    lVar37 = *(long *)(param_3 + 0x24);
    fVar12 = param_3[0x43] * fVar9;
    fVar35 = *(float *)(lVar37 + 0x30);
    fVar38 = *(float *)(lVar37 + 0x34);
    fVar11 = *(float *)(lVar37 + 0x38);
    fVar17 = fVar9 * *(float *)(lVar37 + 0x3c);
    param_3[0x38] = fVar12 * local_e8[0x10] + param_3[0x38];
    param_3[0x39] = fVar12 * local_e8[0x11] + param_3[0x39];
    param_3[0x3a] = fVar12 * local_e8[0x12] + param_3[0x3a];
    param_3[0x3b] = fVar12 * local_e8[0x13] + param_3[0x3b];
    *(float *)(lVar37 + 0x10) = *(float *)(lVar37 + 0x10) - fVar17 * local_e8[0x10];
    *(float *)(lVar37 + 0x14) = *(float *)(lVar37 + 0x14) - fVar17 * local_e8[0x11];
    *(float *)(lVar37 + 0x18) = *(float *)(lVar37 + 0x18) - fVar17 * local_e8[0x12];
    *(float *)(lVar37 + 0x1c) = *(float *)(lVar37 + 0x1c) - fVar17 * local_e8[0x13];
    param_3[0x3c] = local_e8[0x14] * fVar25 * fVar9 + param_3[0x3c];
    param_3[0x3d] = local_e8[0x15] * fVar32 * fVar9 + param_3[0x3d];
    param_3[0x3e] = local_e8[0x16] * fVar34 * fVar9 + param_3[0x3e];
    param_3[0x3f] = local_e8[0x17] * fVar12 + param_3[0x3f];
    *(float *)(lVar37 + 0x20) = fVar9 * fVar35 * local_e8[0x18] + *(float *)(lVar37 + 0x20);
    *(float *)(lVar37 + 0x24) = fVar9 * fVar38 * local_e8[0x19] + *(float *)(lVar37 + 0x24);
    *(float *)(lVar37 + 0x28) = fVar9 * fVar11 * local_e8[0x1a] + *(float *)(lVar37 + 0x28);
    *(float *)(lVar37 + 0x2c) = fVar17 * local_e8[0x1b] + *(float *)(lVar37 + 0x2c);
  }
  fVar9 = param_3[0x2b] + param_3[0x13];
  local_e8[3] = *(float *)(param_2 + 0x74) * fVar9 + param_3[0x13] * *(float *)(param_2 + 0x70);
  local_e8[0x2b] = fVar9 * *(float *)(param_2 + 0xd8) + param_3[0x2b] * *(float *)(param_2 + 0xd4);
  param_4[2] = 0.0;
  param_4[0xb] = 0.0;
  lVar37 = *(long *)(param_3 + 0xc);
  fVar25 = param_3[0x38];
  fVar32 = param_3[0x39];
  fVar34 = param_3[0x3a];
  fVar35 = param_3[0x3c];
  fVar38 = param_3[0x3d];
  fVar11 = param_3[0x3e];
  fVar17 = fVar25 - *(float *)(lVar37 + 0x10);
  fVar12 = fVar32 - *(float *)(lVar37 + 0x14);
  fVar18 = fVar34 - *(float *)(lVar37 + 0x18);
  fVar9 = *param_1;
  local_e8[8] = param_3[0x14];
  local_e8[0] = fVar52 * fVar11 + fVar49 * *(float *)(lVar37 + 0x28) + fVar54 * fVar18 +
                fVar51 * fVar38 + fVar48 * *(float *)(lVar37 + 0x24) + fVar47 * fVar12 +
                fVar50 * fVar35 + fVar46 * *(float *)(lVar37 + 0x20) + fVar42 * fVar17;
  local_e8[2] = fVar44 * fVar11 + *(float *)(lVar37 + 0x28) * fVar10 + fVar18 * fVar13 +
                fVar43 * fVar38 + *(float *)(lVar37 + 0x24) * fVar8 + fVar12 * fVar6 +
                fVar41 * fVar35 + *(float *)(lVar37 + 0x20) * fVar19 + fVar17 * fVar5 +
                param_4[5] * 0.25;
  local_e8[10] = ABS(local_e8[3]) * fVar9;
  if (*(char *)(param_3 + 0x16) == '\0') {
    param_4[6] = 0.0;
    fVar42 = *param_4;
    fVar9 = *param_1;
    fVar47 = param_3[0x10];
    local_e8[1] = fVar42;
    local_e8[8] = local_e8[8] * fVar9;
    fVar25 = param_3[0x38];
    fVar32 = param_3[0x39];
    fVar34 = param_3[0x3a];
    fVar35 = param_3[0x3c];
    fVar38 = param_3[0x3d];
    fVar11 = param_3[0x3e];
  }
  else {
    fVar42 = -local_e8[0];
    fVar47 = param_3[0x10];
    fVar54 = fVar14 * local_e8[7] * 0.5 * (param_4[6] * 0.5 + local_e8[0]);
    fVar17 = local_e8[7] * fVar47 * local_e8[10];
    local_e8[1] = fVar54;
    if ((fVar17 < ABS(fVar54)) && (local_e8[1] = fVar17, fVar54 <= 0.0)) {
      local_e8[1] = -fVar17;
    }
    local_e8[8] = 0.0;
    local_e8[1] = fVar42 - local_e8[1];
  }
  if (param_3[0x11] != 0.0) {
    fVar42 = SQRT(fVar42 * fVar42 + local_e8[2] * local_e8[2]) * param_3[0x11] + fVar47;
    if (param_3[0x12] <= fVar42) {
      fVar42 = param_3[0x12];
    }
    fVar47 = 0.0;
    if (0.0 <= fVar42) {
      fVar47 = fVar42;
    }
  }
  local_e8[10] = local_e8[10] * fVar47;
  lVar37 = *(long *)(param_3 + 0x24);
  local_e8[0xb] = local_e8[10];
  fVar25 = fVar25 - *(float *)(lVar37 + 0x10);
  fVar32 = fVar32 - *(float *)(lVar37 + 0x14);
  fVar34 = fVar34 - *(float *)(lVar37 + 0x18);
  local_e8[0xc] = 1.0 / (local_e8[10] + 1.4210855e-14);
  local_e8[8] = (1.0 / local_e8[7]) * local_e8[1] + local_e8[8];
  local_e8[0xd] = local_e8[0xc];
  local_e8[0x28] =
       local_e8[0x16] * fVar11 + local_e8[0x1a] * *(float *)(lVar37 + 0x28) +
       local_e8[0x12] * fVar34 +
       local_e8[0x15] * fVar38 + local_e8[0x19] * *(float *)(lVar37 + 0x24) +
       local_e8[0x11] * fVar32 +
       local_e8[0x14] * fVar35 + local_e8[0x18] * *(float *)(lVar37 + 0x20) +
       local_e8[0x10] * fVar25;
  local_e8[0x30] = param_3[0x2c];
  local_e8[0x2a] =
       fVar11 * local_e8[0x22] + *(float *)(lVar37 + 0x28) * local_e8[0x26] +
       fVar34 * local_e8[0x1e] +
       fVar38 * local_e8[0x21] + *(float *)(lVar37 + 0x24) * local_e8[0x25] +
       fVar32 * local_e8[0x1d] +
       fVar35 * local_e8[0x20] + *(float *)(lVar37 + 0x20) * local_e8[0x24] +
       fVar25 * local_e8[0x1c] + param_4[0xe] * 0.25;
  fVar42 = ABS(local_e8[0x2b]) * fVar9;
  if (*(char *)(param_3 + 0x2e) == '\0') {
    param_4[0xf] = 0.0;
    fVar47 = param_4[9];
    fVar9 = *param_1;
    local_e8[0x29] = fVar47;
    local_e8[0x32] = param_3[0x28];
    local_e8[0x30] = local_e8[0x30] * fVar9;
    fVar54 = fVar47;
  }
  else {
    fVar47 = -local_e8[0x28];
    fVar32 = local_e8[0x23] * local_e8[0x2f] * 0.5 * (param_4[0xf] * 0.5 + local_e8[0x28]);
    local_e8[0x32] = param_3[0x28];
    fVar25 = local_e8[0x32] * local_e8[0x2f] * fVar42;
    fVar54 = fVar32;
    if ((fVar25 < ABS(fVar32)) && (fVar54 = fVar25, fVar32 <= 0.0)) {
      fVar54 = -fVar25;
    }
    local_e8[0x30] = 0.0;
    local_e8[0x29] = fVar47 - fVar54;
    fVar54 = fVar47 - fVar54;
  }
  if (param_3[0x29] != 0.0) {
    fVar47 = SQRT(fVar47 * fVar47 + local_e8[0x2a] * local_e8[0x2a]) * param_3[0x29] +
             local_e8[0x32];
    if (param_3[0x2a] <= fVar47) {
      fVar47 = param_3[0x2a];
    }
    local_e8[0x32] = 0.0;
    if (0.0 <= fVar47) {
      local_e8[0x32] = fVar47;
    }
  }
  local_e8[0x32] = local_e8[0x32] * fVar42;
  local_e8[0x33] = local_e8[0x32];
  local_e8[0x34] = 1.0 / (local_e8[0x32] + 1.4210855e-14);
  fVar42 = param_3[0x2d];
  local_e8[0x35] = local_e8[0x34];
  local_e8[0x30] = (1.0 / local_e8[0x2f]) * fVar54 + local_e8[0x30];
  local_168 = auVar22._12_4_;
  fStack_15c = auVar29._12_4_;
  if (0.0 < param_3[0x15] + fVar42) {
    uVar3 = 0x461c4000461c4000;
    fVar47 = fVar9 * *(float *)(param_2 + 0x10) * (ABS(param_3[0x2b]) + ABS(param_3[0x13]));
    if (fVar47 != 0.0) {
      fVar54 = param_3[0x15];
      if (fVar54 <= 0.0) {
        fVar54 = 0.0;
      }
      if (fVar42 <= 0.0) {
        fVar42 = 0.0;
      }
      fVar54 = (float)(~-(uint)(fVar47 < fVar54) & 0x3f800000 |
                      (uint)(fVar54 * (1.0 / fVar47)) & -(uint)(fVar47 < fVar54));
      lVar37 = 0x461c4000;
      fVar9 = SUB124(ZEXT812(0x461c4000),0);
      fVar42 = (float)(~-(uint)(fVar47 < fVar42) & 0x3f800000 |
                      (uint)((1.0 / fVar47) * fVar42) & -(uint)(fVar47 < fVar42));
      fVar47 = fVar9;
      if (fVar54 <= fVar9) {
        fVar47 = fVar54;
      }
      if (fVar42 <= fVar9) {
        auVar2._4_8_ = SUB128(ZEXT812(0x461c4000),4);
        auVar2._0_4_ = fVar42;
        lVar37 = auVar2._0_8_;
      }
      uVar3 = (ulong)(uint)fVar47 | lVar37 << 0x20;
    }
    fVar42 = (float)uVar3;
    local_168 = auVar22._12_4_ * fVar42;
    fVar47 = (float)(uVar3 >> 0x20);
    fStack_15c = auVar29._12_4_ * fVar47;
    fStack_160 = SQRT(fVar47 * fVar42) * fStack_160;
    local_e8[5] = fVar42 * auVar22._12_4_;
    local_e8[4] = fVar14 / fVar42;
    local_e8[0x2d] = fVar47 * auVar29._12_4_;
    local_e8[0x2c] = local_e8[0x23] / fVar47;
  }
  fVar42 = fStack_15c * local_168;
  fVar47 = fStack_160 * fStack_160;
  auVar16._0_4_ = fVar42 - fVar47;
  auVar16._4_4_ = fVar42 - fVar47;
  auVar16._8_4_ = fVar42 - fVar47;
  auVar16._12_4_ = fVar42 - fVar47;
  uVar3 = CONCAT44(auVar16._4_4_,auVar16._0_4_);
  auVar30._0_8_ = uVar3 & 0x7fffffff7fffffff;
  auVar30._8_4_ = ABS(auVar16._8_4_);
  auVar30._12_4_ = ABS(auVar16._12_4_);
  if (ABS(auVar16._0_4_) <= 0.0) {
    fStack_15c = 1.0;
    fVar42 = 0.0;
    fVar47 = 0.0;
    local_168 = 1.0;
  }
  else {
    auVar21 = rcpps(auVar30,auVar16);
    fVar47 = ((float)0x40000000 - auVar16._0_4_ * auVar21._0_4_) * auVar21._0_4_ *
             (float)((uint)fStack_160 ^ SUB124(ZEXT812(0x8000000080000000),0));
    fVar42 = ((float)0x40000000 - auVar16._4_4_ * auVar21._4_4_) * auVar21._4_4_ *
             (float)((uint)fStack_160 ^ SUB124(ZEXT812(0x8000000080000000),4));
    fStack_15c = ((float)0x40000000 - auVar16._8_4_ * auVar21._8_4_) * auVar21._8_4_ * fStack_15c;
    local_168 = ((float)0x40000000 - auVar16._12_4_ * auVar21._12_4_) * auVar21._12_4_ * local_168;
  }
  local_e8[9] = -(fVar42 * local_e8[0x2a] + fStack_15c * local_e8[2]);
  local_e8[0x31] = -(local_168 * local_e8[0x2a] + local_e8[2] * fVar47);
  fVar42 = local_e8[9] * local_e8[0xc] * local_e8[9] * local_e8[0xc] +
           local_e8[0xc] * local_e8[8] * local_e8[0xc] * local_e8[8];
  fVar47 = local_e8[0x31] * local_e8[0x34] * local_e8[0x31] * local_e8[0x34] +
           local_e8[0x30] * local_e8[0x34] * local_e8[0x30] * local_e8[0x34];
  if (param_3[0x30] <= ABS(local_e8[0])) {
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[0xe] = 0.0;
    param_4[0xf] = 0.0;
  }
  if (fVar42 <= 1.0) {
    if (fVar47 <= 1.0) {
      fVar42 = local_e8[0xc] * local_e8[9];
      fVar47 = local_e8[0xc] * local_e8[8];
      if (fVar42 * fVar42 + fVar47 * fVar47 < 1.0) {
        local_e8[9] = -local_e8[2] * local_e8[4];
      }
      else {
        fVar42 = fVar42 * *(float *)(param_2 + 0x58);
        fVar54 = *(float *)(param_2 + 0x14) * fVar47;
        fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
        fVar54 = 0.0;
        fVar25 = fVar42;
        fVar32 = 0.0;
        if (fVar9 <= 1.0) {
          fVar34 = *(float *)(param_2 + 0x54);
          fVar32 = fVar42 * fVar34;
          fVar54 = *(float *)(param_2 + 0x18) * fVar47;
          fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
          if (fVar25 <= 1.0) {
            fVar42 = fVar32 * fVar34;
            fVar54 = *(float *)(param_2 + 0x1c) * fVar47;
            fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
            fVar54 = fVar25;
            fVar25 = fVar42;
            if (fVar9 <= 1.0) {
              fVar32 = fVar42 * fVar34;
              fVar54 = *(float *)(param_2 + 0x20) * fVar47;
              fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
              if (1.0 < fVar25) goto LAB_01413e36;
              fVar42 = fVar32 * fVar34;
              fVar54 = *(float *)(param_2 + 0x24) * fVar47;
              fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
              fVar54 = fVar25;
              fVar25 = fVar42;
              if (fVar9 <= 1.0) {
                fVar32 = fVar42 * fVar34;
                fVar54 = *(float *)(param_2 + 0x28) * fVar47;
                fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
                if (1.0 < fVar25) goto LAB_01413e36;
                fVar42 = fVar32 * fVar34;
                fVar54 = *(float *)(param_2 + 0x2c) * fVar47;
                fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
                fVar54 = fVar25;
                fVar25 = fVar42;
                if (fVar9 <= 1.0) {
                  fVar32 = fVar42 * fVar34;
                  fVar54 = *(float *)(param_2 + 0x30) * fVar47;
                  fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
                  if (1.0 < fVar25) goto LAB_01413e36;
                  fVar42 = fVar32 * fVar34;
                  fVar54 = *(float *)(param_2 + 0x34) * fVar47;
                  fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
                  fVar54 = fVar25;
                  fVar25 = fVar42;
                  if (fVar9 <= 1.0) {
                    fVar32 = fVar42 * fVar34;
                    fVar54 = *(float *)(param_2 + 0x38) * fVar47;
                    fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
                    if (1.0 < fVar25) goto LAB_01413e36;
                    fVar42 = fVar32 * fVar34;
                    fVar54 = *(float *)(param_2 + 0x3c) * fVar47;
                    fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
                    fVar54 = fVar25;
                    fVar25 = fVar42;
                    if (fVar9 <= 1.0) {
                      fVar32 = fVar42 * fVar34;
                      fVar54 = *(float *)(param_2 + 0x40) * fVar47;
                      fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
                      if (1.0 < fVar25) goto LAB_01413e36;
                      fVar42 = fVar32 * fVar34;
                      fVar54 = *(float *)(param_2 + 0x44) * fVar47;
                      fVar9 = fVar42 * fVar42 + fVar54 * fVar54;
                      fVar54 = fVar25;
                      fVar25 = fVar42;
                      if (fVar9 <= 1.0) {
                        fVar32 = fVar42 * fVar34;
                        fVar54 = *(float *)(param_2 + 0x48) * fVar47;
                        fVar25 = fVar32 * fVar32 + fVar54 * fVar54;
                        if (1.0 < fVar25) goto LAB_01413e36;
                        fVar35 = fVar32 * fVar34;
                        fVar42 = *(float *)(param_2 + 0x4c) * fVar47;
                        fVar42 = fVar35 * fVar35 + fVar42 * fVar42;
                        fVar54 = fVar25;
                        fVar9 = fVar42;
                        fVar25 = fVar35;
                        if (fVar42 <= 1.0) {
                          fVar25 = fVar34 * fVar35;
                          fVar47 = fVar47 * *(float *)(param_2 + 0x50);
                          fVar9 = fVar25 * fVar25 + fVar47 * fVar47;
                          fVar54 = fVar42;
                          fVar32 = fVar35;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_01413e36:
            fVar54 = fVar9;
            fVar9 = fVar25;
            fVar25 = fVar32;
            fVar32 = fVar42;
          }
        }
        fVar42 = (SQRT(fVar9) - 1.0) - (SQRT(fVar54) - 1.0);
        if (1.1920929e-07 < ABS(fVar42)) {
          fVar42 = 1.0 / fVar42;
        }
        else {
          fVar42 = 8388608.0;
        }
        fVar42 = (fVar32 * (SQRT(fVar9) - 1.0) - fVar25 * (SQRT(fVar54) - 1.0)) * fVar42;
        if (fVar42 <= -1.1) {
          fVar42 = -1.1;
        }
        if (1.1 <= fVar42) {
          fVar42 = 1.1;
        }
        fVar42 = ABS(fVar42 * local_e8[10]);
        if (local_e8[9] <= -fVar42) {
          local_e8[9] = -fVar42;
        }
        if (fVar42 <= local_e8[9]) {
          local_e8[9] = fVar42;
        }
      }
      fVar47 = local_e8[0x34] * local_e8[0x30];
      fVar42 = local_e8[0x34] * local_e8[0x31];
      if (fVar47 * fVar47 + fVar42 * fVar42 < 1.0) {
        local_e8[0x31] = -(local_e8[9] * fStack_160 + local_e8[0x2a]) * local_e8[0x2c];
      }
      else {
        fVar42 = fVar42 * *(float *)(param_2 + 0xbc);
        fVar54 = *(float *)(param_2 + 0x78) * fVar47;
        fVar32 = fVar54 * fVar54 + fVar42 * fVar42;
        fVar54 = 0.0;
        fVar9 = fVar32;
        fVar25 = 0.0;
        if (fVar32 <= 1.0) {
          fVar34 = *(float *)(param_2 + 0xb8);
          fVar9 = fVar42 * fVar34;
          fVar54 = *(float *)(param_2 + 0x7c) * fVar47;
          fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
          if (fVar25 <= 1.0) {
            fVar42 = fVar34 * fVar9;
            fVar54 = *(float *)(param_2 + 0x80) * fVar47;
            fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
            fVar54 = fVar9;
            fVar9 = fVar32;
            if (fVar32 <= 1.0) {
              fVar9 = fVar34 * fVar42;
              fVar54 = *(float *)(param_2 + 0x84) * fVar47;
              fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
              if (1.0 < fVar25) goto LAB_01413de0;
              fVar42 = fVar34 * fVar9;
              fVar54 = *(float *)(param_2 + 0x88) * fVar47;
              fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
              fVar54 = fVar9;
              fVar9 = fVar32;
              if (fVar32 <= 1.0) {
                fVar9 = fVar34 * fVar42;
                fVar54 = *(float *)(param_2 + 0x8c) * fVar47;
                fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
                if (1.0 < fVar25) goto LAB_01413de0;
                fVar42 = fVar34 * fVar9;
                fVar54 = *(float *)(param_2 + 0x90) * fVar47;
                fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
                fVar54 = fVar9;
                fVar9 = fVar32;
                if (fVar32 <= 1.0) {
                  fVar9 = fVar34 * fVar42;
                  fVar54 = *(float *)(param_2 + 0x94) * fVar47;
                  fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
                  if (1.0 < fVar25) goto LAB_01413de0;
                  fVar42 = fVar34 * fVar9;
                  fVar54 = *(float *)(param_2 + 0x98) * fVar47;
                  fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
                  fVar54 = fVar9;
                  fVar9 = fVar32;
                  if (fVar32 <= 1.0) {
                    fVar9 = fVar34 * fVar42;
                    fVar54 = *(float *)(param_2 + 0x9c) * fVar47;
                    fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
                    if (1.0 < fVar25) goto LAB_01413de0;
                    fVar42 = fVar34 * fVar9;
                    fVar54 = *(float *)(param_2 + 0xa0) * fVar47;
                    fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
                    fVar54 = fVar9;
                    fVar9 = fVar32;
                    if (fVar32 <= 1.0) {
                      fVar9 = fVar34 * fVar42;
                      fVar54 = *(float *)(param_2 + 0xa4) * fVar47;
                      fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
                      if (1.0 < fVar25) goto LAB_01413de0;
                      fVar42 = fVar34 * fVar9;
                      fVar54 = *(float *)(param_2 + 0xa8) * fVar47;
                      fVar32 = fVar42 * fVar42 + fVar54 * fVar54;
                      fVar54 = fVar9;
                      fVar9 = fVar32;
                      if (fVar32 <= 1.0) {
                        fVar9 = fVar34 * fVar42;
                        fVar54 = *(float *)(param_2 + 0xac) * fVar47;
                        fVar25 = fVar9 * fVar9 + fVar54 * fVar54;
                        if (1.0 < fVar25) goto LAB_01413de0;
                        fVar35 = fVar34 * fVar9;
                        fVar42 = *(float *)(param_2 + 0xb0) * fVar47;
                        fVar32 = fVar35 * fVar35 + fVar42 * fVar42;
                        fVar54 = fVar9;
                        fVar42 = fVar35;
                        fVar9 = fVar32;
                        if (fVar32 <= 1.0) {
                          fVar42 = fVar34 * fVar35;
                          fVar47 = fVar47 * *(float *)(param_2 + 0xb4);
                          fVar9 = fVar42 * fVar42 + fVar47 * fVar47;
                          fVar54 = fVar35;
                          fVar25 = fVar32;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_01413de0:
            fVar54 = fVar42;
            fVar42 = fVar9;
            fVar9 = fVar25;
            fVar25 = fVar32;
          }
        }
        fVar47 = 8388608.0;
        fVar32 = (SQRT(fVar9) - 1.0) - (SQRT(fVar25) - 1.0);
        if (1.1920929e-07 < ABS(fVar32)) {
          fVar47 = 1.0 / fVar32;
        }
        fVar47 = (fVar54 * (SQRT(fVar9) - 1.0) - fVar42 * (SQRT(fVar25) - 1.0)) * fVar47;
        if (fVar47 <= -1.1) {
          fVar47 = -1.1;
        }
        if (1.1 <= fVar47) {
          fVar47 = 1.1;
        }
        fVar42 = ABS(fVar47 * local_e8[0x32]);
        if (local_e8[0x31] <= -fVar42) {
          local_e8[0x31] = -fVar42;
        }
        if (fVar42 <= local_e8[0x31]) {
          local_e8[0x31] = fVar42;
        }
      }
      *param_4 = 0.0;
      param_4[9] = 0.0;
      param_4[1] = 0.0;
      param_4[10] = 0.0;
      param_4[7] = local_e8[0xc] * local_e8[9];
      param_4[8] = local_e8[8] * local_e8[0xc];
      param_4[0x10] = local_e8[0x34] * local_e8[0x31];
      param_4[0x11] = local_e8[0x34] * local_e8[0x30];
      goto LAB_01412f3a;
    }
LAB_0141291e:
    param_4[0xe] = param_4[0xe] * (1.0 / fVar47);
    param_4[0xf] = (1.0 / fVar47) * param_4[0xf];
  }
  else {
    param_4[5] = param_4[5] * (1.0 / fVar42);
    param_4[6] = (1.0 / fVar42) * param_4[6];
    if (1.0 < fVar47) goto LAB_0141291e;
  }
  fVar32 = -1.8446726e+19;
  fVar25 = 1.8446726e+19;
  uVar3 = (ulong)(fVar47 < fVar42);
  uVar4 = (ulong)(fVar42 <= fVar47);
  fVar42 = local_e8[uVar4 * 0x28 + 2];
  fVar47 = local_e8[uVar4 * 0x28 + 8];
  fVar9 = -fVar42 * local_e8[uVar4 * 0x28 + 4];
  fVar54 = local_e8[uVar4 * 0x28 + 0xc] * fVar47;
  local_e8[uVar4 * 0x28 + 9] = fVar9;
  if (fVar54 <= -1.8446726e+19) {
    fVar54 = fVar32;
  }
  fVar34 = local_e8[uVar4 * 0x28 + 0xd] * fVar9;
  if (local_e8[uVar4 * 0x28 + 0xd] * fVar9 <= -1.8446726e+19) {
    fVar34 = fVar32;
  }
  if (1.8446726e+19 <= fVar54) {
    fVar54 = fVar25;
  }
  if (1.8446726e+19 <= fVar34) {
    fVar34 = fVar25;
  }
  param_4[uVar4 * 9 + 8] = fVar54;
  param_4[uVar4 * 9 + 7] = fVar34;
  if (fVar54 * fVar54 + fVar34 * fVar34 < 1.0) {
    local_e8[uVar4 * 0x28 + 0xe] = 0.0;
  }
  else {
    lVar37 = param_2 + 0x10 + uVar4 * 100;
    fVar34 = fVar34 * *(float *)(lVar37 + 0x48);
    fVar38 = *(float *)(lVar37 + 4) * fVar54;
    fVar35 = fVar38 * fVar38 + fVar34 * fVar34;
    if (fVar35 <= 1.0) {
      fVar11 = *(float *)(lVar37 + 0x44);
      local_198 = *(float *)(lVar37 + 8) * fVar54;
      fVar17 = fVar34 * fVar11;
      fVar12 = fVar17 * fVar17 + local_198 * local_198;
      if (fVar12 <= 1.0) {
        fVar34 = fVar11 * fVar17;
        fVar38 = *(float *)(lVar37 + 0xc) * fVar54;
        fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
        fVar18 = fVar34;
        fVar23 = fVar12;
        fVar12 = fVar38;
        if (fVar35 <= 1.0) {
          fVar17 = fVar11 * fVar34;
          local_198 = *(float *)(lVar37 + 0x10) * fVar54;
          fVar12 = fVar17 * fVar17 + local_198 * local_198;
          if (1.0 < fVar12) goto LAB_01413685;
          fVar34 = fVar11 * fVar17;
          fVar38 = *(float *)(lVar37 + 0x14) * fVar54;
          fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
          fVar18 = fVar34;
          fVar23 = fVar12;
          fVar12 = fVar38;
          if (fVar35 <= 1.0) {
            fVar17 = fVar11 * fVar34;
            local_198 = *(float *)(lVar37 + 0x18) * fVar54;
            fVar12 = fVar17 * fVar17 + local_198 * local_198;
            if (1.0 < fVar12) goto LAB_01413685;
            fVar34 = fVar11 * fVar17;
            fVar38 = *(float *)(lVar37 + 0x1c) * fVar54;
            fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
            fVar18 = fVar34;
            fVar23 = fVar12;
            fVar12 = fVar38;
            if (fVar35 <= 1.0) {
              fVar17 = fVar11 * fVar34;
              local_198 = *(float *)(lVar37 + 0x20) * fVar54;
              fVar12 = fVar17 * fVar17 + local_198 * local_198;
              if (1.0 < fVar12) goto LAB_01413685;
              fVar34 = fVar11 * fVar17;
              fVar38 = *(float *)(lVar37 + 0x24) * fVar54;
              fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
              fVar18 = fVar34;
              fVar23 = fVar12;
              fVar12 = fVar38;
              if (fVar35 <= 1.0) {
                fVar17 = fVar11 * fVar34;
                local_198 = *(float *)(lVar37 + 0x28) * fVar54;
                fVar12 = fVar17 * fVar17 + local_198 * local_198;
                if (1.0 < fVar12) goto LAB_01413685;
                fVar34 = fVar11 * fVar17;
                fVar38 = *(float *)(lVar37 + 0x2c) * fVar54;
                fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
                fVar18 = fVar34;
                fVar23 = fVar12;
                fVar12 = fVar38;
                if (fVar35 <= 1.0) {
                  fVar17 = fVar11 * fVar34;
                  local_198 = *(float *)(lVar37 + 0x30) * fVar54;
                  fVar12 = fVar17 * fVar17 + local_198 * local_198;
                  if (1.0 < fVar12) goto LAB_01413685;
                  fVar34 = fVar11 * fVar17;
                  fVar38 = *(float *)(lVar37 + 0x34) * fVar54;
                  fVar35 = fVar34 * fVar34 + fVar38 * fVar38;
                  fVar18 = fVar34;
                  fVar23 = fVar12;
                  fVar12 = fVar38;
                  if (fVar35 <= 1.0) {
                    fVar17 = fVar11 * fVar34;
                    local_198 = *(float *)(lVar37 + 0x38) * fVar54;
                    fVar12 = fVar17 * fVar17 + local_198 * local_198;
                    if (1.0 < fVar12) goto LAB_01413685;
                    fVar38 = fVar11 * fVar17;
                    fVar24 = *(float *)(lVar37 + 0x3c) * fVar54;
                    fVar34 = fVar38 * fVar38 + fVar24 * fVar24;
                    fVar18 = fVar38;
                    fVar23 = fVar12;
                    fVar35 = fVar34;
                    fVar12 = fVar24;
                    if (fVar34 <= 1.0) {
                      fVar18 = fVar11 * fVar38;
                      fVar12 = fVar54 * *(float *)(lVar37 + 0x40);
                      fVar35 = fVar12 * fVar12 + fVar18 * fVar18;
                      fVar23 = fVar34;
                      fVar17 = fVar38;
                      local_198 = fVar24;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_01413685:
        fVar18 = fVar17;
        fVar23 = fVar35;
        fVar17 = fVar34;
        fVar35 = fVar12;
        fVar12 = local_198;
        local_198 = fVar38;
      }
    }
    else {
      local_198 = 0.0;
      fVar18 = fVar34;
      fVar23 = 0.0;
      fVar17 = 0.0;
      fVar12 = fVar38;
    }
    fVar54 = (SQRT(fVar35) - 1.0) - (SQRT(fVar23) - 1.0);
    if (1.1920929e-07 < ABS(fVar54)) {
      fVar54 = 1.0 / fVar54;
    }
    else {
      fVar54 = 8388608.0;
    }
    fVar34 = (SQRT(fVar35) - 1.0) * fVar54;
    fVar54 = -(SQRT(fVar23) - 1.0) * fVar54;
    fVar35 = fVar17 * fVar34 + fVar18 * fVar54;
    fVar54 = fVar34 * local_198 + fVar54 * fVar12;
    if (fVar35 <= -1.1) {
      fVar35 = -1.1;
    }
    if (fVar54 <= -1.1) {
      fVar54 = -1.1;
    }
    if (1.1 <= fVar35) {
      fVar35 = 1.1;
    }
    if (1.1 <= fVar54) {
      fVar54 = 1.1;
    }
    fVar54 = fVar54 * local_e8[uVar4 * 0x28 + 10];
    fVar35 = fVar35 * local_e8[uVar4 * 0x28 + 0xb];
    local_e8[uVar4 * 0x28 + 8] = fVar54;
    fVar47 = fVar47 - fVar54;
    fVar54 = local_e8[uVar4 * 0x28];
    local_e8[uVar4 * 0x28 + 9] = fVar35;
    local_e8[uVar4 * 0x28 + 0xe] = fVar47;
    fVar42 = fVar42 * fVar42 + fVar54 * fVar54;
    if (1.1920929e-07 < ABS(fVar42)) {
      fVar42 = 1.0 / fVar42;
    }
    else {
      fVar42 = 8388608.0;
    }
    fVar47 = local_e8[uVar4 * 0x28 + 10] * local_e8[uVar4 * 0x28 + 7] * fVar47;
    fVar54 = local_e8[uVar4 * 0x28 + 0xb] * local_e8[uVar4 * 0x28 + 5] * (fVar9 - fVar35);
    param_4[uVar4 * 9 + 2] = SQRT((fVar54 * fVar54 + fVar47 * fVar47) * fVar42);
    fVar9 = fVar35;
  }
  local_e8[uVar3 * 0x28 + 2] = fVar9 * fStack_160 + local_e8[uVar3 * 0x28 + 2];
  fVar42 = local_e8[uVar3 * 0x28 + 2];
  fVar47 = local_e8[uVar3 * 0x28 + 8];
  fVar9 = -fVar42 * local_e8[uVar3 * 0x28 + 4];
  local_e8[uVar3 * 0x28 + 9] = fVar9;
  fVar54 = local_e8[uVar3 * 0x28 + 0xd] * fVar9;
  if (local_e8[uVar3 * 0x28 + 0xd] * fVar9 <= -1.8446726e+19) {
    fVar54 = fVar32;
  }
  if (1.8446726e+19 <= fVar54) {
    fVar54 = fVar25;
  }
  fVar34 = local_e8[uVar3 * 0x28 + 0xc];
  param_4[uVar3 * 9 + 7] = fVar54;
  fVar34 = fVar34 * fVar47;
  if (fVar34 <= -1.8446726e+19) {
    fVar34 = fVar32;
  }
  if (1.8446726e+19 <= fVar34) {
    fVar34 = fVar25;
  }
  param_4[uVar3 * 9 + 8] = fVar34;
  if (fVar54 * fVar54 + fVar34 * fVar34 < 1.0) {
    local_e8[uVar3 * 0x28 + 0xe] = 0.0;
  }
  else {
    lVar37 = param_2 + 0x10 + uVar3 * 100;
    fVar54 = fVar54 * *(float *)(lVar37 + 0x48);
    fVar35 = *(float *)(lVar37 + 4) * fVar34;
    fVar17 = fVar35 * fVar35 + fVar54 * fVar54;
    fVar25 = 0.0;
    fVar32 = fVar17;
    fVar38 = 0.0;
    fVar11 = 0.0;
    if (fVar17 <= 1.0) {
      fVar12 = *(float *)(lVar37 + 0x44);
      fVar18 = fVar54 * fVar12;
      fVar38 = *(float *)(lVar37 + 8) * fVar34;
      fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
      if (fVar11 <= 1.0) {
        fVar54 = fVar12 * fVar18;
        fVar35 = *(float *)(lVar37 + 0xc) * fVar34;
        fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
        fVar25 = fVar38;
        fVar32 = fVar17;
        fVar38 = fVar18;
        if (fVar17 <= 1.0) {
          fVar18 = fVar12 * fVar54;
          fVar38 = *(float *)(lVar37 + 0x10) * fVar34;
          fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
          if (1.0 < fVar11) goto LAB_014136f7;
          fVar54 = fVar12 * fVar18;
          fVar35 = *(float *)(lVar37 + 0x14) * fVar34;
          fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
          fVar25 = fVar38;
          fVar32 = fVar17;
          fVar38 = fVar18;
          if (fVar17 <= 1.0) {
            fVar18 = fVar12 * fVar54;
            fVar38 = *(float *)(lVar37 + 0x18) * fVar34;
            fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
            if (1.0 < fVar11) goto LAB_014136f7;
            fVar54 = fVar12 * fVar18;
            fVar35 = *(float *)(lVar37 + 0x1c) * fVar34;
            fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
            fVar25 = fVar38;
            fVar32 = fVar17;
            fVar38 = fVar18;
            if (fVar17 <= 1.0) {
              fVar18 = fVar12 * fVar54;
              fVar38 = *(float *)(lVar37 + 0x20) * fVar34;
              fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
              if (1.0 < fVar11) goto LAB_014136f7;
              fVar54 = fVar12 * fVar18;
              fVar35 = *(float *)(lVar37 + 0x24) * fVar34;
              fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
              fVar25 = fVar38;
              fVar32 = fVar17;
              fVar38 = fVar18;
              if (fVar17 <= 1.0) {
                fVar18 = fVar12 * fVar54;
                fVar38 = *(float *)(lVar37 + 0x28) * fVar34;
                fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
                if (1.0 < fVar11) goto LAB_014136f7;
                fVar54 = fVar12 * fVar18;
                fVar35 = *(float *)(lVar37 + 0x2c) * fVar34;
                fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
                fVar25 = fVar38;
                fVar32 = fVar17;
                fVar38 = fVar18;
                if (fVar17 <= 1.0) {
                  fVar18 = fVar12 * fVar54;
                  fVar38 = *(float *)(lVar37 + 0x30) * fVar34;
                  fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
                  if (1.0 < fVar11) goto LAB_014136f7;
                  fVar54 = fVar12 * fVar18;
                  fVar35 = *(float *)(lVar37 + 0x34) * fVar34;
                  fVar17 = fVar54 * fVar54 + fVar35 * fVar35;
                  fVar25 = fVar38;
                  fVar32 = fVar17;
                  fVar38 = fVar18;
                  if (fVar17 <= 1.0) {
                    fVar18 = fVar12 * fVar54;
                    fVar38 = *(float *)(lVar37 + 0x38) * fVar34;
                    fVar11 = fVar18 * fVar18 + fVar38 * fVar38;
                    if (1.0 < fVar11) goto LAB_014136f7;
                    fVar17 = fVar12 * fVar18;
                    fVar24 = *(float *)(lVar37 + 0x3c) * fVar34;
                    fVar23 = fVar17 * fVar17 + fVar24 * fVar24;
                    fVar25 = fVar38;
                    fVar32 = fVar23;
                    fVar35 = fVar24;
                    fVar38 = fVar18;
                    fVar54 = fVar17;
                    if (fVar23 <= 1.0) {
                      fVar54 = fVar12 * fVar17;
                      fVar35 = fVar34 * *(float *)(lVar37 + 0x40);
                      fVar32 = fVar54 * fVar54 + fVar35 * fVar35;
                      fVar25 = fVar24;
                      fVar38 = fVar17;
                      fVar11 = fVar23;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_014136f7:
        fVar25 = fVar35;
        fVar32 = fVar11;
        fVar35 = fVar38;
        fVar38 = fVar54;
        fVar54 = fVar18;
        fVar11 = fVar17;
      }
    }
    fVar34 = 8388608.0;
    fVar17 = (SQRT(fVar32) - 1.0) - (SQRT(fVar11) - 1.0);
    if (1.1920929e-07 < ABS(fVar17)) {
      fVar34 = 1.0 / fVar17;
    }
    fVar32 = (SQRT(fVar32) - 1.0) * fVar34;
    fVar34 = -(SQRT(fVar11) - 1.0) * fVar34;
    fVar25 = fVar25 * fVar32 + fVar34 * fVar35;
    fVar54 = fVar38 * fVar32 + fVar54 * fVar34;
    if (fVar25 <= -1.1) {
      fVar25 = -1.1;
    }
    if (fVar54 <= -1.1) {
      fVar54 = -1.1;
    }
    if (1.1 <= fVar25) {
      fVar25 = 1.1;
    }
    if (1.1 <= fVar54) {
      fVar54 = 1.1;
    }
    fVar32 = 8388608.0;
    fVar54 = fVar54 * local_e8[uVar3 * 0x28 + 0xb];
    fVar25 = fVar25 * local_e8[uVar3 * 0x28 + 10];
    local_e8[uVar3 * 0x28 + 9] = fVar54;
    fVar47 = fVar47 - fVar25;
    local_e8[uVar3 * 0x28 + 8] = fVar25;
    fVar25 = local_e8[uVar3 * 0x28];
    local_e8[uVar3 * 0x28 + 0xe] = fVar47;
    fVar42 = fVar42 * fVar42 + fVar25 * fVar25;
    if (1.1920929e-07 < ABS(fVar42)) {
      fVar32 = 1.0 / fVar42;
    }
    fVar47 = local_e8[uVar3 * 0x28 + 10] * local_e8[uVar3 * 0x28 + 7] * fVar47;
    fVar42 = local_e8[uVar3 * 0x28 + 5] * local_e8[uVar3 * 0x28 + 0xb] * (fVar9 - fVar54);
    param_4[uVar3 * 9 + 2] = SQRT((fVar42 * fVar42 + fVar47 * fVar47) * fVar32);
    fVar9 = fVar54;
  }
  local_e8[uVar3 * 0x28 + 2] = fStack_160 * fVar9 + local_e8[uVar3 * 0x28 + 2];
  *param_4 = local_e8[7] * local_e8[0xe];
  param_4[9] = local_e8[0x2f] * local_e8[0x36];
  param_4[1] = local_e8[2];
  param_4[10] = local_e8[0x2a];
LAB_01412f3a:
  param_4[4] = local_e8[8];
  param_4[0xd] = local_e8[0x30];
  param_4[3] = local_e8[9] * param_1[1];
  param_4[0xc] = local_e8[0x31] * param_1[1];
  lVar37 = *(long *)(param_3 + 0xc);
  fVar42 = param_3[0x40];
  fVar47 = param_3[0x41];
  fVar54 = param_3[0x42];
  fVar34 = param_3[0x43] * local_e8[9];
  fVar9 = *(float *)(lVar37 + 0x30);
  fVar25 = *(float *)(lVar37 + 0x34);
  fVar32 = *(float *)(lVar37 + 0x38);
  fVar35 = *(float *)(lVar37 + 0x3c) * local_e8[9];
  param_3[0x38] = fVar34 * fVar5 + param_3[0x38];
  param_3[0x39] = fVar34 * fVar6 + param_3[0x39];
  param_3[0x3a] = fVar34 * fVar13 + param_3[0x3a];
  param_3[0x3b] = fVar34 * fVar7 + param_3[0x3b];
  *(float *)(lVar37 + 0x10) = *(float *)(lVar37 + 0x10) - fVar35 * fVar5;
  *(float *)(lVar37 + 0x14) = *(float *)(lVar37 + 0x14) - fVar35 * fVar6;
  *(float *)(lVar37 + 0x18) = *(float *)(lVar37 + 0x18) - fVar35 * fVar13;
  *(float *)(lVar37 + 0x1c) = *(float *)(lVar37 + 0x1c) - fVar35 * fVar7;
  param_3[0x3c] = fVar42 * local_e8[9] * fVar41 + param_3[0x3c];
  param_3[0x3d] = fVar47 * local_e8[9] * fVar43 + param_3[0x3d];
  param_3[0x3e] = fVar54 * local_e8[9] * fVar44 + param_3[0x3e];
  param_3[0x3f] = fVar34 * fVar14 + param_3[0x3f];
  *(float *)(lVar37 + 0x20) = fVar19 * fVar9 * local_e8[9] + *(float *)(lVar37 + 0x20);
  *(float *)(lVar37 + 0x24) = fVar8 * fVar25 * local_e8[9] + *(float *)(lVar37 + 0x24);
  *(float *)(lVar37 + 0x28) = fVar10 * fVar32 * local_e8[9] + *(float *)(lVar37 + 0x28);
  *(float *)(lVar37 + 0x2c) = auVar22._12_4_ * fVar35 + *(float *)(lVar37 + 0x2c);
  lVar37 = *(long *)(param_3 + 0x24);
  fVar42 = param_3[0x40];
  fVar47 = param_3[0x41];
  fVar54 = param_3[0x42];
  fVar34 = param_3[0x43] * local_e8[0x31];
  fVar9 = *(float *)(lVar37 + 0x30);
  fVar25 = *(float *)(lVar37 + 0x34);
  fVar32 = *(float *)(lVar37 + 0x38);
  fVar35 = *(float *)(lVar37 + 0x3c) * local_e8[0x31];
  param_3[0x38] = fVar34 * local_e8[0x1c] + param_3[0x38];
  param_3[0x39] = fVar34 * local_e8[0x1d] + param_3[0x39];
  param_3[0x3a] = fVar34 * local_e8[0x1e] + param_3[0x3a];
  param_3[0x3b] = fVar34 * local_e8[0x1f] + param_3[0x3b];
  *(float *)(lVar37 + 0x10) = *(float *)(lVar37 + 0x10) - fVar35 * local_e8[0x1c];
  *(float *)(lVar37 + 0x14) = *(float *)(lVar37 + 0x14) - fVar35 * local_e8[0x1d];
  *(float *)(lVar37 + 0x18) = *(float *)(lVar37 + 0x18) - fVar35 * local_e8[0x1e];
  *(float *)(lVar37 + 0x1c) = *(float *)(lVar37 + 0x1c) - fVar35 * local_e8[0x1f];
  param_3[0x3c] = fVar42 * local_e8[0x31] * local_e8[0x20] + param_3[0x3c];
  param_3[0x3d] = fVar47 * local_e8[0x31] * local_e8[0x21] + param_3[0x3d];
  param_3[0x3e] = fVar54 * local_e8[0x31] * local_e8[0x22] + param_3[0x3e];
  param_3[0x3f] = fVar34 * local_e8[0x23] + param_3[0x3f];
  *(float *)(lVar37 + 0x20) = local_e8[0x24] * fVar9 * local_e8[0x31] + *(float *)(lVar37 + 0x20);
  *(float *)(lVar37 + 0x24) = local_e8[0x25] * fVar25 * local_e8[0x31] + *(float *)(lVar37 + 0x24);
  *(float *)(lVar37 + 0x28) = local_e8[0x26] * fVar32 * local_e8[0x31] + *(float *)(lVar37 + 0x28);
  *(float *)(lVar37 + 0x2c) = local_e8[0x27] * fVar35 + *(float *)(lVar37 + 0x2c);
  return;
}

