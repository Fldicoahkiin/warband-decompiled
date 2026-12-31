// _hk4dGskCollidePointsWithPlane  Linux 0x12bc2c0

void hk4dGskCollidePointsWithPlane(long param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar27;
  float fVar32;
  float fVar36;
  undefined1 auVar23 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar40;
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar42;
  float fVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar47;
  float fVar51;
  float fVar52;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar53;
  undefined1 auVar50 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  undefined1 local_378 [8];
  float fStack_370;
  float fStack_36c;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  undefined1 local_2a8 [8];
  float fStack_2a0;
  float fStack_29c;
  undefined1 local_298 [208];
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined1 local_168 [192];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  
  iVar11 = *(int *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x90);
  fVar3 = param_2[1];
  fVar4 = *(float *)(param_1 + 0x28);
  fVar55 = (float)0x3f800000;
  fVar56 = (float)0x3f800000;
  fVar57 = (float)0x3f800000;
  fVar58 = (float)0x3f800000;
  fVar5 = *param_2;
  if (iVar11 != 0) {
    fVar18 = (fVar5 - fVar3) * fVar4;
    fVar27 = (fVar5 - fVar3) * fVar4;
    fVar32 = (fVar5 - fVar3) * fVar4;
    fVar36 = (fVar5 - fVar3) * fVar4;
    auVar23._0_4_ = fVar18 + fVar18;
    auVar23._4_4_ = fVar27 + fVar27;
    auVar23._8_4_ = fVar32 + fVar32;
    auVar23._12_4_ = fVar36 + fVar36;
    auVar23 = sqrtps(auVar23,auVar23);
    local_398 = fVar2;
    fStack_394 = fVar2;
    fStack_390 = fVar2;
    fStack_38c = fVar2;
    local_2b8 = fVar2;
    fStack_2b4 = fVar2;
    fStack_2b0 = fVar2;
    fStack_2ac = fVar2;
    do {
      FUN_012bc120(param_1,&local_2b8,local_298);
      fVar18 = *(float *)(param_1 + 0x58);
      fVar27 = fVar55 - local_2b8;
      pfVar10 = *(float **)(param_1 + 0x10);
      if (iVar11 < 1) {
        fStack_394 = fStack_2b4;
        fStack_390 = fStack_2b0;
        fStack_38c = fStack_2ac;
        iVar11 = 0;
        local_378._4_4_ = fVar56;
        local_378._0_4_ = fVar55;
        fStack_370 = fVar57;
        fStack_36c = fVar58;
        local_398 = local_2b8;
      }
      else {
        pfVar1 = pfVar10 + (ulong)(iVar11 - 1) * 4 + 4;
        local_378._4_4_ = fVar56;
        local_378._0_4_ = fVar55;
        fStack_370 = fVar57;
        fStack_36c = fVar58;
        iVar11 = 0;
        pfVar12 = pfVar10;
        do {
          while( true ) {
            fVar32 = *pfVar10;
            fVar36 = pfVar10[1];
            fVar40 = pfVar10[2];
            fVar41 = pfVar10[3];
            fVar19 = (fVar32 - local_1c8) * local_298._192_4_;
            fVar28 = (fVar36 - fStack_1c4) * local_298._196_4_;
            fVar33 = (fVar40 - fStack_1c0) * local_298._200_4_;
            fVar20 = fVar33 + fVar19;
            fVar29 = local_298._204_4_ + fVar28;
            fVar19 = fVar19 + fVar33;
            fVar28 = fVar28 + local_298._204_4_;
            fVar33 = fVar29 + fVar20;
            fVar20 = fVar20 + fVar29;
            fVar29 = fVar28 + fVar19;
            fVar19 = fVar19 + fVar28;
            if (fVar33 <= fVar18 * fVar27 + fVar5) break;
LAB_012bc428:
            pfVar10 = pfVar10 + 4;
            if (pfVar10 == pfVar1) goto LAB_012bc5f0;
          }
          fVar28 = ((((fVar40 - fStack_180) * fStack_1a4 - fStack_1a0 * (fVar36 - fStack_184)) -
                    local_1b8) -
                   ((fVar40 - fStack_170) * fStack_194 - fStack_190 * (fVar36 - fStack_174))) *
                   local_298._192_4_;
          fVar30 = ((((fVar32 - local_188) * fStack_1a0 - local_1a8 * (fVar40 - fStack_180)) -
                    fStack_1b4) -
                   ((fVar32 - local_178) * fStack_190 - local_198 * (fVar40 - fStack_170))) *
                   local_298._196_4_;
          fVar34 = ((((fVar36 - fStack_184) * local_1a8 - fStack_1a4 * (fVar32 - local_188)) -
                    fStack_1b0) -
                   ((fVar36 - fStack_174) * local_198 - fStack_194 * (fVar32 - local_178))) *
                   local_298._200_4_;
          fVar21 = fVar34 + fVar30 + fVar28;
          fVar31 = fVar34 + fVar30 + fVar28;
          fVar35 = fVar34 + fVar30 + fVar28;
          fVar34 = fVar34 + fVar30 + fVar28;
          if (fVar27 * (float)0x3f000000 * fVar27 * *(float *)(param_1 + 0x24) <
              (fVar33 - fVar5) + fVar21 * fVar27) goto LAB_012bc428;
          if (fVar33 < fVar5) {
            if (local_2b8 == fVar2) {
              *param_3 = local_2b8;
              uVar9 = *(undefined8 *)(pfVar10 + 2);
              *(undefined8 *)(param_3 + 4) = *(undefined8 *)pfVar10;
              *(undefined8 *)(param_3 + 6) = uVar9;
              fVar55 = local_2b8;
              fVar56 = fStack_2b4;
              fVar57 = fStack_2b0;
              fVar58 = fStack_2ac;
            }
            else {
              uVar13 = 0;
              auVar38._4_4_ = fStack_394;
              auVar38._0_4_ = local_398;
              auVar38._8_4_ = fStack_390;
              auVar38._12_4_ = fStack_38c;
              fVar55 = *param_2;
              fVar56 = param_2[4];
              fVar32 = local_398;
              fVar36 = fStack_394;
              fVar40 = fStack_390;
              fVar28 = fStack_38c;
              fVar57 = local_2b8;
              fVar58 = fStack_2b4;
              fVar21 = fStack_2b0;
              fVar30 = fStack_2ac;
              fVar31 = fVar41;
              fVar34 = fVar41;
              fVar35 = fVar41;
              _local_2a8 = auVar38;
              do {
                if (fVar41 <= fVar55) break;
                auVar49._0_4_ = fVar33 - fVar41;
                auVar49._4_4_ = fVar20 - fVar31;
                auVar49._8_4_ = fVar29 - fVar34;
                auVar49._12_4_ = fVar19 - fVar35;
                if (0.0 - fVar56 * (float)0x3e800000 < auVar49._0_4_) break;
                auVar25._0_4_ = fVar55 - fVar41;
                auVar25._4_4_ = fVar55 - fVar31;
                auVar25._8_4_ = fVar55 - fVar34;
                auVar25._12_4_ = fVar55 - fVar35;
                auVar49 = divps(auVar25,auVar49);
                if ((uVar13 & 1) == 0) {
                  uVar14 = -(uint)(auVar49._0_4_ < 0.9);
                  uVar16 = -(uint)(auVar49._4_4_ < 0.9);
                  uVar15 = -(uint)(auVar49._8_4_ < 0.9);
                  uVar17 = -(uint)(auVar49._12_4_ < 0.9);
                  auVar26._0_4_ = (uint)auVar49._0_4_ & uVar14;
                  auVar26._4_4_ = (uint)auVar49._4_4_ & uVar16;
                  auVar26._8_4_ = (uint)auVar49._8_4_ & uVar15;
                  auVar26._12_4_ = (uint)auVar49._12_4_ & uVar17;
                  auVar7._8_4_ = ~uVar15 & 0x3f666666;
                  auVar7._0_8_ = CONCAT44(~uVar16,~uVar14) & 0x3f6666663f666666;
                  auVar7._12_4_ = ~uVar17 & 0x3f666666;
                  auVar6._8_4_ = 0x3dcccccd;
                  auVar6._0_8_ = 0x3dcccccd3dcccccd;
                  auVar6._12_4_ = 0x3dcccccd;
                  auVar49 = maxps(auVar26 | auVar7,auVar6);
                }
                fVar47 = auVar38._0_4_;
                fVar51 = auVar38._4_4_;
                fVar52 = auVar38._8_4_;
                fVar53 = auVar38._12_4_;
                local_2a8._4_4_ = (fVar58 - fVar51) * auVar49._4_4_ + fVar51;
                local_2a8._0_4_ = (fVar57 - fVar47) * auVar49._0_4_ + fVar47;
                fStack_2a0 = (fVar21 - fVar52) * auVar49._8_4_ + fVar52;
                fStack_29c = (fVar30 - fVar53) * auVar49._12_4_ + fVar53;
                FUN_012bc120(param_1,local_2a8,local_168);
                fVar22 = (*pfVar10 - local_98) * local_a8;
                fVar32 = (pfVar10[1] - fStack_94) * fStack_a4;
                fVar36 = (pfVar10[2] - fStack_90) * fStack_a0;
                fVar54 = fVar36 + fVar22;
                fVar40 = fStack_9c + fVar32;
                fVar22 = fVar22 + fVar36;
                fVar32 = fVar32 + fStack_9c;
                fVar42 = fVar40 + fVar54;
                fVar54 = fVar54 + fVar40;
                fVar46 = fVar32 + fVar22;
                fVar22 = fVar22 + fVar32;
                fVar32 = (float)local_2a8._0_4_;
                fVar36 = (float)local_2a8._4_4_;
                fVar40 = fStack_2a0;
                fVar28 = fStack_29c;
                if (ABS(fVar42 - fVar55) < fVar56 * (float)0x3e800000) goto LAB_012bc84b;
                uVar13 = uVar13 + 1;
                uVar14 = -(uint)(fVar42 < fVar55);
                uVar16 = -(uint)(fVar54 < fVar55);
                uVar15 = -(uint)(fVar46 < fVar55);
                uVar17 = -(uint)(fVar22 < fVar55);
                auVar50._0_4_ = (uint)fVar47 & uVar14;
                auVar50._4_4_ = (uint)fVar51 & uVar16;
                auVar50._8_4_ = (uint)fVar52 & uVar15;
                auVar50._12_4_ = (uint)fVar53 & uVar17;
                auVar8._4_4_ = ~uVar16 & local_2a8._4_4_;
                auVar8._0_4_ = ~uVar14 & local_2a8._0_4_;
                auVar8._8_4_ = ~uVar15 & (uint)fStack_2a0;
                auVar8._12_4_ = ~uVar17 & (uint)fStack_29c;
                auVar38 = auVar50 | auVar8;
                fVar57 = (float)(uVar14 & local_2a8._0_4_ | ~uVar14 & (uint)fVar57);
                fVar58 = (float)(uVar16 & local_2a8._4_4_ | ~uVar16 & (uint)fVar58);
                fVar21 = (float)(uVar15 & (uint)fStack_2a0 | ~uVar15 & (uint)fVar21);
                fVar30 = (float)(uVar17 & (uint)fStack_29c | ~uVar17 & (uint)fVar30);
                fVar41 = (float)((uint)fVar41 & uVar14 | ~uVar14 & (uint)fVar42);
                fVar31 = (float)((uint)fVar31 & uVar16 | ~uVar16 & (uint)fVar54);
                fVar34 = (float)((uint)fVar34 & uVar15 | ~uVar15 & (uint)fVar46);
                fVar35 = (float)((uint)fVar35 & uVar17 | ~uVar17 & (uint)fVar22);
                fVar33 = (float)(uVar14 & (uint)fVar42 | ~uVar14 & (uint)fVar33);
                fVar20 = (float)(uVar16 & (uint)fVar54 | ~uVar16 & (uint)fVar20);
                fVar29 = (float)(uVar15 & (uint)fVar46 | ~uVar15 & (uint)fVar29);
                fVar19 = (float)(uVar17 & (uint)fVar22 | ~uVar17 & (uint)fVar19);
              } while (uVar13 != 10);
LAB_012bc84b:
              fVar55 = *param_3;
              fVar56 = fVar55;
              fVar57 = fVar55;
              fVar58 = fVar55;
              if (fVar32 < fVar55) {
                *param_3 = fVar32;
                uVar9 = *(undefined8 *)(pfVar10 + 2);
                *(undefined8 *)(param_3 + 4) = *(undefined8 *)pfVar10;
                *(undefined8 *)(param_3 + 6) = uVar9;
                fVar55 = fVar32;
                fVar56 = fVar36;
                fVar57 = fVar40;
                fVar58 = fVar28;
              }
            }
            goto LAB_012bc428;
          }
          uVar9 = *(undefined8 *)(pfVar12 + 2);
          iVar11 = iVar11 + 1;
          *(undefined8 *)pfVar10 = *(undefined8 *)pfVar12;
          *(undefined8 *)(pfVar10 + 2) = uVar9;
          *pfVar12 = fVar32;
          pfVar12[1] = fVar36;
          pfVar12[2] = fVar40;
          pfVar12[3] = fVar19;
          pfVar12 = pfVar12 + 4;
          fVar32 = (fVar33 - fVar3) * fVar4;
          fVar36 = (fVar20 - fVar3) * fVar4;
          fVar40 = (fVar29 - fVar3) * fVar4;
          fVar41 = (fVar19 - fVar3) * fVar4;
          auVar37._0_4_ = fVar32 + fVar32;
          auVar37._4_4_ = fVar36 + fVar36;
          auVar37._8_4_ = fVar40 + fVar40;
          auVar37._12_4_ = fVar41 + fVar41;
          if (fVar27 * fVar27 < auVar37._0_4_) goto LAB_012bc428;
          auVar38 = sqrtps(auVar37,auVar37);
          fVar32 = fVar4 * fVar21;
          fVar36 = fVar4 * fVar31;
          fVar40 = fVar4 * fVar35;
          fVar41 = fVar4 * fVar34;
          auVar48._0_4_ = 0.0 - fVar32;
          auVar48._4_4_ = 0.0 - fVar36;
          auVar48._8_4_ = 0.0 - fVar40;
          auVar48._12_4_ = 0.0 - fVar41;
          auVar49 = maxps(auVar48,auVar38);
          uVar13 = -(uint)(0.0 <= fVar31);
          uVar14 = -(uint)(0.0 <= fVar35);
          uVar16 = -(uint)(0.0 <= fVar34);
          auVar39._0_4_ = ~-(uint)(0.0 <= fVar21) & auVar49._0_4_;
          auVar39._4_4_ = ~uVar13 & auVar49._4_4_;
          auVar39._8_4_ = ~uVar14 & auVar49._8_4_;
          auVar39._12_4_ = ~uVar16 & auVar49._12_4_;
          auVar43._0_4_ = (uint)(fVar32 + fVar32 + auVar38._0_4_) & -(uint)(0.0 <= fVar21);
          auVar43._4_4_ = (uint)(fVar36 + fVar36 + auVar38._4_4_) & uVar13;
          auVar43._8_4_ = (uint)(fVar40 + fVar40 + auVar38._8_4_) & uVar14;
          auVar43._12_4_ = (uint)(fVar41 + fVar41 + auVar38._12_4_) & uVar16;
          auVar43 = auVar43 | auVar39;
          if (fVar27 < auVar43._0_4_) goto LAB_012bc428;
          pfVar10 = pfVar10 + 4;
          local_2c8 = auVar23._0_4_;
          fStack_2c4 = auVar23._4_4_;
          fStack_2c0 = auVar23._8_4_;
          fStack_2bc = auVar23._12_4_;
          auVar44._0_4_ = auVar43._0_4_ + local_2c8;
          auVar44._4_4_ = auVar43._4_4_ + fStack_2c4;
          auVar44._8_4_ = auVar43._8_4_ + fStack_2c0;
          auVar44._12_4_ = auVar43._12_4_ + fStack_2bc;
          fVar32 = param_2[2];
          auVar24._4_4_ = fVar32;
          auVar24._0_4_ = fVar32;
          auVar24._8_4_ = fVar32;
          auVar24._12_4_ = fVar32;
          auVar38 = maxps(auVar44,auVar24);
          auVar45._0_4_ = auVar38._0_4_ + local_2b8;
          auVar45._4_4_ = auVar38._4_4_ + fStack_2b4;
          auVar45._8_4_ = auVar38._8_4_ + fStack_2b0;
          auVar45._12_4_ = auVar38._12_4_ + fStack_2ac;
          _local_378 = minps(auVar45,_local_378);
        } while (pfVar10 != pfVar1);
LAB_012bc5f0:
        fStack_394 = fStack_2b4;
        fStack_390 = fStack_2b0;
        fStack_38c = fStack_2ac;
        local_398 = local_2b8;
      }
      if (fVar55 < local_398) {
        return;
      }
      if ((local_398 == (float)local_378._0_4_) && (fVar55 <= local_398)) {
        return;
      }
      local_2b8 = (float)local_378._0_4_;
      fStack_2b4 = (float)local_378._4_4_;
      fStack_2b0 = fStack_370;
      fStack_2ac = fStack_36c;
    } while (iVar11 != 0);
  }
  return;
}

