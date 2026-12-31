// FUN_10083b480  macOS 0x10083b480

void FUN_10083b480(uint param_1,long *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar11;
  int iVar12;
  float fVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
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
  
  uVar11 = param_1 >> 0x17 & 0xff;
  cVar7 = (char)(param_1 >> 0x17);
  iVar12 = uVar11 - 0x97;
  uVar17 = ~(iVar12 >> 0x1f);
  bVar8 = (byte)(iVar12 >> 0x1f);
  bVar6 = 0x96U - cVar7 & bVar8;
  param_1 = ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f) & param_1;
  uVar14 = (param_1 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar8 & 0x17) - bVar6 & 0x1f) | uVar17)
  ;
  iVar16 = ((int)(~((int)(uVar11 - 0x7f) >> 0x1f) &
                 (1 - uVar14) + (uVar14 * 2 - 1 | (int)param_1 >> 0x1f)) >> (bVar6 & 0x1f)) <<
           (cVar7 + 0x6aU & (byte)uVar17 & 0x1f);
  iVar12 = 0;
  if (-1 < iVar16) {
    iVar12 = iVar16;
  }
  iVar18 = iVar12 + 1;
  iVar16 = (int)param_2[7];
  if (iVar16 <= iVar18) {
    iVar18 = iVar16 + -1;
    iVar12 = iVar16 + -2;
  }
  lVar5 = param_2[6];
  while( true ) {
    while( true ) {
      lVar15 = (long)iVar18 * 0x10;
      fVar30 = *(float *)(lVar5 + lVar15);
      fVar26 = *(float *)(lVar5 + 4 + lVar15);
      lVar10 = (long)iVar12 * 0x10;
      fVar20 = *(float *)(lVar5 + 4 + lVar10);
      fVar19 = fVar30 - *(float *)(lVar5 + lVar10);
      fVar22 = fVar26 - fVar20;
      fVar31 = *(float *)(lVar5 + 8 + lVar15);
      fVar21 = *(float *)(lVar5 + 8 + lVar10);
      fVar25 = fVar31 - fVar21;
      fVar33 = fVar25 * fVar25 + fVar22 * fVar22 + fVar19 * fVar19;
      fVar13 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                      0x7f000000U - (int)fVar33);
      fVar13 = (2.0 - fVar33 * fVar13) * fVar13;
      fVar13 = (2.0 - fVar33 * fVar13) * fVar13;
      fVar21 = (2.0 - fVar33 * fVar13) * fVar13 *
               ((param_3[2] - fVar21) * fVar25 +
               (param_3[1] - fVar20) * fVar22 + (*param_3 - *(float *)(lVar5 + lVar10)) * fVar19);
      fVar20 = *(float *)(lVar5 + 0xc + lVar15);
      if (0.0 <= fVar21) break;
      iVar9 = 0;
      if (iVar12 == 0) goto LAB_10083ba27;
      iVar12 = iVar12 + -1;
      iVar18 = iVar18 + -1;
    }
    fVar23 = *param_3 - fVar30;
    fVar24 = param_3[1] - fVar26;
    fVar13 = param_3[2] - fVar31;
    iVar9 = iVar12;
    if ((fVar25 * fVar13 + fVar22 * fVar24 + fVar19 * fVar23 <= 0.0) ||
       (iVar18 = iVar18 + 1, iVar16 <= iVar18)) goto LAB_10083ba27;
    lVar10 = (long)iVar18 * 0x10;
    fVar1 = *(float *)(lVar5 + lVar10);
    fVar2 = *(float *)(lVar5 + 4 + lVar10);
    fVar32 = fVar1 - fVar30;
    fVar21 = fVar2 - fVar26;
    fVar3 = *(float *)(lVar5 + 8 + lVar10);
    fVar27 = fVar3 - fVar31;
    if (fVar13 * fVar27 + fVar24 * fVar21 + fVar23 * fVar32 <= 0.0) break;
    iVar12 = iVar12 + 1;
  }
  fVar4 = *(float *)(lVar5 + 0xc + lVar10);
  fVar34 = 0.0;
  if (0.0 < fVar33) {
    fVar34 = fVar33 * 0.5;
    fVar33 = (float)(0x5f375a86U - ((int)fVar33 >> 1) & (int)((int)fVar33 + 0x7f800000U) >> 0x1f);
    fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar34 * fVar33;
    fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar34 * fVar33;
    fVar34 = fVar33 * 1.5 - fVar33 * fVar33 * fVar34 * fVar33;
  }
  fVar33 = 0.0;
  fVar28 = fVar27 * fVar27 + fVar21 * fVar21 + fVar32 * fVar32;
  if (0.0 < fVar28) {
    fVar29 = fVar28 * 0.5;
    fVar33 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
    fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar29 * fVar33;
    fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar29 * fVar33;
    fVar33 = fVar33 * 1.5 - fVar33 * fVar33 * fVar29 * fVar33;
  }
  if (-(fVar27 * fVar33 * fVar13 + fVar21 * fVar33 * fVar24 + fVar23 * fVar32 * fVar33) <=
      fVar25 * fVar34 * fVar13 + fVar22 * fVar34 * fVar24 + fVar23 * fVar19 * fVar34) {
    iVar12 = iVar12 + 1;
    fVar21 = 0.01;
    fVar26 = fVar2;
    fVar31 = fVar3;
  }
  else {
    fVar21 = 0.99;
    fVar4 = fVar20;
    fVar1 = fVar30;
  }
  fVar20 = fVar4;
  fVar30 = fVar1;
  iVar9 = iVar12;
LAB_10083ba27:
  lVar10 = (long)iVar9 * 0x10;
  fVar13 = *(float *)(lVar5 + 4 + lVar10);
  fVar19 = *(float *)(lVar5 + 8 + lVar10);
  fVar22 = *(float *)(lVar5 + 0xc + lVar10);
  *param_4 = (fVar30 - *(float *)(lVar5 + lVar10)) * fVar21 + *(float *)(lVar5 + lVar10);
  param_4[1] = (fVar26 - fVar13) * fVar21 + *(float *)(lVar5 + 4 + lVar10);
  param_4[2] = (fVar31 - fVar19) * fVar21 + *(float *)(lVar5 + 8 + lVar10);
  param_4[3] = (fVar20 - fVar22) * fVar21 + *(float *)(lVar5 + 0xc + lVar10);
  if ((char)param_2[2] == '\0') {
    return;
  }
  if (0.25 <= (float)iVar9 + fVar21) {
    if ((float)iVar9 + fVar21 <= (float)((int)param_2[7] + -1) + -0.25) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x30);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x00010083bb01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

