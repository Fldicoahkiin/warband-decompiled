// FUN_00e61f90  Linux 0xe61f90

void FUN_00e61f90(float param_1,float *param_2,float *param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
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
  
  fVar16 = (*param_2 + 1.0) / param_1;
  fVar12 = (param_2[1] + 1.0) / param_1;
  param_1 = (param_2[2] + 1.0) / param_1;
  fVar11 = floorf(fVar16);
  uVar10 = (uint)fVar11;
  fVar16 = fVar16 - (float)(int)uVar10;
  fVar11 = floorf(fVar12);
  iVar7 = (int)fVar11;
  fVar12 = fVar12 - (float)iVar7;
  fVar11 = floorf(param_1);
  iVar5 = rgl_perlin_seed;
  uVar6 = (uint)fVar11;
  fVar11 = fVar16 * fVar16;
  fVar14 = fVar12 * fVar12;
  fVar19 = fVar16 - 1.0;
  bVar2 = rgl_hash[(uint)(byte)rgl_hash[uVar10 & 0xff] + iVar7 + 1 & 0xff];
  fVar18 = fVar12 - 1.0;
  uVar8 = uVar6 & 0xff;
  fVar13 = (1.0 - fVar11 * 3.0) + (fVar11 + fVar11) * fVar16;
  fVar25 = fVar19 * fVar19;
  fVar23 = fVar18 * fVar18;
  bVar3 = rgl_hash[iVar7 + (uint)(byte)rgl_hash[uVar10 + 1 & 0xff] & 0xff];
  param_1 = param_1 - (float)(int)uVar6;
  bVar4 = rgl_hash[(uint)(byte)rgl_hash[uVar10 + 1 & 0xff] + iVar7 + 1 & 0xff];
  uVar6 = uVar6 + 1 & 0xff;
  fVar11 = param_1 * param_1;
  fVar17 = (1.0 - fVar14 * 3.0) + (fVar14 + fVar14) * fVar12;
  uVar9 = (byte)rgl_hash[(byte)((char)iVar7 + rgl_hash[uVar10 & 0xff])] + uVar6 + rgl_perlin_seed;
  fVar21 = param_1 - 1.0;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[(byte)rgl_hash[(byte)((char)iVar7 +
                                                                rgl_hash[uVar10 & 0xff])] + uVar8 +
                                           rgl_perlin_seed & 0xff] * 3) * 4;
  fVar22 = fVar21 * fVar21;
  fVar15 = (1.0 - fVar11 * 3.0) + (fVar11 + fVar11) * param_1;
  fVar11 = (1.0 - fVar25 * 3.0) - (fVar25 + fVar25) * fVar19;
  fVar14 = (1.0 - fVar23 * 3.0) - (fVar23 + fVar23) * fVar18;
  fVar22 = (1.0 - fVar22 * 3.0) - (fVar22 + fVar22) * fVar21;
  fVar20 = fVar13 * fVar17;
  fVar23 = fVar15 * fVar20;
  fVar20 = fVar20 * fVar22;
  fVar24 = *(float *)(hashvectf +
                     (long)(int)((uint)(byte)rgl_hash[(byte)rgl_hash[(byte)((char)iVar7 +
                                                                           rgl_hash[uVar10 & 0xff])]
                                                      + uVar8 + rgl_perlin_seed & 0xff] * 3) * 4) *
           fVar16 * fVar23 + 0.0;
  *param_3 = fVar24;
  fVar25 = *(float *)(hashvectf + lVar1 + 4) * fVar12 * fVar23 + 0.0;
  param_3[1] = fVar25;
  fVar23 = fVar23 * *(float *)(hashvectf + lVar1 + 8) * param_1 + 0.0;
  param_3[2] = fVar23;
  fVar13 = fVar13 * fVar14;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[uVar9 & 0xff] * 3) * 4;
  fVar24 = fVar24 + *(float *)(hashvectf + (long)(int)((uint)(byte)rgl_hash[uVar9 & 0xff] * 3) * 4)
                    * fVar16 * fVar20;
  *param_3 = fVar24;
  fVar25 = fVar25 + *(float *)(hashvectf + lVar1 + 4) * fVar12 * fVar20;
  fVar17 = fVar17 * fVar11;
  param_3[1] = fVar25;
  fVar23 = fVar23 + fVar20 * *(float *)(hashvectf + lVar1 + 8) * fVar21;
  fVar20 = fVar15 * fVar13;
  fVar13 = fVar13 * fVar22;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[bVar2 + uVar8 + iVar5 & 0xff] * 3) * 4;
  fVar24 = fVar24 + *(float *)(hashvectf +
                              (long)(int)((uint)(byte)rgl_hash[bVar2 + uVar8 + iVar5 & 0xff] * 3) *
                              4) * fVar16 * fVar20;
  *param_3 = fVar24;
  fVar25 = fVar25 + *(float *)(hashvectf + lVar1 + 4) * fVar18 * fVar20;
  param_3[1] = fVar25;
  fVar23 = fVar23 + fVar20 * *(float *)(hashvectf + lVar1 + 8) * param_1;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[bVar2 + uVar6 + iVar5 & 0xff] * 3) * 4;
  fVar24 = fVar24 + fVar16 * *(float *)(hashvectf +
                                       (long)(int)((uint)(byte)rgl_hash[bVar2 + uVar6 + iVar5 & 0xff
                                                                       ] * 3) * 4) * fVar13;
  *param_3 = fVar24;
  fVar25 = fVar25 + *(float *)(hashvectf + lVar1 + 4) * fVar18 * fVar13;
  param_3[1] = fVar25;
  fVar23 = fVar23 + fVar13 * *(float *)(hashvectf + lVar1 + 8) * fVar21;
  fVar13 = fVar15 * fVar17;
  fVar17 = fVar17 * fVar22;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[bVar3 + uVar8 + iVar5 & 0xff] * 3) * 4;
  fVar24 = fVar24 + *(float *)(hashvectf +
                              (long)(int)((uint)(byte)rgl_hash[bVar3 + uVar8 + iVar5 & 0xff] * 3) *
                              4) * fVar19 * fVar13;
  *param_3 = fVar24;
  fVar25 = fVar25 + *(float *)(hashvectf + lVar1 + 4) * fVar12 * fVar13;
  param_3[1] = fVar25;
  fVar23 = fVar13 * *(float *)(hashvectf + lVar1 + 8) * param_1 + fVar23;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[bVar3 + uVar6 + iVar5 & 0xff] * 3) * 4;
  fVar24 = fVar24 + *(float *)(hashvectf +
                              (long)(int)((uint)(byte)rgl_hash[bVar3 + uVar6 + iVar5 & 0xff] * 3) *
                              4) * fVar19 * fVar17;
  *param_3 = fVar24;
  fVar11 = fVar11 * fVar14;
  fVar15 = fVar15 * fVar11;
  fVar22 = fVar22 * fVar11;
  fVar25 = fVar12 * *(float *)(hashvectf + lVar1 + 4) * fVar17 + fVar25;
  param_3[1] = fVar25;
  fVar23 = *(float *)(hashvectf + lVar1 + 8) * fVar21 * fVar17 + fVar23;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[uVar8 + bVar4 + iVar5 & 0xff] * 3) * 4;
  fVar24 = fVar24 + *(float *)(hashvectf +
                              (long)(int)((uint)(byte)rgl_hash[uVar8 + bVar4 + iVar5 & 0xff] * 3) *
                              4) * fVar19 * fVar15;
  *param_3 = fVar24;
  fVar25 = *(float *)(hashvectf + lVar1 + 4) * fVar18 * fVar15 + fVar25;
  param_3[1] = fVar25;
  fVar23 = fVar23 + param_1 * *(float *)(hashvectf + lVar1 + 8) * fVar15;
  param_3[2] = fVar23;
  lVar1 = (long)(int)((uint)(byte)rgl_hash[bVar4 + uVar6 + iVar5 & 0xff] * 3) * 4;
  *param_3 = fVar24 + fVar19 * *(float *)(hashvectf +
                                         (long)(int)((uint)(byte)rgl_hash[bVar4 + uVar6 + iVar5 &
                                                                          0xff] * 3) * 4) * fVar22;
  param_3[1] = fVar18 * *(float *)(hashvectf + lVar1 + 4) * fVar22 + fVar25;
  param_3[2] = fVar21 * *(float *)(hashvectf + lVar1 + 8) * fVar22 + fVar23;
  return;
}

