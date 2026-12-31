// hkcdGskBase::findClosestTriangle(hkVector4f const&, hkVector4f const*, hkSimdFloat32 const&, bool)  macOS 0x100013d40

ulong FUN_100013d40(float *param_1,float *param_2,float *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_28 [6];
  
  fVar22 = param_2[8];
  fVar18 = param_2[4];
  fVar20 = param_2[9];
  fVar21 = param_2[5];
  fVar24 = param_2[10];
  fVar25 = param_2[6];
  fVar27 = *param_2;
  fVar28 = param_2[1];
  fVar32 = param_2[2];
  fVar19 = fVar22 - fVar18;
  fVar34 = fVar20 - fVar21;
  fVar29 = fVar24 - fVar25;
  fVar23 = fVar27 - fVar22;
  fVar26 = fVar28 - fVar20;
  fVar31 = fVar32 - fVar24;
  fVar13 = fVar18 - fVar27;
  fVar30 = fVar21 - fVar28;
  fVar15 = fVar25 - fVar32;
  if (param_4 == '\0') {
    fVar16 = fVar34 * fVar31 - fVar29 * fVar26;
    fVar17 = fVar29 * fVar23 - fVar19 * fVar31;
    fVar14 = fVar19 * fVar26 - fVar34 * fVar23;
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    if ((byte)((((fVar1 - fVar27) * fVar30 - (fVar2 - fVar28) * fVar13) * fVar14 +
                ((fVar3 - fVar32) * fVar13 - fVar15 * (fVar1 - fVar27)) * fVar17 +
                (fVar15 * (fVar2 - fVar28) - fVar30 * (fVar3 - fVar32)) * fVar16 < 0.0) << 2 |
              (((fVar1 - fVar22) * fVar26 - (fVar2 - fVar20) * fVar23) * fVar14 +
               ((fVar3 - fVar24) * fVar23 - fVar31 * (fVar1 - fVar22)) * fVar17 +
               (fVar31 * (fVar2 - fVar20) - fVar26 * (fVar3 - fVar24)) * fVar16 < 0.0) * '\x02' |
              ((fVar1 - fVar18) * fVar34 - (fVar2 - fVar21) * fVar19) * fVar14 +
              ((fVar3 - fVar25) * fVar19 - fVar29 * (fVar1 - fVar18)) * fVar17 +
              (fVar29 * (fVar2 - fVar21) - fVar34 * (fVar3 - fVar25)) * fVar16 < 0.0) != 7) {
      return 3;
    }
  }
  else {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
  }
  fVar14 = param_2[0xc];
  fVar16 = param_2[0xd];
  fVar17 = param_2[0xe];
  fVar35 = fVar34 * (fVar17 - fVar25) - fVar29 * (fVar16 - fVar21);
  fVar29 = fVar29 * (fVar14 - fVar18) - (fVar17 - fVar25) * fVar19;
  fVar33 = (fVar16 - fVar21) * fVar19 - (fVar14 - fVar18) * fVar34;
  fVar34 = fVar26 * (fVar17 - fVar24) - fVar31 * (fVar16 - fVar20);
  fVar24 = fVar31 * (fVar14 - fVar22) - (fVar17 - fVar24) * fVar23;
  fVar19 = (fVar16 - fVar20) * fVar23 - (fVar14 - fVar22) * fVar26;
  fVar25 = fVar30 * (fVar17 - fVar32) - fVar15 * (fVar16 - fVar28);
  fVar18 = fVar15 * (fVar14 - fVar27) - (fVar17 - fVar32) * fVar13;
  fVar32 = (fVar16 - fVar28) * fVar13 - (fVar14 - fVar27) * fVar30;
  fVar22 = *param_3;
  fVar20 = fVar22 * (fVar1 - fVar14);
  fVar21 = fVar22 * (fVar2 - fVar16);
  fVar22 = fVar22 * (fVar3 - fVar17);
  fVar27 = fVar33 * fVar22 + fVar29 * fVar21 + fVar35 * fVar20;
  fVar28 = fVar19 * fVar22 + fVar24 * fVar21 + fVar34 * fVar20;
  fVar21 = fVar22 * fVar32 + fVar21 * fVar18 + fVar25 * fVar20;
  fVar13 = fVar33 * fVar33 + fVar29 * fVar29 + fVar35 * fVar35;
  fVar24 = fVar19 * fVar19 + fVar24 * fVar24 + fVar34 * fVar34;
  fVar25 = fVar32 * fVar32 + fVar18 * fVar18 + fVar25 * fVar25;
  fVar22 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar22 = (2.0 - fVar13 * fVar22) * fVar22;
  fVar22 = (2.0 - fVar13 * fVar22) * fVar22;
  fVar20 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                  0x7f000000U - (int)fVar24);
  fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
  fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
  fVar18 = (float)((int)((int)fVar25 + 0x7f800000U ^ (uint)fVar25) >> 0x1f &
                  0x7f000000U - (int)fVar25);
  fVar18 = (2.0 - fVar25 * fVar18) * fVar18;
  fVar18 = (2.0 - fVar25 * fVar18) * fVar18;
  local_28[0] = ABS(fVar27) * fVar27 * (2.0 - fVar13 * fVar22) * fVar22;
  local_28[1] = ABS(fVar28) * fVar28 * (2.0 - fVar24 * fVar20) * fVar20;
  local_28[2] = ABS(fVar21) * fVar21 * (2.0 - fVar25 * fVar18) * fVar18;
  local_28[3] = 0.0;
  pfVar8 = local_28;
  pfVar10 = pfVar8;
  if (fVar13 == 0.0) {
    pfVar10 = (float *)&DAT_100b47200;
  }
  local_28[0] = *pfVar10;
  pfVar10 = pfVar8;
  if (fVar24 == 0.0) {
    pfVar10 = (float *)&DAT_100b47200;
  }
  local_28[1] = pfVar10[1];
  if (fVar25 == 0.0) {
    pfVar8 = (float *)&DAT_100b47200;
  }
  local_28[2] = pfVar8[2];
  fVar22 = local_28[0];
  if (local_28[0] <= local_28[1]) {
    fVar22 = local_28[1];
  }
  uVar5 = 2;
  if (local_28[2] <
      (float)(~-(uint)(local_28[1] < local_28[0]) & (uint)local_28[1] |
             -(uint)(local_28[1] < local_28[0]) & (uint)local_28[0])) {
    uVar5 = (ulong)(local_28[0] <= local_28[1]);
  }
  if (fVar22 <= local_28[2]) {
    fVar22 = local_28[2];
  }
  if (1.0000001e-06 <= fVar22) {
    local_28[uVar5] = -3.40282e+38;
    if (local_28[0] <= local_28[1]) {
      local_28[0] = local_28[1];
    }
    if (local_28[0] <= local_28[2]) {
      local_28[0] = local_28[2];
    }
    if (fVar22 <= local_28[0] * 1.1) {
      uVar11 = (uint)(0.0 <= fVar28) * 2 | (uint)(0.0 <= fVar27) | (uint)(0.0 <= fVar21) << 2 | 8;
      pfVar8 = param_2 + 2;
      lVar6 = 0;
      uVar12 = 1;
      uVar7 = 2;
      do {
        uVar4 = (uint)lVar6;
        if (((uVar11 >> (uVar4 & 0x1f) & 1) != 0) && ((uVar11 >> (uVar12 & 0x1f) & 1) != 0)) {
          lVar9 = (long)(int)uVar7;
          fVar22 = param_2[lVar9 * 4];
          fVar18 = param_2[lVar9 * 4 + 1];
          fVar20 = param_2[lVar9 * 4 + 2];
          lVar9 = (long)(int)uVar12;
          if (((param_2[0xe] - fVar20) * (*pfVar8 - fVar20) +
              (param_2[0xd] - fVar18) * (pfVar8[-1] - fVar18) +
              (param_2[0xc] - fVar22) * (pfVar8[-2] - fVar22)) *
              ((param_1[2] - fVar20) * (param_2[lVar9 * 4 + 2] - fVar20) +
              (param_1[1] - fVar18) * (param_2[lVar9 * 4 + 1] - fVar18) +
              (*param_1 - fVar22) * (param_2[lVar9 * 4] - fVar22)) <=
              ((param_2[0xe] - fVar20) * (param_2[lVar9 * 4 + 2] - fVar20) +
              (param_2[0xd] - fVar18) * (param_2[lVar9 * 4 + 1] - fVar18) +
              (param_2[0xc] - fVar22) * (param_2[lVar9 * 4] - fVar22)) *
              ((param_1[2] - fVar20) * (*pfVar8 - fVar20) +
              (param_1[1] - fVar18) * (pfVar8[-1] - fVar18) +
              (*param_1 - fVar22) * (pfVar8[-2] - fVar22))) {
            uVar11 = uVar11 & ~(1 << ((byte)lVar6 & 0x1f));
          }
          else {
            uVar11 = uVar11 & ~(1 << ((byte)uVar12 & 0x1f));
          }
        }
        pfVar8 = pfVar8 + 4;
        lVar6 = lVar6 + 1;
        uVar12 = uVar7;
        uVar7 = uVar4;
      } while (lVar6 != 3);
      uVar5 = 0xffffffff;
      if ((uVar11 & 7) != 0) {
        uVar5 = (ulong)(byte)(&DAT_100b46b90)[uVar11];
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

