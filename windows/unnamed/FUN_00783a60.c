// FUN_00783a60  Windows 0x783a60

void __thiscall FUN_00783a60(int param_1,int param_2,int param_3,int param_4)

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
  float *pfVar15;
  int iVar16;
  
  pfVar13 = *(float **)(param_3 + 0x38);
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  iVar16 = 3;
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar14 = (float *)(param_1 + 0x38);
  pfVar15 = (float *)(param_2 + 0x48);
  do {
    fVar10 = pfVar15[-2];
    iVar16 = iVar16 + -1;
    fVar11 = pfVar15[-1];
    fVar12 = *pfVar15;
    pfVar14[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar14[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar14 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar14[1] = 0.0;
    pfVar14 = pfVar14 + -4;
    pfVar15 = pfVar15 + -4;
  } while (-1 < iVar16);
  iVar16 = 3;
  *(float *)(param_1 + 0x30) = pfVar13[0xc] + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = pfVar13[0xd] + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = pfVar13[0xe] + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = pfVar13[0xf] + *(float *)(param_1 + 0x3c);
  pfVar13 = *(float **)(param_3 + 0x3c);
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar14 = (float *)(param_4 + 0x38);
  pfVar15 = (float *)(param_2 + 0x88);
  while( true ) {
    fVar10 = pfVar15[-2];
    iVar16 = iVar16 + -1;
    fVar11 = pfVar15[-1];
    fVar12 = *pfVar15;
    pfVar14[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar14[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar14 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar14[1] = 0.0;
    if (iVar16 < 0) break;
    pfVar14 = pfVar14 + -4;
    pfVar15 = pfVar15 + -4;
  }
  *(float *)(param_4 + 0x30) = pfVar13[0xc] + *(float *)(param_4 + 0x30);
  *(float *)(param_4 + 0x34) = pfVar13[0xd] + *(float *)(param_4 + 0x34);
  *(float *)(param_4 + 0x38) = pfVar13[0xe] + *(float *)(param_4 + 0x38);
  *(float *)(param_4 + 0x3c) = pfVar13[0xf] + *(float *)(param_4 + 0x3c);
  return;
}

