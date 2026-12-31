// FUN_00783d80  Windows 0x783d80

void FUN_00783d80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int unaff_ESI;
  int unaff_EDI;
  
  pfVar13 = *(float **)(unaff_ESI + 0x38);
  fVar1 = *pfVar13;
  iVar15 = 3;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar13 = (float *)(param_1 + 0x38);
  pfVar14 = (float *)(unaff_EDI + 0x48);
  do {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar13[1] = 0.0;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar15);
  pfVar13 = *(float **)(unaff_ESI + 0x3c);
  fVar1 = *pfVar13;
  iVar15 = 3;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar13 = (float *)(param_2 + 0x38);
  pfVar14 = (float *)(unaff_EDI + 0x78);
  while( true ) {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar13[1] = 0.0;
    if (iVar15 < 0) break;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  }
  return;
}

