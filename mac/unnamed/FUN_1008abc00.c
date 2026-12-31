// FUN_1008abc00  macOS 0x1008abc00

/* WARNING: Removing unreachable block (ram,0x0001008abf5e) */

uint FUN_1008abc00(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  undefined8 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar11 = *param_2;
  fVar14 = param_2[1];
  fVar19 = *param_3 - fVar11;
  fVar21 = param_3[1] - fVar14;
  fVar18 = param_2[2];
  fVar15 = param_3[2] - fVar18;
  fVar16 = fVar15 * fVar15 + fVar21 * fVar21 + fVar19 * fVar19;
  fStack_1c = 0.0;
  if (0.0 < fVar16) {
    fVar17 = fVar16 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fStack_1c = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
  }
  fVar19 = fVar19 * fStack_1c;
  fVar21 = fVar21 * fStack_1c;
  fVar15 = fVar15 * fStack_1c;
  fStack_1c = (param_3[3] - param_2[3]) * fStack_1c;
  fVar16 = *param_1;
  fVar17 = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar27 = fVar16 - fVar11;
  fVar28 = fVar17 - fVar14;
  fVar29 = fVar1 - fVar18;
  fVar23 = fVar15 * fVar29 + fVar21 * fVar28 + fVar19 * fVar27;
  fVar24 = fVar15 * (fVar1 - param_3[2]) +
           fVar21 * (fVar17 - param_3[1]) + fVar19 * (fVar16 - *param_3);
  fVar8 = fVar15 * fVar4 + fVar21 * fVar3 + fVar2 * fVar19;
  if ((fVar8 != 0.0) || (NAN(fVar8))) {
    fVar7 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8
                   );
    fVar7 = (2.0 - fVar8 * fVar7) * fVar7;
    fVar7 = (2.0 - fVar8 * fVar7) * fVar7;
    fVar7 = (2.0 - fVar8 * fVar7) * fVar7;
  }
  else {
    fVar7 = 1.8446726e+19;
  }
  fVar31 = 3.40282e+38;
  uVar20 = 0x7f7fffee;
  if ((int)fVar23 < 0) {
    uVar20 = 0xff7fffee;
  }
  uVar22 = 0x7f7fffee;
  if ((int)fVar24 < 0) {
    uVar22 = 0xff7fffee;
  }
  uVar12 = CONCAT44(-(uint)(fVar8 == 0.0),-(uint)(fVar8 == 0.0)) & 0x100000001;
  uVar9 = ((int)uVar12 << 0x1f) >> 0x1f;
  uVar13 = ((int)(uVar12 >> 0x20) << 0x1f) >> 0x1f;
  fVar23 = (float)(~uVar9 & (uint)-(fVar23 * fVar7) | uVar20 & uVar9);
  fVar24 = (float)(~uVar13 & (uint)-(fVar24 * fVar7) | uVar22 & uVar13);
  fVar8 = fVar23;
  if (fVar24 <= fVar23) {
    fVar8 = fVar24;
  }
  fVar7 = fVar23;
  if (fVar23 <= fVar24) {
    fVar7 = fVar24;
  }
  uVar20 = 0;
  if ((fVar8 != fVar7) || (NAN(fVar8) || NAN(fVar7))) {
    bVar5 = fVar23 < fVar24;
    local_28 = fVar19;
    if (bVar5) {
      local_28 = -fVar19;
    }
    fStack_24 = fVar21;
    if (bVar5) {
      fStack_24 = -fVar21;
    }
    fStack_20 = fVar15;
    if (bVar5) {
      fStack_20 = -fVar15;
    }
    fVar25 = fVar15 * fVar4 + fVar21 * fVar3 + fVar19 * fVar2;
    fVar26 = fVar15 * fVar29 + fVar21 * fVar28 + fVar19 * fVar27;
    fVar10 = (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - fVar25 * fVar25;
    fVar30 = *param_4 * *param_4;
    if (1.1920929e-07 <= fVar10) {
      fVar24 = (fVar29 * fVar4 + fVar28 * fVar3 + fVar27 * fVar2) - fVar25 * fVar26;
      fVar23 = fVar24 * fVar24 -
               (((fVar27 * fVar27 + fVar28 * fVar28 + fVar29 * fVar29) - fVar26 * fVar26) - fVar30)
               * fVar10;
      fVar27 = 0.0;
      if (fVar23 < 0.0) {
        return 0;
      }
      if (0.0 < fVar23) {
        fVar27 = SQRT(fVar23);
      }
      fVar23 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                      0x7f000000U - (int)fVar10);
      fVar23 = (2.0 - fVar10 * fVar23) * fVar23;
      fVar23 = (2.0 - fVar10 * fVar23) * fVar23;
      fVar23 = (2.0 - fVar10 * fVar23) * fVar23;
      fVar28 = (fVar27 - fVar24) * fVar23;
      fVar31 = -((fVar24 + fVar27) * fVar23);
      fVar23 = fVar31;
      if (fVar28 <= fVar31) {
        fVar23 = fVar28;
      }
      fVar11 = (fVar16 + fVar23 * fVar2) - fVar11;
      fVar14 = (fVar17 + fVar23 * fVar3) - fVar14;
      fVar18 = (fVar1 + fVar23 * fVar4) - fVar18;
      fVar16 = fVar18 * fVar15 + fVar14 * fVar21 + fVar19 * fVar11;
      fVar11 = fVar11 - fVar16 * fVar19;
      fVar14 = fVar14 - fVar16 * fVar21;
      fVar18 = fVar18 - fVar16 * fVar15;
      fVar21 = fVar18 * fVar18 + fVar14 * fVar14 + fVar11 * fVar11;
      fVar19 = 0.0;
      if (0.0 < fVar21) {
        fVar15 = fVar21 * 0.5;
        fVar19 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar15 * fVar19;
        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar15 * fVar19;
        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar15 * fVar19;
      }
      if (fVar31 <= fVar28) {
        fVar31 = fVar28;
      }
      local_38 = fVar19 * fVar11;
      fStack_34 = fVar19 * fVar14;
      fStack_30 = fVar19 * fVar18;
      fStack_2c = fVar19 * (((param_1[3] + fVar23 * param_1[7]) - param_2[3]) - fVar16 * fStack_1c);
      bVar5 = fVar8 <= fVar23;
      pfVar6 = &local_28;
      if (bVar5) {
        pfVar6 = &local_38;
      }
      local_28 = *pfVar6;
      pfVar6 = &local_28;
      if (bVar5) {
        pfVar6 = &local_38;
      }
      fStack_24 = *(float *)((ulong)pfVar6 | 4);
      pfVar6 = &local_28;
      if (bVar5) {
        pfVar6 = &local_38;
      }
      fStack_20 = *(float *)((ulong)pfVar6 | 8);
      pfVar6 = &local_28;
      if (bVar5) {
        pfVar6 = &local_38;
      }
      fStack_1c = *(float *)((ulong)pfVar6 | 0xc);
    }
    else {
      pfVar6 = param_2;
      if (fVar24 <= fVar23) {
        pfVar6 = param_3;
      }
      if (fVar24 <= fVar23) {
        param_2 = param_3;
      }
      fVar11 = (fVar16 + fVar2 * fVar8) - *pfVar6;
      fVar14 = (fVar17 + fVar3 * fVar8) - pfVar6[1];
      fVar18 = (fVar1 + fVar4 * fVar8) - param_2[2];
      if (fVar30 < fVar18 * fVar18 + fVar14 * fVar14 + fVar11 * fVar11) {
        return 0;
      }
      fVar23 = -3.40282e+38;
    }
    if (fVar8 <= fVar23) {
      fVar8 = fVar23;
    }
    if (fVar31 <= fVar7) {
      fVar7 = fVar31;
    }
    uVar20 = 0;
    if (fVar8 <= fVar7) {
      uVar20 = 0xf;
    }
    uVar22 = 0;
    if (0.0 <= fVar8) {
      uVar22 = 0xf;
    }
    uVar9 = 0;
    if (fVar8 < *param_5) {
      uVar9 = 0xf;
    }
    uVar20 = uVar9 & uVar22 & uVar20;
    fVar11 = *param_5;
    if (uVar20 != 0) {
      fVar11 = fVar8;
    }
    *param_5 = fVar11;
    *param_6 = CONCAT44(fStack_24,local_28);
    param_6[1] = CONCAT44(fStack_1c,fStack_20);
  }
  return uVar20;
}

