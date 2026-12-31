// FUN_1000170c0  macOS 0x1000170c0

uint FUN_1000170c0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  bool bVar20;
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
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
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
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar21 = param_1[0xc] - *param_1;
  fVar22 = param_1[0xd] - param_1[1];
  _local_98 = CONCAT44(fVar22,fVar21);
  fVar23 = param_1[0xe] - param_1[2];
  fVar24 = param_1[0xf] - param_1[3];
  _fStack_90 = CONCAT44(fVar24,fVar23);
  fVar25 = param_1[0x10] - param_1[4];
  fVar26 = param_1[0x11] - param_1[5];
  _local_a8 = CONCAT44(fVar26,fVar25);
  fVar27 = param_1[0x12] - param_1[6];
  fVar28 = param_1[0x13] - param_1[7];
  _fStack_a0 = CONCAT44(fVar28,fVar27);
  fVar29 = param_1[0x14] - param_1[8];
  fVar30 = param_1[0x15] - param_1[9];
  _local_b8 = CONCAT44(fVar30,fVar29);
  fVar31 = param_1[0x16] - param_1[10];
  fVar32 = param_1[0x17] - param_1[0xb];
  _fStack_b0 = CONCAT44(fVar32,fVar31);
  fVar10 = *param_2;
  fVar11 = param_2[1];
  fVar12 = param_2[2];
  fVar33 = (param_3[1] - fVar11) * (param_4[2] - fVar12) -
           (param_3[2] - fVar12) * (param_4[1] - fVar11);
  fVar44 = (param_3[2] - fVar12) * (*param_4 - fVar10) - (param_4[2] - fVar12) * (*param_3 - fVar10)
  ;
  fStack_cc = (param_4[1] - fVar11) * (*param_3 - fVar10) -
              (*param_4 - fVar10) * (param_3[1] - fVar11);
  fVar45 = (param_1[4] - fVar11) * fVar44 + (*param_1 - fVar10) * fVar33 +
           (param_1[8] - fVar12) * fStack_cc;
  fVar47 = (param_1[5] - fVar11) * fVar44 + (param_1[1] - fVar10) * fVar33 +
           (param_1[9] - fVar12) * fStack_cc;
  fVar48 = (param_1[6] - fVar11) * fVar44 + (param_1[2] - fVar10) * fVar33 +
           (param_1[10] - fVar12) * fStack_cc;
  fVar49 = (param_1[7] - fVar11) * fVar44 + (param_1[3] - fVar10) * fVar33 +
           (param_1[0xb] - fVar12) * fStack_cc;
  fVar34 = fVar25 * fVar44 + fVar21 * fVar33 + fVar29 * fStack_cc;
  fVar35 = fVar26 * fVar44 + fVar22 * fVar33 + fVar30 * fStack_cc;
  fVar36 = fVar27 * fVar44 + fVar23 * fVar33 + fVar31 * fStack_cc;
  fVar37 = fVar28 * fVar44 + fVar24 * fVar33 + fVar32 * fStack_cc;
  fVar10 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                  0x7f000000U - (int)fVar34);
  fVar10 = (2.0 - fVar34 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar34 * fVar10) * fVar10;
  fVar11 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                  0x7f000000U - (int)fVar35);
  fVar11 = (2.0 - fVar35 * fVar11) * fVar11;
  fVar11 = (2.0 - fVar35 * fVar11) * fVar11;
  fVar12 = (float)((int)((int)fVar36 + 0x7f800000U ^ (uint)fVar36) >> 0x1f &
                  0x7f000000U - (int)fVar36);
  fVar12 = (2.0 - fVar36 * fVar12) * fVar12;
  fVar12 = (2.0 - fVar36 * fVar12) * fVar12;
  fVar13 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                  0x7f000000U - (int)fVar37);
  fVar13 = (2.0 - fVar37 * fVar13) * fVar13;
  fVar13 = (2.0 - fVar37 * fVar13) * fVar13;
  local_c8 = -((2.0 - fVar34 * fVar10) * fVar10 * fVar45);
  local_c4 = -((2.0 - fVar35 * fVar11) * fVar11 * fVar47);
  local_c0 = -((2.0 - fVar36 * fVar12) * fVar12 * fVar48);
  local_bc = -((2.0 - fVar37 * fVar13) * fVar13 * fVar49);
  uVar17 = 2;
  if (param_7[1] <= local_c4) {
    uVar17 = 0;
  }
  uVar14 = 4;
  if (param_7[2] <= local_c0) {
    uVar14 = 0;
  }
  uVar6 = 8;
  if (param_7[3] <= local_bc) {
    uVar6 = 0;
  }
  uVar7 = 0;
  uVar17 = ((-(uint)(fVar45 + fVar34 == 0.0) & 1 |
             ((byte)~(fVar49 == 0.0) & 1) << 3 |
             (-(uint)(fVar48 != 0.0) & 1) << 2 |
             (-(uint)(fVar47 != 0.0) & 1) * 2 | -(uint)(fVar45 != 0.0) & 1 |
             (-(uint)(fVar47 + fVar35 == 0.0) & 1) * 2 | (-(uint)(fVar48 + fVar36 == 0.0) & 1) << 2
            | (-(uint)(fVar49 + fVar37 == 0.0) & 1) << 3) &
            ((uint)(0.0 <= (fVar48 + fVar36) * fVar48) << 2 |
             (uint)(0.0 <= (fVar47 + fVar35) * fVar47) * 2 |
             (uint)(0.0 <= (fVar45 + fVar34) * fVar45) |
            (uint)(0.0 <= fVar49 * (fVar49 + fVar37)) << 3) ^ 0xf) & (uint)param_1[0x18] &
           (uVar17 | local_c8 < *param_7 | uVar14 | uVar6);
  if (uVar17 != 0) {
    fVar36 = fStack_cc * fStack_cc + fVar44 * fVar44 + fVar33 * fVar33;
    fVar10 = *param_2;
    fVar11 = param_2[1];
    fVar12 = param_2[2];
    fVar13 = *param_3;
    fVar34 = param_3[1];
    fVar35 = param_3[2];
    fVar37 = fVar21 * local_c8 + *param_1;
    fVar46 = fVar22 * local_c4 + param_1[1];
    fVar38 = fVar23 * local_c0 + param_1[2];
    fVar39 = fVar24 * local_bc + param_1[3];
    fVar40 = fVar25 * local_c8 + param_1[4];
    fVar41 = fVar26 * local_c4 + param_1[5];
    fVar42 = fVar27 * local_c0 + param_1[6];
    fVar43 = fVar28 * local_bc + param_1[7];
    fVar52 = local_c8 * fVar29 + param_1[8];
    fVar51 = local_c4 * fVar30 + param_1[9];
    fVar50 = local_c0 * fVar31 + param_1[10];
    fVar31 = local_bc * fVar32 + param_1[0xb];
    fVar30 = -(*param_5 * fVar36);
    fVar21 = *param_3;
    fVar22 = param_3[1];
    fVar23 = param_3[2];
    fVar24 = *param_4;
    fVar25 = param_4[1];
    fVar26 = param_4[2];
    fStack_ec = *param_4;
    fStack_3c = param_4[1];
    fStack_4c = param_4[2];
    fVar27 = *param_2;
    fVar28 = param_2[1];
    fVar29 = param_2[2];
    local_f8 = fVar37 - fStack_ec;
    fStack_f4 = fVar46 - fStack_ec;
    fStack_f0 = fVar38 - fStack_ec;
    fStack_ec = fVar39 - fStack_ec;
    local_48 = fVar40 - fStack_3c;
    fStack_44 = fVar41 - fStack_3c;
    fStack_40 = fVar42 - fStack_3c;
    fStack_3c = fVar43 - fStack_3c;
    local_58 = fVar52 - fStack_4c;
    fStack_54 = fVar51 - fStack_4c;
    fStack_50 = fVar50 - fStack_4c;
    fStack_4c = fVar31 - fStack_4c;
    _local_68 = CONCAT44(fVar46 - fVar27,fVar37 - fVar27);
    _fStack_60 = CONCAT44(fVar39 - fVar27,fVar38 - fVar27);
    _local_78 = CONCAT44(fVar41 - fVar28,fVar40 - fVar28);
    _fStack_70 = CONCAT44(fVar43 - fVar28,fVar42 - fVar28);
    _local_88 = CONCAT44(fVar51 - fVar29,fVar52 - fVar29);
    _fStack_80 = CONCAT44(fVar31 - fVar29,fVar50 - fVar29);
    uVar7 = ((uint)(fVar30 <=
                   (fVar33 * fStack_3c - fVar44 * fStack_ec) * (fVar31 - fVar29) +
                   (fStack_cc * fStack_ec - fVar33 * fStack_4c) * (fVar43 - fVar28) +
                   (fVar44 * fStack_4c - fStack_cc * fStack_3c) * (fVar39 - fVar27)) << 3 |
            (uint)(fVar30 <=
                  (fVar33 * fStack_40 - fVar44 * fStack_f0) * (fVar50 - fVar29) +
                  (fStack_cc * fStack_f0 - fVar33 * fStack_50) * (fVar42 - fVar28) +
                  (fVar44 * fStack_50 - fStack_cc * fStack_40) * (fVar38 - fVar27)) << 2 |
            (uint)(fVar30 <=
                  (fVar33 * fStack_44 - fVar44 * fStack_f4) * (fVar51 - fVar29) +
                  (fStack_cc * fStack_f4 - fVar33 * fStack_54) * (fVar41 - fVar28) +
                  (fVar44 * fStack_54 - fStack_cc * fStack_44) * (fVar46 - fVar27)) * 2 |
            (uint)(fVar30 <=
                  (fVar33 * local_48 - fVar44 * local_f8) * (fVar52 - fVar29) +
                  (fStack_cc * local_f8 - fVar33 * local_58) * (fVar40 - fVar28) +
                  (fVar44 * local_58 - fStack_cc * local_48) * (fVar37 - fVar27))) &
            ((uint)(fVar30 <=
                   (fVar33 * (fVar43 - fVar22) - (fVar39 - fVar21) * fVar44) * (fVar31 - fVar26) +
                   (fStack_cc * (fVar39 - fVar21) - (fVar31 - fVar23) * fVar33) * (fVar43 - fVar25)
                   + (fVar44 * (fVar31 - fVar23) - (fVar43 - fVar22) * fStack_cc) *
                     (fVar39 - fVar24)) << 3 |
            (uint)(fVar30 <=
                  (fVar33 * (fVar42 - fVar22) - (fVar38 - fVar21) * fVar44) * (fVar50 - fVar26) +
                  (fStack_cc * (fVar38 - fVar21) - (fVar50 - fVar23) * fVar33) * (fVar42 - fVar25) +
                  (fVar44 * (fVar50 - fVar23) - (fVar42 - fVar22) * fStack_cc) * (fVar38 - fVar24))
            << 2 | (uint)(fVar30 <=
                         (fVar33 * (fVar41 - fVar22) - (fVar46 - fVar21) * fVar44) *
                         (fVar51 - fVar26) +
                         (fStack_cc * (fVar46 - fVar21) - (fVar51 - fVar23) * fVar33) *
                         (fVar41 - fVar25) +
                         (fVar44 * (fVar51 - fVar23) - (fVar41 - fVar22) * fStack_cc) *
                         (fVar46 - fVar24)) * 2 |
                   (uint)(fVar30 <=
                         (fVar33 * (fVar40 - fVar22) - (fVar37 - fVar21) * fVar44) *
                         (fVar52 - fVar26) +
                         (fStack_cc * (fVar37 - fVar21) - (fVar52 - fVar23) * fVar33) *
                         (fVar40 - fVar25) +
                         (fVar44 * (fVar52 - fVar23) - (fVar40 - fVar22) * fStack_cc) *
                         (fVar37 - fVar24))) &
            ((uint)(fVar30 <=
                   (fVar33 * (fVar43 - fVar11) - (fVar39 - fVar10) * fVar44) * (fVar31 - fVar35) +
                   (fStack_cc * (fVar39 - fVar10) - (fVar31 - fVar12) * fVar33) * (fVar43 - fVar34)
                   + (fVar44 * (fVar31 - fVar12) - (fVar43 - fVar11) * fStack_cc) *
                     (fVar39 - fVar13)) << 3 |
            (uint)(fVar30 <=
                  (fVar33 * (fVar42 - fVar11) - (fVar38 - fVar10) * fVar44) * (fVar50 - fVar35) +
                  (fStack_cc * (fVar38 - fVar10) - (fVar50 - fVar12) * fVar33) * (fVar42 - fVar34) +
                  (fVar44 * (fVar50 - fVar12) - (fVar42 - fVar11) * fStack_cc) * (fVar38 - fVar13))
            << 2 | (uint)(fVar30 <=
                         (fVar33 * (fVar41 - fVar11) - (fVar46 - fVar10) * fVar44) *
                         (fVar51 - fVar35) +
                         (fStack_cc * (fVar46 - fVar10) - (fVar51 - fVar12) * fVar33) *
                         (fVar41 - fVar34) +
                         (fVar44 * (fVar51 - fVar12) - (fVar41 - fVar11) * fStack_cc) *
                         (fVar46 - fVar13)) * 2 |
                   (uint)(fVar30 <=
                         (fVar33 * (fVar40 - fVar11) - (fVar37 - fVar10) * fVar44) *
                         (fVar52 - fVar35) +
                         (fStack_cc * (fVar37 - fVar10) - (fVar52 - fVar12) * fVar33) *
                         (fVar40 - fVar34) +
                         (fVar44 * (fVar52 - fVar12) - (fVar40 - fVar11) * fStack_cc) *
                         (fVar37 - fVar13))) & uVar17;
    pfVar9 = &local_c8;
    if ((uVar7 & 1) == 0) {
      pfVar9 = param_7;
    }
    *param_7 = *pfVar9;
    pfVar9 = &local_c8;
    if ((uVar7 & 2) == 0) {
      pfVar9 = param_7;
    }
    param_7[1] = pfVar9[1];
    pfVar9 = &local_c8;
    if ((uVar7 & 4) == 0) {
      pfVar9 = param_7;
    }
    param_7[2] = pfVar9[2];
    pfVar9 = &local_c8;
    if ((uVar7 & 8) == 0) {
      pfVar9 = param_7;
    }
    param_7[3] = pfVar9[3];
    fVar10 = 0.0;
    if (0.0 < fVar36) {
      fVar11 = fVar36 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar36 >> 1) & (int)fVar36 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
    }
    fStack_ec = fVar33 * fVar10;
    fVar44 = fVar44 * fVar10;
    fStack_cc = fStack_cc * fVar10;
    local_f8 = fStack_ec;
    if ((int)fVar45 < 0) {
      local_f8 = -fStack_ec;
    }
    fStack_f4 = fStack_ec;
    if ((int)fVar47 < 0) {
      fStack_f4 = -fStack_ec;
    }
    fStack_f0 = fStack_ec;
    if ((int)fVar48 < 0) {
      fStack_f0 = -fStack_ec;
    }
    if ((int)fVar49 < 0) {
      fStack_ec = -fStack_ec;
    }
    if ((int)fVar45 < 0) {
      fVar10 = -fVar44;
    }
    else {
      fVar10 = fVar44;
    }
    fVar11 = fVar44;
    if ((int)fVar47 < 0) {
      fVar11 = -fVar44;
    }
    _local_e8 = CONCAT44(fVar11,fVar10);
    fVar10 = fVar44;
    if ((int)fVar48 < 0) {
      fVar10 = -fVar44;
    }
    if ((int)fVar49 < 0) {
      fVar44 = -fVar44;
    }
    _fStack_e0 = CONCAT44(fVar44,fVar10);
    local_d8 = fStack_cc;
    if ((int)fVar45 < 0) {
      local_d8 = -fStack_cc;
    }
    fStack_d4 = fStack_cc;
    if ((int)fVar47 < 0) {
      fStack_d4 = -fStack_cc;
    }
    fStack_d0 = fStack_cc;
    if ((int)fVar48 < 0) {
      fStack_d0 = -fStack_cc;
    }
    if ((int)fVar49 < 0) {
      fStack_cc = -fStack_cc;
    }
    pfVar9 = param_6 + 4;
    pfVar1 = param_6 + 8;
    pfVar8 = &local_d8;
    pfVar18 = &local_e8;
    pfVar15 = &local_f8;
    if ((uVar7 & 1) == 0) {
      pfVar8 = pfVar1;
      pfVar18 = pfVar9;
      pfVar15 = param_6;
    }
    pfVar19 = &local_d8;
    pfVar2 = &local_e8;
    pfVar3 = &local_f8;
    if ((uVar7 & 2) == 0) {
      pfVar19 = pfVar1;
      pfVar2 = pfVar9;
      pfVar3 = param_6;
    }
    pfVar16 = &local_d8;
    pfVar4 = &local_e8;
    pfVar5 = &local_f8;
    if ((uVar7 & 4) == 0) {
      pfVar16 = pfVar1;
      pfVar4 = pfVar9;
      pfVar5 = param_6;
    }
    bVar20 = (uVar7 & 8) == 0;
    *param_6 = *pfVar15;
    param_6[1] = pfVar3[1];
    param_6[2] = pfVar5[2];
    pfVar15 = &local_f8;
    if (bVar20) {
      pfVar15 = param_6;
    }
    param_6[3] = pfVar15[3];
    param_6[4] = *pfVar18;
    param_6[5] = pfVar2[1];
    pfVar18 = &local_e8;
    if (bVar20) {
      pfVar18 = pfVar9;
    }
    param_6[6] = pfVar4[2];
    param_6[7] = pfVar18[3];
    param_6[8] = *pfVar8;
    param_6[9] = pfVar19[1];
    pfVar9 = &local_d8;
    if (bVar20) {
      pfVar9 = pfVar1;
    }
    param_6[10] = pfVar16[2];
    param_6[0xb] = pfVar9[3];
  }
  return uVar7;
}

