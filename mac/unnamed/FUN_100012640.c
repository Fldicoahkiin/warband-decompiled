// FUN_100012640  macOS 0x100012640

undefined8 FUN_100012640(float *param_1,float *param_2,float *param_3,int param_4,float *param_5)

{
  float *pfVar1;
  bool bVar2;
  undefined *puVar3;
  byte bVar4;
  undefined8 uVar5;
  float *pfVar6;
  float *pfVar7;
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
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_4 != 0) {
    fVar22 = param_3[4];
    fVar31 = param_3[8];
    fVar15 = fVar22 - fVar31;
    fVar13 = param_3[5];
    fVar17 = param_3[9];
    fVar16 = fVar13 - fVar17;
    fVar26 = param_3[6];
    fVar20 = param_3[10];
    fVar14 = fVar26 - fVar20;
    fVar24 = *param_3;
    fVar28 = param_3[1];
    fVar30 = fVar28 - fVar17;
    fVar8 = param_3[2];
    fVar21 = fVar24 - fVar31;
    fVar23 = fVar8 - fVar20;
    fVar10 = fVar16 * fVar23 - fVar14 * fVar30;
    fVar11 = fVar14 * fVar21 - fVar15 * fVar23;
    fVar18 = fVar15 * fVar30 - fVar16 * fVar21;
    fVar25 = *param_2;
    fVar19 = param_2[1];
    fVar29 = param_2[2];
    fVar12 = fVar18 * (fVar29 - fVar8) + fVar11 * (fVar19 - fVar28) + fVar10 * (fVar25 - fVar24);
    fVar10 = fVar18 * (param_2[6] - fVar8) +
             fVar11 * (param_2[5] - fVar28) + fVar10 * (param_2[4] - fVar24);
    pfVar1 = param_3 + 4;
    if (0.0 <= fVar12 * fVar10) {
      pfVar6 = param_2 + 4;
      bVar2 = fVar10 * fVar10 <= fVar12 * fVar12;
      pfVar7 = param_2;
      if (bVar2) {
        pfVar7 = pfVar6;
      }
      fVar25 = *pfVar7;
      pfVar7 = param_2;
      if (bVar2) {
        pfVar7 = pfVar6;
      }
      fVar29 = fVar31 - fVar22;
      fVar18 = fVar17 - fVar13;
      fVar11 = fVar20 - fVar26;
      fVar10 = fVar18 * fVar23 - fVar30 * fVar11;
      fVar12 = fVar21 * fVar11 - fVar29 * fVar23;
      fVar19 = pfVar7[1];
      pfVar7 = param_2;
      if (bVar2) {
        pfVar7 = pfVar6;
      }
      fVar27 = pfVar7[2];
      fVar9 = fVar29 * fVar30 - fVar21 * fVar18;
      fVar29 = ((fVar25 - fVar22) * fVar18 - (fVar19 - fVar13) * fVar29) * fVar9 +
               ((fVar27 - fVar26) * fVar29 - fVar11 * (fVar25 - fVar22)) * fVar12 +
               ((fVar19 - fVar13) * fVar11 - fVar18 * (fVar27 - fVar26)) * fVar10;
      fVar31 = ((fVar25 - fVar31) * fVar30 - fVar21 * (fVar19 - fVar17)) * fVar9 +
               ((fVar27 - fVar20) * fVar21 - (fVar25 - fVar31) * fVar23) * fVar12 +
               ((fVar19 - fVar17) * fVar23 - fVar30 * (fVar27 - fVar20)) * fVar10;
      if (!bVar2) {
        pfVar6 = param_2;
      }
      fVar13 = ((fVar25 - fVar24) * (fVar13 - fVar28) - (fVar19 - fVar28) * (fVar22 - fVar24)) *
               fVar9 + ((fVar22 - fVar24) * (fVar27 - fVar8) - (fVar26 - fVar8) * (fVar25 - fVar24))
                       * fVar12 +
                       ((fVar19 - fVar28) * (fVar26 - fVar8) - (fVar27 - fVar8) * (fVar13 - fVar28))
                       * fVar10;
      fVar22 = pfVar6[3];
      bVar4 = (fVar13 < 0.0) << 2 | (fVar31 < 0.0) * '\x02' | fVar29 < 0.0;
      if ((bVar4 != 7) ||
         (0.0 <= (param_1[10] - param_1[0x1a]) * fVar9 +
                 (param_1[9] - param_1[0x19]) * fVar12 + (param_1[8] - param_1[0x18]) * fVar10)) {
        fVar26 = 0.0;
        fVar17 = fVar31;
      }
      else {
        fVar10 = -fVar10;
        fVar12 = -fVar12;
        fVar9 = -fVar9;
        local_48 = *(undefined8 *)param_3;
        uStack_40 = *(undefined8 *)(param_3 + 2);
        *(undefined8 *)param_3 = *(undefined8 *)pfVar1;
        *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_3 + 6);
        *(undefined8 *)pfVar1 = local_48;
        *(undefined8 *)(param_3 + 6) = uStack_40;
        fVar26 = -0.0;
        fVar17 = fVar29;
        fVar29 = fVar31;
      }
      *param_5 = fVar10;
      param_5[1] = fVar12;
      param_5[2] = fVar9;
      param_5[3] = fVar26;
      *param_1 = fVar29;
      param_1[1] = fVar17;
      param_1[2] = fVar13;
      param_1[3] = 0.0;
      if (bVar4 == 7) {
        *param_2 = fVar25;
        param_2[1] = fVar19;
        param_2[2] = fVar27;
        param_2[3] = fVar22;
        uVar5 = 0;
        goto switchD_100013c63_caseD_3;
      }
    }
    else {
      fVar10 = fVar12 - fVar10;
      fVar11 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                      0x7f000000U - (int)fVar10);
      fVar11 = (2.0 - fVar10 * fVar11) * fVar11;
      fVar11 = (2.0 - fVar10 * fVar11) * fVar11;
      fVar12 = (2.0 - fVar10 * fVar11) * fVar11 * fVar12;
      fVar25 = (param_2[4] - fVar25) * fVar12 + fVar25;
      fVar19 = (param_2[5] - fVar19) * fVar12 + fVar19;
      fVar29 = (param_2[6] - fVar29) * fVar12 + fVar29;
      fVar11 = (fVar13 - fVar28) * (fVar20 - fVar8) - (fVar17 - fVar28) * (fVar26 - fVar8);
      fVar12 = (fVar26 - fVar8) * (fVar31 - fVar24) - (fVar20 - fVar8) * (fVar22 - fVar24);
      fVar10 = (fVar17 - fVar28) * (fVar22 - fVar24) - (fVar31 - fVar24) * (fVar13 - fVar28);
      fVar24 = fVar24 - fVar25;
      fVar28 = fVar28 - fVar19;
      fVar8 = fVar8 - fVar29;
      fVar22 = fVar22 - fVar25;
      fVar13 = fVar13 - fVar19;
      fVar26 = fVar26 - fVar29;
      fVar31 = fVar31 - fVar25;
      fVar17 = fVar17 - fVar19;
      fVar20 = fVar20 - fVar29;
      uVar5 = 1;
      if ((byte)((0.0 < (fVar12 * fVar22 - fVar11 * fVar13) * fVar8 +
                        (fVar11 * fVar26 - fVar10 * fVar22) * fVar28 +
                        (fVar10 * fVar13 - fVar12 * fVar26) * fVar24) << 2 |
                (0.0 < (fVar12 * fVar24 - fVar11 * fVar28) * fVar20 +
                       (fVar11 * fVar8 - fVar10 * fVar24) * fVar17 +
                       (fVar10 * fVar28 - fVar12 * fVar8) * fVar31) * '\x02' |
                0.0 < (fVar12 * fVar31 - fVar11 * fVar17) * fVar26 +
                      (fVar11 * fVar20 - fVar10 * fVar31) * fVar13 +
                      (fVar10 * fVar17 - fVar12 * fVar20) * fVar22) == 7)
      goto switchD_100013c63_caseD_3;
    }
    fVar28 = param_2[4] - *param_2;
    fVar24 = param_2[5] - param_2[1];
    fVar20 = param_2[6] - param_2[2];
    fVar31 = param_3[8] - *param_2;
    fVar22 = param_3[9] - param_2[1];
    fVar13 = param_3[10] - param_2[2];
    fVar17 = fVar13 * fVar20 + fVar22 * fVar24 + fVar31 * fVar28;
    fVar26 = fVar13 * fVar14 + fVar22 * fVar16 + fVar31 * fVar15;
    fVar22 = fVar20 * fVar20 + fVar24 * fVar24 + fVar28 * fVar28;
    fVar31 = fVar14 * fVar20 + fVar16 * fVar24 + fVar15 * fVar28;
    fVar13 = fVar14 * fVar14 + fVar16 * fVar16 + fVar15 * fVar15;
    local_4c = fVar22 * fVar13 - fVar31 * fVar31;
    if (local_4c <= 1.1920929e-07) {
      local_4c = 1.1920929e-07;
    }
    fVar25 = (float)((int)((int)local_4c + 0x7f800000U ^ (uint)local_4c) >> 0x1f &
                    0x7f000000U - (int)local_4c);
    fVar25 = (2.0 - local_4c * fVar25) * fVar25;
    fVar25 = (2.0 - local_4c * fVar25) * fVar25;
    local_50 = fVar13 * fVar17 - fVar31 * fVar26;
    fVar19 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                    0x7f000000U - (int)fVar13);
    fVar8 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                   0x7f000000U - (int)fVar22);
    pfVar6 = &local_50;
    if (local_4c <= local_50) {
      pfVar6 = &local_4c;
    }
    fVar19 = (2.0 - fVar13 * fVar19) * fVar19;
    fVar19 = (2.0 - fVar13 * fVar19) * fVar19;
    fVar19 = (2.0 - fVar13 * fVar19) * fVar19;
    fVar8 = (2.0 - fVar22 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar22 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar22 * fVar8) * fVar8;
    fVar22 = 0.0;
    fVar13 = fVar22;
    if (0.0 <= *pfVar6) {
      fVar13 = *pfVar6;
    }
    local_50 = fVar13 * (2.0 - local_4c * fVar25) * fVar25;
    local_54 = 1.0;
    pfVar6 = &local_54;
    if (1.1920929e-07 < local_4c) {
      pfVar6 = &local_50;
    }
    fVar13 = fVar19 * fVar31 * *pfVar6 - fVar26 * fVar19;
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    fVar26 = fVar22;
    if (0.0 <= fVar13) {
      fVar26 = fVar13;
    }
    local_50 = fVar8 * fVar17 + fVar31 * fVar8 * fVar26;
    local_48 = CONCAT44(local_48._4_4_,0x3f800000);
    pfVar6 = &local_50;
    if (1.0 <= local_50) {
      pfVar6 = (float *)&local_48;
    }
    if (0.0 <= *pfVar6) {
      fVar22 = *pfVar6;
    }
    fVar31 = (fVar22 * fVar28 + *param_2) - (fVar15 * fVar26 + param_3[8]);
    fVar13 = (fVar22 * fVar24 + param_2[1]) - (fVar16 * fVar26 + param_3[9]);
    fVar17 = (fVar22 * fVar20 + param_2[2]) - (fVar14 * fVar26 + param_3[10]);
    fVar22 = param_3[8] - *param_2;
    fVar8 = (param_3[10] - param_2[2]) * fVar20 +
            (param_3[9] - param_2[1]) * fVar24 + fVar22 * fVar28;
    fVar25 = (param_3[10] - param_2[2]) * fVar23 +
             (param_3[9] - param_2[1]) * fVar30 + fVar22 * fVar21;
    fVar22 = fVar20 * fVar20 + fVar24 * fVar24 + fVar28 * fVar28;
    fVar26 = fVar23 * fVar20 + fVar30 * fVar24 + fVar21 * fVar28;
    fVar19 = fVar23 * fVar23 + fVar30 * fVar30 + fVar21 * fVar21;
    local_4c = fVar22 * fVar19 - fVar26 * fVar26;
    if (local_4c <= 1.1920929e-07) {
      local_4c = 1.1920929e-07;
    }
    fVar29 = (float)((int)((int)local_4c + 0x7f800000U ^ (uint)local_4c) >> 0x1f &
                    0x7f000000U - (int)local_4c);
    fVar29 = (2.0 - local_4c * fVar29) * fVar29;
    fVar29 = (2.0 - local_4c * fVar29) * fVar29;
    fVar10 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                    0x7f000000U - (int)fVar19);
    fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
    fVar12 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                    0x7f000000U - (int)fVar22);
    fVar12 = (2.0 - fVar22 * fVar12) * fVar12;
    fVar12 = (2.0 - fVar22 * fVar12) * fVar12;
    fVar12 = (2.0 - fVar22 * fVar12) * fVar12;
    local_50 = fVar19 * fVar8 - fVar26 * fVar25;
    fVar22 = 0.0;
    pfVar6 = &local_4c;
    if (local_50 < local_4c) {
      pfVar6 = &local_50;
    }
    fVar19 = fVar22;
    if (0.0 <= *pfVar6) {
      fVar19 = *pfVar6;
    }
    local_50 = fVar19 * (2.0 - local_4c * fVar29) * fVar29;
    local_54 = 1.0;
    pfVar6 = &local_54;
    if (1.1920929e-07 < local_4c) {
      pfVar6 = &local_50;
    }
    fVar25 = fVar10 * fVar26 * *pfVar6 - fVar25 * fVar10;
    if (1.0 <= fVar25) {
      fVar25 = 1.0;
    }
    fVar19 = fVar22;
    if (0.0 <= fVar25) {
      fVar19 = fVar25;
    }
    local_50 = fVar12 * fVar8 + fVar26 * fVar12 * fVar19;
    local_48 = CONCAT44(local_48._4_4_,0x3f800000);
    pfVar6 = &local_50;
    if (1.0 <= local_50) {
      pfVar6 = (float *)&local_48;
    }
    if (0.0 <= *pfVar6) {
      fVar22 = *pfVar6;
    }
    fVar26 = (fVar22 * fVar28 + *param_2) - (fVar21 * fVar19 + param_3[8]);
    fVar24 = (fVar22 * fVar24 + param_2[1]) - (fVar30 * fVar19 + param_3[9]);
    fVar22 = (fVar22 * fVar20 + param_2[2]) - (fVar23 * fVar19 + param_3[10]);
    bVar2 = fVar17 * fVar17 + fVar13 * fVar13 + fVar31 * fVar31 <=
            fVar22 * fVar22 + fVar24 * fVar24 + fVar26 * fVar26;
    pfVar6 = param_3;
    if (bVar2) {
      pfVar6 = pfVar1;
    }
    pfVar7 = param_3;
    if (bVar2) {
      pfVar7 = pfVar1;
    }
    fVar22 = pfVar7[1];
    pfVar7 = param_3;
    if (bVar2) {
      pfVar7 = pfVar1;
    }
    fVar31 = pfVar7[2];
    pfVar7 = param_3;
    if (bVar2) {
      pfVar7 = pfVar1;
    }
    fVar13 = pfVar7[3];
    *param_3 = *pfVar6;
    param_3[1] = fVar22;
    param_3[2] = fVar31;
    param_3[3] = fVar13;
    *(undefined8 *)pfVar1 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_3 + 10);
    uVar5 = 2;
    goto switchD_100013c63_caseD_3;
  }
  fVar22 = *param_1;
  fVar31 = param_1[1];
  fVar13 = *param_2;
  fVar17 = param_2[1];
  fVar29 = *param_3;
  fVar24 = param_3[1];
  fVar26 = param_2[2];
  fVar8 = param_3[2];
  fVar19 = param_2[4];
  fVar25 = param_2[5];
  fVar28 = param_2[6];
  fVar12 = param_5[2] * (fVar26 - fVar8) +
           param_5[1] * (fVar17 - fVar24) + *param_5 * (fVar13 - fVar29);
  fVar10 = param_5[2] * (fVar28 - fVar8) +
           param_5[1] * (fVar25 - fVar24) + *param_5 * (fVar19 - fVar29);
  fVar20 = param_1[2];
  if (0.0 <= fVar12 * fVar10) {
    fVar14 = param_3[4];
    fVar16 = param_3[5];
    fVar10 = param_3[6];
    fVar12 = param_3[9];
    fVar15 = param_3[8];
    fVar11 = param_3[10];
  }
  else {
    fVar10 = fVar12 - fVar10;
    fVar11 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                    0x7f000000U - (int)fVar10);
    fVar11 = (2.0 - fVar10 * fVar11) * fVar11;
    fVar11 = (2.0 - fVar10 * fVar11) * fVar11;
    fVar12 = (2.0 - fVar10 * fVar11) * fVar11 * fVar12;
    fVar13 = (fVar19 - fVar13) * fVar12 + fVar13;
    fVar17 = (fVar25 - fVar17) * fVar12 + fVar17;
    fVar26 = (fVar28 - fVar26) * fVar12 + fVar26;
    fVar16 = param_3[5];
    fVar10 = param_3[6];
    fVar12 = param_3[9];
    fVar11 = param_3[10];
    fVar21 = (fVar16 - fVar24) * (fVar11 - fVar8) - (fVar10 - fVar8) * (fVar12 - fVar24);
    fVar14 = param_3[4];
    fVar15 = param_3[8];
    fVar18 = (fVar10 - fVar8) * (fVar15 - fVar29) - (fVar11 - fVar8) * (fVar14 - fVar29);
    fVar25 = (fVar12 - fVar24) * (fVar14 - fVar29) - (fVar15 - fVar29) * (fVar16 - fVar24);
    fVar29 = fVar29 - fVar13;
    fVar28 = fVar14 - fVar13;
    fVar13 = fVar15 - fVar13;
    fVar24 = fVar24 - fVar17;
    fVar23 = fVar16 - fVar17;
    fVar17 = fVar12 - fVar17;
    fVar8 = fVar8 - fVar26;
    fVar19 = fVar10 - fVar26;
    fVar26 = fVar11 - fVar26;
    uVar5 = 1;
    if ((byte)((0.0 < (fVar28 * fVar18 - fVar23 * fVar21) * fVar8 +
                      (fVar19 * fVar21 - fVar28 * fVar25) * fVar24 +
                      (fVar23 * fVar25 - fVar19 * fVar18) * fVar29) << 2 |
              (0.0 < (fVar18 * fVar29 - fVar21 * fVar24) * fVar26 +
                     (fVar8 * fVar21 - fVar25 * fVar29) * fVar17 +
                     (fVar24 * fVar25 - fVar8 * fVar18) * fVar13) * '\x02' |
              0.0 < (fVar13 * fVar18 - fVar17 * fVar21) * fVar19 +
                    (fVar26 * fVar21 - fVar13 * fVar25) * fVar23 +
                    (fVar17 * fVar25 - fVar26 * fVar18) * fVar28) == 7)
    goto switchD_100013c63_caseD_3;
    fVar29 = *param_3;
    fVar24 = param_3[1];
    fVar19 = param_2[4];
    fVar25 = param_2[5];
    fVar28 = param_2[6];
    fVar8 = param_3[2];
  }
  fVar13 = fVar12 - fVar16;
  fVar17 = fVar24 - fVar12;
  fVar30 = fVar11 - fVar10;
  fVar27 = fVar8 - fVar11;
  fVar21 = fVar13 * fVar27 - fVar30 * fVar17;
  fVar26 = fVar15 - fVar14;
  fVar18 = fVar29 - fVar15;
  fVar9 = fVar30 * fVar18 - fVar27 * fVar26;
  fVar23 = fVar17 * fVar26 - fVar18 * fVar13;
  fVar13 = fVar23 * ((fVar19 - fVar14) * fVar13 - (fVar25 - fVar16) * fVar26) +
           fVar9 * ((fVar28 - fVar10) * fVar26 - fVar30 * (fVar19 - fVar14)) +
           fVar21 * (fVar30 * (fVar25 - fVar16) - fVar13 * (fVar28 - fVar10));
  fVar17 = fVar23 * ((fVar19 - fVar15) * fVar17 - (fVar25 - fVar12) * fVar18) +
           fVar9 * ((fVar28 - fVar11) * fVar18 - fVar27 * (fVar19 - fVar15)) +
           fVar21 * (fVar27 * (fVar25 - fVar12) - fVar17 * (fVar28 - fVar11));
  fVar26 = ((fVar19 - fVar29) * (fVar16 - fVar24) - (fVar25 - fVar24) * (fVar14 - fVar29)) * fVar23
           + ((fVar28 - fVar8) * (fVar14 - fVar29) - (fVar10 - fVar8) * (fVar19 - fVar29)) * fVar9 +
             ((fVar10 - fVar8) * (fVar25 - fVar24) - (fVar16 - fVar24) * (fVar28 - fVar8)) * fVar21;
  *param_1 = fVar13;
  param_1[1] = fVar17;
  param_1[2] = fVar26;
  param_1[3] = 0.0;
  uVar5 = 2;
  switch((fVar26 < 0.0) << 2 | (fVar17 < 0.0) * '\x02' | fVar13 < 0.0) {
  case '\x01':
    if ((fVar26 - fVar20) * fVar31 < (fVar17 - fVar31) * fVar20) goto switchD_100013c63_caseD_3;
    break;
  case '\x02':
    if ((fVar26 - fVar20) * fVar22 <= (fVar13 - fVar22) * fVar20) goto switchD_100013c63_caseD_3;
  default:
switchD_100013c63_caseD_6:
    *(undefined8 *)param_3 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_3 + 10);
  case '\x03':
    goto switchD_100013c63_caseD_3;
  case '\x04':
    if (fVar31 * (fVar13 - fVar22) <= fVar22 * (fVar17 - fVar31)) goto switchD_100013c63_caseD_6;
    break;
  case '\x05':
    break;
  case '\a':
    *(undefined8 *)param_2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_2 + 6);
    uVar5 = 0;
    goto switchD_100013c63_caseD_3;
  }
  *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_3 + 10);
switchD_100013c63_caseD_3:
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

