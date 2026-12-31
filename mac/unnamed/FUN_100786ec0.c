// FUN_100786ec0  macOS 0x100786ec0

ulong FUN_100786ec0(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  long lVar14;
  long lVar15;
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
  float local_48 [4];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar16 = param_3[8];
  fVar21 = param_3[4];
  fVar22 = param_3[9];
  fVar27 = param_3[5];
  fVar13 = *param_3;
  fVar12 = param_3[1];
  fVar1 = param_3[0xc];
  fVar2 = param_3[0xd];
  fVar19 = param_3[10];
  fVar3 = param_3[6];
  fVar4 = param_3[2];
  fVar5 = param_3[0xe];
  fVar23 = (fVar22 - fVar27) * (fVar5 - fVar3) - (fVar19 - fVar3) * (fVar2 - fVar27);
  fVar17 = (fVar19 - fVar3) * (fVar1 - fVar21) - (fVar5 - fVar3) * (fVar16 - fVar21);
  fVar18 = (fVar2 - fVar27) * (fVar16 - fVar21) - (fVar1 - fVar21) * (fVar22 - fVar27);
  fVar25 = (fVar12 - fVar22) * (fVar5 - fVar19) - (fVar4 - fVar19) * (fVar2 - fVar22);
  fVar20 = (fVar4 - fVar19) * (fVar1 - fVar16) - (fVar5 - fVar19) * (fVar13 - fVar16);
  fVar26 = (fVar2 - fVar22) * (fVar13 - fVar16) - (fVar1 - fVar16) * (fVar12 - fVar22);
  fVar24 = (fVar27 - fVar12) * (fVar5 - fVar4) - (fVar3 - fVar4) * (fVar2 - fVar12);
  fVar19 = (fVar3 - fVar4) * (fVar1 - fVar13) - (fVar5 - fVar4) * (fVar21 - fVar13);
  fVar16 = (fVar2 - fVar12) * (fVar21 - fVar13) - (fVar1 - fVar13) * (fVar27 - fVar12);
  fVar21 = param_1 * (*param_2 - fVar1);
  fVar22 = param_1 * (param_2[1] - fVar2);
  param_1 = param_1 * (param_2[2] - fVar5);
  local_48[0] = fVar18 * param_1 + fVar17 * fVar22 + fVar23 * fVar21;
  local_48[1] = fVar26 * param_1 + fVar20 * fVar22 + fVar25 * fVar21;
  local_48[2] = param_1 * fVar16 + fVar22 * fVar19 + fVar24 * fVar21;
  fVar22 = fVar18 * fVar18 + fVar17 * fVar17 + fVar23 * fVar23;
  fVar27 = fVar26 * fVar26 + fVar20 * fVar20 + fVar25 * fVar25;
  fVar21 = fVar16 * fVar16 + fVar19 * fVar19 + fVar24 * fVar24;
  fVar16 = fVar22;
  if (fVar22 <= 1.1920929e-07) {
    fVar16 = 1.1920929e-07;
  }
  fVar12 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                  0x7f000000U - (int)fVar16);
  fVar12 = (2.0 - fVar16 * fVar12) * fVar12;
  fVar12 = (2.0 - fVar16 * fVar12) * fVar12;
  fVar13 = fVar27;
  if (fVar27 <= 1.1920929e-07) {
    fVar13 = 1.1920929e-07;
  }
  local_28 = (2.0 - fVar16 * fVar12) * fVar12 * ABS(local_48[0]) * local_48[0];
  fVar12 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar12 = (2.0 - fVar13 * fVar12) * fVar12;
  fVar12 = (2.0 - fVar13 * fVar12) * fVar12;
  fVar16 = fVar21;
  if (fVar21 <= 1.1920929e-07) {
    fVar16 = 1.1920929e-07;
  }
  local_24 = (2.0 - fVar13 * fVar12) * fVar12 * ABS(local_48[1]) * local_48[1];
  fVar13 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                  0x7f000000U - (int)fVar16);
  fVar13 = (2.0 - fVar16 * fVar13) * fVar13;
  fVar13 = (2.0 - fVar16 * fVar13) * fVar13;
  local_20 = (2.0 - fVar16 * fVar13) * fVar13 * ABS(local_48[2]) * local_48[2];
  local_1c = ABS(local_48[2]) * local_48[2] * 8388608.0;
  pfVar6 = &local_28;
  if (fVar22 == 0.0) {
    pfVar6 = (float *)&DAT_100b47200;
  }
  fVar16 = *pfVar6;
  local_28 = fVar16;
  pfVar6 = &local_28;
  if (fVar27 == 0.0) {
    pfVar6 = (float *)&DAT_100b47200;
  }
  fVar22 = pfVar6[1];
  local_24 = fVar22;
  pfVar6 = (float *)&DAT_100b47200;
  if (fVar21 != 0.0) {
    pfVar6 = &local_28;
  }
  fVar21 = pfVar6[2];
  local_20 = fVar21;
  local_1c = 3.40282e+38;
  local_20 = fVar16;
  if (fVar16 <= fVar22) {
    local_20 = fVar22;
  }
  if (local_20 <= fVar21) {
    local_20 = fVar21;
  }
  local_38 = fVar16;
  if (fVar22 <= fVar16) {
    local_38 = fVar22;
  }
  if (fVar21 <= local_38) {
    local_38 = fVar21;
  }
  fStack_34 = local_38;
  fStack_30 = local_38;
  fStack_2c = local_38;
  pfVar6 = &local_28;
  if (local_20 <= fVar16) {
    pfVar6 = &local_38;
  }
  pfVar11 = &local_28;
  if (local_20 <= fVar22) {
    pfVar11 = &local_38;
  }
  local_24 = *pfVar6;
  if (*pfVar6 <= *(float *)((ulong)pfVar11 | 4)) {
    local_24 = *(float *)((ulong)pfVar11 | 4);
  }
  pfVar6 = &local_28;
  if (local_20 <= fVar21) {
    pfVar6 = &local_38;
  }
  if (local_24 <= *(float *)((ulong)pfVar6 | 8)) {
    local_24 = *(float *)((ulong)pfVar6 | 8);
  }
  local_28 = local_38;
  local_1c = local_20;
  uVar7 = 0xffffffff;
  if (1.1920929e-07 <= local_20) {
    uVar7 = 2;
    if (fVar21 < (float)(~-(uint)(fVar22 < fVar16) & (uint)fVar22 |
                        -(uint)(fVar22 < fVar16) & (uint)fVar16)) {
      uVar7 = (ulong)(fVar16 <= fVar22);
    }
    if (local_20 <= local_24 * 1.1) {
      local_48[3] = local_48[2];
      pfVar6 = param_3 + 2;
      lVar10 = -3;
      do {
        lVar15 = (long)(char)(&UNK_100b4ab6d)[lVar10];
        if ((0.0 <= local_48[lVar15]) &&
           (lVar14 = (long)(char)(&DAT_100b4ab6b)[lVar10], 0.0 <= local_48[lVar14])) {
          fVar16 = pfVar6[-2];
          fVar21 = pfVar6[-1];
          fVar22 = *pfVar6;
          if (0.0 <= ((param_3[0xe] - fVar22) * (param_3[lVar14 * 4 + 2] - fVar22) +
                     (param_3[0xd] - fVar21) * (param_3[lVar14 * 4 + 1] - fVar21) +
                     (param_3[0xc] - fVar16) * (param_3[lVar14 * 4] - fVar16)) *
                     ((param_2[2] - fVar22) * (param_3[lVar15 * 4 + 2] - fVar22) +
                     (param_2[1] - fVar21) * (param_3[lVar15 * 4 + 1] - fVar21) +
                     (*param_2 - fVar16) * (param_3[lVar15 * 4] - fVar16)) -
                     ((param_3[0xe] - fVar22) * (param_3[lVar15 * 4 + 2] - fVar22) +
                     (param_3[0xd] - fVar21) * (param_3[lVar15 * 4 + 1] - fVar21) +
                     (param_3[0xc] - fVar16) * (param_3[lVar15 * 4] - fVar16)) *
                     ((param_2[2] - fVar22) * (param_3[lVar14 * 4 + 2] - fVar22) +
                     (param_2[1] - fVar21) * (param_3[lVar14 * 4 + 1] - fVar21) +
                     (*param_2 - fVar16) * (param_3[lVar14 * 4] - fVar16))) {
            local_48[lVar15] = -1.0;
          }
          else {
            local_48[lVar14] = -1.0;
          }
        }
        pfVar6 = pfVar6 + 4;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0);
      uVar8 = 2;
      if (local_48[1] <= 0.0) {
        uVar8 = 0;
      }
      uVar9 = 4;
      if (local_48[2] <= 0.0) {
        uVar9 = 0;
      }
      uVar9 = uVar8 | 0.0 < local_48[0] | uVar9;
      uVar7 = 0xffffffff;
      if (uVar9 != 0) {
        uVar8 = 8;
        if (local_48[3] <= 0.0) {
          uVar8 = 0;
        }
        uVar7 = (ulong)(byte)(&DAT_100b46b90)[uVar8 | uVar9];
      }
    }
  }
  return uVar7;
}

