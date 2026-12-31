// hkpBoxBoxCollisionDetection::checkIntersection(hkVector4f const&) const  macOS 0x1008895b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008895b0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  ulong uVar34;
  ulong uVar35;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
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
  float local_18 [6];
  
  fVar44 = ABS(*(float *)(param_1 + 0x40));
  fVar18 = ABS(*(float *)(param_1 + 0x44));
  fVar46 = ABS(*(float *)(param_1 + 0x48));
  fVar1 = *(float *)(param_1 + 0x50);
  fVar41 = ABS(fVar1);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar42 = ABS(fVar2);
  fVar3 = *(float *)(param_1 + 0x58);
  fVar50 = ABS(fVar3);
  fVar47 = *(float *)(param_1 + 100);
  fVar4 = *(float *)(param_1 + 0x90);
  uVar34 = CONCAT44(*(undefined4 *)(param_1 + 0x4c),*(float *)(param_1 + 0x44)) & 0x7fffffff7fffffff
  ;
  uVar15 = CONCAT44(*(float *)(param_1 + 0x48),*(float *)(param_1 + 0x40)) & 0x7fffffff7fffffff;
  fVar5 = *(float *)(param_1 + 0x94);
  uVar31 = CONCAT44(*(undefined4 *)(param_1 + 0x5c),fVar2) & 0x7fffffff7fffffff;
  fVar48 = fVar41 * fVar5;
  fVar49 = (float)uVar31 * fVar5;
  fVar28 = ABS(fVar47);
  uVar35 = CONCAT44(*(undefined4 *)(param_1 + 0x6c),fVar47) & 0x7fffffff7fffffff;
  fVar12 = *(float *)(param_1 + 0x60);
  fVar33 = *(float *)(param_1 + 0x68);
  fVar21 = ABS(fVar12);
  fVar29 = ABS(fVar33);
  fVar13 = *(float *)(param_1 + 0x98);
  fVar30 = *(float *)(param_1 + 0xe4);
  uVar16 = CONCAT44(*(undefined4 *)(param_1 + 0xec),fVar30) & 0x7fffffff7fffffff;
  fVar23 = *(float *)(param_1 + 0xe8);
  uVar24 = CONCAT44(fVar23,*(undefined4 *)(param_1 + 0xe0)) & 0x7fffffff7fffffff;
  fVar17 = *(float *)(param_1 + 0x80);
  fVar51 = *(float *)(param_1 + 0x84);
  fVar14 = *(float *)(param_1 + 0x88);
  fVar22 = (float)uVar24 - (fVar21 * fVar13 + (float)uVar15 * fVar4 + fVar48 + fVar17);
  fVar25 = (float)uVar16 - ((float)uVar35 * fVar13 + (float)uVar34 * fVar4 + fVar49 + fVar51);
  fVar26 = (float)(uVar24 >> 0x20) -
           (fVar29 * fVar13 + (float)(uVar15 >> 0x20) * fVar4 + fVar50 * fVar5 + fVar14);
  fVar27 = (float)(uVar16 >> 0x20) -
           ((float)(uVar35 >> 0x20) * fVar13 +
            (float)(uVar34 >> 0x20) * fVar4 + (float)(uVar31 >> 0x20) * fVar5 +
           *(float *)(param_1 + 0x8c));
  uVar8 = 1;
  if ((((fVar25 < param_2[1] || fVar25 == param_2[1]) && (fVar22 < *param_2 || fVar22 == *param_2))
      && (fVar26 < param_2[2] || fVar26 == param_2[2])) &&
      (fVar27 < param_2[3] || fVar27 == param_2[3])) {
    *(float *)(param_1 + 0x100) = fVar22;
    *(float *)(param_1 + 0x104) = fVar25;
    *(float *)(param_1 + 0x108) = fVar26;
    *(float *)(param_1 + 0x10c) = fVar27;
    fVar26 = fVar29 * fVar14 + fVar28 * fVar51 + fVar21 * fVar17;
    uVar15 = CONCAT44(*(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xf0)) &
             0x7fffffff7fffffff;
    uVar16 = CONCAT44(*(undefined4 *)(param_1 + 0xf4),(int)uVar15) & 0x7fffffffffffffff;
    fVar22 = (float)uVar16 - (fVar4 + fVar46 * fVar14 + fVar18 * fVar51 + fVar44 * fVar17);
    fVar17 = (float)(uVar16 >> 0x20) - (fVar5 + fVar50 * fVar14 + fVar42 * fVar51 + fVar41 * fVar17)
    ;
    fVar25 = (float)(uVar15 >> 0x20) - (fVar13 + fVar26);
    fVar26 = ABS(*(float *)(param_1 + 0xfc)) - (*(float *)(param_1 + 0x9c) + fVar26);
    if ((((fVar17 < param_2[1] || fVar17 == param_2[1]) && (fVar22 < *param_2 || fVar22 == *param_2)
         ) && (fVar25 < param_2[2] || fVar25 == param_2[2])) &&
        (fVar26 < param_2[3] || fVar26 == param_2[3])) {
      *(float *)(param_1 + 0x110) = fVar22;
      *(float *)(param_1 + 0x114) = fVar17;
      *(float *)(param_1 + 0x118) = fVar25;
      *(float *)(param_1 + 0x11c) = fVar26;
      fVar22 = *(float *)(param_1 + 0x40);
      fVar25 = *(float *)(param_1 + 0x44);
      fVar17 = *(float *)(param_1 + 0x48);
      fVar45 = fVar14 * fVar28 + fVar51 * fVar29;
      auVar37._0_4_ = fVar25 * fVar25 + fVar17 * fVar17;
      fVar26 = fVar47 * fVar47 + fVar33 * fVar33;
      auVar36._4_4_ = fVar26;
      auVar36._0_4_ = auVar37._0_4_;
      auVar36._8_4_ = fVar26;
      auVar36._12_4_ = fVar26;
      auVar37._8_8_ = auVar36._8_8_;
      auVar37._4_4_ = fVar2 * fVar2 + fVar3 * fVar3;
      auVar37 = maxps(auVar37,_DAT_100b47230);
      fVar43 = ABS(fVar23 * fVar47 - fVar30 * fVar33);
      fVar32 = auVar37._0_4_;
      fVar38 = auVar37._4_4_;
      fVar39 = auVar37._8_4_;
      fVar40 = auVar37._12_4_;
      fVar26 = (float)(0x5f375a86U - ((int)fVar32 >> 1) & (int)fVar32 + 0x7f800000 >> 0x1f);
      fVar27 = (float)(0x5f375a86U - ((int)fVar38 >> 1) & (int)fVar38 + 0x7f800000 >> 0x1f);
      fVar19 = (float)(0x5f375a86U - ((int)fVar39 >> 1) & (int)fVar39 + 0x7f800000 >> 0x1f);
      fVar20 = (float)(0x5f375a86U - ((int)fVar40 >> 1) & (int)fVar40 + 0x7f800000 >> 0x1f);
      fVar32 = fVar32 * 0.5;
      fVar38 = fVar38 * 0.5;
      fVar39 = fVar39 * 0.5;
      fVar40 = fVar40 * 0.5;
      fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
      fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar38 * fVar27;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar39 * fVar19;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar40 * fVar20;
      fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
      fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar38 * fVar27;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar39 * fVar19;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar40 * fVar20;
      fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
      fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar38 * fVar27;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar39 * fVar19;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar40 * fVar20;
      local_28 = (ABS(fVar25 * fVar23 - fVar17 * fVar30) -
                 (fVar41 * fVar13 + fVar21 * fVar5 + fVar18 * fVar14 + fVar46 * fVar51)) * fVar26;
      fStack_24 = (ABS(fVar2 * fVar23 - fVar3 * fVar30) -
                  (fVar44 * fVar13 + fVar21 * fVar4 + fVar42 * fVar14 + fVar50 * fVar51)) * fVar27;
      fStack_20 = (fVar43 - (fVar44 * fVar5 + fVar41 * fVar4 + fVar45)) * fVar19;
      fStack_1c = (fVar43 - (fVar45 + fVar48 + fVar48)) * fVar20;
      if ((((fStack_24 < *(float *)(param_1 + 0xa4) || fStack_24 == *(float *)(param_1 + 0xa4)) &&
           (local_28 < *(float *)(param_1 + 0xa0) || local_28 == *(float *)(param_1 + 0xa0))) &&
          (fStack_20 < *(float *)(param_1 + 0xa8) || fStack_20 == *(float *)(param_1 + 0xa8))) &&
          (fStack_1c < *(float *)(param_1 + 0xac) || fStack_1c == *(float *)(param_1 + 0xac))) {
        local_18[0] = -1e+17;
        local_18[1] = -1e+17;
        local_18[2] = -1e+17;
        local_18[3] = -1e+17;
        pfVar10 = &local_28;
        if (999.99994 < fVar26) {
          pfVar10 = local_18;
        }
        pfVar11 = &local_28;
        if (999.99994 < fVar27) {
          pfVar11 = local_18;
        }
        local_28 = *pfVar10;
        fStack_24 = (float)*(undefined4 *)((ulong)pfVar11 | 4);
        pfVar9 = &local_28;
        if (999.99994 < fVar19) {
          pfVar9 = local_18;
        }
        fStack_20 = *(float *)((ulong)pfVar9 | 8);
        pfVar9 = &local_28;
        if (999.99994 < fVar20) {
          pfVar9 = local_18;
        }
        fStack_1c = *(float *)((ulong)pfVar9 | 0xc);
        *(ulong *)(param_1 + 0x120) = CONCAT44(*(undefined4 *)((ulong)pfVar11 | 4),*pfVar10);
        *(ulong *)(param_1 + 0x128) = CONCAT44(fStack_1c,fStack_20);
        fVar30 = *(float *)(param_1 + 0xe0);
        fVar23 = *(float *)(param_1 + 0xe8);
        fVar51 = *(float *)(param_1 + 0x80);
        fVar14 = *(float *)(param_1 + 0x88);
        fVar48 = fVar14 * fVar21 + fVar51 * fVar29;
        fVar19 = ABS(fVar33 * fVar30 - fVar23 * fVar12);
        fVar26 = fVar17 * fVar17 + fVar22 * fVar22;
        fVar27 = fVar3 * fVar3 + fVar1 * fVar1;
        fVar33 = fVar33 * fVar33 + fVar12 * fVar12;
        if (fVar26 <= 1.4210855e-14) {
          fVar26 = 1.4210855e-14;
        }
        if (fVar27 <= 1.4210855e-14) {
          fVar27 = 1.4210855e-14;
        }
        fVar20 = fVar33;
        if (fVar33 <= 1.4210855e-14) {
          fVar20 = 1.4210855e-14;
        }
        if (fVar33 <= 1.4210855e-14) {
          fVar33 = 1.4210855e-14;
        }
        fVar32 = fVar26 * 0.5;
        fVar26 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar38 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar32 = fVar27 * 0.5;
        fVar26 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar27 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar32 = fVar20 * 0.5;
        fVar26 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar20 = fVar26 * 1.5 - fVar26 * fVar26 * fVar32 * fVar26;
        fVar26 = fVar33 * 0.5;
        fVar33 = (float)(0x5f375a86U - ((int)fVar33 >> 1) & (int)fVar33 + 0x7f800000 >> 0x1f);
        fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar26 * fVar33;
        fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar26 * fVar33;
        fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar26 * fVar33;
        local_38 = (ABS(fVar17 * fVar30 - fVar22 * fVar23) -
                   (fVar42 * fVar13 + fVar28 * fVar5 + fVar44 * fVar14 + fVar46 * fVar51)) * fVar38;
        fStack_34 = (ABS(fVar3 * fVar30 - fVar1 * fVar23) -
                    (fVar13 * fVar18 + fVar28 * fVar4 + fVar41 * fVar14 + fVar50 * fVar51)) * fVar27
        ;
        fStack_30 = (fVar19 - (fVar5 * fVar18 + fVar4 * fVar42 + fVar48)) * fVar20;
        fStack_2c = (fVar19 - (fVar48 + fVar49 + fVar49)) * fVar33;
        if ((((fStack_34 < *(float *)(param_1 + 0xa4) || fStack_34 == *(float *)(param_1 + 0xa4)) &&
             (local_38 < *(float *)(param_1 + 0xa0) || local_38 == *(float *)(param_1 + 0xa0))) &&
            (fStack_30 < *(float *)(param_1 + 0xa8) || fStack_30 == *(float *)(param_1 + 0xa8))) &&
            (fStack_2c < *(float *)(param_1 + 0xac) || fStack_2c == *(float *)(param_1 + 0xac))) {
          pfVar10 = &local_38;
          if (999.99994 < fVar38) {
            pfVar10 = local_18;
          }
          pfVar11 = &local_38;
          if (999.99994 < fVar27) {
            pfVar11 = local_18;
          }
          local_18[0] = -1e+17;
          local_18[1] = -1e+17;
          local_18[2] = -1e+17;
          local_18[3] = -1e+17;
          local_38 = *pfVar10;
          fStack_34 = (float)*(undefined4 *)((ulong)pfVar11 | 4);
          pfVar9 = &local_38;
          if (999.99994 < fVar20) {
            pfVar9 = local_18;
          }
          fStack_30 = *(float *)((ulong)pfVar9 | 8);
          pfVar9 = &local_38;
          if (999.99994 < fVar33) {
            pfVar9 = local_18;
          }
          fStack_2c = *(float *)((ulong)pfVar9 | 0xc);
          *(ulong *)(param_1 + 0x130) = CONCAT44(*(undefined4 *)((ulong)pfVar11 | 4),*pfVar10);
          *(ulong *)(param_1 + 0x138) = CONCAT44(fStack_2c,fStack_30);
          fVar3 = *(float *)(param_1 + 0xe4);
          fVar4 = *(float *)(param_1 + 0xe0);
          fVar51 = ABS(fVar12 * fVar3 - fVar47 * fVar4);
          fVar5 = *(float *)(param_1 + 0x80);
          fVar33 = *(float *)(param_1 + 0x84);
          fVar17 = fVar21 * fVar33 + fVar28 * fVar5;
          fVar23 = *(float *)(param_1 + 0x9c) * fVar29;
          fVar13 = fVar22 * fVar22 + fVar25 * fVar25;
          fVar30 = fVar1 * fVar1 + fVar2 * fVar2;
          fVar47 = fVar12 * fVar12 + fVar47 * fVar47;
          if (fVar13 <= 1.4210855e-14) {
            fVar13 = 1.4210855e-14;
          }
          if (fVar30 <= 1.4210855e-14) {
            fVar30 = 1.4210855e-14;
          }
          fVar12 = fVar47;
          if (fVar47 <= 1.4210855e-14) {
            fVar12 = 1.4210855e-14;
          }
          fVar14 = fVar13 * 0.5;
          fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
          fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
          fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
          fVar14 = fVar13 * 1.5 - fVar13 * fVar13 * fVar14 * fVar13;
          fVar21 = fVar30 * 0.5;
          fVar13 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
          fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar21 * fVar13;
          fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar21 * fVar13;
          fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar21 * fVar13;
          fVar30 = fVar12 * 0.5;
          fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar30 * fVar12;
          if (fVar47 <= 1.4210855e-14) {
            fVar47 = 1.4210855e-14;
          }
          fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar30 * fVar12;
          fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar30 * fVar12;
          fVar30 = fVar47 * 0.5;
          fVar47 = (float)(0x5f375a86U - ((int)fVar47 >> 1) & (int)fVar47 + 0x7f800000 >> 0x1f);
          fVar47 = fVar47 * 1.5 - fVar47 * fVar47 * fVar30 * fVar47;
          fVar47 = fVar47 * 1.5 - fVar47 * fVar47 * fVar30 * fVar47;
          fVar47 = fVar47 * 1.5 - fVar47 * fVar47 * fVar30 * fVar47;
          local_48 = (ABS(fVar22 * fVar3 - fVar25 * fVar4) -
                     (fVar50 * *(float *)(param_1 + 0x98) +
                     fVar29 * *(float *)(param_1 + 0x94) + fVar44 * fVar33 + fVar18 * fVar5)) *
                     fVar14;
          fStack_44 = (ABS(fVar1 * fVar3 - fVar2 * fVar4) -
                      (fVar29 * *(float *)(param_1 + 0x90) +
                      fVar46 * *(float *)(param_1 + 0x98) + fVar41 * fVar33 + fVar42 * fVar5)) *
                      fVar13;
          fStack_40 = (fVar51 - (fVar46 * *(float *)(param_1 + 0x94) +
                                fVar50 * *(float *)(param_1 + 0x90) + fVar17)) * fVar12;
          fStack_3c = (fVar51 - (fVar17 + fVar23 + fVar23)) * fVar47;
          if ((((fStack_44 < *(float *)(param_1 + 0xa4) || fStack_44 == *(float *)(param_1 + 0xa4))
               && (local_48 < *(float *)(param_1 + 0xa0) || local_48 == *(float *)(param_1 + 0xa0)))
              && (fStack_40 < *(float *)(param_1 + 0xa8) || fStack_40 == *(float *)(param_1 + 0xa8))
              ) && (fStack_3c < *(float *)(param_1 + 0xac) ||
                   fStack_3c == *(float *)(param_1 + 0xac))) {
            local_18[0] = -1e+17;
            local_18[1] = -1e+17;
            local_18[2] = -1e+17;
            local_18[3] = -1e+17;
            pfVar10 = &local_48;
            if (999.99994 < fVar14) {
              pfVar10 = local_18;
            }
            pfVar11 = &local_48;
            if (999.99994 < fVar13) {
              pfVar11 = local_18;
            }
            pfVar9 = &local_48;
            if (999.99994 < fVar12) {
              pfVar9 = local_18;
            }
            uVar6 = *(undefined4 *)((ulong)pfVar9 | 8);
            pfVar9 = &local_48;
            if (999.99994 < fVar47) {
              pfVar9 = local_18;
            }
            uVar7 = *(undefined4 *)((ulong)pfVar9 | 0xc);
            *(ulong *)(param_1 + 0x140) = CONCAT44(*(undefined4 *)((ulong)pfVar11 | 4),*pfVar10);
            *(ulong *)(param_1 + 0x148) = CONCAT44(uVar7,uVar6);
            uVar8 = 0;
          }
        }
      }
    }
  }
  return uVar8;
}

